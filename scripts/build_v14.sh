#!/usr/bin/env bash
# Full pipeline: compile dylib (macOS) → inject → repack → test
set -e
cd "$(dirname "$0")/.."                                # every step below is repo-root relative

bash scripts/build_wzhook.sh                           # needs macOS clang
python scripts/inject_dylib.py                         # idempotent
python work/agents/a21/repack_v4.py \
  --src-dir extracted --out work/WIZARD_nokey_v14.ipa --force
python -m pytest tests/wzhook/test_e2e.py -v
echo "=== v14 ready: $(sha256sum work/WIZARD_nokey_v14.ipa 2>/dev/null || shasum -a 256 work/WIZARD_nokey_v14.ipa) ==="
