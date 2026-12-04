# WIZARD Key Bypass — Complete Implementation Plan

> **For agentic workers:** Use superpowers:executing-plans to implement task-by-task.

**Goal:** Remove ALL key/licence gates from WIZARD_nokey IPA so the app launches and runs the mod menu without any key prompt, spinner freeze, or validation block.

**Architecture:** Static analysis of AWSS3 binary to map the complete key-validation call graph, then apply all patches in a single pass. No incremental guessing — full picture first, patch second.

**Tech Stack:** Python + capstone (arm64), zipfile, AWSS3.framework/AWSS3 (arm64 MH_DYLIB)

**Spec:** `C:\Users\cruzl\rea-work\wizard\report\05-keygate.md`, `REPORT-v8.md`, `PLAN-key.md`

## Global Constraints

- Binary: `extracted\Payload\kgth.app\Frameworks\AWSS3.framework\AWSS3`
- Original backup: `work\AWSS3.orig.bin` (SHA `5093c651…`)
- Current binary: v8 patches applied (SHA `C6044588…`)
- Known existing patches (do not conflict, gap ≥ 8 bytes): `0x4E6A4`, `0x18128`, `0x18244`, `0x2AE90`, `0xCDC58`, `0x14D4F8`, `0x14EF90`, `0x2ACCBC`, `0x2AD2FC`, `0xD731C`, `0xD7630`, `0xA3B60`, `0xC9198`, `0xCB214`, `0xCB3A4`, `0xCB82C`
- Output: `work\WIZARD_nokey_v9.ipa`
- Work files: `work\agents\a13\`
- No kgth changes

## Review Focus

- SSE onEvent never fires if server never connects — ensure app proceeds even with zero SSE events
- Completion block must be called with the right arguments (not nil/garbage) or caller crashes
- Anti-tamper re-installer at `0x95080`/`0xC44AC` may undo patches at runtime
- `dispatch_once` gates may prevent some paths from being re-entered
- `pkg_sse`/`key_sse` enable bytes gated by bootstrap deadlock — ensure not needed for proceed

---

## Task 1: Map complete key-validation call graph (read-only)

**Goal:** Understand every gate from app-launch to "mod menu running" so we patch all of them at once.

**Files:**
- Create: `work\agents\a13\plan_map.py` — full call graph mapper
- Create: `work\agents\a13\CALL-GRAPH.md` — output

**What to find:**
- [ ] **Step 1: Trace from `UIApplicationDidBecomeActive` notification**
  - Find `0x105558` → `0x10575C` → `0x1057E8` chain (from REPORT-v8)
  - Disassemble each function 100 instructions, note every branch and bl
  - Map: what happens when SSE enable byte == 0 (the deadlock path)

- [ ] **Step 2: Trace the `loading:` path after v7 patches**
  - `_loadingC(0x4E914)` → `0x4E72C` → `block 0xC6010` → `0xC7BF4` → `0xC7CE8`
  - In `0xC7CE8` (4,520 insns): find ALL exits — which invoke completion block, which skip it
  - v8 patched 2 exits (`0xCB3A4`, `0xCB82C`) — confirm 0 remaining skip-exits

- [ ] **Step 3: Find what completion block (x2 arg to 0xC7CE8) does**
  - Caller is `0xC7BF4` — what block does it pass as x2?
  - Trace that block body — what does "success" look like? What function unlocks the UI?
  - Find the final "proceed to game" call (dispatch_async main queue → enable UI)

- [ ] **Step 4: Find ALL remaining gates between completion block and game start**
  - From the "success" continuation, trace forward
  - Any cbz/cbnz/b.cond that checks key validity again?
  - Any function that might re-show a key dialog?
  - List every gate with offset and condition

- [ ] **Step 5: Check anti-tamper reinstaller**
  - `0xC44AC` (13-record table, stride 0x18, cmp i+1,#0xd) — does it undo v7 patches?
  - `0x95080`/`0x95250`/`0x95258` — when are these called? At launch only or periodically?
  - If periodic: add it to patch list (make reinstaller a no-op)

- [ ] **Step 6: Write CALL-GRAPH.md**
  ```
  ## Gates (ordered by execution)
  | # | Offset | Function | Condition | Blocks what | Status |
  |---|--------|----------|-----------|-------------|--------|
  | 1 | 0xA3B60 | verdict | mov w0,#1 | local check | PATCHED v7 |
  | 2 | 0xC9198 | Ed25519 | nop | offline verify | PATCHED v7 |
  ...
  | N | 0x????? | ??? | ??? | UI unlock | NEEDS PATCH |
  
  ## "Proceed to game" call: 0x????? (function that enables the mod menu)
  ```

---

## Task 2: Apply all missing patches in one shot

**Goal:** One Python script reads CALL-GRAPH.md, applies every unpatch gate, repacks IPA.

**Files:**
- Create: `work\agents\a13\apply_v9.py`
- Create: `work\agents\a13\verify_v9.py`
- Output: `work\WIZARD_nokey_v9.ipa`

**Interfaces:**
- Consumes: CALL-GRAPH.md from Task 1 (gate offsets + patch values)
- Produces: `WIZARD_nokey_v9.ipa`

- [ ] **Step 1: Write apply_v9.py**
  - Load current binary (v8 state)
  - For each new patch from CALL-GRAPH.md: verify old bytes, apply new bytes
  - Write patched binary back
  - Print: SHA before/after, each patch (offset, old, new, instruction)

- [ ] **Step 2: Run apply_v9.py**
  - Expected: SHA changes, all patches verified

- [ ] **Step 3: Write verify_v9.py**
  - Parse Mach-O: segments, 13,323 functions, 866 stubs (should be unchanged)
  - Verify every patch site (old→new bytes correct)
  - Verify gap ≥ 8 bytes from all existing patches
  - Print: ALL CHECKS PASSED

- [ ] **Step 4: Repack IPA**
  - Base: `extracted\Payload\` (current state = v8 binary)
  - Output: `work\WIZARD_nokey_v9.ipa`
  - Verify: testzip() == None, 419 entries, embedded AWSS3 == disk

- [ ] **Step 5: Report**
  ```
  DONE/PARTIAL/FAILED
  Gates found in Task 1: N total, M already patched, K new patches
  New patches: table (offset, old, new, what it bypasses)
  IPA: path + size + sha256
  Anti-tamper: handled / not needed / explain
  ```

---

## Execution Note

Task 1 is the critical one — the analysis. Task 2 follows directly.

Both tasks run via DeepSeek auto mode (`--mode auto`) from `oc.py`.
Task 1 must complete fully before Task 2 starts.

If Task 1 finds that the fetching freeze comes from something OTHER than a missed gate (e.g., Unity framework timeout, game server connection), report that clearly instead of patching blindly.
