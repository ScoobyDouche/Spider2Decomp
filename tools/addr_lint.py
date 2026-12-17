#!/usr/bin/env python3
"""Game data addresses written as numbers in the C++ (Ghidra's `f(0x6269b8)`): right only while the data
sits where the disc's ELF has it. The port and the NON_MATCHING build move it, so they must be symbols.

    .venv/bin/python3 tools/addr_lint.py          # list them
    .venv/bin/python3 tools/addr_lint.py --fix    # rewrite them in the #ifdef NON_MATCHING blocks

A number becomes `(int)D_006269B8__FUNC` (declared `u8 []` with the game's label), or the nearest label
below it plus an offset when the address has none of its own. Exact matches are only listed."""
import bisect
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import autodecomp as A

DATA = (0x5D0000, 0x6B9C88)
LIT = re.compile(r"(?<![\w.])0x0*([56][0-9a-fA-F]{5})\b(?!\.)")
SKIP = re.compile(r'/\*.*?\*/|//[^\n]*|"(?:[^"\\\n]|\\.)*"', re.S)
BLOCK = re.compile(r'#ifdef NON_MATCHING\n(?:(?!#ifdef NON_MATCHING|#endif).)*?\n#else\nINCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);\n#endif', re.S)


def labels():
    out = subprocess.run([str(A.BIN / "mips-linux-gnu-nm"), str(ROOT / "build/SLUS_207.76.elf")],
                         capture_output=True, text=True).stdout
    return sorted({int(m[1], 16) for m in re.finditer(r"\bD_([0-9A-F]{8})$", out, re.M)})


def is_address(v):
    # a bare `lui` (0x650000) is a leftover register or a float's upper half
    return DATA[0] <= v < DATA[1] and v & 0xFFFF


def literals(t):
    masked = SKIP.sub(lambda m: " " * len(m[0]), t)
    return [m for m in LIT.finditer(masked) if is_address(int(m[1], 16))]


def fix_block(t, name, labs):
    """(`t` with its addresses as symbols, how many)"""
    tag, decls, n = name[5:], {}, 0
    for m in reversed(literals(t)):
        v = int(m[1], 16)
        base = labs[bisect.bisect_right(labs, v) - 1]
        sym = f"D_{base:08X}__{tag}"
        have = re.search(rf'^extern "C" [^;\n]*?\b{sym}\b(\s*\[[^\]]*\])?', t, re.M)
        ref = sym if have and have[1] else f"&{sym}" if have else sym
        if not have:
            decls[sym] = f'extern "C" u8 {sym}[] __asm__("D_{base:08X}");'
        e = f"(int){ref}" + (f" + 0x{v - base:X}" if v != base else "")
        t = t[:m.start()] + (f"({e})" if v != base else e) + t[m.end():]
        n += 1
    if decls:
        at = re.search(r'^extern "C" ', t, re.M).start()
        t = t[:at] + "\n".join(decls[k] for k in sorted(decls)) + "\n" + t[at:]
    return t, n


def main():
    fix, labs, changed = "--fix" in sys.argv, labels(), []
    for f in sorted((ROOT / "src/cod").glob("*.cpp")):
        t = f.read_text()
        out, at = [], 0
        for b in BLOCK.finditer(t):
            rest = literals(t[at:b.start()])
            for m in rest:
                print(f"{f.name}: exact match, left: {t[at:][max(0, m.start() - 60):m.end() + 5].splitlines()[-1].strip()}")
            new, n = fix_block(b[0], b[1], labs)
            if n:
                changed.append(b[1])
                print(f"{f.name}: {b[1]}: {n}")
            out += [t[at:b.start()], new]
            at = b.end()
        for m in literals(t[at:]):
            print(f"{f.name}: exact match, left: {t[at:][max(0, m.start() - 60):m.end() + 5].splitlines()[-1].strip()}")
        if fix and out:
            f.write_text("".join(out) + t[at:])
    print(f"{len(changed)} functions" + (" rewritten" if fix else ""))
    if fix:
        (ROOT / "build/jobs/addr_fixed.txt").write_text("\n".join(changed) + "\n")


if __name__ == "__main__":
    main()
