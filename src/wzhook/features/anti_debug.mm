// ============================================================================
// anti_debug.mm - PT_DENY_ATTACH, the cheap half of AWSS3's anti-tamper
// ============================================================================
//
// Z5b recovered the full subsystem inside AWSS3: hardware-breakpoint (BCR/BVR)
// sweeps, prologue/body/export/trampoline hook scans, hook checks on
// identifierForVendor / NSUserDefaults setObject:forKey: / ED25519_verify, and
// "P_TRACED before/after PT_DENY_ATTACH -> system kill". Reproducing all of that
// would be a project of its own and would mostly protect a cheat from other
// cheats; the one piece that actually protects WZHook from a debugger is
// PT_DENY_ATTACH, so that is what this file does.
//
// Behaviour on iOS:
//   * no debugger attached  -> ptrace returns 0, process untouched;
//   * debugger attached     -> the kernel kills us (SIGKILL) the moment the call
//                              lands, before a breakpoint can be set on our code;
//   * a debugger may also be denied by having ptrace itself hooked - we detect
//     that we are still traced afterwards and log it rather than pretending.
// ============================================================================

#include "anti_debug.h"
#include "../log.h"

#include <errno.h>
#include <string.h>
#include <unistd.h>

#include <sys/ptrace.h>
#include <sys/proc.h>
#include <sys/sysctl.h>
#include <sys/types.h>

// Xcode wants PT_DENY_ATTACH off (it would kill the app on every run):
//   clang++ ... -DWZ_ANTIDEBUG_DISABLED=1
#ifndef WZ_ANTIDEBUG_DISABLED
#define WZ_ANTIDEBUG_DISABLED 0
#endif

// PT_DENY_ATTACH has shipped in <sys/ptrace.h> since iOS 1, but the simulator
// SDKs have dropped it more than once. 31 is the Darwin value either way.
#ifndef PT_DENY_ATTACH
#define PT_DENY_ATTACH 31
#endif

// ============================================================================
// Traced state
// ============================================================================

int feature_anti_debug_is_traced(void) {
    int mib[4];
    struct kinfo_proc info;
    size_t size = sizeof(info);

    memset(&info, 0, sizeof(info));
    mib[0] = CTL_KERN;
    mib[1] = KERN_PROC;
    mib[2] = KERN_PROC_PID;
    mib[3] = (int)getpid();

    if (sysctl(mib, 4, &info, &size, NULL, 0) != 0)
        return -1;
    return (info.kp_proc.p_flag & P_TRACED) ? 1 : 0;
}

// ============================================================================
// Install
// ============================================================================

bool feature_anti_debug_install(void) {
    static int state = 0;                  // 0 = not tried, 1 = armed, -1 = failed

    if (state != 0)                        // idempotent: never call ptrace twice
        return state > 0;

#if WZ_ANTIDEBUG_DISABLED
    state = 1;
    WZHOOK_INFO("anti_debug: disabled at build time (WZ_ANTIDEBUG_DISABLED)");
    return true;
#else
    {
        int traced_before = feature_anti_debug_is_traced();

        if (traced_before == 1) {
            // The next call terminates this process. Say why first, so a build
            // that dies under Xcode explains itself in Console.app.
            WZHOOK_ERROR("anti_debug: debugger already attached (P_TRACED) - arming "
                         "PT_DENY_ATTACH will kill this process now");
        } else if (traced_before < 0) {
            WZHOOK_ERROR("anti_debug: sysctl(KERN_PROC_PID) failed, cannot read P_TRACED");
        }
    }

    if (ptrace(PT_DENY_ATTACH, 0, 0, 0) != 0) {
        int err = errno;
        WZHOOK_ERROR("anti_debug: ptrace(PT_DENY_ATTACH) failed errno=%d", err);
        state = -1;
        return false;
    }

    state = 1;
    if (feature_anti_debug_is_traced() == 1) {
        // PT_DENY_ATTACH landed but something is intercepting ptrace, so the
        // attachment was not actually refused.
        WZHOOK_ERROR("anti_debug: still traced after PT_DENY_ATTACH - ptrace is hooked");
    } else {
        WZHOOK_INFO("anti_debug: PT_DENY_ATTACH armed");
    }
    return true;
#endif
}
