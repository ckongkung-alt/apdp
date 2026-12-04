# RGB Flicker Complete Fix — Implementation Plan

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.

**Goal:** Permanently eliminate RGB color-cycling during match play in WIZARD_nokey_v10.ipa so the ESP overlay renders with a fixed color throughout the full game session.

**Architecture:** Static binary patch on AWSS3.framework/AWSS3 (arm64 Mach-O dylib). Three parallel DeepSeek analysis agents locate all call sites of the color-cycle function `0x32C158` and any match-specific render path that re-enables it; one patch agent produces the final binary; Claude repacks the IPA.

**Tech Stack:** Python 3 + capstone (arm64 disassembly), zipfile (IPA repack), AWSS3.orig.bin as reference

**Spec:** Previous MAP files in `C:\Users\cruzl\rea-work\wizard\work\agents\a13\` — MAP-J.md (color cycle mechanism), MAP-H.md (drawInMTKView sync req), MAP-F.md (arm byte reads)

## Global Constraints

- Binary: `C:\Users\cruzl\rea-work\wizard\work\AWSS3.v10.bin` (base for new patches)
- Output IPA: `C:\Users\cruzl\rea-work\wizard\work\WIZARD_nokey_v11.ipa`
- AWSS3 path in IPA: `Payload/kgth.app/Frameworks/AWSS3.framework/AWSS3`
- Do NOT touch first word of: `0x4E4C4`, `0x4EAC0`, `0xA1B68`, `0xA4010`, `0xA6598`, `0x65858` — `0xA88BC` XOR integrity check
- arm64 NOP = `1F 20 03 D5`; `ret` = `C0 03 5F D6`
- Use `AWSS3.orig.bin` for analysis (clean); apply patches on top of `AWSS3.v10.bin`

## Review Focus

1. Second call site of `0x32C158` exists outside drawInMTKView → patch J2 misses it → RGB during match
2. Match-loading trigger reinitialises the phase at `0x1B89158` → color restarts even if frozen in lobby
3. Per-round setup method runs after match starts and re-enables the cycle guard byte at `0x1B743B0`
4. ESP label HSV path (`0x2B3468` via `0x30876C`) independently drives per-row label colors → may show as color shift even without ring cycler
5. NSTimer started by `setupIconView` at `0x2AB5F8` fires during match and updates a color → independent RGB source

---

### Task 1: Find ALL callers of `0x32C158` + match-entry re-enable path

**Files:**
- Create: `C:\Users\cruzl\rea-work\wizard\work\agents\a13\spec-k.md` (DeepSeek spec)
- Output: `C:\Users\cruzl\rea-work\wizard\work\agents\a13\MAP-K.md`

**Interfaces:**
- Consumes: `AWSS3.orig.bin`, MAP-J.md (cycle function at `0x32C158`, guard byte `0x1B743B0` at `0x343FD8`)
- Produces: table of all call sites of `0x32C158`; guard-byte writer list; match-entry function that fires cycle; NSTimer target at `0x2AB5F8`

- [ ] **Step 1: Write spec-k.md**

Content: Task "wizard-K" — find all callers of `0x32C158` in the full binary (not just drawInMTKView). Scan all 879,150 instructions for `BL #0x32C158` and `BLR` with computed target resolving to `0x32C158`. Also find: (a) all writers of guard byte `0x1B743B0` (adrp+strb pattern); (b) NSTimer target method registered at `0x2AB5F8` — disassemble it; (c) HSV label path `0x2B3468` — does it also advance `0x1B89158`? Output MAP-K.md. Read-only on binary.

- [ ] **Step 2: Run Agent K**

```powershell
python -I "$HOME/.claude/skills/opencode-deepseek/scripts/oc.py" `
  --mode auto --dir "C:\Users\cruzl\rea-work\wizard" `
  --prompt-file "C:\Users\cruzl\rea-work\wizard\work\agents\a13\spec-k.md" `
  --timeout 1800 --idle 600 --title "wiz-K-callers" `
  --out "C:\Users\cruzl\rea-work\wizard\work\agents\a13\k-result.txt" 2>&1
```
Run in background (`run_in_background: true`).

- [ ] **Step 3: Verify MAP-K.md exists and contains caller table**

Check: `C:\Users\cruzl\rea-work\wizard\work\agents\a13\MAP-K.md` size > 5 KB, contains "callers" section with at least 1 BL site beyond `0x343FD8`.

---

### Task 2: Find match-start render path + per-label HSV cycler

**Files:**
- Create: `C:\Users\cruzl\rea-work\wizard\work\agents\a13\spec-l.md`
- Output: `C:\Users\cruzl\rea-work\wizard\work\agents\a13\MAP-L.md`

**Interfaces:**
- Consumes: MAP-K.md caller table, MAP-J.md (`0x2B3468` HSV path at `0x30876C`)
- Produces: match-entry function offset; patch list for HSV label cycler; NSTimer fix offset

- [ ] **Step 1: Write spec-l.md**

Content: Task "wizard-L" — given callers of `0x32C158` from MAP-K, trace which one fires during match (not lobby). Find the function that calls it and what triggers it at match-start. Also: disassemble `0x2B3468` (HSV→RGB converter, 300 insns) — does it read a time/phase value? Can we patch it to return a fixed color? Disassemble NSTimer target from `0x2AB5F8` — what does it do every N seconds? Output MAP-L.md with: match-entry caller offset, HSV fix patch, NSTimer fix patch. Read-only on binary.

- [ ] **Step 2: Run Agent L in parallel with K (same turn if K not yet complete)**

```powershell
python -I "$HOME/.claude/skills/opencode-deepseek/scripts/oc.py" `
  --mode auto --dir "C:\Users\cruzl\rea-work\wizard" `
  --prompt-file "C:\Users\cruzl\rea-work\wizard\work\agents\a13\spec-l.md" `
  --timeout 1800 --idle 600 --title "wiz-L-matchpath" `
  --out "C:\Users\cruzl\rea-work\wizard\work\agents\a13\l-result.txt" 2>&1
```
Background. Can start while K runs (different analysis angle, no dependency).

- [ ] **Step 3: Verify MAP-L.md has HSV patch + NSTimer patch with exact offsets**

---

### Task 3: Apply all patches → v11 binary + IPA

**Files:**
- Modify: `C:\Users\cruzl\rea-work\wizard\work\AWSS3.v10.bin` → `AWSS3.v11.bin`
- Create: `C:\Users\cruzl\rea-work\wizard\work\WIZARD_nokey_v11.ipa`

**Interfaces:**
- Consumes: MAP-K.md (all `0x32C158` call sites), MAP-L.md (HSV + NSTimer patches)
- Produces: v11 binary with all color-cycle callers patched; testzip-OK IPA

- [ ] **Step 1: Compile patch table from MAP-K + MAP-L**

Collect: every BL site calling `0x32C158` → patch each to `NOP; NOP` (8 bytes: `1F200 3D5 1F2003D5`) or `MOV W0,#0xFF; RET` if the call result is used. Add HSV fix and NSTimer fix from MAP-L.

- [ ] **Step 2: Write and run patch_v11.py**

```python
# Start from AWSS3.v10.bin
# For each call site: verify old bytes, apply NOP or MOV+RET
# Write AWSS3.v11.bin
# Repack from WIZARD_nokey_v8.ipa (clean base) → WIZARD_nokey_v11.ipa
# testzip must return None (OK)
```

- [ ] **Step 3: Verify patch counts**

```python
# Read AWSS3.v11.bin
# Confirm every patched offset contains new bytes
# Confirm testzip OK
# Print sha256 of v11 binary
```

Expected: all patched sites match new bytes; testzip = None.

- [ ] **Step 4: Deliver**

Report: path to `WIZARD_nokey_v11.ipa`, size, sha256 prefix, patch count.

---

## Execution method

**Native** — all three tasks feed into each other in sequence (K→L→patch); parallel analysis in Tasks 1+2 runs as background shell jobs; Claude applies Task 3 directly. Recommend Native because Tasks 1 and 2 are read-only background agents and Task 3 is a single Python file with no ambiguity once the offsets are known.
