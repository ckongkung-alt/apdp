#!/usr/bin/env python3
"""inject_dylib.py - link WZHook into the extracted kgth app bundle.

Steps (idempotent - run it as often as you like):

  1. ``work/WZHook.dylib`` -> ``extracted/Payload/kgth.app/Frameworks/
     WZHook.framework/WZHook`` (skipped with a warning when the dylib has not
     been built yet, e.g. on a non-macOS box);
  2. parse kgth's arm64 Mach-O, walk its load commands and bail out with
     "already injected, skip LC" when an ``@rpath/WZHook.framework/WZHook``
     LC_LOAD_DYLIB (or any other WZHook dylib command) is already there;
  3. otherwise build a 56-byte LC_LOAD_DYLIB and write it into the zero padding
     between the last load command and the first section, then bump ``ncmds``
     and ``sizeofcmds`` (32 + 5360 = 0x1510, first section 0x4000 -> 10.7 KB of
     room, nothing is ever shifted);
  4. print the sha256 of the patched kgth.

The binary is *not* re-signed here: injecting a load command invalidates both
LC_CODE_SIGNATURE and the app's CodeResources, so the repack pipeline must sign
the finished tree (ESIGN) exactly as it does after every other Mach-O edit.

Usage:
    python scripts/inject_dylib.py [--kgth PATH] [--dylib PATH] [--tree DIR]

With no arguments everything is resolved against the repository root, so the
script behaves the same whatever the current working directory is.
"""
import argparse
import hashlib
import os
import shutil
import struct
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DEFAULT_KGTH = os.path.join(ROOT, 'extracted', 'Payload', 'kgth.app', 'kgth')
DEFAULT_DYLIB = os.path.join(ROOT, 'work', 'WZHook.dylib')
DEFAULT_TREE = os.path.join(ROOT, 'extracted', 'Payload', 'kgth.app')
FRAMEWORK_DIR = os.path.join('Frameworks', 'WZHook.framework')

MH_MAGIC_64 = 0xFEEDFACF
MH_MAGIC = 0xFEEDFACE
FAT_MAGIC = 0xCAFEBABE

LC_SEGMENT_64 = 0x19
LC_LOAD_DYLIB = 0xC
LC_ID_DYLIB = 0xD
LC_LOAD_WEAK_DYLIB = 0x80000018
LC_REEXPORT_DYLIB = 0x8000001F
LC_LAZY_LOAD_DYLIB = 0x20
LC_LOAD_UPWARD_DYLIB = 0x80000023
DYLIB_CMDS = (LC_LOAD_DYLIB, LC_ID_DYLIB, LC_LOAD_WEAK_DYLIB, LC_REEXPORT_DYLIB,
              LC_LAZY_LOAD_DYLIB, LC_LOAD_UPWARD_DYLIB)

HEADER_SIZE = 32
NAME_OFFSET = 24                                    # sizeof(dylib_command)
TIMESTAMP = 2                                       # anything != 0
VERSION_1_0 = 0x10000
INSTALL_NAME = '@rpath/WZHook.framework/WZHook'
MATCH_SUBSTR = 'WZHook'                             # dedupe on any WZHook dylib


def align8(n):
    return (n + 7) & ~7


def sha256_file(path):
    h = hashlib.sha256()
    with open(path, 'rb') as f:
        for chunk in iter(lambda: f.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()


# ------------------------------------------------------------------- mach-o

def parse_macho(data):
    """Thin 64-bit Mach-O -> header fields, segments, sections and dylib names."""
    if len(data) < HEADER_SIZE:
        raise ValueError('kgth is only %d bytes - not a Mach-O' % len(data))
    magic = struct.unpack_from('<I', data, 0)[0]
    if magic in (MH_MAGIC, FAT_MAGIC):
        raise ValueError('kgth is not a thin 64-bit Mach-O (magic %#x)' % magic)
    if magic != MH_MAGIC_64:
        raise ValueError('kgth is not a 64-bit little-endian Mach-O (magic %#x)' % magic)
    _cputype, _cpusub, _filetype, ncmds, sizeofcmds, _flags, _res = \
        struct.unpack_from('<iiIIIII', data, 4)

    segments, sections, dylibs = [], [], []
    off = HEADER_SIZE
    for _ in range(ncmds):
        if off + 8 > len(data):
            raise ValueError('truncated load commands at %#x' % off)
        cmd, cmdsize = struct.unpack_from('<II', data, off)
        if cmdsize < 8 or off + cmdsize > len(data):
            raise ValueError('bad load command %#x at %#x (size %d)' % (cmd, off, cmdsize))
        if cmd == LC_SEGMENT_64:
            name = data[off + 8:off + 24].split(b'\x00')[0].decode('latin1')
            vmaddr, vmsize, fileoff, filesize = struct.unpack_from('<QQQQ', data, off + 24)
            nsects = struct.unpack_from('<I', data, off + 64)[0]
            segments.append({'name': name, 'vmaddr': vmaddr, 'vmsize': vmsize,
                             'fileoff': fileoff, 'filesize': filesize})
            so = off + 72
            for _s in range(nsects):
                addr, size = struct.unpack_from('<QQ', data, so + 32)
                soff, _align, _reloff, _nreloc, sflags = \
                    struct.unpack_from('<IIIII', data, so + 48)
                sections.append({'seg': data[so + 16:so + 32].split(b'\x00')[0].decode('latin1'),
                                 'sect': data[so:so + 16].split(b'\x00')[0].decode('latin1'),
                                 'addr': addr, 'size': size, 'offset': soff, 'flags': sflags})
                so += 80
        elif cmd in DYLIB_CMDS:
            name_off = struct.unpack_from('<I', data, off + 8)[0]
            raw = data[off + name_off:off + cmdsize].split(b'\x00')[0]
            dylibs.append({'cmd': cmd, 'name': raw.decode('utf-8', 'replace')})
        off += cmdsize
    return {'ncmds': ncmds, 'sizeofcmds': sizeofcmds, 'segments': segments,
            'sections': sections, 'dylibs': dylibs}


def first_section_offset(m):
    """Lowest file offset any section occupies (the end of the LC free space)."""
    offs = [s['offset'] for s in m['sections'] if s['offset']]
    if not offs:
        offs = [seg['fileoff'] for seg in m['segments'] if seg['fileoff']]
    if not offs:
        raise ValueError('kgth has neither sections nor file-backed segments')
    return min(offs)


def build_load_dylib(name=INSTALL_NAME, timestamp=TIMESTAMP, version=VERSION_1_0):
    """A 56-byte LC_LOAD_DYLIB for ``name`` (24-byte header + 8-aligned path)."""
    raw = name.encode('utf-8') + b'\x00'
    cmdsize = align8(NAME_OFFSET + len(raw))
    buf = struct.pack('<IIIIII', LC_LOAD_DYLIB, cmdsize, NAME_OFFSET,
                      timestamp, version, version)
    return buf + raw.ljust(cmdsize - NAME_OFFSET, b'\x00')


# ------------------------------------------------------------------- inject

def copy_framework(dylib_path, tree):
    """Put the dylib where the LC_LOAD_DYLIB name expects it."""
    dst_dir = os.path.join(tree, FRAMEWORK_DIR)
    os.makedirs(dst_dir, exist_ok=True)
    dst = os.path.join(dst_dir, 'WZHook')
    if not os.path.exists(dylib_path):
        print('warning: %s missing - skipping framework copy, kgth is still patched'
              % dylib_path, file=sys.stderr)
        return None
    shutil.copy2(dylib_path, dst)
    print('copied %s -> %s (%d bytes)' % (dylib_path, dst, os.path.getsize(dst)))
    return dst


def inject(kgth_path, install_name=INSTALL_NAME):
    """Add the LC_LOAD_DYLIB to ``kgth``. Returns (sha256, changed)."""
    with open(kgth_path, 'rb') as f:
        data = bytearray(f.read())
    m = parse_macho(bytes(data))

    if any(MATCH_SUBSTR in d['name'] for d in m['dylibs']):
        print('already injected, skip LC (%s)'
              % next(d['name'] for d in m['dylibs'] if MATCH_SUBSTR in d['name']))
        return sha256_file(kgth_path), False

    lc = build_load_dylib(install_name)
    lc_end = HEADER_SIZE + m['sizeofcmds']
    gap = first_section_offset(m) - lc_end
    if gap < len(lc):
        raise ValueError('no room for LC_LOAD_DYLIB in kgth: %d bytes free at %#x, need %d'
                         % (gap, lc_end, len(lc)))
    occupied = [i for i, b in enumerate(data[lc_end:lc_end + len(lc)], lc_end) if b]
    if occupied:
        raise ValueError('load-command padding at %#x is not zero (%d non-zero bytes)'
                         % (lc_end, len(occupied)))

    data[lc_end:lc_end + len(lc)] = lc
    struct.pack_into('<I', data, 16, m['ncmds'] + 1)            # ncmds
    struct.pack_into('<I', data, 20, m['sizeofcmds'] + len(lc))  # sizeofcmds

    check = parse_macho(bytes(data))                            # self-check
    if check['ncmds'] != m['ncmds'] + 1 or \
            check['sizeofcmds'] != m['sizeofcmds'] + len(lc) or \
            install_name not in [d['name'] for d in check['dylibs']]:
        raise ValueError('self-check failed: LC_LOAD_DYLIB was not installed cleanly')

    with open(kgth_path, 'wb') as f:
        f.write(data)
    print('added LC_LOAD_DYLIB %s (%d bytes) at %#x; ncmds %d -> %d, sizeofcmds %d -> %d'
          % (install_name, len(lc), lc_end, m['ncmds'], check['ncmds'],
             m['sizeofcmds'], check['sizeofcmds']))
    return sha256_file(kgth_path), True


def main(argv=None):
    ap = argparse.ArgumentParser(description='Inject WZHook into the extracted kgth app.')
    ap.add_argument('--kgth', default=DEFAULT_KGTH)
    ap.add_argument('--dylib', default=DEFAULT_DYLIB)
    ap.add_argument('--tree', default=DEFAULT_TREE, help='app bundle to copy the framework into')
    args = ap.parse_args(argv)

    copy_framework(args.dylib, args.tree)
    try:
        digest, _changed = inject(args.kgth)
    except ValueError as exc:
        print('error: %s' % exc, file=sys.stderr)
        return 2
    print('sha256 %s  %s' % (digest, args.kgth))
    return 0


if __name__ == '__main__':
    sys.exit(main())
