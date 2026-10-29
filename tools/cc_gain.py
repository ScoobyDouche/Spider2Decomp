#!/usr/bin/env python3
"""
Score a compiler change on the near misses: recompile the best C++ of every
survey entry within MAXDIST (default 8) that is still INCLUDE_ASM, with the
compiler in SM2_CC_DIR, and count how many become exact. Pair with
tools/cc_regress.py (which counts what the change breaks in the matched code).

    SM2_CC_DIR=compilers/ps2/ee-gcc2.9-991111-sm2x .venv/bin/python3 tools/cc_gain.py [MAXDIST] [SURVEY...]

SURVEY is build/<SURVEY>.json (default survey; ghidra_survey works too); with
several, each function is scored once per survey. Functions already placed are
skipped, so "exact" means newly placeable. Prints the totals and writes the
names of exact ones to build/cc_gain.txt.
"""
import json, os, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M
import permute as P

ROOT = Path(__file__).resolve().parent.parent


def score(e):
    addr = int(e["name"][5:], 16)
    with tempfile.TemporaryDirectory() as wd:
        got = A.compile_words(M.PRELUDE + e["cpp"], wd, addr)
    return e["name"], e["dist"], (P.distance(got, addr, e["size"]) if got else None)


def main():
    maxdist = int(sys.argv[1]) if len(sys.argv) > 1 else 8
    surveys = sys.argv[2:] or ["survey"]
    left = A.include_asm_names()
    todo = [e for sv in surveys for e in json.loads((ROOT / f"build/{sv}.json").read_text())
            if e.get("status") == "dist" and e["dist"] <= maxdist and e["name"] in left
            and int(e["name"][5:], 16) < A.GAME_END]
    with Pool(os.cpu_count()) as pool:
        res = pool.map(score, todo, chunksize=4)
    exact = sorted({n for n, _, d in res if d == 0})
    better = sum(1 for _, d0, d in res if d is not None and d < d0)
    worse = sum(1 for _, d0, d in res if d is None or d > d0)
    (ROOT / "build/cc_gain.txt").write_text("".join(n + "\n" for n in exact))
    print(f"{len(todo)} unplaced near misses: {len(exact)} exact, {better} closer, {worse} further")


if __name__ == "__main__":
    main()
