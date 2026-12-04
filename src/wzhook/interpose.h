#pragma once
// WZHOOK_INTERPOSE(_new, _orig): declare a __DATA,__interpose entry.
// _new replaces all calls to _orig in images loaded after this dylib.
#define WZHOOK_INTERPOSE(_new, _orig) \
    __attribute__((used)) \
    static struct { const void* _new_fn; const void* _orig_fn; } \
    _interpose_##_new \
    __attribute__((section("__DATA,__interpose"))) \
    = { (const void*)(_new), (const void*)(_orig) }
