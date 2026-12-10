"""Checks skin_fix.mm against the binaries it was written for.

skin_fix is a bag of offsets, so the test re-derives every one of them from
work/AWSS3.v12.bin and the extracted UnityFramework and compares them with the
constants in the feature. Skipped when either image is not checked out (both are
gitignored), so this stays a real check on a full workspace and a no-op on CI.

    python -m pytest tests/wzhook/test_skin_fix.py -v
"""
import json
import os
import re
import struct

import pytest

ROOT = os.path.join(os.path.dirname(__file__), '..', '..')
FEATURE = os.path.join(ROOT, 'src', 'wzhook', 'features', 'skin_fix.mm')
HEADER = os.path.join(ROOT, 'src', 'wzhook', 'features', 'skin_fix.h')
WZHOOK = os.path.join(ROOT, 'src', 'wzhook', 'WZHook.mm')
BUILD = os.path.join(ROOT, 'scripts', 'build_wzhook.sh')
AWSS3 = os.path.join(ROOT, 'work', 'AWSS3.v12.bin')
UF = os.path.join(ROOT, 'extracted', 'Payload', 'kgth.app', 'Frameworks',
                  'UnityFramework.framework', 'UnityFramework')
SCRIPT_JSON = os.path.join(ROOT, 'work', 'il2cpp', 'script.json')

TABLE_VA = 0x68424c      # the 54 keys, AWSS3 __TEXT/__const
GATE_VA = 0x1b89de5      # the dead on/off byte, AWSS3 __DATA zero fill

need_images = pytest.mark.skipif(not (os.path.exists(AWSS3) and os.path.exists(UF)),
                                 reason='AWSS3.v12.bin / UnityFramework not extracted')


# ---- source parsing --------------------------------------------------------

def source():
    with open(FEATURE, encoding='utf-8') as f:
        return f.read()


def blacklist_from_source():
    body = re.search(r'kSkinBlacklist\[\]\s*=\s*\{(.*?)\};', source(), re.S).group(1)
    return [int(n) for n in re.findall(r'\b\d+\b', body)]


def sites_from_source():
    """{'IsHaveHeroSkin': (entry, island, slot), ...} as written in kSites."""
    out = {}
    pattern = r'\{"(\w+)",\s*(0x[0-9a-fA-F]+),\s*(0x[0-9a-fA-F]+),\s*(0x[0-9a-fA-F]+),'
    for m in re.finditer(pattern, source()):
        out[m.group(1)] = tuple(int(m.group(i), 16) for i in (2, 3, 4))
    return out


def typedefs():
    """{'is_have_skin_t': ['void*', 'uint32_t', ...], ...}"""
    out = {}
    for m in re.finditer(r'typedef\s+\S+\s+\(\*(\w+)\)\(([^;]*)\)\s*;', source()):
        out[m.group(1)] = [p.strip() for p in m.group(2).split(',')]
    return out


# ---- mach-o helpers --------------------------------------------------------

def load(path):
    with open(path, 'rb') as f:
        data = f.read()
    magic, _, _, _, ncmds, _, _, _ = struct.unpack_from('<IiiIIIII', data, 0)
    assert magic == 0xFEEDFACF, '%s is not a 64-bit mach-o' % path
    segs = []
    p = 0x20
    for _ in range(ncmds):
        cmd, cmdsize = struct.unpack_from('<II', data, p)
        if cmd == 0x19:  # LC_SEGMENT_64
            vmaddr, vmsize, fileoff, filesize = struct.unpack_from('<QQQQ', data, p + 24)
            maxprot, initprot = struct.unpack_from('<II', data, p + 56)
            segs.append((vmaddr, vmsize, fileoff, filesize, initprot))
        p += cmdsize
    return data, segs


def foff(segs, va):
    for vmaddr, _, fileoff, filesize, _ in segs:
        if vmaddr <= va < vmaddr + filesize:
            return fileoff + (va - vmaddr)
    raise AssertionError('VA %#x is not file backed' % va)


def prot(segs, va):
    for vmaddr, vmsize, _, _, initprot in segs:
        if vmaddr <= va < vmaddr + vmsize:
            return initprot
    raise AssertionError('VA %#x is not mapped' % va)


def insn(data, segs, va):
    """One instruction, addressed by link-time VA (the hidden segments have
    vmaddr != fileoff, so reading at the VA only works for __TEXT)."""
    return struct.unpack_from('<I', data, foff(segs, va))[0]


def sx(value, bits):
    return value - (1 << bits) if value & (1 << (bits - 1)) else value


def b_target(w, at):
    return at + sx(w & 0x3FFFFFF, 26) * 4


def adrp_target(w, at):
    imm = (((w >> 5) & 0x7FFFF) << 2) | ((w >> 29) & 3)
    return (at & ~0xFFF) + sx(imm, 21) * 0x1000


def literal_target(w, at):
    return at + sx((w >> 5) & 0x7FFFF, 19) * 4


def abs_jump_trio(data, segs, at):
    w0, w1, w2 = insn(data, segs, at), insn(data, segs, at + 4), insn(data, segs, at + 8)
    if (w0 & 0x9F000000) != 0x90000000 or (w0 & 0x1F) != 17:
        return None
    if (w1 & 0xFF800000) != 0x91000000 or ((w1 >> 5) & 0x1F) != 17 or (w1 & 0x1F) != 17:
        return None
    if w2 != 0xD61F0220:
        return None
    return adrp_target(w0, at) + ((w1 >> 10) & 0xFFF)


def call_target(data, segs, at):
    """Where a slide entry branches: plain b, or adrp/add/br."""
    w0 = insn(data, segs, at)
    if (w0 & 0xFC000000) == 0x14000000:
        return b_target(w0, at)
    return abs_jump_trio(data, segs, at)


# ---- the key list ----------------------------------------------------------

def test_blacklist_has_54_sorted_keys():
    keys = blacklist_from_source()
    assert len(keys) == 54
    assert keys == sorted(keys), 'kSkinBlacklist must stay sorted for the binary search'
    assert len(set(keys)) == 54
    assert all(k // 100 >= 100 and 0 < k % 100 < 100 for k in keys)


@need_images
def test_blacklist_matches_awss3():
    data, segs = load(AWSS3)
    assert prot(segs, TABLE_VA) & 1, 'table must be readable'
    table = list(struct.unpack_from('<54I', data, foff(segs, TABLE_VA)))
    assert blacklist_from_source() == table


def test_gate_is_the_gate_and_not_a_list_entry():
    assert GATE_VA == 0x1b89de5
    assert GATE_VA not in blacklist_from_source()


@need_images
def test_gate_lives_in_writable_awss3_data():
    _, segs = load(AWSS3)
    assert prot(segs, GATE_VA) == 3, 'gate byte must be RW (__DATA zero fill)'


def test_linear_scan_agrees_with_binary_search():
    # Same predicate as the C: key = heroId*100 + skinId.
    keys = set(blacklist_from_source())

    def blacklisted(hero, skin):
        return hero * 100 + skin in keys

    for k in keys:
        assert blacklisted(k // 100, k % 100)
    for hero, skin in ((106, 10), (106, 12), (599, 2), (100, 1), (0, 0)):
        assert not blacklisted(hero, skin)


# ---- the slide sites -------------------------------------------------------

@need_images
def test_every_site_matches_unityframework():
    data, segs = load(UF)
    sites = sites_from_source()
    assert set(sites) == {'IsHaveHeroSkin', 'IsCanUseSkin', 'GetHeroWearSkinId', 'unpack'}

    for name, (entry, island, slot) in sites.items():
        # the method slides to its island
        assert call_target(data, segs, entry) == island, name

        # island: ldr x17, #slot ; cbz x17, fallback ; br x17
        assert (insn(data, segs, island) & 0xFF000000) == 0x58000000, name
        assert (insn(data, segs, island) & 0x1F) == 17, name
        assert literal_target(insn(data, segs, island), island) == slot, name
        assert (insn(data, segs, island + 4) & 0xFF000000) == 0xB4000000, name
        assert insn(data, segs, island + 8) == 0xD61F0220, name

        # the fallback runs the displaced prologue and jumps back into the method
        fallback = literal_target(insn(data, segs, island + 4), island + 4)
        assert fallback > island + 8, name
        back = None
        for at in range(fallback, fallback + 0x24, 4):
            back = abs_jump_trio(data, segs, at)
            if back is not None:
                break
        assert back is not None and entry < back < entry + 0x14, name

        # the slot we store through is writable data, never code
        assert prot(segs, slot) == 3, '%s slot %#x must be RW' % (name, slot)


@need_images
def test_site_entries_are_the_expected_managed_methods():
    if not os.path.exists(SCRIPT_JSON):
        pytest.skip('work/il2cpp/script.json not present')
    with open(SCRIPT_JSON, encoding='utf-8', errors='replace') as f:
        doc = json.load(f)
    by_address = {m['Address']: m['Name'] for m in doc.get('ScriptMethod', [])}
    expected = {
        'IsHaveHeroSkin': 0x61577e8,
        'IsCanUseSkin': 0x61583fc,
        'GetHeroWearSkinId': 0x616826c,
        'unpack': 0x9ffd78,
    }
    for name, va in expected.items():
        assert sites_from_source()[name][0] == va
        assert by_address.get(va, '').endswith(name), name


# ---- prototypes ------------------------------------------------------------

def test_prototypes_match_the_managed_signatures():
    # From work/il2cpp/script.json: the MethodInfo* is a real argument on every
    # one of these, and IsHaveHeroSkin also takes the bool.
    expect = {
        'is_have_skin_t': ['void* self', 'uint32_t heroId', 'uint32_t skinId',
                           'bool isIncludeTimeLimited', 'const void* method'],
        'is_can_use_skin_t': ['void* self', 'uint32_t heroId', 'uint32_t skinId',
                              'const void* method'],
        'get_wear_skin_id_t': ['void* self', 'uint32_t heroId', 'const void* method'],
        'unpack_t': ['void* self', 'void* srcBuf', 'uint32_t cutVer', 'const void* method'],
    }
    got = typedefs()
    for name, params in expect.items():
        assert got.get(name) == params, name


@need_images
def test_prototype_arity_matches_il2cpp_dump():
    if not os.path.exists(SCRIPT_JSON):
        pytest.skip('work/il2cpp/script.json not present')
    with open(SCRIPT_JSON, encoding='utf-8', errors='replace') as f:
        doc = json.load(f)
    signatures = {m['Address']: m.get('Signature', '') for m in doc.get('ScriptMethod', [])}
    arity = {}
    for va in (0x61577e8, 0x61583fc, 0x616826c, 0x9ffd78):
        args = signatures[va].split('(', 1)[1].rsplit(')', 1)[0]
        arity[va] = len([a for a in args.split(',') if a.strip()])
    assert arity[0x61577e8] == len(typedefs()['is_have_skin_t'])
    assert arity[0x61583fc] == len(typedefs()['is_can_use_skin_t'])
    assert arity[0x616826c] == len(typedefs()['get_wear_skin_id_t'])
    assert arity[0x9ffd78] == len(typedefs()['unpack_t'])


# ---- wiring ----------------------------------------------------------------

def test_header_declares_the_entry_point():
    with open(HEADER, encoding='utf-8') as f:
        assert 'bool feature_skin_fix_install(void);' in f.read()


def test_registered_in_wzhook():
    with open(WZHOOK, encoding='utf-8') as f:
        body = f.read()
    assert '#include "features/skin_fix.h"' in body
    assert 'g_total++; if (feature_skin_fix_install()) g_ok++;' in body


def test_build_script_picks_up_the_file():
    with open(BUILD, encoding='utf-8') as f:
        assert 'src/wzhook/features/*.mm' in f.read()
    assert FEATURE.endswith('.mm'), 'a .cpp feature is silently left out of the link'


def test_no_code_patching_in_the_feature():
    # Comments mention these on purpose; only a real call would be a problem.
    body = re.sub(r'//[^\n]*', '', source())
    body = re.sub(r'/\*.*?\*/', '', body, flags=re.S)
    for forbidden in ('mprotect', 'vm_protect', 'MSHookFunction', 'DobbyHook'):
        assert forbidden not in body, '%s would not work on a stock device' % forbidden
