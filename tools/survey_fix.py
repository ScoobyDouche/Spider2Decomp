#!/usr/bin/env python3
"""
Rewrites applied straight to a survey's best C++ (no m2c rerun): compile
each candidate, place the exact matches.

    .venv/bin/python3 tools/survey_fix.py REWRITE [SURVEY] [MAXDIST]
        REWRITE  a name below, or a Python expression `lambda cpp, name: [...]`
        SURVEY   build/<SURVEY>.json, default survey (ghidra_survey works too)
        MAXDIST  only entries this close, default 40

Minutes instead of a batch run, so it's the way to try a new idea on every
near miss. Matches go to build/survey_fix.json (m2c_batch.py --replace
survey_fix retries the placement).
"""
import json, re, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M
import ghidra2cpp as G

ROOT = A.ROOT
STMT = re.compile(r"^(\s+)(?!return\b|if\b|else\b|do\b|while\b|for\b|goto\b|case\b|default\b|break\b|switch\b)"
                  r"(?![su](?:8|16|32|64) |f32 |f64 |void |M2C_UNK |char |int |struct )[^{}\n]*;$")


def move_stmts(cpp, limit=150):
    """Each simple statement of a straight-line run moved to every other
    place in its run: sched1's tie-breaks reorder independent statements, so
    the source order behind the game's code is often not m2c's."""
    lines = cpp.split("\n")
    runs, i = [], 0
    while i < len(lines):
        m = STMT.match(lines[i])
        j = i + 1
        while m and j < len(lines) and (n := STMT.match(lines[j])) and n.group(1) == m.group(1):
            j += 1
        if j - i >= 2:
            runs.append((i, j))
        i = j
    out = []
    for a, b in runs[:8]:
        for k in range(a, min(b, a + 12)):
            for t in range(a, min(b, a + 12)):
                if t != k:
                    o = lines[:]
                    o.insert(t, o.pop(k))
                    out.append("\n".join(o))
    return list(dict.fromkeys(out))[:limit]


def pad_local(cpp, name, sizes=(2, 4, 8)):
    """An unused local array: the game's frame is 16/32 bytes bigger than the
    code needs (a dead local that still got its stack slot)."""
    pat = re.compile(r"(\b" + name + r"\([^;{]*\)\s*\{\n)")
    return [pat.sub(lambda m: m.group(1) + "    int sm2pad[%d];\n" % n, cpp, count=1) for n in sizes]


def ghidra_code(cpp, name):
    return re.sub(r"\bcode\b", f"code_{name[5:]}", cpp)


INT_T = r"(?:s32|u32|M2C_UNK32|M2C_UNK)"
COPY = re.compile(rf"^(\s+)M2C_FIELD\(([^;]+?), {INT_T} \*, (\w+)\) = (?:\({INT_T}\) )?(.+);$", re.M)


def float_copies(cpp):
    """m2c types a memory-to-memory copy as int when nothing else says what
    it holds; the game's lwc1/swc1 copy was a float. Each such copy (and all
    of them at once) retyped to f32."""
    def retype(m):
        src = m.group(4)
        f = re.fullmatch(rf"M2C_FIELD\((.+), {INT_T} \*, (\w+)\)", src)
        if f:
            src = f"M2C_FIELD({f.group(1)}, f32 *, {f.group(2)})"
        elif src.startswith("*") and re.fullmatch(r"\*\w+", src):
            src = f"*(f32 *){src[1:]}"
        else:
            return None
        return f"{m.group(1)}M2C_FIELD({m.group(2)}, f32 *, {m.group(3)}) = {src};"
    sites = [(m, r) for m in COPY.finditer(cpp) if (r := retype(m))]
    alts = [cpp[:m.start()] + r + cpp[m.end():] for m, r in sites]
    if len(sites) > 1:
        out = cpp
        for m, r in reversed(sites):
            out = out[:m.start()] + r + out[m.end():]
        alts.append(out)
    return alts


REWRITES = {
    "fcopy": lambda c, n: float_copies(c),
    "stores": lambda c, n: M.rotate_stores(c),
    "stmts": lambda c, n: move_stmts(c),
    "struct_stmts": lambda c, n: [y for x in M.struct_fields(c) for y in move_stmts(x)],
    "struct_stores": lambda c, n: [y for x in M.struct_fields(c) + M.dup_temps(c, n) for y in M.rotate_stores(x)],
    "loops": lambda c, n: M.loop_inits(c),
    "countdown": lambda c, n: M.countdown_inits(c),
    "ptrsteps": lambda c, n: [x for x in [M.fix_ptr_steps(c)] if x != c],
    "byval":lambda c, n: [x for k in range(4) if (x := M.fix_byval_param(c, n, k)) != c],
    "ifs": lambda c, n: G.invert_ifs(ghidra_code(c, n)),
    "pad": lambda c, n: pad_local(c, n),
    "padstores": lambda c, n: [y for x in pad_local(c, n) for y in M.rotate_stores(x)],
}

GEN = None


def run(e):
    name = e["name"]
    addr = int(name[5:], 16)
    alts = GEN(e["cpp"], name)
    if not alts:
        return None
    with tempfile.TemporaryDirectory() as wd:
        for alt in alts:
            got = A.compile_words(M.PRELUDE + alt, wd, addr)
            if got and A.matches(got, addr, e["size"]):
                return name, alt
    return None


def main():
    global GEN
    GEN = REWRITES.get(sys.argv[1]) or eval(sys.argv[1])
    survey = sys.argv[2] if len(sys.argv) > 2 else "survey"
    maxd = int(sys.argv[3]) if len(sys.argv) > 3 else 40
    left = set(re.findall(r'INCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\)',
                          "".join(p.read_text() for p in (ROOT / "src/cod").glob("*.cpp"))))
    todo = [e for e in json.loads((ROOT / f"build/{survey}.json").read_text())
            if e["name"] in left and e.get("cpp") and 0 < (e.get("dist") or 999) <= maxd]
    print(f"{len(todo)} entries", file=sys.stderr)
    with Pool(M.JOBS) as pool:
        res = [r for r in pool.imap_unordered(run, todo, chunksize=4) if r]
    print(f"{len(res)} matched: {' '.join(n for n, _ in res)}")
    if res:
        print(f"placed {M.place_all(res, 'survey_fix')}")


if __name__ == "__main__":
    main()
