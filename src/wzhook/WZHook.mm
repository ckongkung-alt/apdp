#include "WZHook.h"
#include "log.h"
#include "features/swizzle_draw.h"
#include <cstdio>

#include "features/interpose_sinf.h"
#include "features/kill_rainbow.h"

static char g_status[256] = "not_init";
static int g_ok = 0, g_total = 0;

// Priority only orders initializers inside this image. Across images dyld runs them
// in load order, so AWSS3 (whose LC_LOAD_DYLIB precedes ours) has already run +load
// here. If that ever stops being true, each install() fails soft and reports it.
__attribute__((constructor(101)))
static void wzhook_init(void) {
    g_total++;
    if (feature_swizzle_draw_install()) g_ok++;
    g_total++; if (feature_interpose_sinf_install()) g_ok++;
    g_total++; if (feature_kill_rainbow_install()) g_ok++;

    if (g_ok == g_total)
        snprintf(g_status, sizeof(g_status), "ok %d/%d", g_ok, g_total);
    else
        snprintf(g_status, sizeof(g_status), "partial %d/%d: check os_log", g_ok, g_total);
    WZHOOK_INFO("status=%s", g_status);
}

bool hook_install_all(void) { return g_total > 0 && g_ok == g_total; }
const char* hook_status(void) { return g_status; }
