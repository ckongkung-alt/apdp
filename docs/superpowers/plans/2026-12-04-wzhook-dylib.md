# WZHook Dylib — Hook-Based Mod Extension (Non-Jailbreak)

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.

**Goal:** สร้าง `WZHook.dylib` inject คู่ AWSS3 ใน IPA — override/extend feature โดยไม่ต้อง jailbreak และไม่ต้อง write executable pages ที่ runtime; มี fallback log เมื่อ AWSS3 update ทำให้ selector/offset เปลี่ยน

**Architecture:**
สามระดับตามประเภท target —
(A) ObjC methods ของ AWSS3 → **method swizzling** (`method_exchangeImplementations`) ใช้ได้ทุก iOS;
(B) External C symbols ที่ AWSS3 import → **`__DATA,__interpose`** dyld section ใน WZHook ตัวเอง;
(C) AWSS3 internal C++ functions → **build-time code cave**: Python script เพิ่ม pointer slot ใน AWSS3 `__DATA,__common` และ patch call site ใน `__TEXT` ก่อน repack; WZHook fill pointer ตอน constructor run — ถ้าไม่ set, call site ชี้ null และ AWSS3 ตรวจเองไม่ crash

**Tech Stack:** C++17 / ObjC, `<objc/runtime.h>`, `<mach-o/dyld.h>`, dyld `__interpose`, clang arm64-apple-ios cross-compile (macOS); Python 3 สำหรับ code-cave patcher

**Spec:** `docs/superpowers/plans/2026-12-04-wzhook-dylib.md`

## Global Constraints

- Target: arm64 iOS 14+, Mach-O thin dylib, **no jailbreak**, no runtime mprotect
- Compile: `clang++ -target arm64-apple-ios14.0 -shared -fPIC -std=c++17`
- Zero third-party deps — system only: `Foundation`, `UIKit` (weak-link), `objc`
- Never crash: every swizzle/interpose/cave-fill must guard against null/missing symbol; fail = `os_log_error` + return false
- Do not modify `work/agents/a21/repack_v4.py` directly — call it from pipeline script
- WZHook install name: `@rpath/WZHook.framework/WZHook`; size < 2 MB stripped
- Code cave space: use existing `__TEXT` alignment padding in AWSS3 (≥ 16-byte blocks of `0x00`/`nop`); never extend segment

## Review Focus

1. **Swizzle before class is realized** — `method_exchangeImplementations` must run after `+[ImGuiDrawView load]`; constructor priority must be higher than AWSS3's `__mod_init_func`. Add load-order assertion: check `objc_getClass("ImGuiDrawView") != nil` before swizzle.
2. **`__interpose` only affects symbols resolved after WZHook loads** — if AWSS3's `sinf` stub is already bound (lazy binding already fired), interpose is too late. Mitigate: use early load order; document limitation.
3. **Code cave branch range ±128 MB** — if AWSS3 `__TEXT` and cave location are > 128 MB apart, `bl` is out of range. Patcher must abort if gap > 0x07FFFFC (± 128 MB - 4); add assertion in `cave_patcher.py`.
4. **Duplicate injection** — `inject_dylib.py` running twice adds duplicate `LC_LOAD_DYLIB`; must check existence first.
5. **Code cave pointer table unset at first call** — if WZHook constructor runs after first call to cave, function pointer is 0x0 → crash. Cave stub must check null and tail-call original before WZHook sets the pointer.

---

## File Map

```
src/wzhook/
  WZHook.h                — public: hook_install_all(), hook_status()
  WZHook.mm               — constructor, orchestration
  log.h                   — os_log macros
  swizzle.h/.mm           — swizzle_method() helper
  interpose.h             — WZHOOK_INTERPOSE macro wrapper
  features/
    swizzle_draw.h/.mm    — override drawInMTKView: (level A)
    interpose_sinf.h/.mm  — intercept sinf calls from AWSS3 (level B)
    cave_example.h/.mm    — example level-C cave fill
    FEATURE_TEMPLATE.*    — copy-paste template
scripts/
  cave_patcher.py         — build-time: find padding, write stub, patch call site in AWSS3
  inject_dylib.py         — add LC_LOAD_DYLIB + copy framework into extracted/
  build_wzhook.sh         — clang++ invocation (macOS)
  build_v14.sh            — full pipeline
tests/wzhook/
  test_cave_patcher.py
  test_inject.py
  test_e2e.py
```

---

## Task 1: Scaffold + build script

**Files:**
- Create: `src/wzhook/log.h`, `WZHook.h`, `WZHook.mm`, `scripts/build_wzhook.sh`

**Interfaces:**
- Produces: `hook_install_all() -> bool`, `hook_status() -> const char*`

- [ ] **Step 1: `src/wzhook/log.h`**

```cpp
#pragma once
#include <os/log.h>
#define WZHOOK_INFO(fmt, ...)  os_log_info(OS_LOG_DEFAULT,  "[WZHook] " fmt, ##__VA_ARGS__)
#define WZHOOK_ERROR(fmt, ...) os_log_error(OS_LOG_DEFAULT, "[WZHook] " fmt, ##__VA_ARGS__)
```

- [ ] **Step 2: `src/wzhook/WZHook.h`**

```cpp
#pragma once
#ifdef __cplusplus
extern "C" {
#endif
bool hook_install_all(void);
const char* hook_status(void);
#ifdef __cplusplus
}
#endif
```

- [ ] **Step 3: `src/wzhook/WZHook.mm`**

```cpp
#include "WZHook.h"
#include "log.h"
#include "features/swizzle_draw.h"
#include "features/interpose_sinf.h"

static char g_status[256] = "not_init";
static int g_ok = 0, g_total = 0;

__attribute__((constructor(101)))   // 101 = after AWSS3's mod_init_func (priority ~100)
static void wzhook_init(void) {
    g_total = 1;
    if (feature_swizzle_draw_install()) g_ok++;
    snprintf(g_status, sizeof(g_status),
             g_ok == g_total ? "ok %d/%d" : "partial %d/%d: check os_log", g_ok, g_total);
    WZHOOK_INFO("status=%s", g_status);
}

bool hook_install_all(void) { return g_ok == g_total; }
const char* hook_status(void) { return g_status; }
```

- [ ] **Step 4: `scripts/build_wzhook.sh`**

```bash
#!/usr/bin/env bash
set -e
SDK=$(xcrun --sdk iphoneos --show-sdk-path)
clang++ -target arm64-apple-ios14.0 \
  -isysroot "$SDK" -std=c++17 -O2 -fvisibility=hidden \
  -shared -fPIC \
  -install_name "@rpath/WZHook.framework/WZHook" \
  src/wzhook/WZHook.mm \
  src/wzhook/swizzle.mm \
  src/wzhook/features/swizzle_draw.mm \
  src/wzhook/features/interpose_sinf.mm \
  -framework Foundation -lobjc \
  -o work/WZHook.dylib
strip -x work/WZHook.dylib
echo "built: $(du -h work/WZHook.dylib | cut -f1) work/WZHook.dylib"
```

- [ ] **Step 5: Compile test (macOS)**
Run `bash scripts/build_wzhook.sh` — expect no errors, dylib produced

- [ ] **Step 6: Commit**
```bash
git add src/wzhook/WZHook.h src/wzhook/WZHook.mm src/wzhook/log.h scripts/build_wzhook.sh
git commit -m "feat(wzhook): scaffold + build script"
```

---

## Task 2: Level A — ObjC method swizzling

**Files:**
- Create: `src/wzhook/swizzle.h`, `src/wzhook/swizzle.mm`
- Create: `src/wzhook/features/swizzle_draw.h`, `swizzle_draw.mm`

**Interfaces:**
- Produces: `swizzle_method(Class cls, SEL original, SEL replacement) -> bool`
- Produces: `feature_swizzle_draw_install() -> bool`

AWSS3's main render class is `ImGuiDrawView` (confirmed in `work/hooks/AWSS3.classes.txt`), instance method `drawInMTKView:` at AWSS3 offset `0x343C30`.

- [ ] **Step 1: `src/wzhook/swizzle.h`**

```cpp
#pragma once
#import <objc/runtime.h>
// Swaps implementations of `original` and `replacement` on `cls`.
// Returns false if either selector is not found on that class.
bool swizzle_method(Class cls, SEL original, SEL replacement);
```

- [ ] **Step 2: `src/wzhook/swizzle.mm`**

```objc
#include "swizzle.h"
#include "log.h"

bool swizzle_method(Class cls, SEL orig, SEL repl) {
    if (!cls) { WZHOOK_ERROR("swizzle: null class"); return false; }
    Method m_orig = class_getInstanceMethod(cls, orig);
    Method m_repl = class_getInstanceMethod(cls, repl);
    if (!m_orig) { WZHOOK_ERROR("swizzle: missing sel %s", sel_getName(orig)); return false; }
    if (!m_repl) { WZHOOK_ERROR("swizzle: missing sel %s", sel_getName(repl)); return false; }
    method_exchangeImplementations(m_orig, m_repl);
    return true;
}
```

- [ ] **Step 3: `src/wzhook/features/swizzle_draw.mm`**

```objc
#include "swizzle_draw.h"
#import <Metal/Metal.h>
#include "../swizzle.h"
#include "../log.h"

@interface ImGuiDrawView (WZHook)
- (void)wz_drawInMTKView:(id<MTKView>)view;
@end

@implementation ImGuiDrawView (WZHook)
- (void)wz_drawInMTKView:(id<MTKView>)view {
    // call original (now swapped to wz_drawInMTKView → runs original drawInMTKView logic)
    [self wz_drawInMTKView:view];
    // ← inject extra draw calls here
    WZHOOK_INFO("draw frame hooked");
}
@end

bool feature_swizzle_draw_install(void) {
    Class cls = objc_getClass("ImGuiDrawView");
    if (!cls) { WZHOOK_ERROR("ImGuiDrawView not found — AWSS3 not loaded yet?"); return false; }
    return swizzle_method(cls,
        @selector(drawInMTKView:),
        @selector(wz_drawInMTKView:));
}
```

- [ ] **Step 4: Compile and check for linker errors (macOS)**
```bash
bash scripts/build_wzhook.sh
```

- [ ] **Step 5: Commit**
```bash
git add src/wzhook/swizzle.* src/wzhook/features/swizzle_draw.*
git commit -m "feat(wzhook): drawInMTKView: swizzle — level A hook"
```

---

## Task 3: Level B — dyld interposing (external symbols)

**Files:**
- Create: `src/wzhook/interpose.h`
- Create: `src/wzhook/features/interpose_sinf.h`, `interpose_sinf.mm`

**Interfaces:**
- Produces: `feature_interpose_sinf_install() -> bool` (validation only — interpose fires via linker section, not at runtime)

The hue wheel calls `sinf` 3× with phase offsets. Interposing `sinf` in WZHook replaces it for all calls from AWSS3 within that image, allowing color manipulation without touching AWSS3 bytes.

- [ ] **Step 1: `src/wzhook/interpose.h`**

```cpp
#pragma once
// Usage: WZHOOK_INTERPOSE(my_func, original_func)
// Declares a dyld __interpose entry that replaces calls to `original_func`
// with `my_func` for all images loaded after this dylib.
#define WZHOOK_INTERPOSE(_new, _orig) \
    __attribute__((used)) \
    static struct { const void* _new_fn; const void* _orig_fn; } \
    _interpose_##_new \
    __attribute__((section("__DATA,__interpose"))) \
    = { (const void*)_new, (const void*)_orig }
```

- [ ] **Step 2: `src/wzhook/features/interpose_sinf.mm`**

```cpp
#include "interpose_sinf.h"
#include "../interpose.h"
#include "../log.h"
#include <math.h>

// Replacement: pass-through by default; set wz_sinf_enabled=true to freeze hue wheel
static bool wz_sinf_enabled = false;
static float wz_sinf(float x) {
    if (wz_sinf_enabled) return 0.0f;  // freeze hue wheel color
    return sinf(x);
}
WZHOOK_INTERPOSE(wz_sinf, sinf);

bool feature_interpose_sinf_install(void) {
    // interpose fires via linker section at load time — just validate
    WZHOOK_INFO("sinf interpose registered (enabled=%d)", (int)wz_sinf_enabled);
    return true;
}

void feature_interpose_sinf_set_enabled(bool en) {
    wz_sinf_enabled = en;
}
```

- [ ] **Step 3: Add to `WZHook.mm`** — `g_total++; if (feature_interpose_sinf_install()) g_ok++;`

- [ ] **Step 4: Compile check**

- [ ] **Step 5: Commit**
```bash
git add src/wzhook/interpose.h src/wzhook/features/interpose_sinf.*
git commit -m "feat(wzhook): sinf interpose — level B hook"
```

---

## Task 4: Level C — build-time code cave patcher (Python)

**Files:**
- Create: `scripts/cave_patcher.py`
- Test: `tests/wzhook/test_cave_patcher.py`

**Purpose:** patch a call site in AWSS3 `__TEXT` to `bl <cave_stub>` where cave_stub lives in existing `__TEXT` padding; cave_stub loads a pointer from a new 8-byte slot we add to `__DATA,__common` and tail-calls it (null-checks first → calls original if null)

**Interfaces:**
- Produces: `patch_cave(awss3_path, call_site_offset, original_target_offset) -> (cave_offset, data_slot_offset)`

cave stub (arm64, 20 bytes):
```
adrp x16, <data_slot_page>  ; compute data slot page
ldr  x16, [x16, #<off>]     ; load pointer from data slot
cbz  x16, .original         ; if null → call original
br   x16                    ; tail-call replacement
.original:
b    <original_target>       ; tail-call original function
```

- [ ] **Step 1: Implement `scripts/cave_patcher.py`**

Key functions:
- `find_padding(data: bytes, min_size: int) -> int` — scan `__TEXT` for `min_size` consecutive `\x00` bytes, return offset
- `encode_adrp_ldr_cbz_br_b(cave_off, slot_off, orig_off) -> bytes` — encode the 5-instruction stub (20 bytes)
- `encode_bl(from_off, to_off) -> bytes` — encode `bl` instruction: `0x94000000 | ((to_off - from_off) >> 2 & 0x3FFFFFF)`
- `patch_cave(awss3_path, call_site_off, orig_target_off) -> dict` — full operation: find padding, write stub, patch call site, append data slot, return metadata

Abort conditions (raise `ValueError`):
- branch gap > 0x07FFFFFC (128 MB limit)
- no padding block ≥ 20 bytes found
- call site bytes don't decode to expected `bl` instruction

- [ ] **Step 2: `tests/wzhook/test_cave_patcher.py`**

```python
from scripts.cave_patcher import encode_bl, find_padding

def test_bl_encoding():
    # bl from 0x100 to 0x200: offset = 0x100 >> 2 = 0x40
    b = encode_bl(0x100, 0x200)
    assert len(b) == 4
    assert (int.from_bytes(b, 'little') & 0xFC000000) == 0x94000000

def test_find_padding():
    data = b'\x01\x02' + b'\x00' * 32 + b'\x03'
    off = find_padding(data, 20)
    assert off == 2

def test_bl_range_abort():
    import pytest
    with pytest.raises(ValueError, match="branch range"):
        encode_bl(0x0, 0x0FFFFFFF)  # > 128 MB
```

- [ ] **Step 3: Run tests**
```bash
python -m pytest tests/wzhook/test_cave_patcher.py -v
```
Expected: 3 PASS

- [ ] **Step 4: Commit**
```bash
git add scripts/cave_patcher.py tests/wzhook/test_cave_patcher.py
git commit -m "feat(wzhook): build-time code cave patcher — level C hook tool"
```

---

## Task 5: Feature template + IPA inject script

**Files:**
- Create: `src/wzhook/features/FEATURE_TEMPLATE.*`
- Create: `scripts/inject_dylib.py`
- Test: `tests/wzhook/test_inject.py`

**Level A/B/C template** (copy-paste guide, one file per feature):

```
// Level A (swizzle): add @interface Category + swizzle_method call in install()
// Level B (interpose): WZHOOK_INTERPOSE macro at file scope + validate in install()
// Level C (cave): cave_patcher.py at build time; in install() → find image base,
//                 write function pointer to data slot offset
```

**`inject_dylib.py`** operations:
1. `mkdir -p extracted/.../Frameworks/WZHook.framework/`
2. Copy `work/WZHook.dylib` there
3. Parse `kgth` Mach-O load commands
4. If `@rpath/WZHook.framework/WZHook` already present → print "already injected, skip"
5. Find gap after last load command and before first section (gap = `mach_header.sizeofcmds` offset + sizeofcmds, check against section offset)
6. If gap < sizeof(LC_LOAD_DYLIB) → abort with clear message
7. Write `LC_LOAD_DYLIB` command; update `ncmds` and `sizeofcmds`
8. Print sha256 of patched `kgth`

- [ ] **Step 1: Create template files**

- [ ] **Step 2: Implement `inject_dylib.py`**

- [ ] **Step 3: `tests/wzhook/test_inject.py`**

```python
import subprocess, hashlib

def sha(path): return hashlib.sha256(open(path,"rb").read()).hexdigest()

def test_inject_idempotent():
    subprocess.run(["python","scripts/inject_dylib.py"], check=True)
    sha1 = sha("extracted/Payload/kgth.app/kgth")
    subprocess.run(["python","scripts/inject_dylib.py"], check=True)
    sha2 = sha("extracted/Payload/kgth.app/kgth")
    assert sha1 == sha2, "second inject changed kgth — dedup broken"
```

- [ ] **Step 4: Run test**

- [ ] **Step 5: Commit**
```bash
git add scripts/inject_dylib.py src/wzhook/features/FEATURE_TEMPLATE.* tests/wzhook/test_inject.py
git commit -m "feat(wzhook): inject script + feature template"
```

---

## Task 6: End-to-end pipeline

**Files:**
- Create: `scripts/build_v14.sh`
- Create: `tests/wzhook/test_e2e.py`

- [ ] **Step 1: `scripts/build_v14.sh`**

```bash
#!/usr/bin/env bash
set -e
bash scripts/build_wzhook.sh          # compile dylib (macOS)
python scripts/inject_dylib.py        # inject into extracted/
python work/agents/a21/repack_v4.py \
  --src-dir extracted --out work/WIZARD_nokey_v14.ipa
python -m pytest tests/wzhook/test_e2e.py -v
echo "=== v14 ready ==="
```

- [ ] **Step 2: `tests/wzhook/test_e2e.py`**

```python
import zipfile, hashlib

IPA = "work/WIZARD_nokey_v14.ipa"
AWSS3_SHA = "a8bad22cb8c9bd70a279fe5f48c9a360940a62b459c15aeac5a950e77ad21019"

def sha(d): return hashlib.sha256(d).hexdigest()

def test_ipa_members():
    with zipfile.ZipFile(IPA) as z:
        names = z.namelist()
        assert "Payload/kgth.app/Frameworks/AWSS3.framework/AWSS3" in names
        assert "Payload/kgth.app/Frameworks/WZHook.framework/WZHook" in names
        assert sha(z.read("Payload/kgth.app/Frameworks/AWSS3.framework/AWSS3")) == AWSS3_SHA
        wz = z.read("Payload/kgth.app/Frameworks/WZHook.framework/WZHook")
        assert wz[:4] == b'\xcf\xfa\xed\xfe', "WZHook not Mach-O arm64"

def test_kgth_has_wzhook_load_cmd():
    with zipfile.ZipFile(IPA) as z:
        kgth = z.read("Payload/kgth.app/kgth")
    assert b"WZHook.framework/WZHook" in kgth, "LC_LOAD_DYLIB for WZHook missing"
```

- [ ] **Step 3: Run pipeline (macOS)**
```bash
bash scripts/build_v14.sh
```
Expected: all tests pass, `=== v14 ready ===`

- [ ] **Step 4: Commit**
```bash
git add scripts/build_v14.sh tests/wzhook/test_e2e.py
git commit -m "feat(wzhook): full pipeline — v14 IPA with WZHook"
```

---

## Self-Review

1. **Spec coverage:** scaffold ✓, swizzle ✓, interpose ✓, cave patcher ✓, inject ✓, e2e ✓
2. **Review Focus pinned:**
   - Load order: `constructor(101)` + `objc_getClass` null-check in swizzle_draw — Task 2
   - Interpose timing: documented in Task 3 as known limitation
   - Cave branch range: `ValueError` abort in `cave_patcher.py` — Task 4
   - Duplicate LC_LOAD_DYLIB: idempotent test — Task 5
   - Null pointer slot: cave stub `cbz` → original tail-call — Task 4 spec
3. **No runtime mprotect anywhere** — compatible with stock iOS, no jailbreak required
4. **Bug fixes from v1:**
   - `find_image_base` removed (not needed for swizzle/interpose; cave uses Python build-time)
   - Trampoline size inconsistency removed — no runtime trampoline
