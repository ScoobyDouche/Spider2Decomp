#!/usr/bin/env python3
"""
Cross-file prototype check for the port's ABI (32-bit ARM, AAPCS hard-float).

Every src file declares the game functions it calls itself
(`extern "C" T f__X(args) __asm__("func_X");`). On the EE any int-like
argument rides in one 64-bit register and floats in their own, so an s32 in one
declaration and an s64 in another, or an int where another has a float, all
work. On ARM they don't: a 64-bit int takes an even/odd register pair (and
shifts every int after it), a float goes in s-registers, and a call through a
variadic `(...)` declaration passes floats as doubles in core registers.

    .venv/bin/python3 tools/abi_lint.py            # summary + mismatches
    .venv/bin/python3 tools/abi_lint.py -v         # every declaration of each

Compares, for each game function, its definition (if it is C++) and every
declaration with an argument list, by ARM register assignment: where each
argument lands (r0-r3 / stack word for ints, sN for floats, pairs for 64-bit).
"""
import glob
import re
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
DECL = re.compile(r'extern "C"\s+([^;{}()]*?)\b(\w+)\s*\(([^()]*)\)\s*__asm__\("(func_[0-9A-F]{8})"\)\s*;')
DEF = re.compile(r'^extern "C"\s+([^;{}()\n]*?)\b(func_[0-9A-F]{8})\s*\(([^()]*)\)\s*\{', re.M)

I64 = re.compile(r"^(?:const\s+)?(?:s64|u64|long\s+long|unsigned\s+long\s+long|signed\s+long\s+long)$")
FLT = re.compile(r"^(?:const\s+)?(?:f32|float)$")
DBL = re.compile(r"^(?:const\s+)?double$")
WIDE = re.compile(r"^(?:const\s+)?(?:s128|u128|M2C_UNK128)$")


def classify(param):
    p = re.sub(r"\s+", " ", param.strip())
    if p in ("", "void"):
        return None
    if p == "...":
        return "..."
    if "*" in p or "&" in p or "[" in p:
        return "i"
    # drop the parameter name: the last word, unless the whole thing is one type word
    words = p.split(" ")
    ty = " ".join(words[:-1]) if len(words) > 1 and not I64.match(p) and not FLT.match(p) and not DBL.match(p) else p
    if I64.match(ty):
        return "l"
    if FLT.match(ty):
        return "f"
    if DBL.match(ty):
        return "d"
    if WIDE.match(ty):
        return "q"
    return "i"


def split_params(s):
    return [x for x in (classify(p) for p in split_raw(s)) if x is not None]


def split_raw(s):
    out, d, cur = [], 0, ""
    for c in s:
        d += {"(": 1, ")": -1, "<": 1, ">": -1}.get(c, 0)
        if c == "," and d == 0:
            out.append(cur); cur = ""
        else:
            cur += c
    out.append(cur)
    return out


def arm_slots(classes):
    """Where each argument lands under AAPCS-VFP: list of ('r', word) / ('s', n) / ('d', n)."""
    nc, ns, out = 0, 0, []
    for c in classes:
        if c == "...":
            out.append(("...", None))
            break
        if c == "f":
            out.append(("s", ns)); ns += 1
        elif c == "d":
            ns += ns & 1
            out.append(("d", ns)); ns += 2
        elif c == "l":
            nc += nc & 1                           # an even register (or 8-aligned stack word)
            out.append(("r64", nc)); nc += 2
        elif c == "q":
            out.append(("r128", nc)); nc += 4
        else:
            out.append(("r", nc)); nc += 1
    return out


def main():
    verbose = "-v" in sys.argv
    sigs = defaultdict(list)          # func -> [(file, kind, classes)]
    for f in sorted(glob.glob(str(ROOT / "src/cod/*.cpp"))):
        t = Path(f).read_text()
        rel = Path(f).name
        for m in DEF.finditer(t):
            sigs[m.group(2)].append((rel, "def", split_params(m.group(3))))
        for m in DECL.finditer(t):
            params = m.group(3).strip()
            if params == "":                       # `f()` in C++ is (void): a real (empty) prototype
                cls = []
            else:
                cls = split_params(params)
            sigs[m.group(4)].append((rel, "decl", cls))
    bad = {}
    kinds = defaultdict(int)
    for fn, lst in sigs.items():
        defs = [x for x in lst if x[1] == "def"]
        ref = defs[0] if defs else None
        if ref is None:
            continue                               # still asm: no C++ definition to disagree with
        rs = arm_slots(ref[2])
        for other in lst:
            if other is ref:
                continue
            os_ = arm_slots(other[2])
            if os_ and os_[-1][0] == "...":
                # a variadic call: ints pass the same way, floats/doubles don't
                if any(c in ("f", "d", "l") for c in ref[2]):
                    bad.setdefault(fn, []).append((other, "variadic call of a function taking float/64-bit args"))
                    kinds["variadic"] += 1
                continue
            # ints and floats use separate banks (core r / VFP s), on the EE too: order
            # between them doesn't matter, only where each bank's arguments land
            def banks(sl):
                return [x for x in sl if x[0].startswith("r")], [x for x in sl if x[0] in ("s", "d")]
            (ri, rf), (oi, of) = banks(rs), banks(os_)
            ni, nf = min(len(ri), len(oi)), min(len(rf), len(of))
            if ri[:ni] != oi[:ni] or rf[:nf] != of[:nf]:
                bad.setdefault(fn, []).append((other, f"{''.join(ref[2])} vs {''.join(other[2])}"))
                k = "64-bit" if ("l" in ref[2]) != ("l" in other[2]) else \
                    "double" if ("d" in ref[2]) != ("d" in other[2]) else "other"
                kinds[k] += 1
    # too few arguments: a C++ caller's declaration passes fewer than the callee reads
    # (tools/arity.py). On the EE the missing ones were still in $a0-$a3 from its own
    # arguments; on ARM the compiler is free to reuse r0-r3 first (func_001C87AC).
    sys.path.insert(0, str(ROOT / "tools"))
    import arity as _ar
    ar = _ar.load()
    few = defaultdict(list)
    for f in sorted(glob.glob(str(ROOT / "src/cod/*.cpp"))):
        t = Path(f).read_text()
        for m in DECL.finditer(t):
            fn = m.group(4)
            if fn not in ar or m.group(3).strip() == "...":
                continue
            cls = split_params(m.group(3)) if m.group(3).strip() else []
            if "..." in cls:
                continue
            ni = sum(1 if c == "i" else 2 if c == "l" else 4 if c == "q" else 0 for c in cls)
            nf = sum(1 for c in cls if c in ("f", "d"))
            ri, rf = ar[fn]
            if ni < ri or nf < rf:
                few[fn].append((Path(f).name, m.group(2), f"passes {ni}i/{nf}f, reads {ri}i/{rf}f"))
    print(f"{sum(len(v) for v in few.values())} declarations pass fewer arguments than the callee reads "
          f"({len(few)} callees)")
    if verbose or "--few" in sys.argv:
        for fn in sorted(few):
            for x in few[fn]:
                print(f"  few {fn} {x[0]} {x[1]}: {x[2]}")
    print(f"{len(sigs)} functions declared; {sum(1 for v in sigs.values() if any(x[1] == 'def' for x in v))} with a C++ definition")
    print(f"{len(bad)} functions with an ARM-incompatible declaration somewhere ({dict(kinds)})")
    # the software-double helpers: every declaration must be exactly the library's
    import rc_test as _r
    norm = lambda s: re.sub(r"\bu(32|64)\b", r"s\1", re.sub(r"\bfloat\b", "f32", s)).replace(" ", "")
    nsoft = 0
    for f in sorted(glob.glob(str(ROOT / "src/cod/*.cpp"))):
        for m in DECL.finditer(Path(f).read_text()):
            want = _r.SOFT_DOUBLE.get(m.group(4))
            if want and norm(f"{m.group(1).strip()}({m.group(3)})") != norm(want[1]):
                nsoft += 1
                print(f"  soft double {m.group(4)} {Path(f).name} {m.group(2)}: {m.group(1).strip()} ({m.group(3)}), want {want[1]}")
    print(f"{nsoft} wrong declarations of the software-double helpers")
    for fn in sorted(bad):
        ref = next(x for x in sigs[fn] if x[1] == "def")
        print(f"{fn}  def {ref[0]} ({''.join(ref[2]) or '-'})")
        for (f, _, cls), why in bad[fn][: (None if verbose else 3)]:
            print(f"    {f}: {why}")


if __name__ == "__main__":
    main()
