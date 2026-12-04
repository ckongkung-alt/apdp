#pragma once
// Copy this file -> features/<name>.h, replace <name> throughout.
//
// Contract: install() runs from WZHook's constructor (WZHook.mm). It returns
// true only when the hook is live; false means "not installed, logged with
// WZHOOK_ERROR, app keeps running untouched" - never throw, never abort.
bool feature_<name>_install(void);
