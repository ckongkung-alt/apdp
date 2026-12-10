// ============================================================================
// wz_skin.mm - WZHook page 4 (SKINS) and page 7 (HERO AUTOMATION)
// ============================================================================
//
// WZHook draws the page, AWSS3 does the work. Every row here writes one of the
// cheat's own cf_* globals (feature_flags.h), so enabling "Unlock Evo 5" from
// this page is bit-for-bit the same thing as flipping it in AWSS3's own menu -
// there is no second implementation to drift out of sync.
//
// LAYOUT SOURCE - read out of the binary, not guessed:
//   page 4 (SKINS)  -[ImGuiDrawView drawInMTKView:] lines 480-905
//   page 7 (HERO)   -[ImGuiDrawView drawInMTKView:] lines 1005-1128
//   pseudocode      src/objc/ImGuiDrawView_drawInMTKView__00343c30.c
//   prose           work/wizard_ui_blueprint.md sec 6.3 / sec 6.6
//
// Row ORDER on both pages is byte-for-byte the original's call order, and
// work/rainbow_hunt2/IMP3_check.py asserts it against the decompiled function on
// every run - if a row moves, that script fails.
//
// Three blueprint statements did not survive the check against the binary; the
// binary wins and the differences are marked below:
//
//   1. sec 6.6 says the HERO page pushes ItemSpacing (10*s, 10*s). It actually
//      pushes the pair at 0x006836A8 = (8.0f, 4.0f) (drawInMTKView:1008-1010).
//      (8, 4) is what this page uses for its row gaps.
//   2. sec 6.3 ends with PopStyleVar(1). The SKINS page never pushes a style var
//      (no FUN_002b56f8 anywhere in 480-905), so nothing is popped here either.
//   3. sec 6.6 shows PushItemWidth(0.85*s). fVar57 there is the page scale, so
//      the original really does push an item width of 0.85 *points*, which only
//      works because every row then passes FLT_MAX. This page uses
//      SetNextItemWidth(-FLT_MIN) per row, the ImGui idiom for the same result.
//
// Deliberate differences from the original, all cosmetic:
//   * Icons. AWSS3's row icons are 24*s textures decoded from base64 into its
//     own ImGui context (globals 0x01b89c68..0x01b89cc0 and the
//     savagewizardYueIcon property). They are not portable to a second renderer,
//     so the rows are text-only. A spine that shares AWSS3's texture atlas can
//     add them back without touching the flag code.
//   * Badges. The original draws a 24*s ring with "1"/"2" beside the two Thorne
//     Combo Button rows to identify the on-screen floating buttons. The labels
//     already name the button, so the badge is decoration and is skipped.
//   * Skin pickers. The original builds the three item lists from a GitHub JSON
//     fetch (records at 0x01B898F8, FUN_00348878) and appends the missing current
//     id. There is no fetch here, so each combo shows the "nothing downloaded"
//     case of that same rule: "Default", plus the current id when it is not 0.
//     A chosen id stays visible and can be reset, and no value we cannot
//     re-derive is ever destroyed.
//
// DANGEROUS ROWS - both are commented at the row, not silently dropped:
//   * Rename Long (cf_DoiTenDai): WARNING: may crash. Its second detour,
//     FUN_00321a78 @ 0x005385DF8 in UnityFramework, returns x1 (the incoming
//     name pointer) where the caller expects a name object (agent_FC).
//   * Shop (cf_muaitem / cf_fullslot / cf_ShowButtonBUY): HIGH RISK, the flow is
//     server-side. There is no "AutoShop" flag in AWSS3 v12/v23.
//
// EXACT-ROW FALLBACK. The first version of this page drew its rows by calling
// AWSS3's own ImGui helpers, which gives pixel-identical switches and combos.
// That needs AWSS3's draw list, atlas and frame, so it was dropped in favour of
// the spine's own ImGui (see wz_auto.mm). The entry points are kept here because
// they are verified - every one disassembles to a real AArch64 function start -
// and a spine that ever shares AWSS3's renderer can use them directly:
//
//   0x0034D8CC Toggle(w, atlas, label, bool*, icon/tooltip, font)
//   0x0034D53C Combo(id, int* sel, char** items, count) -> changed
//   0x002F8D5C TextUnformatted(text, 0)      0x002FBB14 Separator()
//   0x002C3D84 gap(size, -1.0f)              0x002C0DF8 GetContentRegionAvail().y
//   0x002C404C BeginGroup(width)             0x002C4498 EndGroup()
//   0x00349A40 Icon(size, texture)           0x00349AE4 IconBadge(float*, glyph, col)
//   0x002C2E18 PushItemWidth(w)              0x002B43F8 SetNextItemWidth(w)
//   0x002B5590 PushStyleVar(idx, ImVec2*)    0x002B56F8 PopStyleVar(n)
// ============================================================================

#include "wz_skin.h"

#include "feature_flags.h"
#include "../log.h"

#include <cfloat>
#include <stdint.h>
#include <stdio.h>

#import <objc/runtime.h>
#import <objc/message.h>

// Same rule as wz_auto: the page is drawn with ImGui, but this file must never
// be the reason the shared dylib stops building. Without imgui.h the flag
// writers stay live and the pages render nothing.
#if defined(__has_include)
#  if __has_include("imgui.h")
#    include "imgui.h"
#    define WZ_SKIN_HAVE_IMGUI 1
#  elif __has_include("imgui/imgui.h")
#    include "imgui/imgui.h"
#    define WZ_SKIN_HAVE_IMGUI 1
#  else
#    define WZ_SKIN_HAVE_IMGUI 0
#  endif
#else
#  define WZ_SKIN_HAVE_IMGUI 0
#endif

#ifndef WZ_FLAG_BOOL
#  error "wz_skin.mm needs WZ_FLAG_BOOL(addr) from feature_flags.h"
#endif
#ifndef WZ_FLAG_I32
#  error "wz_skin.mm needs WZ_FLAG_I32(addr) from feature_flags.h"
#endif

// Reproduce the original's "spacious" mode (blueprint: gapsOn / bVar1).
#ifndef WZ_HERO_SOCIAL_BLOCK
#define WZ_HERO_SOCIAL_BLOCK 1
#endif

// Ship-time switch: clear the shop flags on install. See wz_shop_high_risk_off().
#ifndef WZ_SHOP_FORCE_OFF_ON_LAUNCH
#define WZ_SHOP_FORCE_OFF_ON_LAUNCH 0
#endif

// A wrong accessor here would be catastrophic rather than merely wrong: the
// flags are a packed run of bytes, so a 4-byte write to 0x01b8a848 would clear
// Auto Frost *and* Auto Execute, Punish target and Recovery in one go.
static_assert(sizeof(WZ_FLAG_BOOL(0)) == 1, "WZ_FLAG_BOOL must be a 1-byte lvalue");
static_assert(sizeof(WZ_FLAG_I32(0)) == 4, "WZ_FLAG_I32 must be a 4-byte lvalue");

// ---------------------------------------------------------------------------
// Flags that feature_flags.h does not carry yet. Guarded, so the day IMP1 adds
// them these fallbacks drop out instead of colliding. All six are read straight
// out of work/feature_master_table.json.
// ---------------------------------------------------------------------------
#ifndef CF_FLO_BUTTON          // cf_ShowButtonAutoFlo
#define CF_FLO_BUTTON      0x001b89a2bu
#endif
#ifndef CF_COMBO1_AMMO         // cf_combo1BulletType
#define CF_COMBO1_AMMO     0x001b89db4u
#endif
#ifndef CF_COMBO2_AMMO         // cf_combo2BulletType
#define CF_COMBO2_AMMO     0x001b89db8u
#endif
#ifndef CF_SHOP_BUYSELL        // cf_muaitem          HIGH RISK
#define CF_SHOP_BUYSELL    0x001b8a7d3u
#endif
#ifndef CF_SHOP_FULLSLOT       // cf_fullslot         HIGH RISK
#define CF_SHOP_FULLSLOT   0x001b8a7d2u
#endif
#ifndef CF_SHOP_BUTTON         // cf_ShowButtonBUY    HIGH RISK
#define CF_SHOP_BUTTON     0x001b89a2au
#endif

// The seven ammunition presets, char*[7] in AWSS3 __DATA_CONST (blueprint
// sec 6.6). Reading the table keeps the Thai labels exact and out of this file.
#if WZ_SKIN_HAVE_IMGUI
static const uintptr_t kAmmoLabelTable = 0x01729538;
#endif

// ---------------------------------------------------------------------------
// Page state: nothing but the two presentation knobs the spine sets.
// ---------------------------------------------------------------------------
static float g_wz_skin_scale = 1.0f;
static int g_wz_skin_spacious;             // 0 = compact (see the header note)

#if WZ_SKIN_HAVE_IMGUI
// One original "gap" slot: blueprint sec 6.3 / sec 6.6 multiply every spacer by
// the page scale, so a slot of 117 design units is 117 * scale pixels.
static float skin_axis(float design_units) { return design_units * g_wz_skin_scale; }
#endif

void wz_skin_set_scale(float scale) {
    // Also catches NaN, which would otherwise poison every size on the page.
    if (!(scale >= 0.5f))
        scale = 0.5f;
    if (scale > 3.0f)
        scale = 3.0f;
    g_wz_skin_scale = scale;
}

void wz_skin_set_spacious(int on) { g_wz_skin_spacious = on ? 1 : 0; }

// ---------------------------------------------------------------------------
// AWSS3's own persistence pass: [ImGuiDrawView LuuChucNang] (a class method -
// drawInMTKView:876 calls it as objc_msgSend(class, sel) after a change).
// Nothing breaks when the class or the selector is gone; the change just stays
// in memory for the session, like an unsaved toggle in AWSS3 itself.
// ---------------------------------------------------------------------------
static void wz_awss3_save(void) {
    Class cls = (Class)objc_getClass("ImGuiDrawView");
    SEL sel = sel_registerName("LuuChucNang");

    if (cls && class_respondsToSelector(cls, sel))
        ((void (*)(id, SEL))objc_msgSend)((id)cls, sel);
}

// ============================================================================
// Pages (ImGui)
// ============================================================================
#if WZ_SKIN_HAVE_IMGUI
namespace {

// One original gap slot. The original gates these on `bVar1` (step 365*s tall or
// "fits"); the spine decides through wz_skin_set_spacious(), default compact.
void gap(float design_units) {
    if (g_wz_skin_spacious)
        ImGui::Dummy(ImVec2(0.0f, skin_axis(design_units)));
}

void wz_section(const char *title) {
    ImGui::Dummy(ImVec2(0.0f, 8.0f * g_wz_skin_scale));
    ImGui::TextUnformatted(title);
    ImGui::Separator();
}

// Checkbox bound straight to a flag byte. Returns true on the frame it changed.
bool flag_toggle(const char *label, uintptr_t addr) {
    bool on;

    if (!WZ_FLAGS_READY())
        return false;                  // never touch g_awss3_base + off when it is 0
    on = WZ_FLAG_BOOL(addr) != 0;
    if (!ImGui::Checkbox(label, &on))
        return false;
    WZ_FLAG_BOOL(addr) = on ? 1 : 0;
    return true;
}

// ---- SKINS page (blueprint sec 6.3) ---------------------------------------
//
// One skin-picker record. The original builds its list from a GitHub JSON fetch
// and appends the current id if it is missing; with no fetch the list is the
// "nothing downloaded yet" case of that same rule.
void skin_record(const char *title, const char *combo_id, uintptr_t value_addr) {
    int32_t current = WZ_FLAG_I32(value_addr);
    char current_label[16];
    const char *items[2];
    int count = 1;
    int sel;

    snprintf(current_label, sizeof(current_label), "%d", (int)current);
    items[0] = "Default";
    if (current != 0) {
        items[1] = current_label;
        count = 2;
    }
    sel = (current == 0) ? 0 : 1;

    ImGui::TextUnformatted(title);
    ImGui::SetNextItemWidth(-FLT_MIN);
    if (ImGui::Combo(combo_id, &sel, items, count)) {
        WZ_FLAG_I32(value_addr) = (sel == 0) ? 0 : current;
        wz_awss3_save();
    }
}

}  // namespace
#endif  // WZ_SKIN_HAVE_IMGUI

// ============================================================================
// Page 4 - SKINS
// ============================================================================
void skin_tab_draw(void) {
#if !WZ_SKIN_HAVE_IMGUI
    static bool warned = false;
    if (!warned) {
        warned = true;
        WZHOOK_ERROR("wz_skin: built without imgui.h, SKINS page is inert");
    }
#else
    if (!WZ_FLAGS_READY())
        return;                        // spine has not resolved AWSS3 yet
    ImGui::PushID("wz-skin");

    // Three toggles, original order and gaps (drawInMTKView:481-489).
    flag_toggle("Unlock Skins", CF_UNLOCKSKIN);
    gap(117.0f);
    flag_toggle("Unlock Evo 5", CF_UNLOCKEVO5);
    gap(234.0f);
    flag_toggle("Full Skin", CF_FULLSKIN);

    // Skin pickers, grouped at 300 design units wide (drawInMTKView:490).
    ImGui::BeginGroup();
    ImGui::PushItemWidth(skin_axis(300.0f));
    skin_record("Kill Notification Skin", "##kill-notification-skin", CF_KILLNOTIFY_SKIN);
    skin_record("Button Skin", "##button-skin", CF_BUTTON_SKIN);
    // cf_Iuno is an int whose default is 93000, not a bool and not 0
    // (feature_master_table.json). A "reset to Default" therefore writes 0.
    skin_record("Minion Skin", "##minion-skin", CF_MINION_SKIN);
    ImGui::PopItemWidth();
    ImGui::EndGroup();

    ImGui::PopID();
#endif
}

// ============================================================================
// Page 7 - HERO AUTOMATION
// ============================================================================
#if WZ_SKIN_HAVE_IMGUI
namespace {

// One ammunition picker. The original gates each combo on the toggle above it
// and sizes it min(availY, 300*s) (drawInMTKView:1052-1089).
void ammo_combo(const char *title, const char *id, uintptr_t value_addr) {
    char **items;
    int sel;
    float avail;

    if (!WZ_FLAGS_READY())
        return;                        // g_awss3_base + off is meaningless at 0
    items = (char **)(g_awss3_base + kAmmoLabelTable);
    if (!items[0])
        return;                        // table not filled in: draw nothing

    sel = WZ_FLAG_I32(value_addr);
    if (sel < 0 || sel > 6)
        sel = 0;                       // 7 presets, blueprint sec 6.6

    ImGui::TextUnformatted(title);
    // min(avail, 300*s) - and the original feeds the content region's *height*
    // into a width (0x002C0DF8, drawInMTKView:1062). Kept, because it ships.
    avail = ImGui::GetContentRegionAvail().y;
    ImGui::SetNextItemWidth((avail < skin_axis(300.0f)) ? avail : skin_axis(300.0f));
    if (ImGui::Combo(id, &sel, (const char *const *)items, 7))
        WZ_FLAG_I32(value_addr) = sel;
}

}  // namespace
#endif  // WZ_SKIN_HAVE_IMGUI

#if WZ_HERO_SOCIAL_BLOCK && WZ_SKIN_HAVE_IMGUI
namespace {

// The five rows the brief calls "HERO/Social". In the shipped menu they live on
// HOME sec 5.3 / the LOBBY page, not on page 7; drawing them here is IMP3's
// addition so that tab exists. Build with -DWZ_HERO_SOCIAL_BLOCK=0 for a
// byte-for-byte page 7.
bool social_block(void) {
    bool changed = false;

    wz_section("Social");

    changed |= flag_toggle("Show Profile", CF_SHOWPROFILE);   // no persistence key at all
    gap(178.0f);
    changed |= flag_toggle("Show History", CF_SHOWHISTORY);

    changed |= flag_toggle("Chat Spam", CF_SPAMCHAT);

    // WARNING: may crash.
    // cf_DoiTenDai's second detour, FUN_00321a78 @ 0x005385DF8 in
    // UnityFramework, returns x1 (the incoming name pointer) where the caller
    // expects a name object (agent_FC). The row stays a plain flag writer: it
    // only sets the byte, it never calls into that path.
    changed |= flag_toggle("Rename Long", CF_RENAMELONG);

    changed |= flag_toggle("Sell Inventory", CF_SELLINVENTORY);
    return changed;
}

}  // namespace
#endif

void hero_tab_draw(void) {
#if !WZ_SKIN_HAVE_IMGUI
    static bool warned = false;
    if (!warned) {
        warned = true;
        WZHOOK_ERROR("wz_skin: built without imgui.h, HERO page is inert");
    }
#else
    bool changed = false;

    if (!WZ_FLAGS_READY())
        return;                        // spine has not resolved AWSS3 yet
    ImGui::PushID("wz-hero");

    // ---- Florentino (drawInMTKView:1012-1033) ------------------------------
    wz_section("Florentino");
    changed |= flag_toggle("Auto Florentino", CF_AUTO_FLORENTINO);
    gap(178.0f);
    changed |= flag_toggle("Floating Button##auto-flo", CF_FLO_BUTTON);
    changed |= flag_toggle("Auto Skill 1", CF_FLO_SKILL1);
    gap(178.0f);
    changed |= flag_toggle("Auto Skill 3", CF_FLO_SKILL3);

    // ---- Thorne (drawInMTKView:1034-1050) ----------------------------------
    wz_section("Thorne");
    changed |= flag_toggle("Auto Thorne", CF_AUTO_THORNE);
    gap(178.0f);
    changed |= flag_toggle("Auto Ammunition", CF_AUTO_AMMO);
    // The original also paints a 24*s "1"/"2" ring beside these two rows; the
    // labels already name the button, so the badge is decoration we skip.
    changed |= flag_toggle("Combo Button 1", CF_COMBO1_BTN);
    gap(178.0f);
    changed |= flag_toggle("Combo Button 2", CF_COMBO2_BTN);

    // Ammunition pickers, gated exactly like the original (drawInMTKView:1052).
    if (WZ_FLAG_BOOL(CF_AUTO_THORNE)) {
        ImGui::Indent(14.0f * g_wz_skin_scale);
        if (WZ_FLAG_BOOL(CF_AUTO_AMMO))
            ammo_combo("Skill 1 Ammunition", "##skill-1-ammo", CF_AMMO_SKILL1);
        if (WZ_FLAG_BOOL(CF_COMBO1_BTN))
            ammo_combo("Combo 1 Ammunition", "##combo-1-ammo", CF_COMBO1_AMMO);
        if (WZ_FLAG_BOOL(CF_COMBO2_BTN))
            ammo_combo("Combo 2 Ammunition", "##combo-2-ammo", CF_COMBO2_AMMO);
        ImGui::Unindent(14.0f * g_wz_skin_scale);
    }

    // ---- other heroes (drawInMTKView:1091-1119) ----------------------------
    wz_section("Other Heroes");
    changed |= flag_toggle("Auto Wukong", CF_AUTO_WUKONG);
    gap(178.0f);
    changed |= flag_toggle("Auto Lauriel", CF_AUTO_LAURIEL);
    changed |= flag_toggle("Auto Biron", CF_AUTO_BIRON);
    gap(178.0f);
    changed |= flag_toggle("Auto Billow", CF_AUTO_BILLOW);
    changed |= flag_toggle("Auto Zata", CF_AUTO_ZATA);
    gap(178.0f);
    // DEAD inside AWSS3: cf_autoYueEnabled is loaded and saved but no reader
    // exists (feature_master_table.json, blueprint sec 14.3). Kept because the
    // shipped menu shows it; it does nothing.
    changed |= flag_toggle("Auto Yue", CF_AUTO_YUE);

#if WZ_HERO_SOCIAL_BLOCK
    changed |= social_block();
#endif

    ImGui::PopID();

    // Post-change side effect: AWSS3 persists on change (drawInMTKView:1121-1127
    // also re-syncs the two floating combo buttons there, but those are its own
    // ObjC buttons - its per-frame syncFloatingControls pass owns them, so this
    // page only does the save.
    if (changed)
        wz_awss3_save();
#endif
}

// ============================================================================
// Page table + flag writers
// ============================================================================

wz_page_draw_fn wz_page_lookup(int page) {
    switch (page) {
    case WZ_PAGE_SKINS:
        return skin_tab_draw;
    case WZ_PAGE_HERO:
        return hero_tab_draw;
    default:
        return nullptr;
    }
}

bool wz_skin_menu_available(void) { return WZ_SKIN_HAVE_IMGUI != 0; }

// Every writer below refuses to run before the spine resolved the image: with
// g_awss3_base == 0 the flag macros would write to offset 0x01b89de3 of the
// process instead of the cheat's block. Failing quietly is the only safe option.
static bool skin_flag_bool(uintptr_t addr, int on) {
    if (!WZ_FLAGS_READY())
        return false;
    WZ_FLAG_BOOL(addr) = on ? 1 : 0;
    return true;
}

void wz_skin_set_unlock_all(int on) {
    if (skin_flag_bool(CF_UNLOCKSKIN, on))
        wz_awss3_save();
}

void wz_skin_set_evo5(int on) {
    if (skin_flag_bool(CF_UNLOCKEVO5, on))
        wz_awss3_save();
}

void wz_skin_set_full(int on) {
    if (skin_flag_bool(CF_FULLSKIN, on))
        wz_awss3_save();
}

void wz_hero_show_history(int on) {
    if (skin_flag_bool(CF_SHOWHISTORY, on))
        wz_awss3_save();
}

void wz_hero_show_profile(int on) {
    // cf_ShowProfile (0x01b88bb0) has no persistence key in AWSS3 - it is never
    // loaded or saved, so there is nothing for LuuChucNang to write.
    skin_flag_bool(CF_SHOWPROFILE, on);
}

void wz_hero_chat_spam(int on) {
    if (skin_flag_bool(CF_SPAMCHAT, on))
        wz_awss3_save();
}

void wz_hero_rename_long(int on) {
    // WARNING: may crash. Setting the byte is safe; what the game's name-setter
    // detour (FUN_00321a78) then does is not - see the note in social_block().
    if (skin_flag_bool(CF_RENAMELONG, on))
        wz_awss3_save();
}

void wz_hero_sell_inventory(int on) {
    if (skin_flag_bool(CF_SELLINVENTORY, on))
        wz_awss3_save();
}

// HIGH RISK: this flow talks to the server. cf_muaitem buys and sells real
// inventory; cf_fullslot and cf_ShowButtonBUY feed the same path.
//
// The brief asks for an "AutoShop" toggle disabled by default. There is no such
// flag in AWSS3 v12/v23 - the shop surface is exactly the three bytes above, all
// of them persisted settings. Clearing them on every launch would silently undo
// a choice made in AWSS3's own ITEMS page, so this function exists but is never
// called automatically; build with -DWZ_SHOP_FORCE_OFF_ON_LAUNCH=1 to clear them
// once at install() time in a public build.
void wz_shop_high_risk_off(void) {
    if (!WZ_FLAGS_READY())
        return;
    WZ_FLAG_BOOL(CF_SHOP_BUYSELL) = 0;
    WZ_FLAG_BOOL(CF_SHOP_FULLSLOT) = 0;
    WZ_FLAG_BOOL(CF_SHOP_BUTTON) = 0;
    wz_awss3_save();
    WZHOOK_INFO("shop: high-risk flags cleared (cf_muaitem/cf_fullslot/cf_ShowButtonBUY)");
}

// ============================================================================
// Install-time housekeeping
// ============================================================================
//
// Deliberately not a feature_*_install(): the spine owns wz_init_base(), and a
// page that resolved the image itself would race it. This runs from the spine's
// first draw (or from anywhere after wz_init_base()) and only reports.
void wz_skin_boot(void) {
    if (!WZ_FLAGS_READY()) {
        WZHOOK_ERROR("wz_skin: AWSS3 not located yet - pages will stay inert");
        return;
    }
    WZHOOK_INFO("wz_skin: SKINS + HERO ready (base %#lx, imgui %d)",
                (unsigned long)g_awss3_base, WZ_SKIN_HAVE_IMGUI);

    if (WZ_FLAG_BOOL(CF_RENAMELONG))
        WZHOOK_INFO("wz_skin: Rename Long is ON - known crash risk, see wz_skin.mm");
    if (WZ_FLAG_BOOL(CF_SHOP_BUYSELL) || WZ_FLAG_BOOL(CF_SHOP_FULLSLOT))
        WZHOOK_INFO("wz_skin: shop flags ON (cf_muaitem/cf_fullslot) - server-side risk HIGH");

#if WZ_SHOP_FORCE_OFF_ON_LAUNCH
    wz_shop_high_risk_off();
#endif
}
