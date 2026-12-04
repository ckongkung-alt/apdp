#!/usr/bin/env python3
"""cave_patcher.py - build-time arm64 code-cave patcher for AWSS3 (WZHook level C).

AWSS3 has no symbols and no writable function table we may use, so a hook on an
internal C++ function is done before the IPA is packed:

  1. write a 20-byte stub into existing 0x00 padding of AWSS3 ``__TEXT``
     (never extend the segment - the plan forbids it, and iOS will not map a
     larger text segment anyway);
  2. reserve an 8-byte function-pointer slot at the end of ``__DATA,__common``.
     That section is a zerofill section, so the slot reads as 0 at load with no
     file bytes and no relocation - exactly the "unset" state the stub needs;
  3. rewrite the 4-byte call site inside ``__TEXT`` from ``bl original`` to
     ``bl stub``.

Stub (arm64, 20 bytes, x16 is scratch - the AAPCS allows the callee to clobber
x16/x17, so a tail-call through it cannot disturb the caller's arguments):

    adrp x16, page(slot)      ; cave page -> slot page
    ldr  x16, [x16, #off]     ; load replacement function pointer
    cbz  x16, .orig           ; pointer not set yet -> fall through to .orig
    br   x16                  ; tail-call replacement (x30 = caller return)
  .orig:
    b    original             ; tail-call original (x30 = caller return)

Both paths preserve the return address the call site's ``bl`` produced, so the
replacement and the original are plain tail calls. Before WZHook's constructor
runs the slot is 0 and every call behaves exactly as the unpatched binary.

Usage (offsets are link-time VM addresses, hex or decimal):

    python scripts/cave_patcher.py --in work/AWSS3.v12.bin \
        --call-site 0x32C158 --orig-target 0x2D1234 --out work/AWSS3.v13.bin

Importable as ``scripts.cave_patcher``; nothing runs at import time.

NOTE: the patched Mach-O is no longer validly code-signed. Re-signing is done by
the repack pipeline (ESIGN), not by this script.
"""
import argparse
import json
import struct
import sys

MH_MAGIC_64 = 0xFEEDFACF
MH_MAGIC = 0xFEEDFACE
FAT_MAGIC = 0xCAFEBABE

LC_SEGMENT_64 = 0x19

S_ZEROFILL = 0x1
S_GB_ZEROFILL = 0xC
S_THREAD_LOCAL_ZEROFILL = 0x12
ZEROFILL_TYPES = (S_ZEROFILL, S_GB_ZEROFILL, S_THREAD_LOCAL_ZEROFILL)

HEADER_SIZE = 32
STUB_SIZE = 20                      # 5 instructions
SLOT_SIZE = 8                       # one 64-bit function pointer
BRANCH_LIMIT = 0x07FFFFFC           # +-128 MB - 4 (BL/B imm26 * 4)
ADRP_LIMIT = 1 << 20                # +-4 GB in 4 KB pages
WORD_ALIGN = 4

REG_X16 = 16


# ---------------------------------------------------------------- primitives

def _u32(word):
    return struct.pack('<I', word & 0xFFFFFFFF)


def encode_bl(from_off, to_off):
    """Encode ``bl`` (4 bytes LE) from ``from_off`` to ``to_off`` (VM addresses).

    Raises ValueError('branch range ...') when the gap exceeds +-128 MB - 4 and
    ValueError('branch alignment ...') when either offset is not 4-byte aligned.
    """
    delta = to_off - from_off
    if delta % WORD_ALIGN:
        raise ValueError('branch alignment: bl %#x -> %#x is not 4-byte aligned'
                         % (from_off, to_off))
    if abs(delta) > BRANCH_LIMIT:
        raise ValueError('branch range: bl %#x -> %#x is %d bytes, limit is %d'
                         % (from_off, to_off, delta, BRANCH_LIMIT))
    return _u32(0x94000000 | ((delta >> 2) & 0x3FFFFFF))


def encode_b(from_off, to_off):
    """Encode unconditional ``b`` (4 bytes LE); same range rules as encode_bl."""
    delta = to_off - from_off
    if delta % WORD_ALIGN:
        raise ValueError('branch alignment: b %#x -> %#x is not 4-byte aligned'
                         % (from_off, to_off))
    if abs(delta) > BRANCH_LIMIT:
        raise ValueError('branch range: b %#x -> %#x is %d bytes, limit is %d'
                         % (from_off, to_off, delta, BRANCH_LIMIT))
    return _u32(0x14000000 | ((delta >> 2) & 0x3FFFFFF))


def decode_bl(word):
    """Signed byte delta of a ``bl`` instruction word."""
    return _sign_extend(word & 0x3FFFFFF, 26) * 4


def decode_b(word):
    """Signed byte delta of a ``b`` instruction word."""
    return _sign_extend(word & 0x3FFFFFF, 26) * 4


def _sign_extend(value, bits):
    sign = 1 << (bits - 1)
    return (value ^ sign) - sign


def encode_adrp(rd, from_off, addr):
    """``adrp rd, page(addr)`` executed at ``from_off`` (4 bytes LE)."""
    delta_pages = (addr >> 12) - (from_off >> 12)
    if not -ADRP_LIMIT <= delta_pages < ADRP_LIMIT:
        raise ValueError('adrp range: page(%#x) is %d pages from %#x'
                         % (addr, delta_pages, from_off))
    immlo = delta_pages & 0x3
    immhi = (delta_pages >> 2) & 0x7FFFF
    return _u32(0x90000000 | (immlo << 29) | (immhi << 5) | (rd & 0x1F))


def encode_ldr_uoff(rt, rn, offset):
    """``ldr rt, [rn, #offset]`` (64-bit, unsigned scaled offset, 4 bytes LE)."""
    if offset % SLOT_SIZE:
        raise ValueError('ldr offset: %#x is not 8-byte aligned' % offset)
    if not 0 <= offset < 0x8000:
        raise ValueError('ldr offset: %#x does not fit the scaled imm12 field' % offset)
    return _u32(0xF9400000 | ((offset // SLOT_SIZE) << 10) | ((rn & 0x1F) << 5) | (rt & 0x1F))


def encode_cbz(rt, from_off, to_off):
    """``cbz rt, to_off`` (64-bit compare-and-branch, 4 bytes LE)."""
    delta = to_off - from_off
    if delta % WORD_ALIGN:
        raise ValueError('branch alignment: cbz %#x -> %#x is not 4-byte aligned'
                         % (from_off, to_off))
    if not -(1 << 20) <= delta // 4 < (1 << 20):
        raise ValueError('branch range: cbz %#x -> %#x is %d bytes' % (from_off, to_off, delta))
    return _u32(0xB4000000 | (((delta >> 2) & 0x7FFFF) << 5) | (rt & 0x1F))


def encode_br(rn):
    """``br rn`` (4 bytes LE)."""
    return _u32(0xD61F0000 | ((rn & 0x1F) << 5))


def encode_cave_stub(cave_off, slot_off, orig_off):
    """Encode the 20-byte null-checking cave stub (see module docstring).

    ``cave_off``  - VM address the stub is written to
    ``slot_off``  - VM address of the 8-byte replacement pointer (0 = unset)
    ``orig_off``  - VM address of the original function (fallback tail call)
    """
    page = slot_off & ~0xFFF
    return b''.join((
        encode_adrp(REG_X16, cave_off, page),
        encode_ldr_uoff(REG_X16, REG_X16, slot_off - page),
        encode_cbz(REG_X16, cave_off + 8, cave_off + 16),
        encode_br(REG_X16),
        encode_b(cave_off + 16, orig_off),
    ))


# the plan calls the stub encoder encode_adrp_ldr_cbz_br_b
encode_adrp_ldr_cbz_br_b = encode_cave_stub


def decode_cave_stub(stub, cave_vm):
    """Inverse of encode_cave_stub - returns {'slot': vm, 'orig': vm} or None."""
    if len(stub) < STUB_SIZE:
        return None
    adrp, ldr, cbz, br, b = struct.unpack('<5I', stub[:STUB_SIZE])
    if (adrp & 0x9F000000) != 0x90000000:
        return None
    if (ldr & 0xFFC00000) != 0xF9400000:
        return None
    if (cbz & 0xFF000000) != 0xB4000000:
        return None
    if br != (0xD61F0000 | (REG_X16 << 5)):
        return None
    if (b & 0xFC000000) != 0x14000000:
        return None
    rd = adrp & 0x1F
    rn = (ldr >> 5) & 0x1F
    rt = ldr & 0x1F
    if not (rd == rn == rt == REG_X16):
        return None
    immlo = (adrp >> 29) & 0x3
    immhi = (adrp >> 5) & 0x7FFFF
    page = (cave_vm & ~0xFFF) + (_sign_extend((immhi << 2) | immlo, 21) << 12)
    slot = page + (((ldr >> 10) & 0xFFF) * SLOT_SIZE)
    orig = cave_vm + 16 + decode_b(b)
    return {'slot': slot, 'orig': orig}


def find_padding(data, min_size):
    """Offset of the first run of ``min_size`` consecutive 0x00 bytes.

    Returns the offset, raises ValueError when there is no such run.
    """
    if min_size <= 0:
        raise ValueError('min_size must be positive')
    off = data.find(b'\x00' * min_size)
    if off < 0:
        raise ValueError('no %d-byte run of 0x00 padding found' % min_size)
    return off


# ------------------------------------------------------------------ mach-o

def parse_macho(data):
    """Parse a thin 64-bit Mach-O into plain dicts (segments, sections, lcs)."""
    if len(data) < HEADER_SIZE:
        raise ValueError('not a Mach-O: file is %d bytes' % len(data))
    magic = struct.unpack_from('<I', data, 0)[0]
    if magic in (MH_MAGIC, FAT_MAGIC):
        raise ValueError('unsupported Mach-O flavour %#x - a thin MH_MAGIC_64 is required'
                         % magic)
    if magic != MH_MAGIC_64:
        raise ValueError('not a 64-bit little-endian Mach-O (magic %#x)' % magic)
    cputype, cpusubtype, filetype, ncmds, sizeofcmds, flags, _res = \
        struct.unpack_from('<iiIIIII', data, 4)

    segments, sections, lcs = [], [], []
    off = HEADER_SIZE
    for _ in range(ncmds):
        if off + 8 > len(data):
            raise ValueError('truncated load commands at %#x' % off)
        cmd, cmdsize = struct.unpack_from('<II', data, off)
        if cmdsize < 8 or off + cmdsize > len(data):
            raise ValueError('bad load command %#x at %#x (size %d)' % (cmd, off, cmdsize))
        lcs.append({'cmd': cmd, 'cmdsize': cmdsize, 'off': off})
        if cmd == LC_SEGMENT_64:
            segname = data[off + 8:off + 24].split(b'\x00')[0].decode('latin1')
            vmaddr, vmsize, fileoff, filesize = struct.unpack_from('<QQQQ', data, off + 24)
            nsects = struct.unpack_from('<I', data, off + 64)[0]
            segments.append({'name': segname, 'vmaddr': vmaddr, 'vmsize': vmsize,
                             'fileoff': fileoff, 'filesize': filesize,
                             'nsects': nsects, 'hdr_off': off})
            so = off + 72
            for _s in range(nsects):
                if so + 80 > off + cmdsize:
                    raise ValueError('segment %s section table overruns its load command'
                                     % segname)
                sectname = data[so:so + 16].split(b'\x00')[0].decode('latin1')
                segn = data[so + 16:so + 32].split(b'\x00')[0].decode('latin1')
                addr, size = struct.unpack_from('<QQ', data, so + 32)
                offset, _align, _reloff, _nreloc, sflags = \
                    struct.unpack_from('<IIIII', data, so + 48)
                sections.append({'sect': sectname, 'seg': segn, 'addr': addr, 'size': size,
                                 'offset': offset, 'flags': sflags, 'hdr_off': so})
                so += 80
        off += cmdsize
    return {'magic': magic, 'cputype': cputype, 'cpusubtype': cpusubtype,
            'filetype': filetype, 'ncmds': ncmds, 'sizeofcmds': sizeofcmds,
            'flags': flags, 'segments': segments, 'sections': sections, 'lcs': lcs}


def get_segment(m, name):
    for seg in m['segments']:
        if seg['name'] == name:
            return seg
    return None


def get_section(m, segname, sectname):
    for sec in m['sections']:
        if sec['seg'] == segname and sec['sect'] == sectname:
            return sec
    return None


def vm_to_file(m, vm):
    for seg in m['segments']:
        if not seg['filesize']:
            continue
        if seg['vmaddr'] <= vm < seg['vmaddr'] + seg['filesize']:
            return seg['fileoff'] + (vm - seg['vmaddr'])
    return None


def file_to_vm(m, off):
    for seg in m['segments']:
        if not seg['filesize']:
            continue
        if seg['fileoff'] <= off < seg['fileoff'] + seg['filesize']:
            return seg['vmaddr'] + (off - seg['fileoff'])
    return None


def _is_zerofill(sec):
    return (sec['flags'] & 0xFF) in ZEROFILL_TYPES or sec['offset'] == 0


# --------------------------------------------------------------- the patch

def text_gaps(m):
    """File ranges of ``__TEXT`` that belong to no section, in address order.

    The first range is the load-command slack between the end of ``sizeofcmds``
    and the first section - on AWSS3 that is ~14.8 KB of 0x00 bytes, the safest
    possible home for a stub (mapped RX, referenced by nothing).
    """
    text = get_segment(m, '__TEXT')
    if text is None:
        raise ValueError('no __TEXT segment')
    lo = max(text['fileoff'], HEADER_SIZE + m['sizeofcmds'])
    hi = text['fileoff'] + text['filesize']
    spans = sorted((s['offset'], s['offset'] + s['size']) for s in m['sections']
                   if s['seg'] == text['name'] and s['size'] and not _is_zerofill(s))
    gaps, cur = [], lo
    for start, end in spans:
        if start > cur:
            gaps.append((cur, min(start, hi)))
        cur = max(cur, end)
    if cur < hi:
        gaps.append((cur, hi))
    return [(a, b) for a, b in gaps if b - a >= STUB_SIZE]


def find_cave_padding(data, m, min_size=STUB_SIZE):
    """First 4-byte aligned ``min_size``-byte zero run that no section claims."""
    for lo, hi in text_gaps(m):
        pos = lo
        while pos + min_size <= hi:
            try:
                off = pos + find_padding(data[pos:hi], min_size)
            except ValueError:
                break
            if off % WORD_ALIGN == 0:
                return off
            pos = off + 1
    raise ValueError('no padding found: __TEXT has no free %d-byte zero block' % min_size)


def reserve_slot(data, m):
    """Reserve the 8-byte function-pointer slot in ``__DATA,__common``.

    Zerofill ``__common``: grow the section by 8 bytes. No file bytes move, no
    relocation is added, and dyld zero-fills the range at load, which is exactly
    the "pointer not installed yet" state the stub tests with ``cbz``.

    File-backed ``__common`` (rare): reuse an existing 8-byte zero hole.

    Patches the section header in ``data`` (bytearray) and returns the slot VM
    address.
    """
    sec = get_section(m, '__DATA', '__common')
    if sec is None:
        raise ValueError('no __DATA,__common section - cannot reserve a slot')
    seg = get_segment(m, sec['seg'])
    after = [s['addr'] for s in m['sections'] if s['seg'] == sec['seg'] and s['addr'] > sec['addr']]
    limit = min([seg['vmaddr'] + seg['vmsize']] + after)

    if _is_zerofill(sec):
        slot = (sec['addr'] + sec['size'] + (SLOT_SIZE - 1)) & ~(SLOT_SIZE - 1)
        if slot + SLOT_SIZE > limit:
            raise ValueError('no room in __DATA,__common for an 8-byte slot '
                             '(slot %#x, limit %#x)' % (slot, limit))
        struct.pack_into('<Q', data, sec['hdr_off'] + 40, slot + SLOT_SIZE - sec['addr'])
        return slot

    lo, hi = sec['offset'], sec['offset'] + sec['size']
    pos = lo
    while pos + SLOT_SIZE <= hi:
        try:
            off = pos + find_padding(bytes(data[pos:hi]), SLOT_SIZE)
        except ValueError:
            break
        if off % SLOT_SIZE == 0:
            return sec['addr'] + (off - lo)
        pos = off + 1
    raise ValueError('no free 8-byte slot inside file-backed __DATA,__common')


def _already_patched(data, m, stub_vm, orig_vm):
    """Metadata dict when ``stub_vm`` already holds our stub for this call, else None."""
    stub_off = vm_to_file(m, stub_vm)
    if stub_off is None:
        return None
    decoded = decode_cave_stub(bytes(data[stub_off:stub_off + STUB_SIZE]), stub_vm)
    if not decoded or decoded['orig'] != orig_vm:
        return None
    return {'cave_off': stub_off, 'call_site_off': None,
            'cave_vmaddr': stub_vm, 'slot_vmaddr': decoded['slot'],
            'slot_off': decoded['slot'], 'orig_vmaddr': orig_vm, 'reused': True}


def patch_cave(awss3_path, call_site_off, orig_target_off, out_path=None):
    """Install the cave stub for one call site and write the patched binary.

    ``awss3_path``      file to read (and to overwrite when ``out_path`` is None;
                        pass a copy if the original must stay pristine)
    ``call_site_off``   file offset of the 4-byte ``bl original`` to redirect
    ``orig_target_off`` VM address the call site currently branches to

    Returns {'cave_off', 'slot_off', 'call_site_off'} plus informational
    {'cave_vmaddr', 'slot_vmaddr', 'orig_vmaddr', 'reused'} - ``cave_off`` and
    ``call_site_off`` are file offsets, ``slot_off`` is the VM address WZHook
    writes its pointer to (AWSS3 has vmaddr == fileoff for __TEXT and __DATA, so
    they coincide here, but they are not the same thing).

    Idempotent per call site: if the ``bl`` already targets a stub that tail-calls
    ``orig_target_off`` the existing metadata is returned unchanged.
    """
    with open(awss3_path, 'rb') as f:
        data = bytearray(f.read())
    m = parse_macho(bytes(data))

    call_vm = file_to_vm(m, call_site_off)
    if call_vm is None:
        raise ValueError('call site %#x is not inside a file-backed segment' % call_site_off)
    if call_site_off % WORD_ALIGN:
        raise ValueError('call site %#x is not 4-byte aligned' % call_site_off)
    word = struct.unpack_from('<I', data, call_site_off)[0]
    if (word & 0xFC000000) != 0x94000000:
        raise ValueError('call site %#x holds %#010x, not a bl instruction'
                         % (call_site_off, word))

    target_vm = call_vm + decode_bl(word)
    if target_vm != orig_target_off:
        existing = _already_patched(data, m, target_vm, orig_target_off)
        if existing:
            existing['call_site_off'] = call_site_off
            return existing
        raise ValueError('call site %#x branches to %#x, expected %#x'
                         % (call_site_off, target_vm, orig_target_off))

    cave_off = find_cave_padding(bytes(data), m)
    cave_vm = file_to_vm(m, cave_off)
    if cave_vm is None:
        raise ValueError('cave %#x is not inside a file-backed segment' % cave_off)

    slot_vm = reserve_slot(data, m)
    stub = encode_cave_stub(cave_vm, slot_vm, orig_target_off)
    if len(stub) != STUB_SIZE:
        raise ValueError('stub is %d bytes, expected %d' % (len(stub), STUB_SIZE))
    bl = encode_bl(call_vm, cave_vm)

    data[cave_off:cave_off + STUB_SIZE] = stub
    data[call_site_off:call_site_off + WORD_ALIGN] = bl

    check = parse_macho(bytes(data))
    patched = struct.unpack_from('<I', data, call_site_off)[0]
    if (patched & 0xFC000000) != 0x94000000 or \
            file_to_vm(check, call_site_off) + decode_bl(patched) != cave_vm:
        raise ValueError('self-check failed: call site does not branch to the cave')

    dst = out_path or awss3_path
    with open(dst, 'wb') as f:
        f.write(data)
    return {'cave_off': cave_off, 'slot_off': slot_vm, 'call_site_off': call_site_off,
            'cave_vmaddr': cave_vm, 'slot_vmaddr': slot_vm, 'orig_vmaddr': orig_target_off,
            'reused': False}


def _int(value):
    return int(value, 0)


def main(argv=None):
    ap = argparse.ArgumentParser(description='Install a WZHook code-cave stub in AWSS3.')
    ap.add_argument('--in', dest='src', required=True, help='AWSS3 Mach-O to patch')
    ap.add_argument('--call-site', type=_int, required=True, help='file offset of the bl to redirect')
    ap.add_argument('--orig-target', type=_int, required=True, help='VM address the bl points at')
    ap.add_argument('--out', dest='out', default=None, help='write here instead of patching in place')
    args = ap.parse_args(argv)
    try:
        res = patch_cave(args.src, args.call_site, args.orig_target, args.out)
    except ValueError as exc:
        print('error: %s' % exc, file=sys.stderr)
        return 2
    print(json.dumps(res, indent=2))
    print('cave   vmaddr %#x (file %#x)' % (res['cave_vmaddr'], res['cave_off']))
    print('slot   vmaddr %#x  <- WZHook writes its function pointer here' % res['slot_vmaddr'])
    if res['reused']:
        print('unchanged (already patched): %s' % args.src)
    else:
        print('wrote  %s' % (args.out or args.src))
    return 0


if __name__ == '__main__':
    sys.exit(main())
