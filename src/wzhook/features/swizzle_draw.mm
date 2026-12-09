#include "swizzle_draw.h"
#include "../log.h"

#import <Foundation/Foundation.h>
#import <objc/runtime.h>

// Original IMP saved here so the hook can call through.
static IMP gOrigDrawInMTKView = nullptr;

static void wz_drawInMTKView(id self, SEL _cmd, id view) {
    if (gOrigDrawInMTKView) ((void(*)(id,SEL,id))gOrigDrawInMTKView)(self, _cmd, view);
    WZHOOK_INFO("draw frame hooked");
}

bool feature_swizzle_draw_install(void) {
    Class cls = objc_getClass("ImGuiDrawView");
    if (!cls) { WZHOOK_ERROR("ImGuiDrawView not found"); return false; }
    SEL sel = @selector(drawInMTKView:);
    Method m = class_getInstanceMethod(cls, sel);
    if (!m) { WZHOOK_ERROR("drawInMTKView: not found"); return false; }
    gOrigDrawInMTKView = method_setImplementation(m, (IMP)wz_drawInMTKView);
    return true;
}
