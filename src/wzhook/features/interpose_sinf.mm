#include "interpose_sinf.h"
#include "../interpose.h"
#include "../log.h"
#include <math.h>

// Replacement: pass-through by default; set wz_sinf_enabled=true to freeze hue wheel
static bool wz_sinf_enabled = false;
static float wz_sinf(float x) {
    if (wz_sinf_enabled) return 0.0f;  // freeze hue wheel color
    return sinf(x);
}
WZHOOK_INTERPOSE(wz_sinf, sinf);

bool feature_interpose_sinf_install(void) {
    // interpose fires via linker section at load time — just validate
    WZHOOK_INFO("sinf interpose registered (enabled=%d)", (int)wz_sinf_enabled);
    return true;
}

void feature_interpose_sinf_set_enabled(bool en) {
    wz_sinf_enabled = en;
}
