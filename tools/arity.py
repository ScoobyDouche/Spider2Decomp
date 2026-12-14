#!/usr/bin/env python3
"""
Argument counts read off the game's own code: for every game function, how
many integer ($a0-$a3, $t0-$t3 under the EE's EABI) and float ($f12-$f19)
argument registers it reads before writing, counting a register it hands on
untouched to a callee that reads it (fixed point over the call graph). The
scan is linear up to the first return: an under-count where a register is
written on one path and read on another, which errs toward fewer arguments.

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


def parse(path):
    out = []
    for l in open(path):
        m = LINE.search(l)
        if m:
            out.append((m.group(1), m.group(2)))
    return out


def scan(insns, arity):
    """(ints read, floats read) before written; calls use `arity`."""
    written, read = set(), set()

    def use(r):
        if r not in written:
            read.add(r)

    for k, (op, args) in enumerate(insns):
        if op in ("jal", "jalr"):
            # the delay slot runs before the callee
            if k + 1 < len(insns):
                dop, dargs = insns[k + 1]
                step(dop, dargs, use, written)
            m = re.search(r"func_([0-9A-F]{8})", args)
            if op == "jal" and m and m.group(1) in arity:
                ni, nf = arity[m.group(1)]
                for r in INT_ARGS[:ni]:
                    use(("r", r))
                for r in FLT_ARGS[:nf]:
                    use(("f", r))
            break                                   # past a call the argument registers are the callee's
        if op == "jr" and "$31" in args:
            if k + 1 < len(insns):
                step(*insns[k + 1], use, written)
            break
        step(op, args, use, written)
    ni = max([i + 1 for i, r in enumerate(INT_ARGS) if ("r", r) in read], default=0)
    nf = max([i + 1 for i, r in enumerate(FLT_ARGS) if ("f", r) in read], default=0)
    return ni, nf


def step(op, args, use, written):
    rs = regs(args)
    if not rs:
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
    if ALL_READ.match(op):
        for r in rs:
            use(r)
        return
    # loads and ALU ops: the first operand is written, the rest read
    for r in rs[1:]:
        use(r)
    written.add(rs[0])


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
