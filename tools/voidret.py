"""Which register an original returns a value in, read off its code alone: a write to $2 (or $f0)
that reaches `jr $31` and is never read would be dead code, which gcc drops, so it is the result.
eqcheck compares it even when the draft is declared void and no caller shows it (only vtable
calls: func_0013C5D8; 2026-12-15: 29 placed equivalents had lost their return value).

    .venv/bin/python3 tools/voidret.py [FUNC...]    # placed `void` equivalents that return one"""
import functools, glob, re, sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
ST = {"sb", "sh", "sw", "sd", "sq", "swl", "swr", "sdl", "sdr", "swc1", "sdc1", "sqc2"}


def rw(op, a, reg):
    """(reads, writes) of `reg` ("$2" / "$f0")"""
    op = op.removesuffix(".ni").removesuffix(".i")     # qmtc2.ni, cfc2.ni: the interlock is no part of the name
    if op in ("c1", ".word") and reg == "$f0":         # (raw sqrt.s/cvt.s: operands not decoded)
        return True, False
    hit = [bool(re.search(re.escape(reg) + r"(?!\d)", x)) for x in a]
    if not any(hit):
        return False, False
    if op in ST or op.startswith("b") or op.startswith("c.") or op in ("jr", "jalr", "j", "jal", "mult", "multu", "div", "divu", "mtlo", "mthi") and len(a) < 3 \
            or re.match(r"(mul|madd|msub|add|sub)a\.s$", op):     # (those write the accumulator)
        return True, False
    if op in ("mtc1", "ctc1", "qmtc2", "ctc2"):
        return hit[0], len(hit) > 1 and hit[1]
    # ldl/ldr/lwl/lwr, movz/movn: the old value is merged in (the same write going on)
    return any(hit[1:]), hit[0]


@functools.lru_cache(None)
def result(name):
    p = A.parse(glob.glob(str(A.ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0])
    if not p:
        return None
    ins = p[2]
    at = {pc: i for i, (pc, _, _) in enumerate(ins)}
    n = len(ins)

    def tgt(a):
        m = re.search(r"L?([0-9A-F]{8})\s*$", a[-1]) if a else None
        return at.get(int(m.group(1), 16)) if m else None

    def succ(i):
        """[(next index, delay slot run?)] after instruction i (a branch covers its slot)"""
        op, a = ins[i][1], ins[i][2]
        if op == "jr":
            return [("ret", True)] if a and a[0] in ("$31", "$ra") else []
        if op == "j":
            t = tgt(a); return [(t, True)] if t is not None else []
        if op in ("b",):
            t = tgt(a); return [(t, True)] if t is not None else []
        if op.startswith("b") and op != "break":
            t = tgt(a); likely = op.endswith("l") and op not in ("bal",)
            return ([(t, True)] if t is not None else []) + [(i + 2, not likely)]
        if op in ("jal", "jalr"):
            return [("call", True)]
        return [(i + 1, False)]
    for reg in ("$2", "$f0"):
        for i, (pc, op, a) in enumerate(ins):
            r, w = rw(op, a, reg)
            if not w:
                continue
            # follow from i: does the value reach a return with no read?
            prev = ins[i - 1] if i else None
            slot = prev and (prev[1] in ("jr", "j", "jal", "jalr") or prev[1].startswith("b") and prev[1] != "break")
            start = [(s, False) for s, d in (succ(i - 1) if slot else succ(i)) if d or not slot]
            seen, work, read, ret = set(), [s for s, _ in start], False, False
            while work and not read:
                j = work.pop()
                if j == "ret":
                    ret = True; continue
                if j in ("call", None) or j in seen or j >= n:
                    continue
                seen.add(j)
                r, w = rw(ins[j][1], ins[j][2], reg)
                if r:
                    read = True; break
                if w:
                    continue
                for s, d in succ(j):
                    if d and j + 1 < n:
                        r2, w2 = rw(ins[j + 1][1], ins[j + 1][2], reg)
                        if r2:
                            read = True; break
                        if w2:
                            continue
                    work.append(s)
            if ret and not read:
                return reg, pc
    return None


if __name__ == "__main__":
    only = set(sys.argv[1:]); k = 0
    for f in sorted(glob.glob(str(A.ROOT / "src/cod/*.cpp"))):
        t = Path(f).read_text()
        for n in re.findall(r'#else\nINCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);\n#endif', t):
            if only and n not in only:
                continue
            b = A.NM_BLOCK_RE(n).search(t).group(0)
            m = re.search(rf'^extern "C"\s+void\s+{n}(?:__def)?\s*\([^;{{]*\)\s*\{{', b, re.M)
            if m and (r := result(n)):
                k += 1; print(n, Path(f).stem, r[0], f"{r[1]:08X}", flush=True)
    print(k, "void functions return a value")
