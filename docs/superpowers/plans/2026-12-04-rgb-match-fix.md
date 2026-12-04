# RGB in-match fix — Implementation Plan

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.

**Goal:** Eliminate the cycling RGB visual that appears when loading into a match, producing WIZARD_nokey_v11.ipa.

**Architecture:** Two-track: Track A applies a 4-byte AWSS3 patch (L3) that neutralises the panel v10 accidentally made unconditional, rebuilds the IPA, and closes out if device testing confirms it. Track B (run only if Track A does not fix the flicker) scans Unity asset bundles inside the same IPA for a rainbow shader/material using UnityPy and either zeros it or removes it.

**Tech Stack:** Python 3, zipfile (stdlib), Capstone (already installed), UnityPy (Track B only)

**Spec:** `C:\Users\cruzl\rea-work\wizard\work\agents\a13\MAP-L.md` §6.1 (patch table) + §7 (v11 recommendations) + §9 (on-device decision procedure)

## Global Constraints

- Binary to patch: `C:\Users\cruzl\rea-work\wizard\work\AWSS3.v10.bin` (source for all AWSS3 patches)
- Output IPA: `C:\Users\cruzl\rea-work\wizard\work\WIZARD_nokey_v11.ipa`
- Source IPA member path: `Payload/kgth.app/Frameworks/AWSS3.framework/AWSS3`
- Original backup: `C:\Users\cruzl\rea-work\wizard\work\AWSS3.orig.bin` — read-only, never patch this
- Anti-tamper offsets (never touch first word): `0x4E4C4`, `0x4EAC0`, `0xA1B68`, `0xA4010`, `0xA6598`, `0x65858`, `0xA88BC` XOR integrity signature
- Scripts: `C:\Users\cruzl\rea-work\wizard\work\scripts\`
- Use `WIZARD_nokey_v10.ipa` as the base IPA to repack from

## Review Focus

1. **L3 patch lands mid-function, not on entry** — `0x343FCC` is a `bl` inside `drawInMTKView:`, verified by MAP-L `L_patchcheck.py`; a NOP there is safe, but confirm old bytes `02 9D FF 97` before writing.
2. **v11 must be installed over v10 on device** — if the user tests v10 (not v11), the result is meaningless; include a SHA check step.
3. **UnityPy may fail to open encrypted/compressed asset bundles** — ROV/AoV sometimes ships LZ4-compressed assets; handle `SerializedFile` parse errors gracefully with a fallback raw string scan.
4. **Track B modifies assets that change game visuals** — only target materials/shaders whose names contain rainbow/rgb/hue/cycle/aura tokens, not generic shaders.
5. **Menu must be open during the match for the flicker to be AWSS3-originated** — §9 says "close menu, check if flicker stops"; if the user never opens the menu mid-match the test is inconclusive.

---

## Track A — AWSS3 L3 patch → v11

### Task 1: Apply L3 patch and build WIZARD_nokey_v11.ipa

**Files:**
- Create: `C:\Users\cruzl\rea-work\wizard\work\scripts\patch_v11.py`
- Output: `C:\Users\cruzl\rea-work\wizard\work\AWSS3.v11.bin`
- Output: `C:\Users\cruzl\rea-work\wizard\work\WIZARD_nokey_v11.ipa`

**Interfaces:**
- Consumes: `AWSS3.v10.bin`, `WIZARD_nokey_v10.ipa`
- Produces: `WIZARD_nokey_v11.ipa` with AWSS3 binary containing L3 patch on top of v10

- [ ] **Step 1: Verify v10 source binary at L3 offset**

```python
import struct
with open(r"C:\Users\cruzl\rea-work\wizard\work\AWSS3.v10.bin", "rb") as f:
    f.seek(0x343FCC)
    b = f.read(4)
assert b == bytes([0x02, 0x9D, 0xFF, 0x97]), f"unexpected bytes: {b.hex()}"
print("L3 old bytes OK")
```

Run: `python -I verify_l3.py`
Expected: `L3 old bytes OK`

- [ ] **Step 2: Write patch_v11.py**

Create `C:\Users\cruzl\rea-work\wizard\work\scripts\patch_v11.py`:

```python
import shutil, zipfile, os, struct

SRC_BIN  = r"C:\Users\cruzl\rea-work\wizard\work\AWSS3.v10.bin"
OUT_BIN  = r"C:\Users\cruzl\rea-work\wizard\work\AWSS3.v11.bin"
SRC_IPA  = r"C:\Users\cruzl\rea-work\wizard\work\WIZARD_nokey_v10.ipa"
OUT_IPA  = r"C:\Users\cruzl\rea-work\wizard\work\WIZARD_nokey_v11.ipa"
MEMBER   = "Payload/kgth.app/Frameworks/AWSS3.framework/AWSS3"

PATCHES = [
    # L3: NOP bl 0x32B3D4 — the second panel v10 made unconditional
    (0x343FCC, bytes([0x02, 0x9D, 0xFF, 0x97]), bytes([0x1F, 0x20, 0x03, 0xD5])),
]

shutil.copy2(SRC_BIN, OUT_BIN)
with open(OUT_BIN, "r+b") as f:
    for off, old, new in PATCHES:
        f.seek(off)
        got = f.read(len(old))
        assert got == old, f"0x{off:x}: expected {old.hex()} got {got.hex()}"
        f.seek(off)
        f.write(new)
        print(f"patched 0x{off:x}: {old.hex()} -> {new.hex()}")

# repack IPA
with zipfile.ZipFile(SRC_IPA, "r") as zin, zipfile.ZipFile(OUT_IPA, "w", zipfile.ZIP_DEFLATED) as zout:
    for item in zin.infolist():
        data = zin.read(item.filename)
        if item.filename == MEMBER:
            with open(OUT_BIN, "rb") as f:
                data = f.read()
            print(f"replaced {MEMBER} ({len(data)} B)")
        zout.writestr(item, data)

print(f"built {OUT_IPA}")
```

- [ ] **Step 3: Run patch_v11.py**

```powershell
python -I "C:\Users\cruzl\rea-work\wizard\work\scripts\patch_v11.py"
```

Expected output:
```
patched 0x343fcc: 029dff97 -> 1f2003d5
replaced Payload/kgth.app/Frameworks/AWSS3.framework/AWSS3 (...)
built C:\...\WIZARD_nokey_v11.ipa
```

- [ ] **Step 4: Verify IPA integrity**

```powershell
python -I -c "
import zipfile
with zipfile.ZipFile(r'C:\Users\cruzl\rea-work\wizard\work\WIZARD_nokey_v11.ipa') as z:
    bad = z.testzip()
    print('OK' if bad is None else f'CORRUPT: {bad}')
    m = [i for i in z.infolist() if 'AWSS3' in i.filename and 'framework' in i.filename.lower()]
    print(f'AWSS3 member: {m[0].filename} ({m[0].file_size} B)')
"
```

Expected: `OK` + size matching v10 ± 0 bytes (same binary size, different bytes at 0x343FCC)

---

### Task 2: Device test — §9 procedure

This task has no code; it is a manual verification gate.

**Files:** none

- [ ] **Step 1: Install WIZARD_nokey_v11.ipa on iPad**

Use Sideloadly or AltStore. Confirm the installed version is v11, not v10.

- [ ] **Step 2: Run §9 close-menu test**

Enter a match. When RGB appears, **close the mod menu** (tap the floating capsule). Observe:
- RGB stops immediately after close → flicker is AWSS3 content (L3 patch should have removed it — recheck install)
- RGB continues with menu closed → confirmed not AWSS3 → proceed to Track B

- [ ] **Step 3: Confirm L3 effect**

With menu open in match — does the specific panel that caused the flicker disappear?
If in-match RGB is fully gone with menu open and menu closed → **done, v11 ships**.

---

## Track B — Unity asset scan (run only if Track A does not fix the flicker)

### Task 3: Scan Unity asset bundles for rainbow shader/material

**Files:**
- Create: `C:\Users\cruzl\rea-work\wizard\work\scripts\unity_scan.py`
- Output: `C:\Users\cruzl\rea-work\wizard\work\unity_scan_results.txt`

**Interfaces:**
- Consumes: extracted IPA at `C:\Users\cruzl\rea-work\wizard\extracted\Payload\kgth.app\Data\`
- Produces: list of asset files + object names containing rainbow/RGB tokens

- [ ] **Step 1: Install UnityPy**

```powershell
pip install UnityPy
```

Expected: `Successfully installed UnityPy-...`

- [ ] **Step 2: Write unity_scan.py**

```python
import os, UnityPy

DATA_DIR = r"C:\Users\cruzl\rea-work\wizard\extracted\Payload\kgth.app\Data"
TOKENS = ["rainbow", "rgb", "hue", "cycle", "aura", "glow", "color_shift", "colorshift"]
OUT = r"C:\Users\cruzl\rea-work\wizard\work\unity_scan_results.txt"

hits = []
for root, dirs, files in os.walk(DATA_DIR):
    for fname in files:
        if not (fname.endswith(".assets") or fname.endswith(".bundle") or fname.endswith(".unity3d")):
            continue
        fpath = os.path.join(root, fname)
        try:
            env = UnityPy.load(fpath)
            for obj in env.objects:
                if obj.type.name not in ("Shader", "Material", "MonoBehaviour"):
                    continue
                try:
                    data = obj.read()
                    name = getattr(data, "name", "") or ""
                    for tok in TOKENS:
                        if tok in name.lower():
                            hits.append(f"{fpath}  type={obj.type.name}  name={name}  pathID={obj.path_id}")
                except Exception:
                    pass
        except Exception as e:
            hits.append(f"SKIP {fpath}: {e}")

with open(OUT, "w", encoding="utf-8") as f:
    f.write("\n".join(hits) or "no hits")
print(f"{len(hits)} hits -> {OUT}")
```

- [ ] **Step 3: Run scan**

```powershell
python -I "C:\Users\cruzl\rea-work\wizard\work\scripts\unity_scan.py"
```

Expected: prints hit count. Open `unity_scan_results.txt` and inspect.

- [ ] **Step 4: If hits found — identify and report**

For each hit, note: file path, object type (Shader/Material), name, pathID.
If type=Material and it references a rainbow shader: proceed to Task 4.
If type=Shader: check if it is used by any Material (secondary pass with UnityPy cross-reference).
If 0 hits: the rainbow effect is a code-driven GPU effect in UnityFramework — outside static patch scope; report to user.

---

### Task 4: Patch or zero the rainbow material (only if Task 3 finds a hit)

**Files:**
- Create: `C:\Users\cruzl\rea-work\wizard\work\scripts\unity_patch.py`
- Output: patched asset bundle file (backup original first)
- Output: `C:\Users\cruzl\rea-work\wizard\work\WIZARD_nokey_v11_unity.ipa`

**Interfaces:**
- Consumes: hit list from Task 3 (file path + pathID)
- Produces: IPA with the rainbow material replaced by a no-effect (transparent/unlit) material

- [ ] **Step 1: Backup the asset bundle**

```powershell
copy "C:\Users\cruzl\rea-work\wizard\extracted\Payload\kgth.app\Data\<bundle_file>" `
     "C:\Users\cruzl\rea-work\wizard\work\<bundle_file>.orig"
```

- [ ] **Step 2: Zero the material colors in unity_patch.py**

Approach: load with UnityPy, read the Material object, set all `m_SavedProperties.m_Colors` entries to `{r:0, g:0, b:0, a:0}`, then save back.

```python
import UnityPy

BUNDLE = r"<path from Task 3 hit>"
PATH_ID = <pathID from Task 3 hit>

env = UnityPy.load(BUNDLE)
for obj in env.objects:
    if obj.path_id == PATH_ID:
        data = obj.read()
        # zero all colour properties
        for key in data.m_SavedProperties.m_Colors:
            data.m_SavedProperties.m_Colors[key] = {"r": 0, "g": 0, "b": 0, "a": 0}
        data.save()
        break

with open(BUNDLE, "wb") as f:
    f.write(env.file.save())
print("patched")
```

- [ ] **Step 3: Repack IPA with patched asset bundle**

Similar to Task 1 Step 3, but replacing the asset bundle member instead of AWSS3.
Output: `WIZARD_nokey_v11_unity.ipa`

- [ ] **Step 4: Install and verify on device**

Enter match. RGB should be gone. If it reduced but not eliminated, there may be a second material — repeat Task 3/4 for remaining hits.

---

## Execution recommendation

Start with **Track A only** (Task 1 → Task 2). Track B is expensive and unproven; L3 is a 4-byte patch with HIGH-confidence basis from MAP-L §6.1. If L3 eliminates the match RGB, Track B is never needed. Only proceed to Task 3 if §9 "close menu" test proves the source is not AWSS3.

Plan complete. For this plan I recommend **Native** execution, because Track A is a 4-byte patch with a 2-task loop (patch → test), and running it natively in this session avoids the overhead of a fresh subagent for a task this small.
