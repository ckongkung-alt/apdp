#pragma once
// wz_menu.h - WZHook's own ImGui page (ESP / HackMap / Camera / hero macros).
//
// The page does not implement any cheat logic: it draws controls that write the
// AWSS3 flag bytes declared in feature_flags.h, and lets AWSS3 do the work.
#ifdef __cplusplus
extern "C" {
#endif

// Resolves the AWSS3 base, validates the ImGui entry points inside AWSS3 and
// hooks -[ImGuiDrawView drawInMTKView:] + -[ImGuiDrawView SAVAGEWIZARDThemeTextures]
// so the page is drawn inside AWSS3's own ImGui frame. Safe to call twice.
bool feature_wz_menu_install(void);

// Normalises every boolean flag this page owns back to 0/1. Called once per
// frame from the draw hook; does not require a valid ImGui frame.
void wz_menu_tick(void);

// "ok" | "flags-only: <reason>" - what install() managed to wire up.
const char* wz_menu_status(void);

#ifdef __cplusplus
}
#endif
