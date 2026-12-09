#include "interpose_sinf.h"
#include "../interpose.h"
#include "../log.h"
#include <math.h>
#include <dlfcn.h>

static float (*g_orig_sinf)(float) = nullptr;

// Always freeze sinf to 0 — eliminates hue cycling in rainbow wheel
static float wz_sinf(float x) {
    return 0.0f;
}
WZHOOK_INTERPOSE(wz_sinf, sinf);

bool feature_interpose_sinf_install(void) {
    g_orig_sinf = (float(*)(float))dlsym(RTLD_NEXT, "sinf");
    WZHOOK_INFO("sinf interpose registered orig=%p", (void*)g_orig_sinf);
    return true;
}

void feature_interpose_sinf_set_enabled(bool en) { (void)en; }
