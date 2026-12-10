#pragma once
// ============================================================================
// wz_auto.h - WZHook AUTO page: Auto Items, Aim, Show Cooldown
// ============================================================================
//
// The page draws controls with AWSS3's own row helpers and writes the AWSS3 flag
// bytes declared in feature_flags.h; AWSS3 does all the work. Nothing here
// duplicates AWSS3's logic - the item radii, the HP% rules and the target masks
// all stay inside FUN_00329EB8.
//
// WIRING (one line, in wz_menu.mm's page switch):
//
//     case PAGE_AUTO: auto_tab_draw(); break;
//
// or, keeping wz_page_auto() as the body owner:
//
//     void wz_page_auto(void) { auto_tab_draw(); }
//
// auto_tab_draw() resolves the helpers it needs on the first call (and can also
// be asked to do it at launch through feature_wz_auto_install()), so no other
// file has to know its internals.
//
// PREREQUISITES
//   * feature_flags.h - flag addresses + WZ_FLAG_* accessors, base g_awss3_base
//     filled by wz_init_base() (defined in wz_menu.mm).
//   * Draw from inside AWSS3's ImGui frame (the wz_menu.mm hooks guarantee that
//     for a page body).
//
// NOTE ON THE SHIPPED MENU
//   AWSS3 itself keeps these rows on two pages: Auto Items on page 5 (AUTO) and
//   the whole aim block on page 3 (AIMBOT). The IMP2 brief asks for one AUTO tab
//   with all of them, which is what this page draws. "Show Cooldown" here is
//   cf_ShowTimeCD (the HUD skill timers); the ESP page's row of the same name is
//   cf_ShowIconBT, a ring on the skill icon, and stays on ESP.
// ============================================================================

#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

// Draws the AUTO page where the ImGui cursor is. No parameters: it resolves its
// own helpers, draw list and scale (see wz_auto_set_scale).
void auto_tab_draw(void);

// Resolves the AWSS3 row helpers. Idempotent and optional - auto_tab_draw()
// calls it when needed. Returns false (page inert, reason in os_log) when the
// helpers are not where this build expects them.
bool feature_wz_auto_install(void);

// 1 once feature_wz_auto_install() succeeded.
bool wz_auto_ready(void);

// Optional: the menu's design-unit scale (wz_menu.mm's g_scale). Default 1.0,
// clamped to [0.5, 3.0]; call it right before auto_tab_draw() to keep the rows
// the same size as the rest of WZHook's pages.
void wz_auto_set_scale(float scale);

// One-shot repair of the aim flags, also run by the first auto_tab_draw():
// cf_KhoangCach and cf_DoLechAim both at 0 make AWSS3's lead maths return NaN
// (agent_FA), so that exact pair is seeded to 7.0 / 1.0, and an out-of-range
// cf_AimType is reset to the table default. Safe before any frame exists.
void wz_auto_seed_defaults(void);

// --- flag writers (no ImGui) ------------------------------------------------
// The "set the byte in AWSS3, it does the work" path.
void wz_auto_set_punish(int on);         // cf_AutoTrungTri
void wz_auto_set_execute(int on);        // cf_AutoBocPha
void wz_auto_set_frost(int on);          // cf_AutoPhuTro
void wz_auto_set_heal(int on);           // cf_AutoRecovery  (row "Auto Heal")
void wz_auto_set_recovery(int on);       // cf_AutoHeal      (row "Auto Recovery")
void wz_auto_set_aim(int on);            // cf_AimSkill      (row "Aim Lock")
void wz_auto_set_show_cooldown(int on);  // cf_ShowTimeCD

#ifdef __cplusplus
}
#endif
