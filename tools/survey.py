#!/usr/bin/env python3
"""
Where does m2c output stand for every function still in asm?

    .venv/bin/python3 tools/survey.py            # all INCLUDE_ASM functions -> build/survey.json
    .venv/bin/python3 tools/survey.py FUNC...    # just these, printed

Each entry: status (no_m2c / no_compile / dist), the best word distance
(tools/permute.py's metric) over m2c variants and fixups, and that C++. Sort
by distance to pick near misses whose shared cause is worth a compiler or
m2c fix.
"""
import glob, json, os, re, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M
import permute as P

ROOT = Path(__file__).resolve().parent.parent


def survey(path):
    p = A.parse(path)
    if not p:
        return None
    name, size, _, _ = p
    addr = int(name[5:], 16)
    if addr >= A.GAME_END:
        return None
    entry = {"name": name, "size": size, "status": "no_m2c"}
    best = None
    with tempfile.TemporaryDirectory() as wd:
        for extra in M.VARIANTS:
            try:
                code = M.m2c(path, extra)
            except Exception:
                continue
            if not code or any(b in code for b in M.BAD):
                continue
            entry["status"] = "no_compile"
            for fixed in M.fixups(code, name, path):
                cpp = M.to_cpp(fixed, name)
                got = A.compile_words(M.PRELUDE + cpp, wd, addr) if cpp else None
                if not got:
                    continue
                d = P.distance(got, addr, size)
                if best is None or d < best[0]:
                    best = (d, cpp)
    if best:
        entry.update(status="dist", dist=best[0], cpp=best[1])
    return entry


def paths_todo():
    out = []
    for src in sorted((ROOT / "src/cod").glob("*.cpp")):
        for n in re.findall(r'^INCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);', src.read_text(), re.M):
            out.append(str(ROOT / f"asm/nonmatchings/cod/{src.stem}/{n}.s"))
    return out


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("-")]
    if args:
        for n in args:
            e = survey(glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0])
            print(e and {k: v for k, v in e.items() if k != "cpp"})
            if e and "cpp" in e:
                print(e["cpp"])
        return
    with Pool(os.cpu_count()) as pool:
        res = [r for r in pool.imap_unordered(survey, paths_todo(), chunksize=8) if r]
    (ROOT / "build/survey.json").write_text(json.dumps(sorted(res, key=lambda e: e["name"]), indent=0))
    st = {}
    for e in res:
        st[e["status"]] = st.get(e["status"], 0) + 1
    print(st)
    for lo, hi in ((0, 0), (1, 4), (5, 8), (9, 16), (17, 32), (33, 10 ** 9)):
        print(f"dist {lo}-{hi}: {sum(1 for e in res if e['status'] == 'dist' and lo <= e['dist'] <= hi)}")


if __name__ == "__main__":
    main()
