// ============================================================================
// wz_menu.mm - WZHook's own page, drawn inside AWSS3's ImGui frame
// ============================================================================
//
// What this file is
// -----------------
// AWSS3 (WIZARD) already implements every feature this page exposes: the ESP
// loop (FUN_003361e4), the aim detour, the hack-map detour, the camera detour.
// Each one is gated by one byte of AWSS3's flag block. So this page does not
// implement anything by itself -- it draws *controls* and writes those bytes
// (feature_flags.h holds the addresses).
//
// Why it calls AWSS3 by address instead of linking ImGui
// -----------------------------------------------------
// WZHook does not ship ImGui and cannot: AWSS3 owns the context, the Metal
// backend, the fonts, the icon atlas and the touch feed
// ([-ImGuiDrawView updateIOWithTouchEvent:]). A private ImGui copy would have
// no renderer attached to the drawable the game already presented. So this file
// resolves the few ImGui entry points it needs inside AWSS3 by file offset
// (`awss3_base + off`) and calls them through typed pointers. Those functions
// are stripped and not exported, so dlsym cannot find them; a range probe on
// install is the guard.
//
// Every address was read out of the shipped binary, not guessed:
//   * 0x002bb9bc Begin / 0x002bfd0c End. FUN_0034f384 is the menu window and
//     calls Begin("##SAVAGEWIZARD-menu", &visible, 0x219f) at 0x34f488;
//     drawInMTKView: calls End at 0x345e4c, right after EndChild and before
//     ImGui::Render (0x346150). End sits next to IsMouseDown (0x2bfda8) and has
//     35 call sites against Begin's 31 (+3 BeginPopup +2 BeginCombo).
//   * 0x002c2cb8 SetNextWindowPos(const ImVec2*, cond, const ImVec2*)
//   * 0x002bb990 SetNextWindowSize(const ImVec2*, cond)
//   * 0x002b542c PushStyleVar(float value, int idx)    <- value first
//   * 0x002b5590 PushStyleVar(int idx, const ImVec2*)  <- idx first
//   * 0x002b56f8 PopStyleVar(int)
//   * 0x002c0ec8 BeginChild(const char*, const ImVec2*, int border, int flags)
//   * 0x002c0f44 EndChild()
//   * 0x002f8d5c TextUnformatted(const char* text, const char* text_end)
//   * 0x002fb78c Separator()
//   * 0x002fc6b0 Selectable(const char*, bool, int flags, const ImVec2* size)
//   * 0x002e4d9c AddRectFilled(ImDrawList*, min, max, ImU32, float rounding, flags)
//   * 0x002c2dc8 GetWindowDrawList()   0x002b854c GetIO()
//   * 0x002b86a4 the per-frame context AWSS3 hands to every row helper (it calls
//     it at 0x343fb0 and again at 0x34404c, then passes the result as the second
//     argument of Toggle/Slider/Combo and to AddRectFilled); bound as-is rather
//     than guessed at, so the widgets see exactly the pointer they see in AWSS3
//   * 0x002b43f8 SetNextItemWidth(float)
//   * 0x002c3e48 SetCursorScreenPos(const ImVec2*)
//   * 0x0034d8cc Toggle(float w, ImDrawList*, const char*, void* flag, void* icon, void* font)
//   * 0x0034e7fc Slider(float lo, float hi, const char* id, float*, const char* left,
//                       const char* right, const char* fmt, int is_int)
//   * 0x0034d53c Combo(const char* id, int*, const char** items, int count)
//
// The three 0x0034dxxx widgets are AWSS3's own hand-rolled helpers (the
// iOS-style switch, the pip slider, the drag list). Using them instead of stock
// Checkbox/SliderFloat is what makes this page look like the blueprint
// (sections 7.1-7.3), and it is less code than re-deriving the geometry.
//
// Where the page is drawn, and why it takes two hooks
// ---------------------------------------------------
// The whole ImGui frame lives inside -[ImGuiDrawView drawInMTKView:]:
//
//   semaphore -> encoder -> ImGui_ImplMetal_NewFrame -> NewFrame
//     -> ESP loop -> menu: theme, Begin, 23x SAVAGEWIZARDThemeTextures,
//        rail, plate, header, page body, EndChild, End
//     -> Render -> ImGui_ImplMetal_RenderDrawData -> present -> commit
//
// Nothing is injectable between NewFrame and Render without patching AWSS3
// (forbidden by the brief), so the page is drawn from inside the frame: the
// loop that fetches the theme textures calls -[ImGuiDrawView
// SAVAGEWIZARDThemeTextures] 23 times per frame, i.e. after Begin and before
// Render. Drawing there means AWSS3's own Metal pass presents our window, its
// own touch feed drives our widgets, and no drawable is presented twice.
//
// -drawInMTKView: is swizzled as well, only to prove "a frame is open" -- the
// texture getter is also called outside the frame by the texture loader. Both
// hooks preserve the IMP they find, so it does not matter whether
// features/swizzle_draw.mm installed before or after this file.
//
// Known limits (all fail soft)
// -----------------------------
//  * the page is reachable only while AWSS3's own menu is open
//    (DAT_01B743B1, the floating capsule) - that is the only time the in-frame
//    getter is called;
//  * being a new top-level window it is submitted after AWSS3's, so ImGui draws
//    it on top of AWSS3's page. The last rail entry ("WIZARD UI") hides it, and
//    reopening the capsule arms it again;
//  * if the address probe fails (future AWSS3 build) install() returns false
//    and nothing is drawn; the flag block itself stays valid.
// ============================================================================

#include "wz_menu.h"
#include "feature_flags.h"
#include "../log.h"

// The AUTO page (IMP2, wz_auto.h) and the SKINS / HERO pages (IMP3, wz_skin.h)
// are written as page bodies the spine calls. They are optional: without the
// headers this file draws its own copies of those pages, and their own code
// reports "not available" when it has no renderer, so either way the tab is
// never empty.
#if defined(__has_include)
#  if __has_include("wz_auto.h")
#    include "wz_auto.h"
#    define WZ_HAVE_AUTO_PAGE 1
#  else
#    define WZ_HAVE_AUTO_PAGE 0
#  endif
#  if __has_include("wz_skin.h")
#    include "wz_skin.h"
#    define WZ_HAVE_SKIN_PAGES 1
#  else
#    define WZ_HAVE_SKIN_PAGES 0
#  endif
#else
#  define WZ_HAVE_AUTO_PAGE 0
#  define WZ_HAVE_SKIN_PAGES 0
#endif

#import <Foundation/Foundation.h>
#import <objc/runtime.h>

#include <mach-o/loader.h>
#include <stdio.h>
#include <math.h>
#include <float.h>
#include <string.h>

// ---------------------------------------------------------------------------
// AWSS3 base
// ---------------------------------------------------------------------------

uintptr_t g_awss3_base = 0;

void wz_init_base(void) {
    if (g_awss3_base)
        return;
    for (uint32_t i = 0; i < _dyld_image_count(); i++) {
        const char *name = _dyld_get_image_name(i);
        if (!name || !strstr(name, "AWSS3"))
            continue;
        const struct mach_header *h = _dyld_get_image_header(i);
        if (!h)
            continue;
        g_awss3_base = (uintptr_t)h;   // AWSS3 links with __TEXT vmaddr 0
        WZHOOK_INFO("wz_menu: AWSS3 base %p (%s)", (void *)g_awss3_base, name);
        return;
    }
    WZHOOK_ERROR("wz_menu: AWSS3 is not in the dyld image list");
}

// AWSS3's own menu visibility, DAT_01B743B1 (blueprint section 1). Not a
// feature flag: it is the capsule's open/close state.
static const uintptr_t WZ_UI_MENU_OPEN = 0x001b743b1u;

// ---------------------------------------------------------------------------
// Minimal ImGui ABI - only what this page calls
// ---------------------------------------------------------------------------

namespace {

struct ImVec2 { float x, y; };
typedef unsigned int ImU32;

// Leading fields of ImGuiIO. DisplaySize sits at +0x08: drawInMTKView: stores
// `*(float *)(io + 8) = bounds.width; *(float *)(io + 0xc) = bounds.height`.
struct ImGuiIOHead {
    char   _pad[8];
    ImVec2 DisplaySize;
};

struct WzImGui {
    ImGuiIOHead *(*get_io)();
    void        *(*get_draw_list)();
    void        *(*get_widget_ctx)();
    void         (*set_next_window_pos)(const ImVec2 *, int, const ImVec2 *);
    void         (*set_next_window_size)(const ImVec2 *, int);
    bool         (*begin)(const char *, bool *, unsigned);
    void         (*end)();
    void         (*push_style_var_f)(float, int);            // (value, idx)
    void         (*push_style_var_v2)(int, const ImVec2 *);  // (idx, value)
    void         (*pop_style_var)(int);
    void         (*begin_child)(const char *, const ImVec2 *, int, int);
    void         (*end_child)();
    void         (*text)(const char *, const char *);
    void         (*separator)();
    bool         (*selectable)(const char *, bool, int, const ImVec2 *);
    void         (*add_rect_filled)(void *, const ImVec2 *, const ImVec2 *, ImU32, float, int);
    void         (*set_next_item_width)(float);
    void         (*set_cursor_screen_pos)(const ImVec2 *);
    void         (*toggle)(float, void *, const char *, void *, void *, void *);
    void         (*slider)(float, float, const char *, float *, const char *, const char *, const char *, int);
    int          (*combo)(const char *, int *, const char **, int);
};

WzImGui g_ui = {};

// File offsets inside AWSS3 (see the header comment for provenance).
enum : uintptr_t {
    VA_GetIO              = 0x002b854c,
    VA_GetWindowDrawList  = 0x002c2dc8,
    VA_WidgetCtx          = 0x002b86a4,
    VA_SetNextWindowPos   = 0x002c2cb8,
    VA_SetNextWindowSize  = 0x002bb990,
    VA_Begin              = 0x002bb9bc,
    VA_End                = 0x002bfd0c,
    VA_PushStyleVarF      = 0x002b542c,
    VA_PushStyleVarV2     = 0x002b5590,
    VA_PopStyleVar        = 0x002b56f8,
    VA_BeginChild         = 0x002c0ec8,
    VA_EndChild           = 0x002c0f44,
    VA_TextUnformatted    = 0x002f8d5c,
    VA_Separator          = 0x002fb78c,
    VA_Selectable         = 0x002fc6b0,
    VA_AddRectFilled      = 0x002e4d9c,
    VA_SetNextItemWidth   = 0x002b43f8,
    VA_SetCursorScreenPos = 0x002c3e48,
    VA_Toggle             = 0x0034d8cc,
    VA_Slider             = 0x0034e7fc,
    VA_Combo              = 0x0034d53c,
};

// All of the above live in AWSS3 __TEXT between 0x2b0000 and 0x350000. A
// pointer outside that window means a wrong constant, so refuse to bind rather
// than jump into data.
const uintptr_t kWzTextLo = 0x00020000;
const uintptr_t kWzTextHi = 0x01740000;

bool wz_va_ok(uintptr_t va, const char *what) {
    if (va < kWzTextLo || va >= kWzTextHi) {
        WZHOOK_ERROR("wz_menu: %s at %#lx is outside AWSS3 __TEXT", what, (unsigned long)va);
        return false;
    }
    // Shape check: a real arm64 function does not start with an all-zero or
    // all-ones word, and does not start with `ret` (that would be a stub).
    uint32_t first = 0;
    memcpy(&first, (const void *)(g_awss3_base + va), sizeof(first));
    if (first == 0 || first == 0xffffffffu || first == 0xd65f03c0u) {
        WZHOOK_ERROR("wz_menu: %s at %#lx is not code (%08x)", what, (unsigned long)va, first);
        return false;
    }
    return true;
}

#define WZ_BIND(member, va)                                                    \
    do {                                                                       \
        if (!wz_va_ok((va), #member))                                          \
            return false;                                                      \
        g_ui.member = (decltype(g_ui.member))(g_awss3_base + (uintptr_t)(va));  \
    } while (0)

bool wz_bridge_resolve(void) {
    if (!g_awss3_base)
        return false;
    if (((const struct mach_header_64 *)g_awss3_base)->magic != MH_MAGIC_64) {
        WZHOOK_ERROR("wz_menu: AWSS3 header is not a 64-bit mach header");
        return false;
    }
    WZ_BIND(get_io,                VA_GetIO);
    WZ_BIND(get_draw_list,         VA_GetWindowDrawList);
    WZ_BIND(get_widget_ctx,        VA_WidgetCtx);
    WZ_BIND(set_next_window_pos,   VA_SetNextWindowPos);
    WZ_BIND(set_next_window_size,  VA_SetNextWindowSize);
    WZ_BIND(begin,                 VA_Begin);
    WZ_BIND(end,                   VA_End);
    WZ_BIND(push_style_var_f,      VA_PushStyleVarF);
    WZ_BIND(push_style_var_v2,     VA_PushStyleVarV2);
    WZ_BIND(pop_style_var,         VA_PopStyleVar);
    WZ_BIND(begin_child,           VA_BeginChild);
    WZ_BIND(end_child,             VA_EndChild);
    WZ_BIND(text,                  VA_TextUnformatted);
    WZ_BIND(separator,             VA_Separator);
    WZ_BIND(selectable,            VA_Selectable);
    WZ_BIND(add_rect_filled,       VA_AddRectFilled);
    WZ_BIND(set_next_item_width,   VA_SetNextItemWidth);
    WZ_BIND(set_cursor_screen_pos, VA_SetCursorScreenPos);
    WZ_BIND(toggle,                VA_Toggle);
    WZ_BIND(slider,                VA_Slider);
    WZ_BIND(combo,                 VA_Combo);
    return true;
}

#undef WZ_BIND

// ---------------------------------------------------------------------------
// Metrics and palette (blueprint sections 1.1 and 2.2)
// ---------------------------------------------------------------------------

const ImU32 C_PANEL   = 0xFF4A2827u;   // #27284A
const ImU32 C_OUTLINE = 0xFF8A6160u;   // #60618A

const float kDesignW = 710.0f;
const float kDesignH = 360.0f;

// Flags AWSS3 passes to its own menu window: NoTitleBar | NoResize | NoMove |
// NoScrollbar | NoScrollWithMouse | NoBackground | NoSavedSettings |
// NoBringToFrontOnFocus. NoMove is kept: with NoTitleBar there is no title bar
// to drag by, and the blueprint centres the menu anyway.
const unsigned kMenuFlags = 0x219Fu;

// Style var indices of this fork's ImGui (1.79 list, CellPadding appended at 16).
enum {
    StyleVar_WindowPadding    = 1,
    StyleVar_WindowBorderSize = 3,
};

// ---------------------------------------------------------------------------
// Pages
// ---------------------------------------------------------------------------

enum {
    PAGE_HOME = 0,
    PAGE_AUTO,
    PAGE_HERO,
    PAGE_ESP,
    PAGE_AIM,
    PAGE_SKIN,
    PAGE_COUNT
};

int   g_page  = PAGE_HOME;
bool  g_show  = true;    // our page; AWSS3's own visibility is DAT_01B743B1
float g_scale = 1.0f;

const char *const kPageName[PAGE_COUNT]  = { "HOME", "AUTO", "HERO", "ESP", "AIM", "SKIN" };
const char *const kPageTitle[PAGE_COUNT] = {
    "HOME", "AUTO", "HERO AUTOMATION", "ESP", "AIMBOT", "SKINS"
};

// ---------------------------------------------------------------------------
// Row helpers - one flag byte in, one AWSS3 widget out
// ---------------------------------------------------------------------------

void wz_text(const char *s) { g_ui.text(s, nullptr); }

void *wz_dl(void) { return g_ui.get_draw_list(); }

// Second argument of AWSS3's row helpers. drawInMTKView: computes it once per
// frame (bl 0x2b86a4 at 0x343fb0) and hands the same value to every Toggle,
// Slider and Combo call, so this asks the same function instead of guessing
// what the pointer is. Calling it twice per frame is what AWSS3 already does.
void *wz_ctx(void) { return g_ui.get_widget_ctx(); }

// AWSS3's switch flips the byte it is handed, so the store after it is the
// "keep it sane" pass: whatever the widget left becomes exactly 0 or 1, which
// is what every consumer in AWSS3 compares against.
void wz_row_bool(const char *label, uintptr_t off) {
    uint8_t *p = WZ_FLAG_PTR(uint8_t, off);
    g_ui.toggle(FLT_MAX, wz_ctx(), label, (void *)p, nullptr, nullptr);
    *p = (*p != 0) ? 1 : 0;
}

// Same, but reports "just switched on" so the caller can implement radio
// behaviour (the three Auto-Punish targets are a radio group in AWSS3).
bool wz_row_bool_rose(const char *label, uintptr_t off) {
    uint8_t *p = WZ_FLAG_PTR(uint8_t, off);
    uint8_t before = *p;
    g_ui.toggle(FLT_MAX, wz_ctx(), label, (void *)p, nullptr, nullptr);
    *p = (*p != 0) ? 1 : 0;
    return before == 0 && *p != 0;
}

void wz_row_radio(const char *label, uintptr_t off, uintptr_t a, uintptr_t b, bool has_b) {
    if (!wz_row_bool_rose(label, off))
        return;
    *WZ_FLAG_PTR(uint8_t, a) = 0;
    if (has_b)
        *WZ_FLAG_PTR(uint8_t, b) = 0;
}

void wz_row_slider(const char *id, uintptr_t off, float lo, float hi,
                   const char *left, const char *right, const char *fmt, int is_int) {
    float *v = WZ_FLAG_PTR(float, off);
    g_ui.set_next_item_width(300.0f * g_scale);
    g_ui.slider(lo, hi, id, v, left, right, fmt, is_int);
    if (*v < lo) *v = lo;
    if (*v > hi) *v = hi;
}

bool wz_row_combo(const char *id, uintptr_t off, const char *const *items, int n) {
    int32_t *v = WZ_FLAG_PTR(int32_t, off);
    if (*v < 0)  *v = 0;
    if (*v >= n) *v = n - 1;
    g_ui.set_next_item_width(300.0f * g_scale);
    // ImGui returns a bool; mask the byte so a caller-visible garbage upper half
    // (clang zero-extends, other compilers may not) can never read as "changed".
    return (g_ui.combo(id, v, (const char **)items, n) & 0xFF) != 0;
}

// ---------------------------------------------------------------------------
// Page bodies. Row order is blueprint section 6 - it encodes the grouping,
// so do not sort or regroup it.
// ---------------------------------------------------------------------------

// The 7 ammunition choices AWSS3 ships at 0x01729538 (Thai, verbatim).
const char *const kAmmo[7] = {
    "\xe0\xb8\x81\xe0\xb8\xa3\xe0\xb8\xb0\xe0\xb8\xaa\xe0\xb8\xb8\xe0\xb8\x99\xe0\xb8\xa1\xe0\xb9\x88\xe0\xb8\xa7\xe0\xb8\x87 3 \xe0\xb8\x99\xe0\xb8\xb1\xe0\xb8\x94",
    "\xe0\xb8\x81\xe0\xb8\xa3\xe0\xb8\xb0\xe0\xb8\xaa\xe0\xb8\xb8\xe0\xb8\x99\xe0\xb9\x80\xe0\xb8\xab\xe0\xb8\xa5\xe0\xb8\xb7\xe0\xb8\xad\xe0\xb8\x87 3 \xe0\xb8\x99\xe0\xb8\xb1\xe0\xb8\x94",
    "\xe0\xb8\x81\xe0\xb8\xa3\xe0\xb8\xb0\xe0\xb8\xaa\xe0\xb8\xb8\xe0\xb8\x99\xe0\xb8\x9f\xe0\xb9\x89\xe0\xb8\xb2 3 \xe0\xb8\x99\xe0\xb8\xb1\xe0\xb8\x94",
    "\xe0\xb8\xa1\xe0\xb9\x88\xe0\xb8\xa7\xe0\xb8\x87 2 + \xe0\xb9\x80\xe0\xb8\xab\xe0\xb8\xa5\xe0\xb8\xb7\xe0\xb8\xad\xe0\xb8\x87 1",
    "\xe0\xb8\x9f\xe0\xb9\x89\xe0\xb8\xb2 2 + \xe0\xb9\x80\xe0\xb8\xab\xe0\xb8\xa5\xe0\xb8\xb7\xe0\xb8\xad\xe0\xb8\x87 1",
    "\xe0\xb8\xa1\xe0\xb9\x88\xe0\xb8\xa7\xe0\xb8\x87 1 + \xe0\xb9\x80\xe0\xb8\xab\xe0\xb8\xa5\xe0\xb8\xb7\xe0\xb8\xad\xe0\xb8\x87 1 + \xe0\xb8\x9f\xe0\xb9\x89\xe0\xb8\xb2 1",
    "\xe0\xb8\xa1\xe0\xb9\x88\xe0\xb8\xa7\xe0\xb8\x87 2 + \xe0\xb8\x9f\xe0\xb9\x89\xe0\xb8\xb2 1",
};

// Target priority / hero preset lists, verbatim from 0x01729208 and 0x01729488.
const char *const kAimType[4] = {
    "Lowest HP", "Lowest HP %", "Closest Enemy", "Closest to Aim Line"
};
const char *const kHeroPreset[12] = {
    "Default", "Elsu", "Gildur", "Grakk", "Slimz", "Yue",
    "Natalya", "Enzo", "Stuart", "Florentino", "Volkath", "Raz"
};

void wz_page_home(void) {
    wz_text("LOBBY SWITCHES");                      // blueprint 5.3
    wz_row_bool("Hack Map",       CF_HACKMAP);
    wz_row_bool("Show Cooldown",  CF_SHOWCOOLDOWN);
    wz_row_bool("Show Profile",   CF_SHOWPROFILE);
    wz_row_bool("Show History",   CF_SHOWHISTORY);
    wz_row_bool("Auto Win",       CF_AUTOWIN);
    wz_row_bool("Bug Skill",      CF_BUGSKILL);
    wz_row_bool("Chat Spam",      CF_SPAMCHAT);
    wz_row_bool("Rename Long",    CF_RENAMELONG);
    wz_row_bool("Sell Inventory", CF_SELLINVENTORY);

    g_ui.separator();                               // blueprint 5.4
    wz_text("CAMERA");
    wz_row_slider("##camera-home", CF_CAMERAS, 0.0f, 10.0f,
                  "Camera", "Distance", "%.1f", 1);
}

void wz_page_auto(void) {
    // The brief asks for Hack Map on this page too; AWSS3 keeps it on HOME
    // (LOBBY row 0). Both rows drive the same byte.
    wz_row_bool("Hack Map", CF_HACKMAP);
    g_ui.separator();                               // blueprint 6.4

    wz_text("AUTO PUNISH");
    wz_row_bool("Auto Punish", CF_AUTO_PUNISH);
    wz_row_radio("All Targets",     CF_TT_ALL,  CF_TT_BUFF, CF_TT_BOSS, true);
    wz_row_radio("Red & Blue",      CF_TT_BUFF, CF_TT_ALL,  CF_TT_BOSS, true);
    wz_row_radio("Dragon & Slayer", CF_TT_BOSS, CF_TT_ALL,  CF_TT_BUFF, true);

    g_ui.separator();
    wz_row_bool("Auto Execute", CF_AUTO_EXECUTE);
    wz_row_slider("##execute-hp", CF_EXECUTE_HP, 0.0f, 100.0f, "Enemy", "HP (%)", "%.2f", 1);

    g_ui.separator();
    wz_row_bool("Auto Frost", CF_AUTO_FROST);
    wz_row_slider("##frost-hp", CF_FROST_HP, 0.0f, 100.0f, "Self", "HP (%)", "%.2f", 1);

    g_ui.separator();
    // The two labels are swapped relative to the flag names inside AWSS3 itself
    // (blueprint 14.4). Keep the shipped labels and the shipped addresses.
    wz_row_bool("Auto Heal", CF_AUTO_HEAL);
    wz_row_slider("##heal-hp", CF_HEAL_HP, 0.0f, 100.0f, "Self", "HP (%)", "%.2f", 1);

    g_ui.separator();
    wz_row_bool("Auto Recovery", CF_AUTO_RECOVERY);
    wz_row_slider("##recovery-hp", CF_RECOVERY_HP, 0.0f, 100.0f, "Self", "HP (%)", "%.2f", 1);
}

void wz_page_hero(void) {
    wz_text("Florentino");                          // blueprint 6.6
    wz_row_bool("Auto Florentino", CF_AUTO_FLORENTINO);
    wz_row_bool("Auto Skill 1",    CF_FLO_SKILL1);
    wz_row_bool("Auto Skill 3",    CF_FLO_SKILL3);

    g_ui.separator();
    wz_text("Thorne");
    wz_row_bool("Auto Thorne",     CF_AUTO_THORNE);
    wz_row_bool("Auto Ammunition", CF_AUTO_AMMO);
    if (WZ_FLAG_BOOL(CF_AUTO_THORNE)) {
        wz_text("Skill 1 Ammunition");
        wz_row_combo("##skill-1-ammo", CF_AMMO_SKILL1, kAmmo, 7);
    }
    wz_row_bool("Combo Button 1", CF_COMBO1_BTN);
    wz_row_bool("Combo Button 2", CF_COMBO2_BTN);

    g_ui.separator();
    wz_text("Other Heroes");
    wz_row_bool("Auto Wukong",  CF_AUTO_WUKONG);
    wz_row_bool("Auto Lauriel", CF_AUTO_LAURIEL);
    wz_row_bool("Auto Biron",   CF_AUTO_BIRON);
    wz_row_bool("Auto Billow",  CF_AUTO_BILLOW);
    wz_row_bool("Auto Zata",    CF_AUTO_ZATA);
}

void wz_page_esp(void) {
    // blueprint 6.1. "Show S2 Eland'orr" is a dead flag inside AWSS3 (14.2),
    // but AWSS3 still draws and persists the row, so it stays here too.
    wz_row_bool("Enable ESP",        CF_ESP_ENABLE);
    wz_row_bool("Show Lines",        CF_ESP_LINE);
    wz_row_bool("Show Boxes",        CF_ESP_BOX);
    wz_row_bool("Show Health",       CF_ESP_HP);
    wz_row_bool("Show IconHero",     CF_ESP_ICONHERO);
    wz_row_bool("Show Distance",     CF_ESP_DISTANCE);
    wz_row_bool("3D Circle",         CF_ESP_CIRCLE3D);
    wz_row_bool("Show Alert",        CF_ESP_ALERT);
    wz_row_bool("Show Cooldown",     CF_ESP_ICONBT);
    if (WZ_FLAG_BOOL(CF_ESP_ICONBT))
        wz_row_slider("##cooldown-icon-offset", CF_ESP_ICONBT_OFF,
                      -100.0f, 100.0f, "Cooldown", "Position", "%.0f%%", 0);
    wz_row_bool("Show S2 Eland'orr", CF_ESP_ELANDORR);
    wz_row_bool("Show Minimap",      CF_ESP_MINIMAP);
    if (WZ_FLAG_BOOL(CF_ESP_MINIMAP))
        wz_row_slider("##minimap-icon-size", CF_MINIMAP_SCALE,
                      30.0f, 60.0f, "Icon", "Size", "%.2f", 0);
    wz_row_bool("Streamer Mode",     CF_STREAMERMODE);
}

void wz_page_aim(void) {
    // blueprint 6.2, minus the aim-line colour swatch (that one needs
    // ColorPicker4 plus a popup; AWSS3's own AIM page still has it).
    wz_row_bool("ENABLE AIMBOT",   CF_AIM_ENABLE);
    wz_row_bool("Show Aim Button", CF_SHOWAIMBUTTON);
    wz_row_bool("AIM SKILL 1",     CF_AIM_SKILL1);
    wz_row_bool("AIM SKILL 2",     CF_AIM_SKILL2);
    wz_row_bool("AIM SKILL 3",     CF_AIM_SKILL3);

    g_ui.separator();
    wz_text("Target priority");
    wz_row_combo("##target-priority", CF_AIM_TYPE, kAimType, 4);

    g_ui.separator();
    wz_text("Hero preset");
    wz_row_combo("##hero-preset", CF_HEROSET, kHeroPreset, 12);

    g_ui.separator();
    wz_row_slider("##aim-range",       CF_AIM_RANGE, 0.0f, 200.0f, "Aim", "Range", "%.1f", 0);
    wz_row_slider("##aim-sensitivity", CF_AIM_SPEED, 0.0f,   5.0f, "Aim", "Speed", "%.2f", 0);
}

void wz_page_skin(void) {
    // blueprint 6.3. The three skin pickers are populated from GitHub at
    // runtime and are left to AWSS3's own SKINS page.
    wz_row_bool("Unlock Skins", CF_UNLOCKSKIN);
    wz_row_bool("Unlock Evo 5", CF_UNLOCKEVO5);
    wz_row_bool("Full Skin",    CF_FULLSKIN);
}

// ---------------------------------------------------------------------------
// Window and layout (blueprint sections 1.1, 3 and 4)
// ---------------------------------------------------------------------------

void wz_draw_body(const ImVec2 *pos, const ImVec2 *size, float s) {
    const float pad = 12.0f * s;

    // Plate. The window is NoBackground (like AWSS3's), so the panel is painted
    // here: #27284A, rounded 26.
    ImVec2 max = { pos->x + size->x, pos->y + size->y };
    g_ui.add_rect_filled(wz_dl(), pos, &max, C_PANEL, 26.0f * s, 0);

    // Header: our name, the selected page title, then a hairline accent rule.
    ImVec2 head = { pos->x + pad, pos->y + 8.0f * s };
    g_ui.set_cursor_screen_pos(&head);
    wz_text("WZHook");
    ImVec2 title = { pos->x + pad, pos->y + 24.0f * s };
    g_ui.set_cursor_screen_pos(&title);
    wz_text(kPageTitle[g_page]);

    ImVec2 rule_min = { pos->x + pad, pos->y + 44.0f * s };
    ImVec2 rule_max = { pos->x + size->x - pad, pos->y + 45.0f * s };
    g_ui.add_rect_filled(wz_dl(), &rule_min, &rule_max, C_OUTLINE, 0.0f, 0);

    // Nav rail: the blueprint's order HOME / AUTO / HERO / ESP / AIM / SKIN as
    // full-width Selectables (their highlight uses Header/HeaderActive, which
    // the fork already themes #282C4F / #6E71CC).
    const float rail_w = 96.0f * s;
    const float row_h  = 26.0f * s;
    ImVec2 rail_pos  = { pos->x + pad, pos->y + 52.0f * s };
    ImVec2 rail_size = { rail_w, pos->y + size->y - rail_pos.y - pad };
    g_ui.set_cursor_screen_pos(&rail_pos);
    g_ui.begin_child("##wz-nav", &rail_size, 0, 0x80 /*NoBackground*/);
    for (int i = 0; i < PAGE_COUNT; i++) {
        ImVec2 tab = { rail_w, row_h };
        if (g_ui.selectable(kPageName[i], g_page == i, 0, &tab))
            g_page = i;
    }
    // Last entry hands the screen back to AWSS3's own menu; it re-arms itself
    // when the capsule closes and reopens.
    ImVec2 back = { rail_w, row_h };
    if (g_ui.selectable("WIZARD UI", false, 0, &back))
        g_show = false;
    g_ui.end_child();

    // Page body, right of the rail.
    ImVec2 body_pos  = { rail_pos.x + rail_w + 8.0f * s, rail_pos.y };
    ImVec2 body_size = { pos->x + size->x - pad - body_pos.x, rail_size.y };
    g_ui.set_cursor_screen_pos(&body_pos);
    g_ui.begin_child("##wz-page", &body_size, 0, 0x80 /*NoBackground*/);
    switch (g_page) {
        case PAGE_HOME: wz_page_home(); break;
        case PAGE_AUTO:
#if WZ_HAVE_AUTO_PAGE
            wz_auto_set_scale(s);
            if (wz_auto_ready()) {      // IMP2's page owns these rows when it can draw
                auto_tab_draw();
                break;
            }
#endif
            wz_page_auto();
            break;
        case PAGE_HERO:
#if WZ_HAVE_SKIN_PAGES
            wz_skin_set_scale(s);
            if (wz_skin_menu_available()) {
                hero_tab_draw();
                break;
            }
#endif
            wz_page_hero();
            break;
        case PAGE_ESP:  wz_page_esp();  break;
        case PAGE_AIM:  wz_page_aim();  break;
        case PAGE_SKIN:
#if WZ_HAVE_SKIN_PAGES
            wz_skin_set_scale(s);
            if (wz_skin_menu_available()) {
                skin_tab_draw();
                break;
            }
#endif
            wz_page_skin();
            break;
        default:        wz_page_home(); break;
    }
    g_ui.end_child();

    // Footer: what the hook actually wired up, so a bad AWSS3 build is visible
    // on screen instead of only in Console.app.
    ImVec2 foot = { pos->x + pad, pos->y + size->y - 14.0f * s };
    g_ui.set_cursor_screen_pos(&foot);
    g_ui.text("WZHook / AWSS3 flags", nullptr);
}

// Called once per frame, from inside AWSS3's ImGui frame (see header note).
void wz_draw(void) {
    ImGuiIOHead *io = g_ui.get_io();
    if (!io)
        return;
    const float disp_w = io->DisplaySize.x;
    const float disp_h = io->DisplaySize.y;
    if (disp_w < 64.0f || disp_h < 64.0f)
        return;

    // s = min((w-16)/710, (h-40)/360, 1). At s >= 0.77 the whole 710x360 layout
    // scales; below that it stays native and clips -- FUN_0034f384 does the
    // same arithmetic with the same two constants (0x00711320, 0x00711324).
    float s = fminf(fminf((disp_w - 16.0f) / kDesignW, (disp_h - 40.0f) / kDesignH), 1.0f);
    ImVec2 size;
    if (s >= 0.77f) {
        size.x = s * kDesignW;
        size.y = s * kDesignH;
    } else {
        s = 1.0f;
        size.x = fminf(disp_w - 16.0f, kDesignW);
        size.y = fminf(disp_h - 40.0f, kDesignH);
    }
    ImVec2 pos = { (disp_w - size.x) * 0.5f, fmaxf((disp_h - size.y) * 0.5f, 32.0f) };
    g_scale = s;

    const ImVec2 pivot = { 0.0f, 0.0f };
    const ImVec2 pad0  = { 0.0f, 0.0f };
    g_ui.set_next_window_pos(&pos, 1 /*ImGuiCond_Once*/, &pivot);
    g_ui.set_next_window_size(&size, 0 /*ImGuiCond_Always*/);
    g_ui.push_style_var_v2(StyleVar_WindowPadding, &pad0);
    g_ui.push_style_var_f(0.0f, StyleVar_WindowBorderSize);

    // Created while AWSS3's menu window is current: ImGui pushes and pops it
    // correctly, and because it is a *new* top-level window it is submitted
    // after AWSS3's and therefore drawn on top of it.
    if (g_ui.begin("##WZHook-menu", &g_show, kMenuFlags))
        wz_draw_body(&pos, &size, s);
    g_ui.end();

    g_ui.pop_style_var(2);
}

// ---------------------------------------------------------------------------
// Frame plumbing
// ---------------------------------------------------------------------------

bool g_in_frame    = false;   // true while the original drawInMTKView: runs
int  g_frame_serial = 0;
int  g_drawn_serial = -1;
bool g_bridge_ok   = false;
bool g_installed   = false;
char g_status[96]  = "not_installed";

IMP g_prev_draw = nullptr;
IMP g_prev_tex  = nullptr;

// Every boolean this page owns, normalised once per frame: AWSS3's consumers
// compare against 1, so a stray 2 or 0x80 would silently disable a feature.
const uintptr_t kBoolFlags[] = {
    CF_ESP_ENABLE, CF_ESP_LINE, CF_ESP_BOX, CF_ESP_HP, CF_ESP_ICONHERO,
    CF_ESP_DISTANCE, CF_ESP_CIRCLE3D, CF_ESP_ALERT, CF_ESP_ICONBT,
    CF_ESP_MINIMAP, CF_ESP_ELANDORR,
    CF_HACKMAP, CF_SHOWHISTORY, CF_SHOWCOOLDOWN, CF_SHOWPROFILE,
    CF_AUTOWIN, CF_BUGSKILL, CF_SPAMCHAT, CF_RENAMELONG, CF_SELLINVENTORY,
    CF_STREAMERMODE,
    CF_AUTO_PUNISH, CF_TT_ALL, CF_TT_BUFF, CF_TT_BOSS,
    CF_AUTO_EXECUTE, CF_AUTO_FROST, CF_AUTO_HEAL, CF_AUTO_RECOVERY,
    CF_AIM_ENABLE, CF_AIM_SKILL1, CF_AIM_SKILL2, CF_AIM_SKILL3,
    CF_SHOWAIMBUTTON,
    CF_UNLOCKSKIN, CF_UNLOCKEVO5, CF_FULLSKIN,
    CF_AUTO_FLORENTINO, CF_FLO_SKILL1, CF_FLO_SKILL3,
    CF_AUTO_THORNE, CF_AUTO_AMMO, CF_COMBO1_BTN, CF_COMBO2_BTN,
    CF_AUTO_WUKONG, CF_AUTO_LAURIEL, CF_AUTO_BIRON, CF_AUTO_BILLOW,
    CF_AUTO_ZATA,
};

}  // namespace

void wz_menu_tick(void) {
    if (!WZ_FLAGS_READY())
        return;
    const int n = (int)(sizeof(kBoolFlags) / sizeof(kBoolFlags[0]));
    for (int i = 0; i < n; i++) {
        volatile uint8_t *p = &WZ_FLAG_BOOL(kBoolFlags[i]);
        *p = (*p != 0) ? 1 : 0;
    }
}

const char *wz_menu_status(void) { return g_status; }

// ---------------------------------------------------------------------------
// ObjC surface
// ---------------------------------------------------------------------------

namespace {

// -[ImGuiDrawView drawInMTKView:] - arms/disarms the frame window and re-arms
// our page when AWSS3's menu is opened. The real drawing stays in the original
// implementation, which may be swizzle_draw.mm's wrapper.
void wz_draw_hook(id self, SEL _cmd, id view) {
    static uint8_t last_menu_open = 0;
    uint8_t menu_open = WZ_FLAGS_READY() ? WZ_FLAG_BOOL(WZ_UI_MENU_OPEN) : 0;
    if (menu_open && !last_menu_open)
        g_show = true;                  // capsule opened -> show our page again
    last_menu_open = menu_open;

    g_in_frame = true;
    g_frame_serial = g_frame_serial + 1;
    if (g_prev_draw)
        ((void (*)(id, SEL, id))g_prev_draw)(self, _cmd, view);
    g_in_frame = false;

    wz_menu_tick();
}

// -[ImGuiDrawView SAVAGEWIZARDThemeTextures] - the only per-frame call site
// inside AWSS3's ImGui frame that this dylib can own without patching code.
id wz_textures_hook(id self, SEL _cmd) {
    id ret = g_prev_tex ? ((id (*)(id, SEL))g_prev_tex)(self, _cmd) : nil;

    // At most one draw per frame: the caller loops 23 times over this getter.
    if (g_in_frame && g_show && g_bridge_ok && g_drawn_serial != g_frame_serial) {
        g_drawn_serial = g_frame_serial;
        wz_draw();
    }
    return ret;
}

}  // namespace

bool feature_wz_menu_install(void) {
    if (g_installed)
        return true;

    wz_init_base();
    if (!WZ_FLAGS_READY()) {
        snprintf(g_status, sizeof(g_status), "no AWSS3 image");
        return false;
    }

    g_bridge_ok = wz_bridge_resolve();
    if (!g_bridge_ok) {
        snprintf(g_status, sizeof(g_status), "flags-only: ImGui bridge rejected");
        WZHOOK_ERROR("wz_menu: %s", g_status);
        return false;
    }

    Class cls = objc_getClass("ImGuiDrawView");
    if (!cls) {
        snprintf(g_status, sizeof(g_status), "ImGuiDrawView not found");
        WZHOOK_ERROR("wz_menu: %s", g_status);
        return false;
    }

    Method m_draw = class_getInstanceMethod(cls, @selector(drawInMTKView:));
    Method m_tex  = class_getInstanceMethod(cls, @selector(SAVAGEWIZARDThemeTextures));
    if (!m_draw || !m_tex) {
        snprintf(g_status, sizeof(g_status), "draw/texture selector missing");
        WZHOOK_ERROR("wz_menu: %s (draw=%p textures=%p)",
                     g_status, (void *)m_draw, (void *)m_tex);
        return false;
    }

    // method_setImplementation hands back the IMP that was there, so chaining
    // is safe no matter what order swizzle_draw.mm installed in.
    g_prev_draw = method_setImplementation(m_draw, (IMP)wz_draw_hook);
    g_prev_tex  = method_setImplementation(m_tex,  (IMP)wz_textures_hook);

    wz_menu_tick();   // normalise once now, before any consumer reads the block

    g_installed = true;
    snprintf(g_status, sizeof(g_status), "ok");
    WZHOOK_INFO("wz_menu: %s, base %p, draw<- %p, textures<- %p",
                g_status, (void *)g_awss3_base, (void *)g_prev_draw, (void *)g_prev_tex);
    return true;
}
