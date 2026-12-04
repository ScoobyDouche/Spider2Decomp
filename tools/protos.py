#!/usr/bin/env python3
"""
Prototypes of every game function, for m2c's --context.

Without them m2c guesses each call's arguments from the argument registers
written before it: an argument passed on unchanged in its register is lost,
later ones shift down, and a float in $f12 turns into an int. Each prototype
comes from the function's C definition in src/ if it has one, else from the
signature in m2c's output for it (build/survey.json, tools/survey.py; a void
return there is made s32/f32 when the asm visibly returns a value), with
the types reduced to what decides the registers (pointer, int, 64-bit int,
float, double).

Either source can be short of integer arguments: a function that hands its
$a1/$a2 on to a call unchanged never names them. So the integer argument count
is raised to what the callers set up: the highest of $4-$11 written (and not read
again) between the previous call or label and each `jal` (delay slot
included), taken as the
highest count that a quarter of the call sites reach (so a few callers using
an argument register as a scratch can't inflate it).

    .venv/bin/python3 tools/protos.py      # -> build/m2c_context.h
"""
import collections, json, re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "build/m2c_context.h"

TYPEDEFS = """typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
"""

DEF = re.compile(r'^(?:extern "C" )?(.+?)\b(func_[0-9A-F]{8})\(([^()]*(?:\([^()]*\)[^()]*)*)\) \{', re.M)


def simple(t, ret=False):
    t = t.strip()
    if t in ("", "void"):
        return "void"
    if t == "...":
        return t
    if "*" in t or "[" in t:
        return "void *"
    if re.search(r"\b(f32|float)\b", t):
        return "f32"
    if re.search(r"\b(f64|double)\b", t):
        return "f64"
    if re.search(r"\b(s64|u64|long|M2C_UNK64)\b", t):
        return "s64"
    if re.search(r"\b(s128|u128)\b", t):
        return None   # TImode: leave the function to m2c's guess
    return "s32"


def split_params(s):
    out, depth, cur = [], 0, ""
    for c in s:
        if c == "," and depth == 0:
            out.append(cur); cur = ""
            continue
        depth += c == "("
        depth -= c == ")"
        cur += c
    return [x for x in out + [cur] if x.strip()]


def proto(ret, name, params):
    r = simple(ret, True)
    ps = [simple(re.sub(r"\b(fp)?arg\d+$", "", p.strip())) for p in split_params(params)]
    if r is None or None in ps:
        return None
    ps = [p for p in ps if p != "void"]
    return f"{r} {name}({', '.join(ps) or 'void'});"


INSN = re.compile(r"^\s*/\* [0-9A-F]+ [0-9A-F]+ [0-9A-F]+ \*/\s+(\S+)\s*(.*)$")
NO_DEST = re.compile(r"^(s[bhwdq]|s[wd][lr]|s[wd]c1|sqc2|b|j|mt|dmt|ct|qmt|mult|div|madd|msub|teq|tne|tge|tlt|cache|sync|pref|c\.|nop)")


FP_NO_DEST = re.compile(r"^(swc1|sdc1|mfc1|dmfc1|cfc1|c\.|bc1)")


def call_args():
    """{callee: [highest integer argument register written, per call site]},
    and the same for the float argument registers $f12..$f19"""
    seen, fseen = collections.defaultdict(list), collections.defaultdict(list)
    for f in (ROOT / "asm/nonmatchings/cod").glob("*/func_*.s"):
        written, fwritten, pending = set(), set(), None
        for line in f.read_text().splitlines():
            if line.startswith(".L") or line.startswith("glabel"):
                written, fwritten = set(), set()
                continue
            m = INSN.match(line)
            if not m:
                continue
            op, args = m.groups()
            text = args.split("#")[0]
            regs = [int(r) for r in re.findall(r"\$(\d+)\b", text)]
            dest = regs[0] if regs and not NO_DEST.match(op) else None
            written -= set(regs[1:] if dest is not None else regs)   # read: a scratch, not an argument
            if dest is not None and 4 <= dest <= 11:
                written.add(dest)
            fregs = [int(r) for r in re.findall(r"\$f(\d+)\b", text)]
            fdest = (fregs[-1] if op in ("mtc1", "dmtc1") else fregs[0]) if fregs and not FP_NO_DEST.match(op) else None
            fwritten -= set(r for r in fregs if r != fdest) if op not in ("mtc1", "dmtc1") else set()
            if fdest is not None and 12 <= fdest <= 19:
                fwritten.add(fdest)
            if pending:   # this was the jal's delay slot
                seen[pending].append(max(written, default=3) - 3)
                fseen[pending].append(max(fwritten, default=11) - 11)
                written, fwritten, pending = set(), set(), None
            elif op == "jal":
                pending = args.strip()
            elif op in ("jalr", "jr") or op.startswith("b"):
                written, fwritten = set(), set()
    return seen, fseen


def widen(p, n, nf=0):
    """Append s32 parameters until p has n non-float ones, then f32 ones
    until it has nf float ones."""
    m = re.match(r"^(.*?\()(.*)\);$", p)
    ps = [] if m.group(2) == "void" else [x.strip() for x in m.group(2).split(",")]
    if "..." in ps:
        return p
    have = sum(x not in ("f32", "f64") for x in ps)
    ps += ["s32"] * max(0, n - have)
    ps += ["f32"] * max(0, nf - sum(x in ("f32", "f64") for x in ps))
    return f"{m.group(1)}{', '.join(ps) or 'void'});"


def varargs():
    """{name: fixed integer argument count} for the variadic functions: their
    prologue spills the unnamed argument registers, up through $11, with `sd`."""
    out = {}
    for f in (ROOT / "asm/nonmatchings/cod").glob("*/func_*.s"):
        body = f.read_text().split("glabel ", 1)[-1]
        regs = {int(r) for r in re.findall(r"\*/\s+sd\s+\$(\d+), 0x[0-9A-F]+\(\$29\)", body)[:40]}
        if {10, 11} <= regs:
            n = 11
            while n - 1 in regs and n - 1 >= 4:
                n -= 1
            out[f.stem] = n - 4
    return out


def variadic(p, n):
    """p's first n parameters, then `...`."""
    m = re.match(r"^(.*?\()(.*)\);$", p)
    ps = [] if m.group(2) == "void" else [x.strip() for x in m.group(2).split(",")]
    return f"{m.group(1)}{', '.join(ps[:n] + ['...'])});"


def main():
    protos = {}
    survey = json.loads((ROOT / "build/survey.json").read_text())
    for e in (survey if isinstance(survey, list) else survey.values()):
        m = DEF.search(e.get("cpp") or "")
        if m and m.group(2) == e["name"]:
            protos[e["name"]] = proto(m.group(1), m.group(2), m.group(3))
    # m2c ran with these prototypes, so a wrong `void` return feeds itself;
    # a function whose tail visibly sets $v0 returns a value
    import sys
    sys.path.insert(0, str(ROOT / "tools"))
    import autodecomp as A, m2c_batch as M
    returned = 0
    for name, p in protos.items():
        if p and p.startswith("void "):
            path = next((ROOT / "asm/nonmatchings/cod").glob(f"*/{name}.s"), None)
            parsed = path and A.parse(str(path))
            r = parsed and M.returns_value(parsed[2])
            if r:
                protos[name] = ("s32 " if r == "$2" else "f32 ") + p[5:]
                returned += 1
    print(f"{returned} guessed void prototypes return a value")
    for src in sorted((ROOT / "src/cod").glob("*.cpp")):
        for m in DEF.finditer(src.read_text()):
            protos[m.group(2)] = proto(m.group(1), m.group(2), m.group(3))
    widened = 0
    seen, fseen = call_args()
    for name, counts in seen.items():
        if name in protos and protos[name]:
            n = max(k for k in counts if 4 * sum(c >= k for c in counts) >= len(counts))
            fc = fseen[name]
            nf = max(k for k in fc if 4 * sum(c >= k for c in fc) >= len(fc))
            w = widen(protos[name], n, nf)
            widened += w != protos[name]
            protos[name] = w
    print(f"{widened} prototypes widened to their callers' argument count")
    # and to what the function's own code reads (tools/arity.py: a register
    # handed on to a callee unchanged counts); a function with no prototype
    # yet gets one from that alone
    import arity as AR
    reads = AR.load()
    widened = added = 0
    for name, (ni, nf) in reads.items():
        if int(name[5:], 16) >= AR.GAME_END:
            continue
        if protos.get(name):
            w = widen(protos[name], ni, nf)
            widened += w != protos[name]
            protos[name] = w
        elif name not in protos:
            path = next((ROOT / "asm/nonmatchings/cod").glob(f"*/{name}.s"), None)
            parsed = path and A.parse(str(path))
            r = parsed and M.returns_value(parsed[2])
            ret = "s32" if r == "$2" else "f32" if r else "void"
            protos[name] = widen(f"{ret} {name}(void);", ni, nf)
            added += 1
    print(f"{widened} prototypes widened to what their code reads, {added} added")
    va = varargs()
    for name, n in va.items():
        if protos.get(name):
            protos[name] = variadic(protos[name], n)
    print(f"{len(va)} variadic")
    lines = [p for _, p in sorted(protos.items()) if p]
    OUT.write_text(TYPEDEFS + "\n".join(lines) + "\n")
    print(f"{len(lines)} prototypes -> {OUT.relative_to(ROOT)}")


if __name__ == "__main__":
    main()
