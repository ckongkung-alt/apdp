#include "swizzle_draw.h"
#include "../swizzle.h"
#include "../log.h"

#import <Foundation/Foundation.h>

// ImGuiDrawView lives in AWSS3 and is not linked here, so it is declared locally.
// Categories need a real @interface (a @class forward declaration is not enough).
@interface ImGuiDrawView : NSObject
- (void)drawInMTKView:(id)view;
@end

@interface ImGuiDrawView (WZHook)
- (void)wz_drawInMTKView:(id)view;
@end

@implementation ImGuiDrawView (WZHook)
- (void)wz_drawInMTKView:(id)view {
    // Selectors are already exchanged, so this call runs the original implementation.
    [self wz_drawInMTKView:view];
    WZHOOK_INFO("draw frame hooked");
}
@end

bool feature_swizzle_draw_install(void) {
    Class cls = objc_getClass("ImGuiDrawView");
    if (!cls) { WZHOOK_ERROR("ImGuiDrawView not found — AWSS3 not loaded yet?"); return false; }
    return swizzle_method(cls,
        @selector(drawInMTKView:),
        @selector(wz_drawInMTKView:));
}
