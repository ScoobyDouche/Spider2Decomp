#!/usr/bin/env python3
"""
Rescore survey entries with the current compiler and place the exact ones.
The step after every compiler rule: a near miss from an older survey can be
exact now without any new decompilation.

    .venv/bin/python3 tools/sweep.py [MAXDIST] [SURVEY...] [--dry]
        MAXDIST  entries this close (survey distance), default 200
        SURVEY   build/<SURVEY>.json, default survey ghidra_survey
        --dry    score only, place nothing

Only functions still INCLUDE_ASM below GAME_END are tried. Exact matches go to
build/sweep_exact.json; placement re-verifies each whole file (autodecomp.place).
Run ninja afterwards: the ROM check is the final word.
"""
import collections, glob, json, os, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M
import permute as P

ROOT = A.ROOT


def score(e):
    addr = int(e["name"][5:], 16)
    with tempfile.TemporaryDirectory() as wd:
        try:
            got = A.compile_words(M.PRELUDE + e["cpp"], wd, addr)
        except Exception:
            got = None
    return e["name"], e["cpp"], (P.distance(got, addr, e["size"]) if got else None)


def place_unit(items):
    return [(n, A.place(n, c)) for n, c in sorted(items)]


def main():
    dry = "--dry" in sys.argv
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    maxdist = int(args[0]) if args and args[0].isdigit() else 200
    surveys = [a for a in args if not a.isdigit()] or ["survey", "ghidra_survey"]
    left = A.include_asm_names()
    todo = [e for sv in surveys for e in json.loads((ROOT / f"build/{sv}.json").read_text())
            if e.get("status") == "dist" and e["dist"] <= maxdist and e["name"] in left
            and int(e["name"][5:], 16) < A.GAME_END]
    with Pool(os.cpu_count()) as pool:
        res = pool.map(score, todo, chunksize=4)
    exact = {}
    for n, c, d in res:
        if d == 0:
            exact.setdefault(n, c)
    (ROOT / "build/sweep_exact.json").write_text(json.dumps(exact, indent=0))
    print(f"{len(todo)} entries scored: {len(exact)} exact")
    if dry or not exact:
        return
    by_unit = collections.defaultdict(list)
    for n, c in exact.items():
        unit = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0].split("/")[-2]
        by_unit[unit].append((n, c))
    with Pool(os.cpu_count()) as pool:
        out = [x for r in pool.map(place_unit, list(by_unit.values())) for x in r]
    failed = sorted(n for n, ok in out if not ok)
    print(f"placed {len(out) - len(failed)}" + (f"; place FAILED: {' '.join(failed)}" if failed else ""))
    print("now run ninja")


if __name__ == "__main__":
    main()
