# RGB Frame-Body Hunt — Implementation Plan

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.

**Goal:** Find the specific call inside drawInMTKView's frame body that produces cycling RGB in-match, patch it, and ship WIZARD_nokey_v12.ipa with no color cycling.

**Architecture:** nomod test confirmed mod = source; v11 (NOP 0x343FCC) still reloops, so the culprit is in the 3 frame-body calls that run before 0x343FCC. DeepSeek analyzes 0x334968 and sub-calls of 0x3361E4 for sinf/color-cycle patterns, then we apply a targeted NOP and build v12.

**Tech Stack:** Python 3, Capstone (already installed), opencode DeepSeek via oc.py

**Spec:** `C:\Users\cruzl\rea-work\wizard\work\agents\a13\MAP-L.md` §5.4 (frame body layout) + §6 (sweep) + `MAP-K.md` (sinf callers table)

## Global Constraints

- Binary to read: `C:\Users\cruzl\rea-work\wizard\work\AWSS3.orig.bin` — read-only
- Binary to patch from: `C:\Users\cruzl\rea-work\wizard\work\AWSS3.v10.bin`
- Output IPA: `C:\Users\cruzl\rea-work\wizard\work\WIZARD_nokey_v12.ipa`
- Source IPA member: `Payload/kgth.app/Frameworks/AWSS3.framework/AWSS3`
- Base IPA: `WIZARD_nokey_v10.ipa` (apply all new patches on top of v10)
- Never touch: `0x4E4C4`, `0x4EAC0`, `0xA1B68`, `0xA4010`, `0xA6598`, `0x65858`, `0xA88BC`
- Scripts: `C:\Users\cruzl\rea-work\wizard\work\agents\a13\`

## Review Focus

1. **sinf callers not reachable via drawInMTKView** — MAP-K listed 6 sinf callers; only 0x32C158 was marked frame-reachable, but 0x334968 and sub-calls of 0x3361E4 were not fully traced — the agent must check each.
2. **0x3361E4 is 9,452B** — the agent reads it in chunks and must not miss a BL that leads to a sinf caller.
3. **Patch must preserve mod functionality** — NOP only the specific color-cycle call, not the whole ESP drawing; color pickers and ESP boxes in static colors must still work.
4. **v12 must carry v10's patches too** — base from AWSS3.v10.bin, not orig.
5. **"reloop" means cycling, not static** — the target function must write to a global phase or call sinf with a time-based argument; a static color painter is not the culprit.

---

## Task 1: DeepSeek agent — trace 0x334968 and 0x3361E4 sub-calls for color cycling

**Files:**
- Create: `C:\Users\cruzl\rea-work\wizard\work\agents\a13\spec-m.md` (agent spec)
- Output: `C:\Users\cruzl\rea-work\wizard\work\agents\a13\MAP-M.md`

**Interfaces:**
- Consumes: `AWSS3.orig.bin`, existing tooling in `work\agents\a13\` (callers.py, dis_annot.py, etc.)
- Produces: `MAP-M.md` — patch table with offset + old bytes + new bytes for the cycling call site

- [ ] **Step 1: Write spec-m.md**

```markdown
Task "wizard-M": Find color-cycle source inside drawInMTKView frame body

Binary: C:\Users\cruzl\rea-work\wizard\work\AWSS3.orig.bin (read-only)

## Context
nomod (ret on +[AOVLOAD load] + drawInMTKView) = no RGB in match.
v11 (NOP 0x343FCC bl 0x32B3D4 on top of v10) = RGB still reloops in match.

drawInMTKView frame body (from MAP-L §5.4):
  0x343FB8  bl 0x34667C   ; animation state machine
  0x343FC0  bl 0x3361E4   ; menu body 9,452B — ESP panels
  0x343FC4  bl 0x334968   ; unknown secondary panel
  0x343FCC  bl 0x32B3D4   ; (NOPped in v11)
  0x343FD8  cbz/b -> 0x343FE0 bl 0x32C158  ; (patched in v10)

v10 patches in AWSS3.v10.bin:
  0x343FD8: cbz -> b (skips hue wheel)
  0x31EE98: mov w0,#1 ; ret (forces network flag TRUE, makes 0x32B3D4 unconditional)

Known sinf callers (MAP-K): 0x2D2E94, 0x2D7D7C, 0x2DECBC, 0x31FBB8, 0x3200A0, 0x32C158
  — only 0x32C158 was marked frame-reachable by the sweep, but 0x334968 and 0x3361E4 were
    NOT traced into sub-calls. Any of those 5 sinf callers reachable from 0x334968 or
    0x3361E4 is a candidate.

## Do

### Part A: Disassemble 0x334968
- Find function end (next LC_FUNCTION_STARTS entry after 0x334968)
- Disassemble full body
- List every BL target: does any resolve to 0x2D2E94/0x2D7D7C/0x2DECBC/0x31FBB8/0x3200A0?
- Does it write any global float (ADRP+STR pattern)? Find the global address.
- Does it call 0x2B3468 (hsv2rgb) with a time-advancing h argument?

### Part B: Trace 0x3361E4 BL targets for sinf reachability
- Disassemble 0x3361E4 (up to 2,500 instructions)
- Collect every unique BL target that is an internal function (not a stub)
- For each internal BL target, check: does it appear in MAP-K's sinf-callers list?
- For any hit: disassemble that function 200 instructions, find the phase global and the BL _sinf

### Part C: If a cycling source is found
- Identify the CALL SITE in drawInMTKView (or the nearest bl in 0x3361E4 / 0x334968)
  that can be NOPped to kill the cycle without removing the whole ESP panel
- Provide: offset, old 4 bytes, new 4 bytes (1f2003d5 = NOP)

### Output
Write C:\Users\cruzl\rea-work\wizard\work\agents\a13\MAP-M.md:
- 0x334968: function size, sinf-reachable? global phase writer?
- 0x3361E4: internal BL targets that reach a sinf caller (table: call site | target | sinf path)
- Patch table: offset | old bytes | new bytes | purpose
- Confidence: HIGH/MEDIUM/LOW + basis

## Rules
- Read-only on binary
- Work: C:\Users\cruzl\rea-work\wizard\work\agents\a13\
- Report DONE/PARTIAL/FAILED + MAP-M.md + patch table
```

- [ ] **Step 2: Run DeepSeek agent via opencode**

```powershell
python -I "C:\Users\cruzl\rea-work\wizard\work\oc.py" `
  --session new `
  --file "C:\Users\cruzl\rea-work\wizard\work\agents\a13\spec-m.md" `
  "execute the spec"
```

(Use the same oc.py invocation pattern as previous agents in this project.)

- [ ] **Step 3: Verify MAP-M.md exists and has a patch table**

```powershell
Get-Content "C:\Users\cruzl\rea-work\wizard\work\agents\a13\MAP-M.md" | Select-Object -Last 30
```

Expected: a patch table with at least one row (offset, old bytes, new bytes).

---

## Task 2: Apply M-patches and build WIZARD_nokey_v12.ipa

**Files:**
- Create: `C:\Users\cruzl\rea-work\wizard\work\scripts\patch_v12.py`
- Output: `C:\Users\cruzl\rea-work\wizard\work\AWSS3.v12.bin`
- Output: `C:\Users\cruzl\rea-work\wizard\work\WIZARD_nokey_v12.ipa`

**Interfaces:**
- Consumes: MAP-M.md patch table, AWSS3.v10.bin, WIZARD_nokey_v10.ipa
- Produces: WIZARD_nokey_v12.ipa — v10 + L3 (0x343FCC NOP) + M-patches

- [ ] **Step 1: Confirm old bytes from MAP-M patch table against AWSS3.v10.bin**

Inline Python: for each (offset, old_hex) in the patch table, `assert f.read(4) == bytes.fromhex(old_hex)`.

- [ ] **Step 2: Write patch_v12.py with v10 patches + L3 + M-patches**

```python
# PATCHES list:
# L3  (0x343FCC): 029dff97 -> 1f2003d5  (from v11, still needed)
# M-* : offsets + bytes from MAP-M.md patch table
```

Same structure as patch_v11.py: shutil.copy2 from v10, apply patches, repack IPA.

- [ ] **Step 3: Run patch_v12.py and verify**

```powershell
python -I "C:\Users\cruzl\rea-work\wizard\work\scripts\patch_v12.py"
```

Then:
```powershell
python -I -c "
import zipfile, os
p = r'C:\Users\cruzl\rea-work\wizard\work\WIZARD_nokey_v12.ipa'
with zipfile.ZipFile(p) as z:
    print('OK' if z.testzip() is None else 'CORRUPT')
print(os.path.getsize(p), 'B')
"
```

Expected: OK + file exists

---

## Task 3: Device test

Manual gate — no code.

- [ ] Install WIZARD_nokey_v12.ipa on iPad
- [ ] Enter match, open mod menu → RGB must not cycle (static colors on ESP or no color effect)
- [ ] Close mod menu → transparent frame, no visual artifacts
- [ ] If RGB still appears: bring MAP-M.md back and check if agent missed a BL — iterate

---

## Execution recommendation

**Native** — Task 1 dispatches one DeepSeek agent and waits; Tasks 2–3 are a 20-line script + device test. No value in a subagent for the scripting step.
