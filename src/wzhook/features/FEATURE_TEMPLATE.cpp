// ============================================================================
// FEATURE_TEMPLATE.cpp - one WZHook feature, start here
// ============================================================================
//
// Copy, rename, fill in:
//
//   cp src/wzhook/features/FEATURE_TEMPLATE.h   src/wzhook/features/<name>.h
//   cp src/wzhook/features/FEATURE_TEMPLATE.cpp src/wzhook/features/<name>.mm
//       (.mm when the feature swizzles ObjC, .cpp when it is pure C/C++;
//        this template's live code is pure C++ and compiles either way)
//
// Integration checklist - all five, or the feature never runs:
//
//   [ ] replace every <name> placeholder in both files
//   [ ] src/wzhook/WZHook.mm: add  #include "features/<name>.h"
//   [ ] src/wzhook/WZHook.mm constructor: g_total++;
//                                          if (feature_<name>_install()) g_ok++;
//   [ ] scripts/build_wzhook.sh globs src/wzhook/features/*.mm, so keep the
//       .mm extension - a .cpp feature is silently left out of the link
//   [ ] rebuild, then check Console.app for "[WZHook] <name>: ..." on launch
//
// Pick ONE level per feature - the cheapest one that reaches the target:
//
//   Level A  ObjC method of an AWSS3 class   -> method swizzling
//   Level B  external C symbol AWSS3 imports -> __DATA,__interpose section
//   Level C  internal C/C++ function         -> build-time code cave (below)
//
// ============================================================================
// Level A - ObjC method swizzling (works on every stock iOS, no patching)
// ============================================================================
//
//   AWSS3's classes are plain ObjC, so adding a category + exchanging two
//   implementations is enough. The category method MUST call itself to reach
//   the original (after the exchange, that selector points at the original
//   IMP). Use swizzle_method() from ../swizzle.h - it null-checks and logs.
//
//   Caveats:
//     * only instance methods that already exist on the class - check
//       work/hooks/AWSS3.classes.txt;
//     * run before the class is realized or the exchange is pointless: the
//       constructor priority in WZHook.mm (101) is set for that;
//     * -[ImGuiDrawView drawInMTKView:] is already taken by
//       features/swizzle_draw - add your work there instead of fighting it.
//
// ============================================================================
// Level B - dyld interposing (external symbols only)
// ============================================================================
//
//   Any symbol AWSS3 imports (sinf, malloc, objc_msgSend ...) can be replaced
//   for it by declaring a __DATA,__interpose pair. There is no call site to
//   patch and nothing to unset: the linker section does the work.
//
//   WZHOOK_INTERPOSE(wz_<name>_sinf, sinf);   // file scope, from ../interpose.h
//
//   Caveats:
//     * dyld fixes up bindings when WZHook loads, so a stub AWSS3 already
//       resolved keeps the original - load order matters (documented
//       limitation, see the plan's "Review Focus" #2);
//     * interposing a hot symbol costs a branch on every call - keep the
//       replacement short and branch-friendly.
//
// Level C - build-time code cave (internal C++ functions)
// ============================================================================
//
//   For functions with no ObjC wrapper and no import. There is nothing to
//   swizzle, so the call site is rewritten *before* the IPA is packed by
//   scripts/cave_patcher.py, which writes a 20-byte stub into AWSS3's __TEXT
//   padding and reserves an 8-byte pointer slot in __DATA,__common:
//
//       adrp x16, page(slot)     ; cave page -> slot page
//       ldr  x16, [x16, #off]    ; load replacement pointer
//       cbz  x16, .orig          ; 0 = not installed yet -> original
//       br   x16                 ; tail-call our replacement
//     .orig:
//       b    <original>          ; tail-call the original
//
//   Runtime side (this file): find the image base, sanity-check that the stub
//   and the call site are where the patcher put them, then store the pointer
//   into the slot. Until that store happens (and forever, if install() fails)
//   every call runs the original code path - a stale build can never crash.
//
//   Build side, once per call site:
//       python scripts/cave_patcher.py --in work/AWSS3.v12.bin \
//           --call-site <file offset of the bl> --orig-target <its VM target> \
//           --out work/AWSS3.v13.bin
//   Copy the printed cave_off / slot_off into the constants below.
//
//   Caveats:
//     * the call site and the cave must be within +-128 MB (the patcher aborts
//       otherwise);
//     * __DATA,__common is writable, so the store needs no mprotect - that is
//       the whole point of level C on a non-jailbroken device;
//     * the stub tail-calls the replacement with the caller's registers and
//       return address intact, so the replacement's prototype has to match
//       the original function exactly (member functions: `this` comes first).
//
// ============================================================================

#include "<name>.h"          // <- the copied header, same directory

#include "../log.h"
#include <mach-o/loader.h>
#include <mach-o/dyld.h>
#include <stdint.h>
#include <string.h>

// ---- build-time numbers -----------------------------------------------------
// Fill from the cave_patcher.py JSON. All zero = not configured yet; install()
// refuses to run rather than write a pointer into an unknown address.

static const uintptr_t kTextVmaddr     = 0x0;   // AWSS3 __TEXT vmaddr (0 in every build so far)
static const uintptr_t kCaveVmaddr     = 0x0;   // "cave_off"      - stub in __TEXT padding
static const uintptr_t kSlotVmaddr     = 0x0;   // "slot_off"      - 8-byte pointer in __DATA,__common
static const uintptr_t kCallSiteVmaddr = 0x0;   // "call_site_off" - the bl we redirected
static const uintptr_t kOrigVmaddr     = 0x0;   // "orig_vmaddr"   - the real function

static const char* const kImageName = "AWSS3";  // dyld leaf name of the framework binary

// ---- replacement ------------------------------------------------------------
// Entered by the stub, so this signature must match the original function.
// Change the parameters and the return type to the real ones; for a member
// function the first parameter is the `this` pointer.
//
// Need the original behaviour inside the replacement? Call it through a typed
// pointer to base + kOrigVmaddr (the cave never modifies the original code):
//
//     typedef void (*orig_t)(void* self, int mode);
//     orig_t orig = (orig_t)(wz_image_base + kOrigVmaddr);
//     orig(self, mode);

static void wz_<name>_hook(void* self, int mode) {
    (void)self;
    (void)mode;
    // WZHOOK_INFO("<name>: hooked");
}

// ---- runtime plumbing -------------------------------------------------------

// Load address of the AWSS3 mach header (its __TEXT starts at vmaddr 0, so
// header == base for adding link-time vmaddrs). 0 when the image is absent,
// e.g. when WZHook is loaded into some other process.
static uintptr_t wz_image_base = 0;

static uintptr_t wz_find_image_base(const char* want) {
    for (uint32_t i = 0; i < _dyld_image_count(); i++) {
        const char* path = _dyld_get_image_name(i);
        if (!path)
            continue;
        const char* leaf = strrchr(path, '/');
        leaf = leaf ? leaf + 1 : path;
        if (strcmp(leaf, want) == 0) {
            const struct mach_header* h = _dyld_get_image_header(i);
            if (h)
                return (uintptr_t)h - kTextVmaddr;
        }
    }
    return 0;
}

// Signed 26-bit branch displacement, in bytes.
static int32_t wz_imm26(uint32_t word) {
    return (int32_t)((word & 0x03FFFFFFu) << 6) >> 6 << 2;
}

// Is the call site still `bl cave`? AWSS3 updates that move code shift it and
// this fails first - before we touch the pointer slot.
static bool wz_call_site_ok(uintptr_t base) {
    uint32_t word;
    memcpy(&word, (const void*)(base + kCallSiteVmaddr), sizeof(word));
    if ((word & 0xFC000000u) != 0x94000000u)
        return false;
    return (uintptr_t)(base + kCallSiteVmaddr + (uintptr_t)wz_imm26(word)) == base + kCaveVmaddr;
}

// Does the cave still hold our 5-instruction stub, and does its fallback still
// tail-call the original we expect?
static bool wz_stub_ok(uintptr_t base) {
    uint32_t stub[5];
    memcpy(stub, (const void*)(base + kCaveVmaddr), sizeof(stub));
    if ((stub[0] & 0x9F000000u) != 0x90000000u)   // adrp x16, page(slot)
        return false;
    if ((stub[1] & 0xFFC00000u) != 0xF9400000u)   // ldr  x16, [x16, #off]
        return false;
    if ((stub[2] & 0xFF000000u) != 0xB4000000u)   // cbz  x16, .orig
        return false;
    if (stub[3] != 0xD61F0200u)                   // br   x16
        return false;
    if ((stub[4] & 0xFC000000u) != 0x14000000u)   // b    original
        return false;
    return (uintptr_t)(base + kCaveVmaddr + 16 + (uintptr_t)wz_imm26(stub[4])) == base + kOrigVmaddr;
}

// ---- entry point ------------------------------------------------------------

bool feature_<name>_install(void) {
    if (!kCaveVmaddr || !kSlotVmaddr || !kCallSiteVmaddr || !kOrigVmaddr) {
        WZHOOK_ERROR("<name>: build-time offsets not filled in - run cave_patcher.py first");
        return false;
    }
    wz_image_base = wz_find_image_base(kImageName);
    if (!wz_image_base) {
        WZHOOK_ERROR("<name>: %s not loaded - cannot install", kImageName);
        return false;
    }
    if (!wz_call_site_ok(wz_image_base)) {
        WZHOOK_ERROR("<name>: AWSS3 call site %#lx no longer branches to the cave "
                     "(new AWSS3 build? re-run cave_patcher.py)",
                     (unsigned long)kCallSiteVmaddr);
        return false;
    }
    if (!wz_stub_ok(wz_image_base)) {
        WZHOOK_ERROR("<name>: cave stub at %#lx does not match the expected shape "
                     "(new AWSS3 build? re-run cave_patcher.py)",
                     (unsigned long)kCaveVmaddr);
        return false;
    }

    // 8-byte aligned store: the stub sees either 0 (original) or this pointer,
    // never a torn value, even if a call site fires on another thread now.
    void** slot = (void**)(wz_image_base + kSlotVmaddr);
    *slot = (void*)&wz_<name>_hook;

    WZHOOK_INFO("<name>: cave %#lx live, slot %#lx -> %p",
                (unsigned long)kCaveVmaddr, (unsigned long)kSlotVmaddr, *slot);
    return true;
}

// ============================================================================
// Ready-to-enable samples for the other two levels. Replace `<name>`, rename
// this file to .mm, then move a block out of #if 0 into the build.
// ============================================================================

#if 0  // ---- Level A: swizzle an ObjC method --------------------------------
#import <objc/runtime.h>
#include "../swizzle.h"

@interface SomeAWSS3View (WZHook<name>)
- (void)wz_<name>_someSelector:(id)arg;
@end

@implementation SomeAWSS3View (WZHook<name>)
- (void)wz_<name>_someSelector:(id)arg {
    [self wz_<name>_someSelector:arg];   // after the exchange this is the original
    // ... add behaviour here ...
}
@end

bool feature_<name>_install_level_a(void) {
    Class cls = objc_getClass("SomeAWSS3View");
    if (!cls) {
        WZHOOK_ERROR("<name>: SomeAWSS3View not found");
        return false;
    }
    return swizzle_method(cls, @selector(someSelector:), @selector(wz_<name>_someSelector:));
}
#endif

#if 0  // ---- Level B: interpose an imported symbol --------------------------
#include "../interpose.h"
#include <math.h>

static float wz_<name>_sinf(float x) {
    return sinf(x);                      // pass-through until enabled
}

WZHOOK_INTERPOSE(wz_<name>_sinf, sinf);  // linker section, no install step

bool feature_<name>_install_level_b(void) {
    WZHOOK_INFO("<name>: sinf interpose registered");
    return true;
}
#endif
