#pragma once
// ============================================================================
// wz_skin.h - WZHook page 4 (SKINS) and page 7 (HERO AUTOMATION)
// ============================================================================
//
// Both pages are pure flag writers, exactly like wz_auto: every control reads
// and writes one of AWSS3's cf_* globals in place (addresses in
// feature_flags.h), and AWSS3's own detours do the work. The page owns no
// state, so it cannot drift away from the feature it shows.
//
// One call per frame from the spine, while that tab is selected:
//
//     if (page == WZ_PAGE_SKINS) skin_tab_draw();
//     if (page == WZ_PAGE_HERO)  hero_tab_draw();
//
// ...or through the table:  wz_page_draw_fn fn = wz_page_lookup(page); if (fn) fn();
//
// Build contract (same as wz_auto):
//   * feature_flags.h is in this directory and defines
//         WZ_FLAG_BOOL(addr) -> 1-byte lvalue, WZ_FLAG_I32(addr) -> int32 lvalue
//         WZ_FLAGS_READY()   -> non-zero once wz_init_base() found AWSS3
//     The spine must have run wz_init_base() before the pages are drawn; every
//     flag writer in this file refuses to run while WZ_FLAGS_READY() is 0.
//   * imgui.h on the include path. Without it both pages still compile, link
//     and write flags; they simply render nothing and log once.
// ============================================================================

#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

// AWSS3 page ids (DAT_01B89A6C, wizard_ui_blueprint.md sec 3.1). Guarded so a
// spine header that also defines them wins without a redefinition error.
#ifndef WZ_PAGE_SKINS
#define WZ_PAGE_SKINS 4
#endif
#ifndef WZ_PAGE_HERO
#define WZ_PAGE_HERO 7
#endif

typedef void (*wz_page_draw_fn)(void);

// Page 4 - "SKINS": Unlock Skins / Unlock Evo 5 / Full Skin, then the three
// skin-picker records (kill notification, button, minion).
void skin_tab_draw(void);

// Page 7 - "HERO AUTOMATION": Florentino, Thorne (+ ammunition pickers), the
// five other heroes, then a SOCIAL block (Show Profile / History / Chat Spam /
// Rename Long / Sell Inventory). The SOCIAL block is IMP3's addition - see the
// WZ_HERO_SOCIAL_BLOCK note in wz_skin.mm.
void hero_tab_draw(void);

// The draw function for an AWSS3 page id, or NULL when this file does not own
// that page.
wz_page_draw_fn wz_page_lookup(int page);

// Menu scale in design units (blueprint sec 1.1: the layout is authored at
// 710x360 and every gap/size is multiplied by one factor). Default 1.0,
// clamped to [0.5, 3.0]; NaN falls back to 1.0.
void wz_skin_set_scale(float scale);

// The original gates its inter-row gaps on `bVar1` = (availH >= 365*s) || fits
// - the blueprint's "spacious" mode. The spine knows its own height, so it says
// which mode it wants. Default 0 (compact): the original only expands on a page
// that fits the whole 360-unit layout, and wz_menu draws these pages inside a
// scrolling child, where a 234-unit gap is dead space. Call with 1 to reproduce
// the expanded layout exactly.
void wz_skin_set_spacious(int on);

// False when the build has no imgui.h: the flag writers below still work, the
// pages draw nothing. A spine can log instead of showing an empty tab.
bool wz_skin_menu_available(void);

// Optional one-shot report for the spine's install path, after wz_init_base().
// Logs the resolved base, whether ImGui is compiled in, and warns about the two
// risky flags if the user has them on. Does not resolve the image itself.
void wz_skin_boot(void);

// --- flag writers (no ImGui, no frame required) -----------------------------
// These are the "set the byte in AWSS3, it handles the rest" path. Each one is
// what the matching row does, and each persists through AWSS3's own saver.
void wz_skin_set_unlock_all(int on);
void wz_skin_set_evo5(int on);
void wz_skin_set_full(int on);

void wz_hero_show_history(int on);
void wz_hero_show_profile(int on);
void wz_hero_chat_spam(int on);
void wz_hero_rename_long(int on);    // WARNING: may crash - see wz_skin.mm
void wz_hero_sell_inventory(int on);

// Clears the three shop flags. NOT called automatically: they are persisted
// user settings and clearing them at launch would silently undo a deliberate
// choice. HIGH RISK note in wz_skin.mm explains the trade and the opt-in switch.
void wz_shop_high_risk_off(void);

#ifdef __cplusplus
}
#endif
