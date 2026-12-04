#!/usr/bin/env python3
"""
Inputs for a Ghidra round from the current state of the decomp.

    .venv/bin/python3 tools/ghidra/mkprotos.py TAG
        -> ghidra/projects/protos_TAG.txt  every prototype in build/m2c_context.h
                                           (run tools/protos.py first), in Ghidra's
                                           type names, for SM2Protos.java
           ghidra/projects/left_TAG.txt    the functions still INCLUDE_ASM below
                                           GAME_END, for decomp.sh @file

32-bit ints go in as `long`: with `int` Ghidra emits CONCAT/extraout noise for
the EE's 64-bit registers. Then:

    ghidra/support/analyzeHeadless ghidra/projects sm2 -process SLUS_207.76 -noanalysis \\
        -scriptPath tools/ghidra -postScript SM2Protos.java $PWD/ghidra/projects/protos_TAG.txt
    tools/ghidra/decomp.sh @ghidra/projects/left_TAG.txt > build/ghidra_decomp_TAG.txt
    .venv/bin/python3 tools/ghidra2cpp.py build/ghidra_decomp_TAG.txt
"""
import re, sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import autodecomp as A

ROOT = A.ROOT
TYPES = {"s32": "long", "u32": "ulong", "f32": "float", "f64": "double", "s64": "longlong",
         "u64": "ulonglong", "void *": "void *", "void": "void", "...": "..."}


def ghidra_type(t):
    t = t.strip()
    if t.endswith("*") and t not in TYPES:
        return ghidra_type(t[:-1]) + " *"
    if t not in TYPES:
        raise KeyError(t)
    return TYPES[t]


def main():
    tag = sys.argv[1]
    out, bad = [], 0
    for l in (ROOT / "build/m2c_context.h").read_text().splitlines():
        m = re.match(r"^(\w[\w *]*?)\s*\b(func_[0-9A-F]{8})\((.*)\);$", l)
        if not m:
            continue
        ret, name, args = m.groups()
        try:
            a = [ghidra_type(x) for x in args.split(",")] if args.strip() not in ("", "void") else []
            out.append(f"{name}|{ghidra_type(ret)} {name}({', '.join(a)})")
        except KeyError:
            bad += 1
    (ROOT / f"ghidra/projects/protos_{tag}.txt").write_text("\n".join(out) + "\n")
    left = sorted(n for n in A.include_asm_names() if int(n[5:], 16) < A.GAME_END)
    if "--port" in sys.argv:          # only those with no C++ at all (no NON_MATCHING body)
        sys.path.insert(0, str(ROOT / "tools"))
        import eq_batch
        left = sorted(set(left) & eq_batch.unmatched())
    (ROOT / f"ghidra/projects/left_{tag}.txt").write_text("\n".join(left) + "\n")
    print(f"{len(out)} prototypes ({bad} skipped), {len(left)} functions left")


if __name__ == "__main__":
    main()
