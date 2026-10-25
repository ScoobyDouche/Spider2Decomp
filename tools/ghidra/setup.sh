#!/bin/bash
# Imports and analyzes baserom/SLUS_207.76 into ghidra/projects/sm2 (git-ignored),
# with a function at every splat function start. Takes ~15 min.
ROOT=$(cd "$(dirname "$0")/../.." && pwd)
mkdir -p "$ROOT/ghidra/projects"
{ ls "$ROOT"/asm/nonmatchings/cod/*/*.s | grep -o 'func_[0-9A-F]\{8\}'
  grep -ho 'func_[0-9A-F]\{8\}' "$ROOT"/src/cod/*.cpp; } | sed 's/func_//' | sort -u > "$ROOT/ghidra/projects/funcs.txt"
"$ROOT/ghidra/support/analyzeHeadless" "$ROOT/ghidra/projects" sm2 -import "$ROOT/baserom/SLUS_207.76" \
    -scriptPath "$ROOT/tools/ghidra" -preScript SM2Funcs.java "$ROOT/ghidra/projects/funcs.txt" \
    -postScript SM2Funcs.java "$ROOT/ghidra/projects/funcs.txt"
