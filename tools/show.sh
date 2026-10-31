#!/usr/bin/env bash
# tools/show.sh FUNC : compact asm + m2c C++ (no extern lines) for hand matching
root=$(cd "$(dirname "$0")/.." && pwd)
f=$(ls $root/asm/nonmatchings/cod/*/$1.s)
grep -vE '^\.align|^\s*$' $f | sed -E 's|/\* [0-9A-F]+ ([0-9A-F]+) [0-9A-F]+ \*/ ||'
$root/.venv/bin/python3 $root/tools/hm.py m2c $1 | grep -v '^extern'
