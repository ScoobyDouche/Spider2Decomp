#!/usr/bin/env bash
# For cloud / CI sessions (e.g. Claude Code on the web) that can't see your local disc.
#
# Pulls SLUS_207.76 from a SEPARATE private repo that contains nothing but that one
# file, then runs setup.py. Keep that repo private - it holds copyrighted game code.
#
#   BASEROM_REPO=https://github.com/<you>/Spider2Decomp-baserom.git tools/fetch_baserom.sh
set -euo pipefail

ROOT="$(cd "$(dirname "$0")/.." && pwd)"
REPO="${BASEROM_REPO:-https://github.com/ScoobyDouche/Spider2Decomp-baserom.git}"
TMP="$(mktemp -d)"
trap 'rm -rf "$TMP"' EXIT

if [ ! -f "$ROOT/baserom/SLUS_207.76" ]; then
    echo "cloning $REPO ..."
    git clone --depth 1 "$REPO" "$TMP/baserom"
    cp "$TMP/baserom/SLUS_207.76" "$ROOT/baserom/SLUS_207.76"
fi

cd "$ROOT"
python3 setup.py "$@"
