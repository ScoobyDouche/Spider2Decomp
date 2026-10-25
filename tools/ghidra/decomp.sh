#!/bin/bash
# Ghidra's decompilation of the given functions (func_XXXXXXXX or hex address).
# Needs the project made by tools/ghidra/setup.sh.
ROOT=$(cd "$(dirname "$0")/../.." && pwd)
"$ROOT/ghidra/support/analyzeHeadless" "$ROOT/ghidra/projects" sm2 -process SLUS_207.76 \
    -noanalysis -readOnly -scriptPath "$ROOT/tools/ghidra" -postScript SM2Decomp.java "$@" 2>&1 |
    sed -n '/^=== SM2DECOMP/,/^=== END/p'
