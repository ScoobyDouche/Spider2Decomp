#!/usr/bin/env python3
"""
Ghidra's decompilation as candidate C++ for the matching build.

    tools/ghidra/decomp.sh @names.txt > build/ghidra_decomp.txt
    .venv/bin/python3 tools/ghidra2cpp.py [build/ghidra_decomp.txt]

Converts each function in the dump (Ghidra types -> ours, DAT_ globals ->
D_XXXXXXXX externs with Ghidra's type, callees declared from
build/m2c_context.h under a private alias), compiles every variant and keeps
the closest. Prints a distance histogram and saves build/ghidra_survey.json
(same entry shape as build/survey.json); exact matches also go to
build/ghidra_matches.json for `m2c_batch.py --replace ghidra_matches`.
"""
import json, re, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M
import permute as P

ROOT = Path(__file__).resolve().parent.parent

# Ghidra output we can't express (unset registers, partial-register
# pieces, bad data)
SKIP = re.compile(r"\b(in_\w+|unaff_\w+|extraout_\w+|CONCAT\d+|SUB\d+|ZEXT\d+|SEXT\d+|halt_baddata|"
                  r"trap|software_bkpt|syscall|SBORROW\d|SCARRY\d|CARRY\d|POPCOUNT)\b|\._\d+_\d+_|__\w+\(")

TYPES = [(r"\bundefined8\b", "{w}"), (r"\bundefined4\b", "u32"), (r"\bundefined2\b", "u16"),
         (r"\bundefined1\b", "u8"), (r"\bundefined\b", "u8"), (r"\bulonglong\b", "u64"),
         (r"\blonglong\b", "s64"), (r"\bulong\b", "u{wb}"), (r"\blong\b", "{w}"), (r"\buint\b", "u32"),
         (r"\bushort\b", "u16"), (r"\buchar\b", "u8"), (r"\bbyte\b", "u8"), (r"\bdword\b", "u32"),
         (r"\bword\b", "u16"), (r"\bfloat10\b", "f64")]


def protos():
    out = {}
    for line in (ROOT / "build/m2c_context.h").read_text().splitlines():
        m = re.match(r"^(.*?)\b(func_[0-9A-F]{8})\((.*)\);$", line)
        if m:
            out[m.group(2)] = (m.group(1).strip(), m.group(3))
    return out


PROTOS = protos()


def parse_dump(path):
    funcs, cur, lines = {}, None, []
    for line in Path(path).read_text().splitlines():
        if line.startswith("=== SM2DECOMP "):
            cur, lines = line.split()[2], []
        elif line == "=== END" and cur:
            funcs[cur] = "\n".join(lines)
            cur = None
        elif cur:
            lines.append(line)
    return funcs


WHY = {}   # name -> why convert() gave up (last reason)


def fail(name, why):
    WHY[name] = why
    return None


def convert(name, text, wide=False, fnret="void"):
    """One C++ rendering of Ghidra's text, or None."""
    if text.startswith("// failed"):
        return fail(name, "ghidra failed")
    m = SKIP.search(text)
    if m:
        return fail(name, "skip " + re.sub(r"\d+", "", m.group(0)))
    globs = re.findall(r"^// GLOBAL (\S+) ([0-9a-f]{8}) (\d+) (.+)$", text, re.M)
    body = "\n".join(l for l in text.splitlines() if not l.startswith("// GLOBAL")).strip()
    w, wb = ("s64", "64") if wide else ("s32", "32")
    for pat, rep in TYPES:
        body = re.sub(pat, rep.format(w=w, wb=wb), body)
    decls = [f"typedef {fnret} code(...);"]
    for gname, addr, size, gtype in globs:
        sym = f"D_{addr.upper()}"
        for pat, rep in TYPES:
            gtype = re.sub(pat, rep.format(w=w, wb=wb), gtype)
        arr = ""
        m = re.match(r"^(.*?)\[(\d*)\]$", gtype)
        if m:
            gtype, arr = m.group(1).strip(), "[]"
        if not re.fullmatch(r"[\w *]+", gtype):
            return fail(name, "global type " + gtype)
        body = re.sub(rf"\b_?{re.escape(gname)}\b", sym, body)
        decls.append(f'extern "C" {gtype} {sym}{arr};')
    # the function itself
    m = re.match(r"^(.*?)\b" + name + r"\((.*?)\)\s*\{", body, re.S)
    if not m:
        return fail(name, "no signature")
    params = m.group(2).strip()
    body = body[:m.start()] + f'extern "C" {m.group(1).strip()} {name}({"" if params == "void" else params})' \
        + " {" + body[m.end():]
    if re.search(r"\bcode\b", body) and fnret == "void" and re.search(r"[=(,!]\s*\(\*+\(code", body):
        return fail(name, "fnptr result")   # the s32 variant covers it
    # callees: private alias with the context prototype (s32 return when used)
    for callee in sorted(set(re.findall(r"\b(func_[0-9A-F]{8})\(", body)) - {name}):
        ret, args = PROTOS.get(callee, ("s32", ""))
        # as many params as Ghidra's widest call passes (the context's guess
        # is often short); extra ones s32
        n = max(len(call_args(body, m.end())) for m in re.finditer(rf"\b{callee}\(", body))
        types = [] if args in ("", "void", "...") else [t.strip() for t in M.split_args(args)]
        types = (types + ["s32"] * n)[:n]
        args = ", ".join(types) if "..." not in types else args
        # used as a value unless every call is a statement of its own
        used = len(re.findall(rf"\b{callee}\(", body)) != len(re.findall(rf"^\s*{callee}\(", body, re.M))
        if ret == "void" and used:
            ret = "s32"
        alias = f"{callee}__{name[5:]}"
        decls.append(f'extern "C" {ret} {alias}({args}) __asm__("{callee}");')
        body = re.sub(rf"\b{callee}\(", f"{alias}(", body)
    m = re.search(r"\b(FUN|PTR|DAT|s|u)_\w*[0-9a-fA-F]{6,}|\bSUB_|\bUNK", body)
    if m:   # a reference Ghidra didn't list as a global
        return fail(name, "ref " + m.group(0)[:4])
    return "/* ghidra */\n" + "\n".join(decls) + "\n\n" + body + "\n"


def call_args(text, i):
    """The arguments of the call whose `(` ends just before text[i]."""
    depth, j = 0, i
    while j < len(text):
        if text[j] in "([":
            depth += 1
        elif text[j] in ")]":
            if depth == 0:
                break
            depth -= 1
        j += 1
    inner = text[i:j].strip()
    return M.split_args(inner) if inner else []


def variants(name, text):
    out = []
    for wide in (False, True):
        for fnret in ("void", "s32"):
            c = convert(name, text, wide, fnret)
            if c and c not in out:
                out.append(c)
    return out


def survey(item):
    name, text = item
    addr = int(name[5:], 16)
    paths = list((ROOT / "asm/nonmatchings/cod").glob(f"*/{name}.s"))
    if not paths or addr >= A.GAME_END:
        return None
    size = A.parse(str(paths[0]))[1]
    entry = {"name": name, "size": size, "status": "no_convert"}
    best = None
    with tempfile.TemporaryDirectory() as wd:
        for cpp in variants(name, text):
            entry["status"] = "no_compile"
            got = A.compile_words(M.PRELUDE + cpp, wd, addr)
            if not got:
                continue
            if A.matches(got, addr, size):
                return dict(entry, status="dist", dist=0, cpp=cpp)
            d = P.distance(got, addr, size)
            if best is None or d < best[0]:
                best = (d, cpp)
    if best:
        entry.update(status="dist", dist=best[0], cpp=best[1])
    return entry


def main():
    funcs = parse_dump(sys.argv[1] if len(sys.argv) > 1 else ROOT / "build/ghidra_decomp.txt")
    print(f"{len(funcs)} functions in the dump", file=sys.stderr)
    res = []
    with Pool(M.JOBS) as pool:
        for i, r in enumerate(pool.imap_unordered(survey, funcs.items(), chunksize=8), 1):
            if r:
                res.append(r)
            if i % 100 == 0:
                print(f"\r{i}/{len(funcs)}", end="", file=sys.stderr, flush=True)
    print(file=sys.stderr)
    (ROOT / "build/ghidra_survey.json").write_text(json.dumps(res, indent=0))
    from collections import Counter
    print(Counter(r["status"] for r in res))
    for lo, hi in ((0, 0), (1, 4), (5, 12), (13, 30)):
        print(f"dist {lo}-{hi}: {sum(1 for r in res if r['status'] == 'dist' and lo <= r['dist'] <= hi)}")
    matches = {r["name"]: r["cpp"] for r in res if r.get("dist") == 0}
    (ROOT / "build/ghidra_matches.json").write_text(json.dumps(matches, indent=0))


if __name__ == "__main__":
    main()
