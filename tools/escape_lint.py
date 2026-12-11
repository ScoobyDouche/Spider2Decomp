"""Flag NON_MATCHING bodies whose stack objects are declared smaller than the original frame slot.

m2c names stack locals spXX after their frame offset. When a scalar local's address escapes to a
call (`&spXX` as an argument), the callee may be a constructor that fills a whole object; if the
draft declares it as a 4-byte scalar, the real callee overwrites neighbouring locals or saved
registers. eqcheck stubs callees, so it cannot see this (func_003E34E8, 2026-12-11: eq 64/64,
cover 1.00, crashed the boot).

Slot size = distance to the next stack offset the original asm uses (loads/stores/addresses
relative to $sp). A flagged local whose slot is wider than its declaration is a likely overrun.

Usage: escape_lint.py [NAME...]   (default: every NON_MATCHING body in src/cod)
"""
import glob, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import nm_rescore as N

SIZES = {"s8": 1, "u8": 1, "char": 1, "s16": 2, "u16": 2, "s64": 8, "u64": 8, "f64": 8, "s128": 16, "u128": 16}
DECL = re.compile(r"^\s+([A-Za-z_][\w ]*?\**)\s*(sp([0-9A-F]+))\s*;", re.M)
ASM_OFF = re.compile(r"(?:(-?0x[0-9A-Fa-f]+|\d+)\(\$(?:29|sp)\)|\$(?:29|sp), (0x[0-9A-Fa-f]+|\d+)\s*$)", re.M)


# constructors seen building stack objects, and the object size they fill
CTORS = {"func_00457A7C": 0xC, "func_00457AB0": 0xC, "func_00457CF8": 0xC,
         "func_003B239C": 0x20, "func_003B2514": 0x20, "func_003B2608": 0x20}


def known_size(body, var):
    for f, n in CTORS.items():
        if re.search(f + r"\w*\(\s*(?:\([^()]*\)\s*)?&?" + var + r"\b", body):
            return n
    return None


def asm_offsets(name):
    s = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))
    if not s:
        return None
    offs = set()
    for m in ASM_OFF.finditer(Path(s[0]).read_text()):
        v = int(m.group(1) or m.group(2), 0)
        if v >= 0:
            offs.add(v)
    return sorted(offs)


def frame_size(name):
    s = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))
    m = re.search(r"addiu\s+\$(?:29|sp), \$(?:29|sp), -(0x[0-9A-Fa-f]+|\d+)", Path(s[0]).read_text())
    return int(m.group(1), 0) if m else None


def lint(name, body):
    offs = asm_offsets(name)
    if not offs:
        return []
    fs = frame_size(name) or (max(offs) + 4)
    out = []
    for m in DECL.finditer(body):
        ty, var, off = m.group(1).strip(), m.group(2), int(m.group(3), 16)
        if not re.search(r"&" + var + r"\b", body):
            continue                                   # address never taken
        size = 4 if ty.endswith("*") else SIZES.get(ty.split()[-1], 4)
        nxt = min([o for o in offs if o > off] + [fs])
        need = min(known_size(body, var) or (nxt - off), nxt - off)
        if need > size:
            out.append((var, ty, size, need))
    return out


def autofix(name, body):
    """Declare each flagged local as an array filling its slot; `&spXX` -> `spXX`, bare `spXX` -> `spXX[0]`.
    Returns the new body (eqcheck must still decide whether it holds)."""
    for var, ty, size, slot in lint(name, body):
        n = -(-slot // size)
        body = re.sub(r"^(\s+)" + re.escape(ty) + r"\s*" + var + r"\s*;", lambda m: f"{m.group(1)}{ty} {var}[{n}];",
                      body, count=1, flags=re.M)
        decl_end = body.index(f"{var}[{n}];") + len(f"{var}[{n}];")
        head, rest = body[:decl_end], body[decl_end:]
        rest = re.sub(r"&" + var + r"\b", "\x00", rest)
        rest = re.sub(r"\b" + var + r"\b(?!\[)", var + "[0]", rest)
        body = head + rest.replace("\x00", var)
    return body


def main():
    want = set(sys.argv[1:])
    n = 0
    for name, body in N.bodies():
        if want and name not in want:
            continue
        for var, ty, size, slot in lint(name, body):
            n += 1
            print(f"{name} {var}: declared {ty} ({size}B), slot 0x{slot:X}B")
    print(f"{n} suspect locals", file=sys.stderr)


if __name__ == "__main__":
    main()
