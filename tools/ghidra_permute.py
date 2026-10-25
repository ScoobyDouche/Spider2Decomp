#!/usr/bin/env python3
"""
tools/permute.py's random search, started from Ghidra's C++ (build/ghidra_survey.json)
instead of m2c's.

    .venv/bin/python3 tools/ghidra_permute.py [MAXDIST]   # default 12; places matches

The declarations ghidra2cpp writes above the function (extern "C", __asm__
aliases) aren't C, so they're held back and only the function is parsed,
mutated and re-rendered.
"""
import json, os, random, re, sys, tempfile
from multiprocessing import Pool

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import autodecomp as A
import m2c_batch as M
import permute as P

STEPS = P.STEPS


def split(cpp, name):
    m = re.search(rf'^extern "C" ([^\n]*\b{name}\()', cpp, re.M)
    return (cpp[:m.start()], cpp[m.start() + len('extern "C" '):]) if m else (None, None)


def search(entry):
    name = entry["name"]
    addr = int(name[5:], 16)
    head, body = split(entry["cpp"], name)
    code = re.search(r"\bcode(?:_[0-9A-F]{8})?\b", entry["cpp"])
    skip = f"typedef int {code.group(0) if code else 'code'}();\n"
    ast = P.parse(skip + body) if head else None
    if ast is None:
        return None
    # the extra typedef is the first ext after TYPEDEFS; render() keeps it, drop it

    def cpp_of(a):
        text = P.render(a)
        return head + 'extern "C" ' + (text[len(skip):] if text.startswith(skip) else text)

    size = entry["size"]
    rng = random.Random(addr)
    with tempfile.TemporaryDirectory() as wd:
        cur_cpp = cpp_of(ast)
        got = A.compile_words(M.PRELUDE + cur_cpp, wd, addr)
        if not got:
            return None
        score, cur = P.distance(got, addr, size), ast
        for cand in list(P.hoist_variants(cur)) if score else []:
            c = cpp_of(cand)
            got = A.compile_words(M.PRELUDE + c, wd, addr)
            if got and (d := P.distance(got, addr, size)) < score:
                score, cur, cur_cpp = d, cand, c
        for _ in range(STEPS):
            if score == 0:
                break
            cand = P.mutate(cur, rng)
            if cand is None:
                break
            c = cpp_of(cand)
            got = A.compile_words(M.PRELUDE + c, wd, addr)
            if got and (d := P.distance(got, addr, size)) <= score:
                score, cur, cur_cpp = d, cand, c
        if score == 0:
            got = A.compile_words(M.PRELUDE + cur_cpp, wd, addr)
            if got and A.matches(got, addr, size):
                return name, cur_cpp
    return None


def safe(entry):
    try:
        return search(entry)
    except Exception as e:
        print(f"{entry['name']}: {type(e).__name__}: {e}", file=sys.stderr)
        return None


def main():
    maxd = int(sys.argv[1]) if len(sys.argv) > 1 else 12
    left = set(re.findall(r'INCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\)',
                          "".join(p.read_text() for p in (A.ROOT / "src/cod").glob("*.cpp"))))
    todo = [e for e in json.loads((A.ROOT / "build/ghidra_survey.json").read_text())
            if e.get("dist") and e["dist"] <= maxd and e["name"] in left]
    todo.sort(key=lambda e: e["dist"])
    print(f"{len(todo)} functions", file=sys.stderr)
    res = []
    with Pool(M.JOBS) as pool:
        for i, r in enumerate(pool.imap_unordered(safe, todo), 1):
            if r:
                res.append(r)
            print(f"\r{i}/{len(todo)} {len(res)} matched", end="", file=sys.stderr, flush=True)
    print(file=sys.stderr)
    print(f"{len(res)} matched; placed {M.place_all(res, 'ghidra_permute')}")


if __name__ == "__main__":
    main()
