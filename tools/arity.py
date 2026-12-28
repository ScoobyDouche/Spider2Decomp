#!/usr/bin/env python3
"""
Argument counts read off the game's own code: for every game function, how
many integer ($a0-$a3, $t0-$t3 under the EE's EABI) and float ($f12-$f19)
argument registers it reads before writing, counting a register it hands on
untouched to a callee that reads it (fixed point over the call graph), along
every path through the function.

    .venv/bin/python3 tools/arity.py            # writes build/arity.json, compares m2c_context.h
"""
import glob
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
GAME_END = 0x576CB0
INT_ARGS = [4, 5, 6, 7, 8, 9, 10, 11]
FLT_ARGS = list(range(12, 20))
LINE = re.compile(r"/\* [0-9A-F]+ [0-9A-F]{8} [0-9A-F]{8} \*/\s+([\w.]+)\s*(.*)")
REG = re.compile(r"\$(f?)(\d+)")
# every operand read (branches, stores, compares, moves to coprocessors, HI/LO writers)
ALL_READ = re.compile(r"^(b\w*|s[bhwdq]|s[wd]c1|sq|swl|swr|sdl|sdr|jr|c\.\w+\.s|mtc1|ctc1|mthi|mtlo|mult1?|multu1?|div1?|divu1?|"
                      r"madd1?|maddu1?|adda\.s|suba\.s|mula\.s|madda\.s|msuba\.s|teq|tne|cache|sync|qmtc2|ctc2)$")


def regs(text):
    return [("f" if f else "r", int(n)) for f, n in REG.findall(text)]


LABEL = re.compile(r"^\s*(\.L[0-9A-F]{8}):")
BRANCH = re.compile(r"^(b\w+|bc1[tf]l?)$")


def parse(path):
    """([(op, operands)], {label: index of the instruction after it})"""
    out, labels = [], {}
    for l in open(path):
        if m := LABEL.match(l):
            labels[m.group(1)] = len(out)
            continue
        m = LINE.search(l)
        if m:
            out.append((m.group(1), m.group(2)))
    return out, labels


def merges(insns):
    """Indices of the `qmtc2.ni $10, $vf2` that only bring a half-built vector back to have one more lane
    written (`vaddz.x $vf2, ...` next): the first of them reads a register nobody set, not an argument
    (func_003DD070 counted 8 arguments for its 5)."""
    out = set()
    for i, (op, args) in enumerate(insns):
        m = op.startswith("qmtc2") and re.match(r"\$\d+, *(\$vf\d+)$", args.strip())
        if not m:
            continue
        for op2, args2 in insns[i + 1:i + 16]:
            if not re.search(re.escape(m.group(1)) + r"(?!\d)", args2):
                continue
            lanes = re.match(r"v\w+\.([xyzw]+)$", op2)
            if lanes and len(lanes.group(1)) < 4 and args2.strip().startswith(m.group(1) + ","):
                out.add(i)
            break
    return out


_TABLES = {}


def tables():
    """jump table name -> its label names (in function files or asm/data's .rodata)"""
    if not _TABLES:
        for f in glob.glob(str(ROOT / "asm/nonmatchings/cod/*/*.s")) + glob.glob(str(ROOT / "asm/data/**/*.s"), recursive=True):
            t = open(f).read()
            if "dlabel jtbl_" in t:
                for m in re.finditer(r"dlabel (jtbl_\w+)\n(.*?)enddlabel", t, re.S):
                    _TABLES[m.group(1)] = sorted(set(re.findall(r"\.word (\.L[0-9A-F]{8})", m.group(2))))
    return _TABLES


def scan(fn, arity, fwd=None):
    """(ints read, floats read): the argument registers some path reads while they still hold what
    the caller passed. Every path is followed (2026-12-15: a straight scan took a register written
    on the first branch as never read: func_0051A720 reads $f12-$f15 only in some modes). A call
    uses what its callee reads (`arity`) and ends the path: argument registers don't survive it."""
    insns, labels = fn
    insns = [("li", insns[k][1].split(",")[0]) if k in merges_ else insns[k] for k in range(len(insns))] if (merges_ := merges(insns)) else insns
    read, n = set(), len(insns)
    entry = frozenset([("r", r) for r in INT_ARGS] + [("f", r) for r in FLT_ARGS])
    state, work = {}, []

    def go(k, st):
        if k is None or k >= n or not st:
            return
        old = state.get(k, frozenset())
        if not st <= old:
            state[k] = old | st
            work.append(k)

    def run(k, st):
        """the registers still the caller's after instruction k"""
        if k >= n:
            return st
        wrote = set()
        step(*insns[k], lambda r: read.add(r) if r in st and r not in wrote else None, wrote)
        return st - wrote

    def target(args):
        m = re.search(r"\.L[0-9A-F]{8}", args)
        return labels.get(m.group(0)) if m else None

    go(0, entry)
    while work:
        k = work.pop()
        st = state[k]
        op, args = insns[k]
        if op in ("jal", "jalr") or op == "j" and "func_" in args:      # (j func: a tail call)
            if op == "jalr":
                st = run(k, st)
            st = run(k + 1, st)                         # the delay slot runs before the callee
            m = re.search(r"func_([0-9A-F]{8})", args)
            if fwd is not None:
                # still the caller's at a call whose callee may take them: possibly handed on
                cap = 8 if op == "jalr" or not m else max(fwd[1].get(m.group(1), 8), arity.get(m.group(1), (8, 8))[0])
                fwd[0].update(INT_ARGS.index(r[1]) + 1 for r in st if r[0] == "r" and INT_ARGS.index(r[1]) < cap)
            if op != "jalr" and m and m.group(1) in arity:
                ni, nf = arity[m.group(1)]
                read.update(r for r in [("r", x) for x in INT_ARGS[:ni]] + [("f", x) for x in FLT_ARGS[:nf]] if r in st)
            continue
        if op == "jr":
            after = run(k + 1, run(k, st))
            if "$31" not in args:                       # a jump table: the one named last before it
                for q in range(k, max(-1, k - 12), -1):
                    if m := re.search(r"\bjtbl_\w+", insns[q][1]):
                        for l in tables().get(m.group(0), ()):
                            go(labels.get(l), after)
                        break
            continue
        if op in ("j", "b"):
            go(target(args), run(k + 1, st))
            continue
        if BRANCH.match(op):
            st = run(k, st)
            after = run(k + 1, st)
            go(target(args), after)
            go(k + 2, st if op.endswith("l") and op != "bal" else after)     # likely: slot only if taken
            continue
        go(k + 1, run(k, st))
    ni = max([i + 1 for i, r in enumerate(INT_ARGS) if ("r", r) in read], default=0)
    nf = max([i + 1 for i, r in enumerate(FLT_ARGS) if ("f", r) in read], default=0)
    return ni, nf


def step(op, args, use, written):
    op = op.removesuffix(".ni").removesuffix(".i")    # qmtc2.ni, cfc2.ni: the interlock is no part of the name
    rs = regs(args)
    if not rs:
        return
    if op in ("lqc2", "sqc2"):                       # `lqc2 $vf4, 0x0($5)`: the one general register is the base, read
        for r in rs:                                 # (func_00579568(out, matrix, vector) counted as taking nothing)
            use(r)
        return
    if op == "jalr":
        for r in rs[-1:]:
            use(r)
        return
    # the second operand is a COP0 register ($9 is Count, not $t1)
    if op == "mfc0":
        written.add(rs[0])
        return
    if op == "mtc0":
        use(rs[0])
        return
    # a move to the FPU reads the first operand and writes the second: `mtc1 $0, $f12` is the
    # constant 0.0f for the next call, not a float argument (func_003BB570, 2026-12-15)
    if op in ("mtc1", "ctc1", "dmtc1", "qmtc2", "ctc2"):
        use(rs[0])
        written.update(rs[1:])
        return
    # the R5900's 3-operand mult/madd also write the first (`mult $5, $5, $2`)
    if len(rs) == 3 and re.match(r"(mult|madd)u?1?$", op):
        use(rs[1]), use(rs[2])
        written.add(rs[0])
        return
    if ALL_READ.match(op):
        for r in rs:
            use(r)
        return
    # loads and ALU ops: the first operand is written, the rest read
    for r in rs[1:]:
        use(r)
    written.add(rs[0])


def load_max():
    """{func name: the most integer argument registers it can use}: what it reads, or still holds
    untouched when it makes a virtual call (which may take them). Library functions included."""
    path = ROOT / "build/arity_max.json"
    if not path.exists() or path.stat().st_mtime < (ROOT / "build/arity.json").stat().st_mtime:
        funcs = {}
        for p in glob.glob(str(ROOT / "asm/nonmatchings/*/*/func_*.s")):
            fn = parse(p)
            if fn[0] and not any(op in (".word", "c1", "syscall") and False for op, _ in fn[0]):
                funcs[Path(p).stem[5:]] = fn
        ar = {k[5:]: v for k, v in load().items()}
        for _ in range(4):                            # library functions' own counts
            new = {a: scan(fn, ar) for a, fn in funcs.items() if a not in ar or int(a, 16) >= GAME_END}
            if all(ar.get(a) == v for a, v in new.items()):
                break
            ar.update(new)
        mx = {}
        for _ in range(4):
            nxt = {}
            for a, fn in funcs.items():
                got = set()
                scan(fn, ar, (got, mx))
                nxt[a] = max([ar[a][0], *got])
            if nxt == mx:
                break
            mx = nxt
        path.write_text(json.dumps({f"func_{a}": v for a, v in sorted(mx.items())}))
    return json.loads(path.read_text())


def load():
    """{func name: (ints, floats)} from build/arity.json, built first if missing."""
    path = ROOT / "build/arity.json"
    if not path.exists():
        main(quiet=True)
    return {k: tuple(v) for k, v in json.loads(path.read_text()).items()}


def main(quiet=False):
    funcs = {}
    for p in glob.glob(str(ROOT / "asm/nonmatchings/cod/*/func_*.s")):
        a = Path(p).stem[5:]
        if int(a, 16) < GAME_END:
            funcs[a] = parse(p)
    arity = {}
    for _ in range(6):                                # fixed point over pass-throughs
        new = {a: scan(ins, arity) for a, ins in funcs.items()}
        if new == arity:
            break
        arity = new
    (ROOT / "build/arity.json").write_text(json.dumps({f"func_{a}": v for a, v in sorted(arity.items())}))
    ctx = {}
    for line in (ROOT / "build/m2c_context.h").read_text().splitlines():
        m = re.match(r"^.*?\bfunc_([0-9A-F]{8})\((.*)\);$", line)
        if m:
            ps = [p for p in m.group(2).split(",") if p.strip() and p.strip() != "void"]
            if "..." not in m.group(2):
                ctx[m.group(1)] = (sum(1 for p in ps if not re.search(r"\bf32\b|\bfloat\b", p) or "*" in p),
                                   sum(1 for p in ps if re.search(r"\bf32\b|\bfloat\b", p) and "*" not in p))
    more = sorted(a for a in ctx if a in arity and arity[a][0] > ctx[a][0])
    fewer = sorted(a for a in ctx if a in arity and arity[a][0] < ctx[a][0])
    if quiet:
        return None
    print(f"{len(arity)} functions; m2c_context has {len(ctx)} prototypes: "
          f"{len(more)} read more int args than declared, {len(fewer)} fewer")
    return more


if __name__ == "__main__":
    main()
