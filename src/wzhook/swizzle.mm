#include "swizzle.h"
#include "log.h"

bool swizzle_method(Class cls, SEL orig, SEL repl) {
    if (!cls) { WZHOOK_ERROR("swizzle: null class"); return false; }
    Method m_orig = class_getInstanceMethod(cls, orig);
    Method m_repl = class_getInstanceMethod(cls, repl);
    if (!m_orig) { WZHOOK_ERROR("swizzle: missing sel %s", sel_getName(orig)); return false; }
    if (!m_repl) { WZHOOK_ERROR("swizzle: missing sel %s", sel_getName(repl)); return false; }
    method_exchangeImplementations(m_orig, m_repl);
    WZHOOK_INFO("swizzled %s: %s <-> %s", class_getName(cls),
                sel_getName(orig), sel_getName(repl));
    return true;
}
