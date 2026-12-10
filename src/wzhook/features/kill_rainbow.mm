#include "kill_rainbow.h"
#include "../log.h"

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import <QuartzCore/QuartzCore.h>
#import <objc/runtime.h>

// Hook CAGradientLayer setColors: — replace any rainbow with a single opaque
// dark color so the layer becomes an invisible/minimal overlay.
// Also hook setLocations: and addAnimation:forKey: on CALayer to prevent
// the cycling keyframe animation from running.

static IMP gOrigSetColors     = nullptr;
static IMP gOrigSetLocations  = nullptr;
static IMP gOrigAddAnimation  = nullptr;

// Replacement colors: fully transparent, so the layer stops blocking the game.
static void wz_setColors(id self, SEL _cmd, NSArray *colors) {
    // Replace with two identical transparent entries — gradient still "valid"
    // (CAGradientLayer needs >=2 colors) but fully invisible.
    UIColor *clear = [UIColor colorWithRed:0 green:0 blue:0 alpha:0];
    NSArray *safe = @[(id)clear.CGColor, (id)clear.CGColor];
    if (gOrigSetColors)
        ((void(*)(id,SEL,NSArray*))gOrigSetColors)(self, _cmd, safe);
}

static void wz_setLocations(id self, SEL _cmd, NSArray *locs) {
    // Drop locations update — harmless if colors are already transparent.
    (void)self; (void)_cmd; (void)locs;
}

static void wz_addAnimation(id self, SEL _cmd, CAAnimation *anim, NSString *key) {
    // Block animations whose key contains "color" or "gradient".
    if (key) {
        NSString *lk = [key lowercaseString];
        if ([lk containsString:@"color"] ||
            [lk containsString:@"colour"] ||
            [lk containsString:@"gradient"] ||
            [lk containsString:@"rainbow"]) {
            WZHOOK_INFO("blocked anim key=%s", [key UTF8String]);
            return;
        }
    }
    if (gOrigAddAnimation)
        ((void(*)(id,SEL,CAAnimation*,NSString*))gOrigAddAnimation)(self, _cmd, anim, key);
}

bool feature_kill_rainbow_install(void) {
    int ok = 0;

    // Hook CAGradientLayer setColors:
    Class gradClass = objc_getClass("CAGradientLayer");
    if (gradClass) {
        Method m = class_getInstanceMethod(gradClass, @selector(setColors:));
        if (m) {
            gOrigSetColors = method_setImplementation(m, (IMP)wz_setColors);
            ok++;
            WZHOOK_INFO("hooked CAGradientLayer setColors:");
        }
        Method m2 = class_getInstanceMethod(gradClass, @selector(setLocations:));
        if (m2) {
            gOrigSetLocations = method_setImplementation(m2, (IMP)wz_setLocations);
            ok++;
        }
    } else {
        WZHOOK_ERROR("CAGradientLayer not found");
    }

    // Hook CALayer addAnimation:forKey: to block cycling keyframe animations
    Class layerClass = objc_getClass("CALayer");
    if (layerClass) {
        Method m = class_getInstanceMethod(layerClass, @selector(addAnimation:forKey:));
        if (m) {
            gOrigAddAnimation = method_setImplementation(m, (IMP)wz_addAnimation);
            ok++;
            WZHOOK_INFO("hooked CALayer addAnimation:forKey:");
        }
    }

    return ok > 0;
}
