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
SRCS=(src/wzhook/*.mm src/wzhook/features/*.mm src/wzhook/imgui/*.mm src/wzhook/imgui/*.cpp)
shopt -u nullglob
[ ${#SRCS[@]} -gt 0 ] || { echo "build_wzhook: no sources under src/wzhook" >&2; exit 1; }

echo "compiling ${#SRCS[@]} source(s):"
printf '  %s\n' "${SRCS[@]}"

clang++ -target arm64-apple-ios14.0 \
  -isysroot "$SDK" \
  -std=c++17 -O2 -fvisibility=hidden \
  -shared -fPIC \
  -I src/wzhook/imgui \
  -install_name "@rpath/WZHook.framework/WZHook" \
  "${SRCS[@]}" \
  -framework Foundation -framework Metal -framework MetalKit -lobjc \
  -o "$OUT"

strip -x "$OUT"
echo "built: $(du -h "$OUT" | cut -f1) $OUT"
