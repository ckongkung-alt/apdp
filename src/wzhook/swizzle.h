#pragma once
#import <objc/runtime.h>
// Swaps implementations of `original` and `replacement` on `cls`.
// Returns false if either selector is not found on that class.
bool swizzle_method(Class cls, SEL original, SEL replacement);
