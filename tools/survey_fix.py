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


LOOP = re.compile(r"^(\s*)(?:do \{|while \(.*\) \{|for \(.*\) \{)$", re.M)
ASSIGNED = re.compile(r"\b(\w+)\s*(?:[-+*/|&^]|<<|>>)?=(?!=)|\b(\w+)(?:\+\+|--)|(?:\+\+|--)(\w+)")
WORD = re.compile(r"\b[A-Za-z_]\w*\b")


def hoist_invariants(cpp):
    """m2c inlines a single-use temp into its use, even when the value was
    computed once before a loop and only used inside it (`s = 1.0f - t` in a
    blez delay slot). gcc doesn't hoist it back, so the loop recomputes it.
    Each parenthesized loop-body expression built only from never-assigned
    names and literals moves to a temp before the loop (and its guarding
    `if`), one at a time and all together."""
    body = cpp[cpp.index("{") + 1:] if "{" in cpp else cpp
    assigned = {g for m in ASSIGNED.finditer(body) for g in m.groups() if g}
    sites = []
    for m in LOOP.finditer(cpp):
        ind, depth, i = m.group(1), 0, m.end() - 1
        while i < len(cpp):
            depth += {"{": 1, "}": -1}.get(cpp[i], 0)
            if depth == 0:
                break
            i += 1
        start = m.start()
        prev = cpp.rfind("\n", 0, max(start - 1, 0))
        pl = cpp[prev + 1:start - 1] if start else ""
        if re.match(r"^\s*if \(.*\) \{$", pl) and len(ind) > len(pl) - len(pl.lstrip()):
            start = prev + 1
        loop = cpp[m.end():i]
        for e in re.finditer(r"\(([^()]*[-+*/][^()]*)\)", loop):
            expr = e.group(1).strip()
            names = [w for w in WORD.findall(expr) if not re.fullmatch(r"\d.*", w)]
            if not names or any(w in assigned for w in names) or re.search(r"\b(?:s|u|f)(?:8|16|32|64)\b|M2C|\w+\(", expr):
                continue
            if re.search(r"(?<![\w.])\*\w", expr) and not re.search(r"\w\s*\*\s*\w", expr):
                continue
            fl = bool(re.search(r"fparg|\d\.\d*f|\.\d+f", expr))
            sites.append((start, m.end() + e.start(), m.end() + e.end(), expr, "f32" if fl else "s32"))
    def apply(chosen):
        edits = []
        for n, (start, a, b, expr, t) in enumerate(chosen):
            ind = re.match(r"[ \t]*", cpp[start:]).group(0)
            edits.append((a, b, f"sm2h{n}"))
            edits.append((start, start, f"{ind}{t} sm2h{n} = {expr};\n"))
        out = cpp
        for a, b, text in sorted(edits, key=lambda e: (-e[0], -e[1])):
            out = out[:a] + text + out[b:]
        return out
    alts = [apply([s]) for s in sites[:12]]
    if len(sites) > 1:
        alts.append(apply(sites))
    return alts


def hoist_literals(cpp):
    """A float literal used inside a loop: the game loads the pool constant
    once before the loop (the source kept it in a local), ours reloads it
    every iteration. Each literal -> a local declared before the loop's
    guarding `if`, or right before the loop inside it."""
    alts = []
    for m in LOOP.finditer(cpp):
        ind, depth, i = m.group(1), 0, m.end() - 1
        while i < len(cpp):
            depth += {"{": 1, "}": -1}.get(cpp[i], 0)
            if depth == 0:
                break
            i += 1
        lits = list(dict.fromkeys(re.findall(r"(?<![\w.])(-?\d+\.\d*f)\b", cpp[m.end():i])))
        prev = cpp.rfind("\n", 0, max(m.start() - 1, 0))
        pl = cpp[prev + 1:m.start() - 1] if m.start() else ""
        starts = [m.start()]
        if re.match(r"^\s*if \(.*\) \{$", pl):
            starts.append(prev + 1)
        for lit in lits[:4]:
            for start in starts:
                body = re.sub(r"(?<![\w.])" + re.escape(lit) + r"\b", "sm2k", cpp[m.end():i])
                pre = re.match(r"[ \t]*", cpp[start:]).group(0)
                alts.append(cpp[:start] + f"{pre}f32 sm2k = {lit};\n" + cpp[start:m.end()] + body + cpp[i:])
    return alts


REWRITES = {
    "hoist": lambda c, n: hoist_invariants(c),
    "hoistk": lambda c, n: hoist_literals(c),
    "hoist2": lambda c, n: [y for x in hoist_invariants(c) for y in hoist_literals(x)],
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
