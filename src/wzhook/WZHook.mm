#include "WZHook.h"
#include "log.h"
#include "features/swizzle_draw.h"
#include <cstdio>

// sinf interpose deliberately not registered any more: freezing sin() for the
// whole process broke the game's walk animation. The feature file still builds
// (inert) so nothing else that includes the header breaks.
// #include "features/interpose_sinf.h"
#include "features/kill_rainbow.h"
#include "features/wz_menu.h"
#include "features/wz_skin.h"
#include "features/anti_debug.h"
#include "features/skin_fix.h"
#include "features/net_logger.h"

static char g_status[256] = "not_init";
static int g_ok = 0, g_total = 0;

// Priority only orders initializers inside this image. Across images dyld runs them
// in load order, so AWSS3 (whose LC_LOAD_DYLIB precedes ours) has already run +load
// here. If that ever stops being true, each install() fails soft and reports it.
__attribute__((constructor(101)))
static void wzhook_init(void) {
    g_total++;
    if (feature_swizzle_draw_install()) g_ok++;
    // g_total++; if (feature_interpose_sinf_install()) g_ok++;   // removed in v22
    // wz_menu is the spine: it resolves the AWSS3 base (wz_init_base) that every
    // other flag user reads, validates the ImGui entry points and owns the frame
    // the AUTO / HERO / SKIN pages are drawn in, so it installs first.
    g_total++; if (feature_wz_menu_install()) g_ok++;
    g_total++; if (feature_kill_rainbow_install()) g_ok++;
    // SKINS / HERO pages have no install step of their own: they are pure flag
    // writers drawn by the spine (wz_page_lookup(WZ_PAGE_SKINS / WZ_PAGE_HERO)).
    // wz_skin_boot() only reports, and needs wz_init_base() to have run first.
    g_total++; if (feature_anti_debug_install()) g_ok++;
    // Must run before WIZARD's own detours, which it installs from the first
    // drawInMTKView:; skin_fix re-asserts its slots for five minutes afterwards.
    g_total++; if (feature_skin_fix_install()) g_ok++;
    g_total++; if (feature_net_logger_install()) g_ok++;

    if (g_ok == g_total)
        snprintf(g_status, sizeof(g_status), "ok %d/%d", g_ok, g_total);
    else
        snprintf(g_status, sizeof(g_status), "partial %d/%d: check os_log", g_ok, g_total);
    WZHOOK_INFO("status=%s", g_status);
}

bool hook_install_all(void) { return g_total > 0 && g_ok == g_total; }
const char* hook_status(void) { return g_status; }
