#!/usr/bin/env python3
"""
Greedy descent with tools/rewrites.py: most near misses carry several
independent shape errors, so no single rewrite makes them exact. From each
function's best survey C++, try every rewrite variant, keep the one that
lowers the distance most, repeat until nothing improves. Exact results are
placed (autodecomp.place re-verifies each whole file); improved-but-not-exact
ones go to build/descend.json for later rounds or hand work.

    .venv/bin/python3 tools/descend.py [MAXDIST] [SURVEY...] [--steps N] [--dry]
        MAXDIST  start from entries this close (default 30)
        SURVEY   build/<SURVEY>.json, default survey ghidra_survey (best entry per function)
        --steps  max accepted rewrites per function (default 6)

Run ninja afterwards: the ROM check is the final word.
"""
import collections, glob, json, os, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M
import permute as P
import rewrites as R

ROOT = A.ROOT
STEPS = 6


def dist(name, cpp, size):
    addr = int(name[5:], 16)
    with tempfile.TemporaryDirectory() as wd:
        try:
            got = A.compile_words(M.PRELUDE + cpp, wd, addr)
        except Exception:
            return None
    return P.distance(got, addr, size) if got else None


def descend(e):
    name, size = e["name"], e["size"]
    asm = Path(glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0]).read_text()
    cur, d = e["cpp"], dist(name, e["cpp"], size)
    if d is None:
        return name, None, None, e["dist"]
    start, seen = d, {cur}
    for _ in range(STEPS):
        if d == 0:
            break
        best = None
        for v in R.variants(cur, name, asm, list(R.REWRITES), False):
            if v in seen:
                continue
            seen.add(v)
            dv = dist(name, v, size)
            if dv is not None and dv < d and (best is None or dv < best[0]):
                best = (dv, v)
        if not best:
            break
        d, cur = best
    return name, cur, d, start


def place_unit(items):
    return [(n, A.place(n, c)) for n, c in sorted(items)]


def main():
    global STEPS
    argv = sys.argv[1:]
    if "--steps" in argv:
        STEPS = int(argv[argv.index("--steps") + 1])
    dry = "--dry" in argv
    pos = [a for i, a in enumerate(argv) if not a.startswith("--") and not (i and argv[i - 1] == "--steps")]
    maxdist = int(pos[0]) if pos and pos[0].isdigit() else 30
    surveys = [a for a in pos if not a.isdigit()] or ["survey", "ghidra_survey"]
    left = A.include_asm_names()
    best = {}
    for sv in surveys:
        for e in json.loads((ROOT / f"build/{sv}.json").read_text()):
            n = e["name"]
            if (e.get("status") == "dist" and 0 < e["dist"] <= maxdist and n in left
                    and int(n[5:], 16) < A.GAME_END and (n not in best or e["dist"] < best[n]["dist"])):
                best[n] = e
    todo = sorted(best.values(), key=lambda e: e["dist"])
    print(f"{len(todo)} functions", file=sys.stderr)
    out, exact, improved = {}, {}, 0
    with Pool(os.cpu_count()) as pool:
        for i, (n, cpp, d, start) in enumerate(pool.imap_unordered(descend, todo, chunksize=2), 1):
            if cpp is not None and d is not None and start is not None and d < start:
                improved += 1
                out[n] = {"name": n, "size": best[n]["size"], "status": "dist", "dist": d, "cpp": cpp}
                if d == 0:
                    exact[n] = cpp
            if i % 50 == 0:
                print(f"\r{i}/{len(todo)}  improved {improved}  exact {len(exact)}", end="", file=sys.stderr)
    print(file=sys.stderr)
    old = {}
    p = ROOT / "build/descend.json"
    if p.exists():
        old = {e["name"]: e for e in json.loads(p.read_text())}
    for n, e in out.items():
        if n not in old or e["dist"] < old[n]["dist"]:
            old[n] = e
    p.write_text(json.dumps(list(old.values())))
    print(f"improved {improved}, exact {len(exact)} (build/descend.json)")
    if dry or not exact:
        return
    by_unit = collections.defaultdict(list)
    for n, c in exact.items():
        by_unit[glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0].split("/")[-2]].append((n, c))
    with Pool(os.cpu_count()) as pool:
        res = [x for r in pool.map(place_unit, list(by_unit.values())) for x in r]
    failed = sorted(n for n, ok in res if not ok)
    print(f"placed {len(res) - len(failed)}" + (f"; place FAILED: {' '.join(failed)}" if failed else ""))
    print("now run ninja")


if __name__ == "__main__":
    main()
