#pragma once
// ============================================================================
// anti_debug.h - keep a debugger off the process WZHook runs in
// ============================================================================
//
// The technique is the one AWSS3 itself ships (agent_Z5b: "P_TRACED before/after
// PT_DENY_ATTACH -> system kill"): arm PT_DENY_ATTACH once, early, and report
// whether the process was already being traced when we armed it.
//
// Cost of getting this wrong is a SIGKILL at launch, so:
//   * install() is idempotent and never retries after a failure;
//   * the traced state is logged before arming, so a build that dies at startup
//     leaves a usable trace in Console.app;
//   * -DWZ_ANTIDEBUG_DISABLED=1 removes the ptrace call without touching code
//     (used for Xcode sessions).
// ============================================================================

#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

// Arms PT_DENY_ATTACH. Returns true when the call succeeded; false (logged) when
// ptrace failed, e.g. inside a sandbox that denies it. Calling it twice is safe
// and returns the first result.
bool feature_anti_debug_install(void);

// 1 = a debugger is attached right now, 0 = not traced, -1 = could not ask.
// Reads KERN_PROC_PID/P_TRACED, so it works whether or not install() ran.
int feature_anti_debug_is_traced(void);

#ifdef __cplusplus
}
#endif
