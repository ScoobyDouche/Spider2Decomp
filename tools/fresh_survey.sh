#!/bin/bash
# A fresh m2c + Ghidra round over every function still in asm, on the current
# build/m2c_context.h (run tools/protos.py first), then the equivalence batch
# over all of them. The previous surveys are kept under new names (eq_batch
# reads every build/*survey*.json), so nothing they had is lost.
#
#     tools/fresh_survey.sh TAG        # e.g. r7; log in build/fresh_TAG.log
set -euo pipefail
TAG=${1:?tag}
cd "$(dirname "$0")/.."
PY=.venv/bin/python3
step() { echo "=== $(date '+%F %T') $*"; echo "fresh survey $TAG: $*" > build/now.txt; }

step "keep previous surveys"
[ -f build/survey.json ] && mv build/survey.json "build/survey-pre-$TAG.json"
[ -f build/ghidra_survey.json ] && mv build/ghidra_survey.json "build/ghidra_survey-pre-$TAG.json"

step "m2c survey"
$PY tools/survey.py --port

step "ghidra prototypes"
$PY tools/ghidra/mkprotos.py "$TAG" --port
ghidra/support/analyzeHeadless ghidra/projects sm2 -process SLUS_207.76 -noanalysis \
    -scriptPath tools/ghidra -postScript SM2Protos.java "$PWD/ghidra/projects/protos_$TAG.txt" > "build/ghidra_protos_$TAG.log" 2>&1

step "ghidra decompile"
tools/ghidra/decomp.sh "@ghidra/projects/left_$TAG.txt" > "build/ghidra_decomp_$TAG.txt"

step "ghidra -> C++"
$PY tools/ghidra2cpp.py "build/ghidra_decomp_$TAG.txt"

step "equivalence batch"
rm -f build/eq_progress.json
$PY tools/eq_batch.py --maxdist 1000000

step "done"
echo "idle: fresh survey $TAG finished (see build/fresh_$TAG.log)" > build/now.txt
