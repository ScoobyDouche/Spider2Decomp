#!/usr/bin/env python3
"""
Hand repair of failing equivalent drafts (build/repair/<func>.cpp, written from
the eq_batch fail pool; first line is a comment with the last failure).

    .venv/bin/python3 tools/repair.py func_X [func_Y ...]          # check
    .venv/bin/python3 tools/repair.py --place func_X [...]         # check, place the ones that pass
"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import eqcheck as Q

ROOT = A.ROOT


def body(name):
    t = (ROOT / f"build/repair/{name}.cpp").read_text()
    return t.split("*/\n", 1)[1] if t.startswith("/* source") else t


if __name__ == "__main__":
    place = "--place" in sys.argv
    for n in [a for a in sys.argv[1:] if a.startswith("func_")]:
        cpp = body(n)
        r = Q.check(n, cpp, seeds=64)
        print(n, r.summary()[:300], flush=True)
        if place and r.status == "pass":
            print("  placed" if A.place_equivalent(n, cpp, r.summary()) else "  NOT placed", flush=True)
