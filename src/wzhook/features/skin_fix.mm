#include "skin_fix.h"
#include "../log.h"

#include <dispatch/dispatch.h>
#include <mach-o/dyld.h>
#include <mach-o/loader.h>
#include <mach/vm_prot.h>
#include <stdint.h>
#include <string.h>

// skin_fix - fix WIZARD v12's hero-skin predicates (54 skins with no asset).
//
// WIZARD detours four CRoleInfo/CSProtocol methods and forces "owned"/"can use",
// then rewrites the wear id after a hero-info record is unpacked. Three defects
// make 54 skins that have no asset get forced anyway, which ends in an MD5
// mismatch and a kick to the AI room:
//
//   1. AWSS3 0x338f70   madd w8, w0, w8, w1  (IsHaveHeroSkin, detour 0x338f54)
//      keys the blacklist set on this*100 + heroId instead of heroId*100 +
//      skinId, so the lookup can never hit and every skin comes back "owned".
//      The sibling sites are right: IsCanUseSkin 0x338e50 (madd w8,w20,w8,w19)
//      and GetHeroWearSkinId 0x338efc (madd w8,w1,w8,w19).
//   2. AWSS3 0x1b89de5  (__DATA, zero fill) - the byte every blacklist lookup is
//      gated on is never written by anything in v9..v23, so the 54-entry set at
//      0x1b898d0 is dead. That is why all 54 get forced.
//   3. AWSS3 0x338a24   (post-unpack rewrite FUN_003389cc, reached from detour
//      0x338d74) keys the same set with the bare cached skin id at 0x1b8a8a4,
//      never heroId*100+skinId, so the record rewrite never fires either.
//
// All three sit in AWSS3 __TEXT, which is not writable on a stock device, so
// nothing here patches code. UnityFramework already carries a slide veneer for
// each of these managed methods - the app was built that way, and WIZARD uses
// the same slots for its own detours:
//
//              ldr  x17, =slot        ; slot is a qword in UnityFramework __&
//              cbz  x17, original     ; __& is RW (initprot 3), never code
//              br   x17
//             original:              ; the method's own displaced prologue,
//              <displaced insn(s)>    ; i.e. a callable "real" function
//              br   <method + N>
//
// Pointing a slot at a replacement is therefore one aligned 8-byte store: no
// code patch, no mprotect, nothing to unset. Each replacement forwards to
// whatever the slot held before it (WIZARD's detour) and only overrides the 54
// keys, which keeps every other WIZARD behaviour and its UI toggle intact. The
// island, the slot and the call-through are re-derived and shape-checked at
// install time, so a new AWSS3 or UnityFramework build fails soft instead of
// writing a pointer somewhere wrong.

// ---- the 54 blacklisted skins ----------------------------------------------
// Key = heroId * 100 + skinId. Copied from AWSS3 v12 __const:0x68424c (inserted
// into the live set at 0x1b898d0 by the static initialiser at 0x34d10c). Kept
// sorted for the binary search and compared against the loaded image before any
// hook is installed, so a stale list can never be used against a new build.
static const uint32_t kSkinBlacklist[] = {
    10611, 10620, 10709, 10714, 10912, 10915,
    11110, 11113, 11119, 11120, 11215,
    11607, 11610, 11611, 11614, 11616,
    11812, 11816,
    12912,
    13011, 13015,
    13111, 13116, 13118,
    13210, 13213,
    13613,
    13705, 13706,
    14111,
    14213,
    15013, 15015,
    15212,
    15406, 15412, 15413,
    16710, 16711, 16712,
    19009,
    19908,
    50108, 50112, 50119,
    52007, 52011,
    52414,
    54307, 54308,
    54804,
    55304,
    59802,
    59901,
};
#define SKIN_BLACKLIST_COUNT (sizeof(kSkinBlacklist) / sizeof(kSkinBlacklist[0]))

// ---- AWSS3 addresses -------------------------------------------------------
static const uintptr_t kAwss3SkinTable = 0x68424c;        // 54 x u32, __TEXT/__const
static const uintptr_t kAwss3BlacklistGate = 0x1b89de5;  // u8, __DATA zero fill

// ---- UnityFramework slide slots -------------------------------------------
// entry = the managed method, island = its slide veneer, slot = the qword the
// veneer loads. The original (the method's displaced prologue) is derived from
// the veneer's own `cbz`, never hardcoded.

typedef bool (*is_have_skin_t)(void* self, uint32_t heroId, uint32_t skinId,
                               bool isIncludeTimeLimited, const void* method);
typedef bool (*is_can_use_skin_t)(void* self, uint32_t heroId, uint32_t skinId,
                                  const void* method);
typedef uint32_t (*get_wear_skin_id_t)(void* self, uint32_t heroId, const void* method);
typedef int32_t (*unpack_t)(void* self, void* srcBuf, uint32_t cutVer, const void* method);

static bool wz_is_have_skin(void*, uint32_t, uint32_t, bool, const void*);
static bool wz_is_can_use_skin(void*, uint32_t, uint32_t, const void*);
static uint32_t wz_get_wear_skin_id(void*, uint32_t, const void*);
static int32_t wz_unpack(void*, void*, uint32_t, const void*);

struct SlideSite {
    const char* name;
    uintptr_t entry;
    uintptr_t island;
    uintptr_t slot;
    void* hook;
    void** chain;  // install(): pointer the slot held before us, else the game body
    void** game;   // install(): the game body (island fallback)
};

static void* g_is_have_chain;
static void* g_is_have_game;
static void* g_is_can_use_chain;
static void* g_is_can_use_game;
static void* g_get_wear_chain;
static void* g_get_wear_game;
static void* g_unpack_chain;
static void* g_unpack_game;

static const SlideSite kSites[] = {
    // CRoleInfo.IsHaveHeroSkin - WIZARD detour AWSS3 0x338f54, trampoline 0x1b8a8e0
    {"IsHaveHeroSkin", 0x61577e8, 0xda85ad4, 0xda89800,
     (void*)&wz_is_have_skin, &g_is_have_chain, &g_is_have_game},
    // CRoleInfo.IsCanUseSkin - WIZARD detour AWSS3 0x338e24, trampoline 0x1b8a8d0
    {"IsCanUseSkin", 0x61583fc, 0xda85a2c, 0xda89750,
     (void*)&wz_is_can_use_skin, &g_is_can_use_chain, &g_is_can_use_game},
    // CRoleInfo.GetHeroWearSkinId - WIZARD detour AWSS3 0x338ec4, trampoline 0x1b8a8d8
    {"GetHeroWearSkinId", 0x616826c, 0xda85a80, 0xda897a8,
     (void*)&wz_get_wear_skin_id, &g_get_wear_chain, &g_get_wear_game},
    // CSProtocol.COMDT_HERO_COMMON_INFO.unpack - detour AWSS3 0x338d74, trampoline 0x1b8a8c0
    {"unpack", 0x9ffd78, 0xda85ca8, 0xda899b8,
     (void*)&wz_unpack, &g_unpack_chain, &g_unpack_game},
};
#define SKIN_SITE_COUNT (sizeof(kSites) / sizeof(kSites[0]))

// COMDT_HERO_COMMON_INFO field offsets: the binary itself reads them through
// the obfuscated strings "0x8" (FUN_00338b5c, u32 dwHeroID) and "0x3a"
// (FUN_00338bd0, u16 wSkinID) in that same post-unpack path.
static const uintptr_t kHeroCommonInfoHeroId = 0x8;
static const uintptr_t kHeroCommonInfoSkinId = 0x3a;

// ---- blacklist -------------------------------------------------------------
static bool skin_is_blacklisted(uint32_t heroId, uint32_t skinId)
{
    const uint32_t key = heroId * 100u + skinId;
    size_t lo = 0, hi = SKIN_BLACKLIST_COUNT;
    while (lo < hi) {
        const size_t mid = (lo + hi) / 2;
        if (kSkinBlacklist[mid] == key)
            return true;
        if (kSkinBlacklist[mid] < key)
            lo = mid + 1;
        else
            hi = mid;
    }
    return false;
}

static bool skin_blacklist_sorted(void)
{
    size_t i;
    for (i = 1; i < SKIN_BLACKLIST_COUNT; i++) {
        if (kSkinBlacklist[i - 1] >= kSkinBlacklist[i])
            return false;
    }
    return true;
}

// ---- replacements ----------------------------------------------------------
// Every hook forwards to the pointer the slot held before us, so the fix stacks
// on WIZARD instead of replacing it; only the 54 keys are overridden.

static bool wz_is_have_skin(void* self, uint32_t heroId, uint32_t skinId,
                            bool isIncludeTimeLimited, const void* method)
{
    // WIZARD means to skip these - its own detour returns the real answer for a
    // blacklisted key - it just keys them wrong, so they come back "owned" and
    // the client asks for an asset that is not in the package.
    void* next = (self && skin_is_blacklisted(heroId, skinId)) ? g_is_have_game
                                                              : g_is_have_chain;
    if (!next)
        next = g_is_have_game;
    if (!next)
        return false;
    return ((is_have_skin_t)next)(self, heroId, skinId, isIncludeTimeLimited, method);
}

static bool wz_is_can_use_skin(void* self, uint32_t heroId, uint32_t skinId,
                               const void* method)
{
    // A blacklisted skin must never look usable: the picker would select it and
    // the wear path would ask for an asset the package does not contain.
    if (skin_is_blacklisted(heroId, skinId))
        return false;
    void* next = g_is_can_use_chain ? g_is_can_use_chain : g_is_can_use_game;
    if (!next)
        return false;
    return ((is_can_use_skin_t)next)(self, heroId, skinId, method);
}

static uint32_t wz_get_wear_skin_id(void* self, uint32_t heroId, const void* method)
{
    void* next = g_get_wear_chain ? g_get_wear_chain : g_get_wear_game;
    if (!next)
        return 0;
    const uint32_t skinId = ((get_wear_skin_id_t)next)(self, heroId, method);
    // Belt and braces: WIZARD resolves this from a cached (hero, skin) pair, so
    // check the id it hands back rather than trusting that cache.
    if (skinId && skin_is_blacklisted(heroId, skinId))
        return 0;
    return skinId;
}

static int32_t wz_unpack(void* self, void* srcBuf, uint32_t cutVer, const void* method)
{
    unpack_t next = (unpack_t)(g_unpack_chain ? g_unpack_chain : g_unpack_game);
    if (!next)
        return 0;
    const int32_t rc = next(self, srcBuf, cutVer, method);
    if (rc == 0 && self) {
        const uint32_t heroId = *(const uint32_t*)((const char*)self + kHeroCommonInfoHeroId);
        const uint16_t skinId = *(const uint16_t*)((const char*)self + kHeroCommonInfoSkinId);
        // The wear id in the received record is the last thing that can still
        // ask for a missing asset, so drop it here too (defect 3 above).
        if (skinId && skin_is_blacklisted(heroId, skinId))
            *(uint16_t*)((char*)self + kHeroCommonInfoSkinId) = 0;
    }
    return rc;
}

// ---- image and instruction plumbing ---------------------------------------

// Load address of `leaf` (dyld leaf name). Both images have __TEXT at vmaddr 0,
// so header == base and link-time offsets can be added to it directly.
static uintptr_t wz_image_base(const char* leaf)
{
    uint32_t i;
    for (i = 0; i < _dyld_image_count(); i++) {
        const char* path = _dyld_get_image_name(i);
        if (!path)
            continue;
        const char* name = strrchr(path, '/');
        name = name ? name + 1 : path;
        if (strcmp(name, leaf) == 0) {
            const struct mach_header* h = _dyld_get_image_header(i);
            if (h)
                return (uintptr_t)h;
        }
    }
    return 0;
}

// Protection of the segment that contains image-relative `off`. Proves a slot
// really is writable data before anything is stored through it.
static bool wz_offset_prot(uintptr_t image, uintptr_t off, int* prot)
{
    const struct mach_header_64* h = (const struct mach_header_64*)image;
    if (!h || h->magic != MH_MAGIC_64)
        return false;
    const uint8_t* p = (const uint8_t*)(h + 1);
    uint32_t i;
    for (i = 0; i < h->ncmds; i++) {
        const struct load_command* lc = (const struct load_command*)p;
        if (lc->cmdsize == 0)
            return false;
        if (lc->cmd == LC_SEGMENT_64) {
            const struct segment_command_64* seg = (const struct segment_command_64*)lc;
            if (off >= seg->vmaddr && off < seg->vmaddr + seg->vmsize) {
                if (prot)
                    *prot = seg->initprot;
                return true;
            }
        }
        p += lc->cmdsize;
    }
    return false;
}

static uint32_t wz_insn(uintptr_t at)
{
    uint32_t w;
    memcpy(&w, (const void*)at, sizeof(w));
    return w;
}

static bool wz_is_b(uint32_t w) { return (w & 0xFC000000u) == 0x14000000u; }

// Sign-extended 26-bit branch displacement.
static uintptr_t wz_b_target(uint32_t w, uintptr_t at)
{
    int32_t imm = (int32_t)(w & 0x03FFFFFFu);
    if (imm & 0x02000000)
        imm -= 0x04000000;
    return at + (uintptr_t)(imm * 4);
}

static bool wz_is_adrp(uint32_t w) { return (w & 0x9F000000u) == 0x90000000u; }

static uintptr_t wz_adrp_target(uint32_t w, uintptr_t at)
{
    int64_t imm = (int64_t)((((w >> 5) & 0x7FFFFu) << 2) | ((w >> 29) & 0x3u));
    if (imm & (1 << 20))
        imm -= (1 << 21);
    return (at & ~(uintptr_t)0xFFFu) + (uintptr_t)(imm << 12);
}

// ldr x17, #literal
static bool wz_is_ldr_literal_x17(uint32_t w)
{
    return (w & 0xFF000000u) == 0x58000000u && (w & 0x1Fu) == 17u;
}

static uintptr_t wz_ldr_literal_target(uint32_t w, uintptr_t at)
{
    int32_t imm = (int32_t)((w >> 5) & 0x7FFFFu);
    if (imm & 0x40000)
        imm -= 0x80000;
    return at + (uintptr_t)(imm * 4);
}

// cbz x17, #target
static bool wz_is_cbz_x17(uint32_t w)
{
    return (w & 0xFF000000u) == 0xB4000000u && (w & 0x1Fu) == 17u;
}

static uintptr_t wz_cbz_target(uint32_t w, uintptr_t at)
{
    int32_t imm = (int32_t)((w >> 5) & 0x7FFFFu);
    if (imm & 0x40000)
        imm -= 0x80000;
    return at + (uintptr_t)(imm * 4);
}

static bool wz_is_br_x17(uint32_t w) { return w == 0xD61F0220u; }

// adrp x17, #page ; add x17, x17, #off ; br x17 -> the address they land on.
static bool wz_abs_jump_trio(uintptr_t at, uintptr_t* out)
{
    const uint32_t w0 = wz_insn(at), w1 = wz_insn(at + 4), w2 = wz_insn(at + 8);
    if (!wz_is_adrp(w0) || (w0 & 0x1Fu) != 17u)
        return false;
    if ((w1 & 0xFF800000u) != 0x91000000u || ((w1 >> 5) & 0x1Fu) != 17u ||
        (w1 & 0x1Fu) != 17u || (w1 & (1u << 22)))
        return false;
    if (!wz_is_br_x17(w2))
        return false;
    if (out)
        *out = wz_adrp_target(w0, at) + ((w1 >> 10) & 0xFFFu);
    return true;
}

// Where does the slide veneer for `entry` branch? UnityFramework uses a plain
// `b` for most methods and adrp/add/br for the ones built further afield.
static uintptr_t wz_veneer_island(uintptr_t entry)
{
    const uint32_t w0 = wz_insn(entry);
    if (wz_is_b(w0))
        return wz_b_target(w0, entry);
    uintptr_t target = 0;
    if (wz_abs_jump_trio(entry, &target))
        return target;
    return 0;
}

// Validate the island itself and return the method's real body (the tail of the
// `cbz`, where the displaced prologue lives).
static bool wz_island_ok(uintptr_t island, uintptr_t entry, uintptr_t want_slot,
                         uintptr_t* out_fallback)
{
    const uint32_t w0 = wz_insn(island), w1 = wz_insn(island + 4);
    if (!wz_is_ldr_literal_x17(w0))
        return false;
    if (wz_ldr_literal_target(w0, island) != want_slot)
        return false;
    if (!wz_is_cbz_x17(w1))
        return false;
    if (!wz_is_br_x17(wz_insn(island + 8)))
        return false;

    const uintptr_t fallback = wz_cbz_target(w1, island + 4);
    if (fallback <= island + 8)
        return false;

    // The fallback must run the displaced prologue and then jump back into the
    // method the veneer replaced, otherwise this is some other function.
    uintptr_t back = 0;
    uintptr_t p;
    for (p = fallback; p < fallback + 0x24; p += 4) {
        if (wz_abs_jump_trio(p, &back))
            break;
    }
    if (back <= entry || back >= entry + 0x14)
        return false;

    if (out_fallback)
        *out_fallback = fallback;
    return true;
}

// ---- install ---------------------------------------------------------------

// Point one site at its replacement. Safe to call repeatedly: re-reads the slot,
// re-checks the shape and only stores when the slot no longer holds our hook.
// Returns false when the site does not look like the build this was written
// against (nothing is written in that case).
static bool wz_install_site(const struct SlideSite* site, uintptr_t uf, bool quiet)
{
    const uintptr_t entry = uf + site->entry;
    const uintptr_t island = uf + site->island;

    if (wz_veneer_island(entry) != island) {
        if (!quiet)
            WZHOOK_ERROR("skin_fix: %s: %#lx does not slide to %#lx (new UnityFramework?)",
                         site->name, (unsigned long)site->entry, (unsigned long)site->island);
        return false;
    }

    uintptr_t fallback = 0;
    if (!wz_island_ok(island, entry, uf + site->slot, &fallback)) {
        if (!quiet)
            WZHOOK_ERROR("skin_fix: %s: veneer at %#lx is not the expected ldr/cbz/br "
                         "shape or reads another slot", site->name,
                         (unsigned long)site->island);
        return false;
    }

    int prot = 0;
    if (!wz_offset_prot(uf, site->slot, &prot) || !(prot & VM_PROT_WRITE)) {
        if (!quiet)
            WZHOOK_ERROR("skin_fix: %s: slot %#lx is not writable data (prot %d)",
                         site->name, (unsigned long)site->slot, prot);
        return false;
    }

    void** slot = (void**)(uf + site->slot);
    void* prev = __atomic_load_n(slot, __ATOMIC_ACQUIRE);
    if (prev == site->hook)
        return true;

    // Publish the call-throughs before the hook becomes reachable. WIZARD's own
    // pointer (when it got there first) is the chain, otherwise the game body is.
    *site->game = (void*)fallback;
    *site->chain = prev ? prev : (void*)fallback;

    __atomic_store_n(slot, site->hook, __ATOMIC_RELEASE);

    if (prev) {
        WZHOOK_INFO("skin_fix: %s: took slot %#lx from %p (chained)",
                    site->name, (unsigned long)site->slot, prev);
    } else if (!quiet) {
        WZHOOK_INFO("skin_fix: %s: slot %#lx -> %p",
                    site->name, (unsigned long)site->slot, site->hook);
    }
    return true;
}

static bool wz_blacklist_matches_image(uintptr_t aw)
{
    int prot = 0;
    if (!wz_offset_prot(aw, kAwss3SkinTable, &prot) || !(prot & VM_PROT_READ))
        return false;
    uint32_t table[SKIN_BLACKLIST_COUNT];
    memcpy(table, (const void*)(aw + kAwss3SkinTable), sizeof(table));
    size_t i;
    for (i = 0; i < SKIN_BLACKLIST_COUNT; i++) {
        if (table[i] != kSkinBlacklist[i])
            return false;
    }
    return true;
}

// WIZARD installs its detours lazily from the first drawInMTKView:, i.e. after
// this constructor, and would overwrite our slots when it does. Re-assert them
// for a while; a tick is a handful of loads and only stores when someone else
// took a slot.
static const int kReslotTicks = 300;  // 1 Hz for five minutes
static dispatch_source_t g_reslot_timer = 0;
static int g_reslot_left = 0;

static void wz_reslot_tick(void* ctx)
{
    (void)ctx;
    const uintptr_t uf = wz_image_base("UnityFramework");
    if (uf) {
        size_t i;
        for (i = 0; i < SKIN_SITE_COUNT; i++)
            wz_install_site(&kSites[i], uf, true);
    }
    if (--g_reslot_left <= 0) {
        dispatch_source_cancel(g_reslot_timer);  // left for the process lifetime
        g_reslot_timer = 0;                      // (keeps this ARC-agnostic)
    }
}

static void wz_start_reslot_timer(void)
{
    if (g_reslot_timer)
        return;
    g_reslot_timer = dispatch_source_create(DISPATCH_SOURCE_TYPE_TIMER, 0, 0,
                                            dispatch_get_global_queue(QOS_CLASS_UTILITY, 0));
    if (!g_reslot_timer) {
        WZHOOK_ERROR("skin_fix: no timer - WIZARD may re-install over the fix");
        return;
    }
    g_reslot_left = kReslotTicks;
    dispatch_source_set_timer(g_reslot_timer,
                              dispatch_time(DISPATCH_TIME_NOW, 500 * NSEC_PER_MSEC),
                              NSEC_PER_SEC, 100 * NSEC_PER_MSEC);
    dispatch_source_set_event_handler_f(g_reslot_timer, wz_reslot_tick);
    dispatch_resume(g_reslot_timer);
}

// ---- entry point -----------------------------------------------------------

bool feature_skin_fix_install(void)
{
    const uintptr_t uf = wz_image_base("UnityFramework");
    const uintptr_t aw = wz_image_base("AWSS3");
    if (!uf || !aw) {
        WZHOOK_ERROR("skin_fix: UnityFramework %#lx / AWSS3 %#lx not loaded",
                     (unsigned long)uf, (unsigned long)aw);
        return false;
    }

    if (!skin_blacklist_sorted()) {
        WZHOOK_ERROR("skin_fix: built-in blacklist is not sorted - binary search would miss keys");
        return false;
    }
    if (!wz_blacklist_matches_image(aw)) {
        WZHOOK_ERROR("skin_fix: AWSS3 %#lx does not hold the 54 keys this feature was "
                     "written against - refusing to force anything",
                     (unsigned long)kAwss3SkinTable);
        return false;
    }

    // Defect 2: the gate byte nothing ever wrote. Without it, every blacklist
    // lookup in WIZARD's own detours is skipped.
    int prot = 0;
    if (!wz_offset_prot(aw, kAwss3BlacklistGate, &prot) || !(prot & VM_PROT_WRITE)) {
        WZHOOK_ERROR("skin_fix: gate byte %#lx is not writable",
                     (unsigned long)kAwss3BlacklistGate);
        return false;
    }
    *(volatile uint8_t*)(aw + kAwss3BlacklistGate) = 1;

    int ok = 0;
    size_t i;
    for (i = 0; i < SKIN_SITE_COUNT; i++) {
        if (wz_install_site(&kSites[i], uf, false))
            ok++;
    }

    if (ok != (int)SKIN_SITE_COUNT) {
        WZHOOK_ERROR("skin_fix: only %d/%d predicates hooked - the gate byte is set and "
                     "WIZARD's own code runs for the rest", ok, (int)SKIN_SITE_COUNT);
        return false;
    }

    wz_start_reslot_timer();
    WZHOOK_INFO("skin_fix: %d/%d predicates hooked, gate %#lx set, %d blacklisted keys",
                ok, (int)SKIN_SITE_COUNT, (unsigned long)kAwss3BlacklistGate,
                (int)SKIN_BLACKLIST_COUNT);
    return true;
}
