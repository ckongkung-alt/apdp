#!/usr/bin/env bash
# Cross-compiles WZHook.dylib for arm64 iOS 14+. Requires macOS + Xcode command line tools.
set -euo pipefail
cd "$(dirname "$0")/.."

SDK=$(xcrun --sdk iphoneos --show-sdk-path)
OUT=work/WZHook.dylib
mkdir -p work

# Every .mm under src/wzhook and src/wzhook/features is compiled, so feature files
# added by other agents (interpose_*.mm, cave_*.mm) are picked up without editing this script.
shopt -s nullglob
SRCS=(src/wzhook/*.mm src/wzhook/features/*.mm src/wzhook/imgui/*.cpp)
IMGUI_METAL=(src/wzhook/imgui/imgui_impl_metal.mm)
OTHER_MM=(src/wzhook/imgui/*.mm)
shopt -u nullglob
[ ${#SRCS[@]} -gt 0 ] || { echo "build_wzhook: no sources under src/wzhook" >&2; exit 1; }

echo "compiling ${#SRCS[@]} source(s) + Metal backend:"
printf '  %s\n' "${SRCS[@]}" "${IMGUI_METAL[@]}"

COMMON="-target arm64-apple-ios14.0 -isysroot $SDK -std=c++17 -O2 -fvisibility=hidden -I src/wzhook/imgui"

# compile imgui_impl_metal.mm without ARC (it uses manual __bridge casts)
clang++ $COMMON -fno-objc-arc -c src/wzhook/imgui/imgui_impl_metal.mm -o work/imgui_impl_metal.o

clang++ $COMMON \
  -shared -fPIC \
  -install_name "@rpath/WZHook.framework/WZHook" \
  "${SRCS[@]}" work/imgui_impl_metal.o \
  -framework Foundation -framework UIKit -framework Metal -framework MetalKit -lobjc \
  -o "$OUT"

strip -x "$OUT"
echo "built: $(du -h "$OUT" | cut -f1) $OUT"
