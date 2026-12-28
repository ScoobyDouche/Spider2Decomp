"""How many integer argument registers a virtual call can pass, from the game's own vtables.

A vtable entry is {s16 delta, s16, pfn}: `lw $T, OFF($vt)` + `jalr $T` calls slot (OFF - 4) / 8.
The most registers any function in that slot of any of the 1,259 vtables reads (tools/arity.py)
bounds what the call passes; a register past it is the caller's leftover, which a draft has no
reason to reproduce (func_00558820: the index arithmetic of its table lookup left in $a1).

    .venv/bin/python3 tools/vslots.py FUNC     # each jalr: slot, bound, functions in that slot"""
import functools, glob, json, re, sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import arity
import autodecomp as A


@functools.lru_cache(None)
def _vt():
    return json.loads((A.ROOT / "build/vtables.json").read_text())


@functools.lru_cache(None)
def slots(voff):
    """slot index -> the most integer registers any function there reads (8 if one isn't known), over
    the vtables of classes that keep their vptr at `voff` (gcc 2.9 puts it after the data members of
    the first class with virtuals, so it tells class families apart) or whose vptr isn't known"""
    ar = arity.load()
    out = {}
    for v in _vt().values():
        if voff is not None and v["vptr"] and voff not in v["vptr"]:
            continue
        for i, f in enumerate(v["slots"]):
            n = f"func_{f:08X}"
            if n == "func_0059E380":            # __pure_virtual
                continue
            out[i] = max(out.get(i, 0), ar[n][0] if n in ar else 8)
    return out


@functools.lru_cache(None)
def bounds(name):
    """{jalr address: the most integer registers that call can pass} for `name`'s virtual calls"""
    p = A.parse(glob.glob(str(A.ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0])
    out = {}
    for j, (pc, op, a) in enumerate(p[2] if p else []):
        if op != "jalr":
            continue
        t = a[-1]
        for q in range(j - 1, max(-1, j - 24), -1):
            _, o2, a2 = p[2][q]
            if not a2 or a2[0] != t or o2 in ("sw", "sd", "beq", "bne", "beqz", "bnez", "beql", "bnel"):
                continue
            m = re.fullmatch(r"(0x[0-9A-F]+|\d+)\((\$\w+)\)", a2[1]) if o2 == "lw" and len(a2) > 1 else None
            if m and int(m[1], 0) % 8 == 4:
                off, vt = int(m[1], 0), m[2]
                # a virtual call also loads the slot's `this` delta, 4 bytes ahead
                if any(x[1] == "lh" and x[2][1] == f"0x{off - 4:X}({vt})" for x in p[2][max(0, j - 24):j + 2]):
                    voff = None
                    for r in range(q - 1, max(-1, q - 40), -1):      # where the vtable pointer came from
                        _, o3, a3 = p[2][r]
                        if a3 and a3[0] == vt and not o3.startswith(("s", "b")):
                            m3 = re.fullmatch(r"(0x[0-9A-F]+|\d+)\(\$\w+\)", a3[1]) if o3 == "lw" and len(a3) > 1 else None
                            voff = int(m3[1], 0) if m3 else None
                            break
                    known = any(voff in v["vptr"] for v in _vt().values()) if voff is not None else False
                    b = slots(voff if known else None).get((off - 4) // 8)
                    if b is not None:
                        out[pc] = max(b, 1)
            break
    return out


def _reads(op, a, r):
    """does the instruction read register `r`?"""
    pat = re.compile(re.escape(r) + r"(?!\d)")
    if op.startswith(("s", "b", "mt")) and not op.startswith(("sl", "sr", "su")):
        return any(pat.search(x) for x in a)       # stores, branches: every operand
    return any(pat.search(x) for x in a[1:])


@functools.lru_cache(None)
def given(name):
    """{jalr address: {argument index}}: $a1-$a3 set ahead of the call and read by nothing in
    between. gcc emits no dead writes, so those are arguments, whoever reads them."""
    p = A.parse(glob.glob(str(A.ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0])
    ins, out = p[2] if p else [], {}
    for j, (pc, op, _) in enumerate(ins):
        if op != "jalr":
            continue
        got = set()
        for k in (1, 2, 3):
            r, read = f"${4 + k}", False
            for q in [j + 1, j] + list(range(j - 1, -1, -1)):
                if q >= len(ins):
                    continue
                _, o2, a2 = ins[q]
                if q < j - 1 and ins[q][1] in ("jal", "jalr"):
                    break                              # (its delay slot, q + 1, ran before it too)
                w = (bool(a2) and a2[0] == r and not (o2.startswith(("s", "b", "mt", "j"))
                                                      and not o2.startswith(("sl", "sr", "su"))))
                if w:
                    if q >= 1 and ins[q - 1][1] in ("jal", "jalr") and q != j + 1:
                        break                          # set in the last call's delay slot: that call's
                    if not read:
                        got.add(k)
                    break
                read = read or _reads(o2, a2, r)
        out[pc] = got
    return out


@functools.lru_cache(None)
def object_regs(name):
    """{jalr address: {argument index}}: $a1-$a3 that only hold the object of a virtual call there (or its table),
    `lw $5, 0x50($19) ... addu $4, $5, $4` (this = object + delta): a scratch register, no argument"""
    p = A.parse(glob.glob(str(A.ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0])
    ins, out = p[2] if p else [], {}
    for j, (pc, op, a) in enumerate(ins):
        if op != "jalr":
            continue
        for q in [j + 1] + list(range(j - 1, max(-1, j - 12), -1)):
            if q >= len(ins):
                continue
            _, o2, a2 = ins[q]
            if q < j and (o2 in ("jal", "jalr") or o2.startswith(("b", "j"))):
                break
            if not a2 or a2[0] != "$4" or o2.startswith("s"):
                continue
            if o2 == "addu" and len(a2) == 3 and "$4" in a2[1:]:
                r = a2[1] if a2[2] == "$4" else a2[2]
                # (not if it is set again between there and the call)
                if r in ("$5", "$6", "$7") and not any(
                        x[2] and x[2][0] == r and not x[1].startswith(("s", "b")) for x in ins[q + 1:j + 2]):
                    out[pc] = {int(r[1:]) - 4}
            break
        # the same with a struct returned through $a0, `lh $5, 0x50($2) ... addu $5, $6, $5` (func_002F799C)
        near = ins[max(0, j - 12):j]
        if any(x[1] == "lh" and x[2][0] == "$5" for x in near):
            for x in [*near, *ins[j + 1:j + 2]]:
                if x[1] == "addu" and x[2][0] == "$5" and "$5" in x[2][1:]:
                    r = x[2][1] if x[2][2] == "$5" else x[2][2]
                    if r in ("$6", "$7"):
                        out.setdefault(pc, set()).add(int(r[1:]) - 4)
        # the register the called address was loaded through, `lw $6, 0x4C($3) ... lw $3, 0x124($6); jalr $3`:
        # the class's table, no argument either (func_0038C41C)
        for q in range(j - 1, max(-1, j - 12), -1):
            _, o2, a2 = ins[q]
            if o2 in ("jal", "jalr") or o2.startswith(("b", "j")):
                break
            if a2 and a2[0] == a[-1] and not o2.startswith("s"):
                m = re.fullmatch(r"\S+\((\$[567])\)", a2[-1]) if o2 == "lw" else None
                if m and not any(x[2] and x[2][0] == m[1] and not x[1].startswith(("s", "b")) for x in ins[q:j + 2]):
                    out.setdefault(pc, set()).add(int(m[1][1:]) - 4)
                break
    return out


if __name__ == "__main__":
    for n in sys.argv[1:]:
        for pc, b in bounds(n).items():
            print(n, f"{pc:08X}", "at most", b, "integer args")
