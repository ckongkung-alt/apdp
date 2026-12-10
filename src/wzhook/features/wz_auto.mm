// ============================================================================
// wz_auto.mm - WZHook AUTO page: Auto Items, Aim, Show Cooldown
// ============================================================================
//
// WZHook draws the page, AWSS3 does the work. Every row is drawn with AWSS3's
// own ImGui helpers and every control is one of the cf_* flag bytes from
// feature_flags.h, so the page cannot disagree with the feature it shows: no
// mirrored state, no duplicated target/range logic, nothing to keep in sync.
//
// Addresses: work/feature_master_table.json (keys are AWSS3's own names).
// Layout:    work/wizard_ui_blueprint.md sec 6.4 (AUTO page) for the Auto Items
//            block and sec 6.2 (AIMBOT page) for the aim block, which the IMP2
//            brief moves into this tab.
//
//   SECTION      WIDGET               FLAG              ADDR          TYPE
//   -----------  -------------------  ----------------  ------------  ----------
//   Heal Items   Auto Punish          cf_AutoTrungTri   0x01b8a84a    bool
//                  All Targets        cf_TTALL          0x01b8a84f    bool   radio
//                  Red & Blue         cf_TTBua          0x01b8a84d    bool   group
//                  Dragon & Slayer    cf_TTBosst        0x01b8a84e    bool   (exclusive)
//                Auto Execute         cf_AutoBocPha     0x01b8a849    bool
//                  Enemy HP (%)       cf_EnemyHP        0x01b8a854    float 0..100
//                Auto Frost           cf_AutoPhuTro     0x01b8a848    bool
//                  Self HP (%)        cf_MyHP           0x01b8a850    float 0..100
//                Auto Heal            cf_AutoRecovery   0x01b8a84b    bool   (*)
//                  Heal HP (%)        cf_hphm           0x01b8a85c    float 0..100
//                Auto Recovery        cf_AutoHeal       0x01b8a84c    bool   (*)
//                  Recovery HP (%)    cf_hpcc           0x01b8a860    float 0..100
//   Aim          Aim Lock             cf_AimSkill       0x01b8a640    bool
//                  AIM SKILL 1/2/3    cf_AimSkill1/2/3  0x01b8a641..43 bool
//                  Show Aim Button    cf_ShowButtonAim  0x01b89a28    bool
//                  Target Priority    cf_AimType        0x01b8a648    int 0..3
//                  Aim Range          cf_KhoangCach     0x01b8a64c    float 0..200
//                  Aim Speed          cf_DoLechAim      0x01b8a650    float 0..5
//   Misc         Show Cooldown        cf_ShowTimeCD     0x01b89de2    bool
//
// (*) sec 14.4: the byte named cf_AutoRecovery is the row labelled "Auto Heal"
//     and the byte named cf_AutoHeal is the row labelled "Auto Recovery". The
//     labels below are the ones players see, the addresses are the ones that
//     work. Do not "fix" either: swapping them turns off the wrong item.
//
// Two rows with similar names are deliberately NOT repeated here:
//   * cf_ShowIconBT ("Show Cooldown" on the ESP page, a ring on the skill icon)
//     is the ESP page's row; cf_ShowTimeCD, the one that prints skill cooldowns,
//     is what this page owns.
//   * cf_ShowButtonTT (the Punish floating button) belongs to the floating
//     button block, not to the AUTO rows.
//
// What was checked against AWSS3.v12.bin rather than taken from the blueprint:
//   * the Toggle ABI (0x0034D8CC): x0 atlas/draw-list, x1 label, x2 &flag,
//     x3 icon, x4 font, s0 width - read off the call sites at 0x34448C/0x3451D0;
//   * the Slider ABI (0x0034E7FC): x0 id, x1 float* value, x2 left label,
//     x3 right label, x4 fmt, s0 lo, s1 hi, w5 isInt. The blueprint's
//     "Slider(min, max, id, v, ...)" is the parameter inventory, not the
//     register order - 0x3453D0 passes "##execute-hp", &cf_EnemyHP, "Enemy",
//     "HP (%)", "%.2f", 0, 100, 1 in exactly that order;
//   * page-5 row order and labels: icons at 0x34519C/0x34532C/0x3453E0/
//     0x345484/0x34551C (slots 0x1B89D38/D0/D8/E8/E0), then Toggle "Auto Punish"
//     (0x3451D0), "Auto Execute" (0x345360), "Auto Frost" (0x345414), "Auto Heal"
//     (0x3454B8), "Auto Recovery" (0x34555C), each HP row followed by its slider;
//   * the target mask is an exclusive radio: after "All Targets" changes the page
//     clears 0x1B8A84E and 0x1B8A84D (strb wzr at 0x345260/0x345264), mirrored
//     for the other two rows;
//   * aim strings are AWSS3's own: "##target-priority" (0x3447B4) fed from the
//     char*[4] at 0x01729208, "##aim-range" (0x34483C) 0..200 "%.1f",
//     "##aim-sensitivity" (0x344874) 0..5 "%.2f".
// ============================================================================

#include "wz_auto.h"
#include "feature_flags.h"
#include "../log.h"

#include <float.h>
#include <stdint.h>
#include <string.h>

// ============================================================================
// 1. AWSS3 helper table
// ============================================================================

enum {
    VA_Toggle            = 0x0034d8cc,  // Toggle(float w, dl, label, void* flag, icon, font)
    VA_Slider            = 0x0034e7fc,  // Slider(float lo, float hi, id, float*, l, r, fmt, isInt)
    VA_Combo             = 0x0034d53c,  // Combo(id, int*, const char**, count)
    VA_Icon              = 0x00349a40,  // Icon(float size, texture)
    VA_TextUnformatted   = 0x002f8d5c,  // TextUnformatted(text, text_end)
    VA_Separator         = 0x002fb78c,  // Separator()
    VA_SetNextItemWidth  = 0x002b43f8,  // SetNextItemWidth(float)
    VA_GetWindowDrawList = 0x002c2dc8,  // GetWindowDrawList()
};

// All of the above live in AWSS3 __TEXT between 0x2b0000 and 0x350000. A pointer
// outside that window means a wrong constant, so refuse to bind rather than jump
// into data (same guard wz_menu.mm uses).
static const uintptr_t kWzTextLo = 0x00020000;
static const uintptr_t kWzTextHi = 0x01740000;

// Page-5 icon slots (ImTextureID globals, one per item row, sec 6.4).
static const uintptr_t kWzTexPunish   = 0x001b89d38;
static const uintptr_t kWzTexExecute  = 0x001b89cd0;
static const uintptr_t kWzTexFrost    = 0x001b89cd8;
static const uintptr_t kWzTexHeal     = 0x001b89ce8;
static const uintptr_t kWzTexRecovery = 0x001b89ce0;

// Aim defaults. 0/0 is the NaN state agent_FA found (the lead maths divides by
// cf_KhoangCach and scales by cf_DoLechAim); 7.0 / 1.0 sits inside the band the
// cheat's own hero presets use, 9.0/0.542 (Florentino) to 25.0/0.368 (Elsu).
static const float kWzDefaultAimRange = 7.0f;
static const float kWzDefaultAimSpeed = 1.0f;
static const int   kWzDefaultAimType  = 1;  // master-table default

// Target priority, verbatim from the char*[4] at 0x01729208.
static const char *const kAimType[4] = {
    "Lowest HP", "Lowest HP %", "Closest Enemy", "Closest to Aim Line"
};

typedef int  (*wz_toggle_fn)(float w, void *dl, const char *label, void *flag,
                             const void *icon, void *font);
typedef int  (*wz_slider_fn)(float lo, float hi, const char *id, float *v,
                             const char *left, const char *right, const char *fmt, int is_int);
typedef int  (*wz_combo_fn)(const char *id, int *sel, const char **items, int count);
typedef void (*wz_icon_fn)(float size, void *texture);
typedef void (*wz_text_fn)(const char *text, const char *text_end);
typedef void (*wz_void_fn)(void);
typedef void (*wz_float_fn)(float v);
typedef void *(*wz_dl_fn)(void);

typedef struct {
    wz_toggle_fn toggle;
    wz_slider_fn slider;
    wz_combo_fn combo;
    wz_icon_fn icon;
    wz_text_fn text;
    wz_void_fn separator;
    wz_float_fn set_next_item_width;
    wz_dl_fn get_draw_list;
} wz_auto_ui_t;

static wz_auto_ui_t g_ui;
static int g_ready;      // 1 = every helper below resolved
static int g_warned;     // 1 = the "not ready" log already fired
static float g_scale = 1.0f;

// ============================================================================
// 2. Row helpers - one flag byte in, one AWSS3 widget out
// ============================================================================

static void *wz_dl(void) {
    return g_ui.get_draw_list ? g_ui.get_draw_list() : NULL;
}

static void wz_text(const char *s) {
    if (g_ui.text)
        g_ui.text(s, NULL);
}

static void wz_sep(void) {
    if (g_ui.separator)
        g_ui.separator();
}

// AWSS3's switch flips the byte it is handed; the store after it is the "keep it
// sane" pass (whatever the widget left becomes exactly 0 or 1).
static void wz_row_bool(const char *label, uintptr_t off) {
    uint8_t *p = WZ_FLAG_PTR(uint8_t, off);
    g_ui.toggle(FLT_MAX, wz_dl(), label, (void *)p, NULL, NULL);
    *p = (*p != 0) ? 1 : 0;
}

// Same, reporting "just switched on" so the caller can implement radio
// behaviour (the three Punish targets are a radio group inside AWSS3 too).
static bool wz_row_bool_rose(const char *label, uintptr_t off) {
    uint8_t *p = WZ_FLAG_PTR(uint8_t, off);
    uint8_t before = *p;
    g_ui.toggle(FLT_MAX, wz_dl(), label, (void *)p, NULL, NULL);
    *p = (*p != 0) ? 1 : 0;
    return before == 0 && *p != 0;
}

static void wz_row_radio(const char *label, uintptr_t off, uintptr_t other_a, uintptr_t other_b) {
    if (!wz_row_bool_rose(label, off))
        return;
    *WZ_FLAG_PTR(uint8_t, other_a) = 0;
    *WZ_FLAG_PTR(uint8_t, other_b) = 0;
}

// The slider writes through the pointer it is handed - exactly what AWSS3's own
// page does - and the clamp after it keeps a stale settings-file value from
// leaving the flag outside the track the widget drew.
static void wz_row_slider(const char *id, uintptr_t off, float lo, float hi,
                          const char *left, const char *right, const char *fmt, int is_int) {
    float *v = WZ_FLAG_PTR(float, off);
    if (g_ui.set_next_item_width)
        g_ui.set_next_item_width(300.0f * g_scale);
    g_ui.slider(lo, hi, id, v, left, right, fmt, is_int);
    if (*v < lo) *v = lo;
    if (*v > hi) *v = hi;
}

// The combo previews items[*sel], so the value is clamped before the call.
static void wz_row_combo(const char *id, uintptr_t off, const char *const *items, int n) {
    int32_t *v = WZ_FLAG_PTR(int32_t, off);
    if (*v < 0)  *v = 0;
    if (*v >= n) *v = n - 1;
    if (g_ui.set_next_item_width)
        g_ui.set_next_item_width(300.0f * g_scale);
    g_ui.combo(id, (int *)v, const_cast<const char **>(items), n);
}

// Section title + rule; the shipped page groups with bare gaps, this menu labels
// the three blocks the brief asked for.
static void wz_section(const char *title) {
    wz_sep();
    wz_text(title);
}

static void wz_row_icon(uintptr_t tex_off) {
    void *tex = *WZ_FLAG_PTR(void *, tex_off);   // ImTextureID slot, NULL until the theme loads
    if (g_ui.icon)
        g_ui.icon(32.0f * g_scale, tex);
}

// ============================================================================
// 3. Install
// ============================================================================

static bool wz_va_ok(uintptr_t va, const char *what) {
    uint32_t first = 0;

    if (va < kWzTextLo || va >= kWzTextHi) {
        WZHOOK_ERROR("wz_auto: %s at %#lx is outside AWSS3 __TEXT", what, (unsigned long)va);
        return false;
    }
    // Shape check: a real arm64 function does not start with an all-zero or
    // all-ones word, and does not start with `ret` (a stub).
    memcpy(&first, (const void *)(g_awss3_base + va), sizeof(first));
    if (first == 0 || first == 0xffffffffu || first == 0xd65f03c0u) {
        WZHOOK_ERROR("wz_auto: %s at %#lx is not code (%08x)", what, (unsigned long)va, first);
        return false;
    }
    return true;
}

#define WZ_AUTO_BIND(member, va)                                              \
    do {                                                                      \
        if (!wz_va_ok((va), #member))                                         \
            return false;                                                     \
        g_ui.member = (decltype(g_ui.member))(g_awss3_base + (uintptr_t)(va)); \
    } while (0)

bool feature_wz_auto_install(void) {
    wz_init_base();       // defined in wz_menu.mm; fills g_awss3_base
    if (!WZ_FLAGS_READY()) {
        WZHOOK_ERROR("wz_auto: AWSS3 not loaded - AUTO page unavailable");
        return false;
    }

    WZ_AUTO_BIND(toggle,             VA_Toggle);
    WZ_AUTO_BIND(slider,             VA_Slider);
    WZ_AUTO_BIND(combo,              VA_Combo);
    WZ_AUTO_BIND(icon,               VA_Icon);
    WZ_AUTO_BIND(text,               VA_TextUnformatted);
    WZ_AUTO_BIND(separator,          VA_Separator);
    WZ_AUTO_BIND(set_next_item_width, VA_SetNextItemWidth);
    WZ_AUTO_BIND(get_draw_list,      VA_GetWindowDrawList);

    g_ready = 1;
    WZHOOK_INFO("wz_auto: AUTO page ready (toggle %#x slider %#x, image %#lx)",
                VA_Toggle, VA_Slider, (unsigned long)g_awss3_base);
    return true;
}

#undef WZ_AUTO_BIND

bool wz_auto_ready(void) { return g_ready != 0; }

void wz_auto_set_scale(float scale) {
    if (!(scale >= 0.5f)) scale = 1.0f;  // also catches NaN
    if (scale > 3.0f) scale = 3.0f;
    g_scale = scale;
}

// ============================================================================
// 4. Aim defaults
// ============================================================================

void wz_auto_seed_defaults(void) {
    static int done;   // once per process, and only with AWSS3 mapped
    int type;

    if (done)
        return;
    wz_init_base();
    if (!WZ_FLAGS_READY())   // not loaded yet: try again on a later frame
        return;
    done = 1;

    // Both zero is not a setting, it is the broken state: AWSS3's lead maths
    // divides by cf_KhoangCach and scales by cf_DoLechAim, so the aim vector
    // comes out NaN and the line never moves (agent_FA). Only that exact pair is
    // touched, so a saved preset - including a deliberate 0 range - stays.
    if (WZ_FLAG_F32(CF_AIM_RANGE) == 0.0f && WZ_FLAG_F32(CF_AIM_SPEED) == 0.0f) {
        WZ_FLAG_F32(CF_AIM_RANGE) = kWzDefaultAimRange;
        WZ_FLAG_F32(CF_AIM_SPEED) = kWzDefaultAimSpeed;
        WZHOOK_INFO("wz_auto: aim seeded range=%.1f speed=%.2f",
                    (double)kWzDefaultAimRange, (double)kWzDefaultAimSpeed);
    }

    // cf_AimType indexes a 4-entry table; anything outside 0..3 would read past
    // it in the combo preview and in FUN_003388C4, so repair the flag itself.
    type = (int)WZ_FLAG_I32(CF_AIM_TYPE);
    if (type < 0 || type > 3) {
        WZ_FLAG_I32(CF_AIM_TYPE) = kWzDefaultAimType;
        WZHOOK_INFO("wz_auto: aim type %d out of range, reset to %d", type, kWzDefaultAimType);
    }

    // The four HP% thresholds are left alone on purpose: LoadChucNang already
    // seeds them (54 / 13.72 / 30 / 30) when the saved settings have no value,
    // and overwriting a deliberate 0 here would re-arm an item the player
    // switched off.
}

// ============================================================================
// 5. Flag writers (no ImGui)
// ============================================================================

void wz_auto_set_punish(int on)        { if (WZ_FLAGS_READY()) WZ_FLAG_BOOL(CF_AUTO_PUNISH) = on ? 1 : 0; }
void wz_auto_set_execute(int on)       { if (WZ_FLAGS_READY()) WZ_FLAG_BOOL(CF_AUTO_EXECUTE) = on ? 1 : 0; }
void wz_auto_set_frost(int on)         { if (WZ_FLAGS_READY()) WZ_FLAG_BOOL(CF_AUTO_FROST) = on ? 1 : 0; }
void wz_auto_set_heal(int on)          { if (WZ_FLAGS_READY()) WZ_FLAG_BOOL(CF_AUTO_HEAL) = on ? 1 : 0; }
void wz_auto_set_recovery(int on)      { if (WZ_FLAGS_READY()) WZ_FLAG_BOOL(CF_AUTO_RECOVERY) = on ? 1 : 0; }
void wz_auto_set_aim(int on)           { if (WZ_FLAGS_READY()) WZ_FLAG_BOOL(CF_AIM_ENABLE) = on ? 1 : 0; }
void wz_auto_set_show_cooldown(int on) { if (WZ_FLAGS_READY()) WZ_FLAG_BOOL(CF_SHOWCOOLDOWN) = on ? 1 : 0; }

// ============================================================================
// 6. The page
// ============================================================================

void auto_tab_draw(void) {
    // Self-installing: a spine written before this file existed still gets a
    // working page, and a launch-time feature_wz_auto_install() is optional.
    if (!g_ready && !feature_wz_auto_install()) {
        if (!g_warned) {
            g_warned = 1;
            WZHOOK_ERROR("wz_auto: AUTO page requested before a successful install - skipped");
        }
        return;
    }

    wz_auto_seed_defaults();

    // ---- Heal Items (blueprint sec 6.4, same order and icons) ---------------
    wz_text("HEAL ITEMS");

    wz_row_icon(kWzTexPunish);
    wz_row_bool("Auto Punish", CF_AUTO_PUNISH);
    wz_row_radio("All Targets",     CF_TT_ALL,  CF_TT_BUFF, CF_TT_BOSS);
    wz_row_radio("Red & Blue",      CF_TT_BUFF, CF_TT_ALL,  CF_TT_BOSS);
    wz_row_radio("Dragon & Slayer", CF_TT_BOSS, CF_TT_ALL,  CF_TT_BUFF);

    wz_sep();
    wz_row_icon(kWzTexExecute);
    wz_row_bool("Auto Execute", CF_AUTO_EXECUTE);
    wz_row_slider("##execute-hp", CF_EXECUTE_HP, 0.0f, 100.0f, "Enemy", "HP (%)", "%.2f", 1);

    wz_sep();
    wz_row_icon(kWzTexFrost);
    wz_row_bool("Auto Frost", CF_AUTO_FROST);
    wz_row_slider("##frost-hp", CF_FROST_HP, 0.0f, 100.0f, "Self", "HP (%)", "%.2f", 1);

    // The two labels are swapped relative to the flag names inside AWSS3
    // (blueprint 14.4). Keep the shipped labels and the shipped addresses.
    wz_sep();
    wz_row_icon(kWzTexHeal);
    wz_row_bool("Auto Heal", CF_AUTO_HEAL);
    wz_row_slider("##heal-hp", CF_HEAL_HP, 0.0f, 100.0f, "Self", "HP (%)", "%.2f", 1);

    wz_sep();
    wz_row_icon(kWzTexRecovery);
    wz_row_bool("Auto Recovery", CF_AUTO_RECOVERY);
    wz_row_slider("##recovery-hp", CF_RECOVERY_HP, 0.0f, 100.0f, "Self", "HP (%)", "%.2f", 1);

    // ---- Aim (blueprint sec 6.2; AWSS3 keeps these on its AIMBOT page) ------
    wz_section("AIM");

    wz_row_bool("Aim Lock", CF_AIM_ENABLE);
    wz_row_bool("AIM SKILL 1", CF_AIM_SKILL1);
    wz_row_bool("AIM SKILL 2", CF_AIM_SKILL2);
    wz_row_bool("AIM SKILL 3", CF_AIM_SKILL3);
    wz_row_bool("Show Aim Button", CF_SHOWAIMBUTTON);

    wz_sep();
    wz_text("Target Priority");
    wz_row_combo("##target-priority", CF_AIM_TYPE, kAimType, 4);

    wz_sep();
    wz_row_slider("##aim-range",       CF_AIM_RANGE, 0.0f, 200.0f, "Aim", "Range", "%.1f", 0);
    wz_row_slider("##aim-sensitivity", CF_AIM_SPEED, 0.0f,   5.0f, "Aim", "Speed", "%.2f", 0);

    // ---- Misc ---------------------------------------------------------------
    wz_section("MISC");

    wz_row_bool("Show Cooldown", CF_SHOWCOOLDOWN);
}
