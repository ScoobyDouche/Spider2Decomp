#!/usr/bin/env python3
"""Static recompiler: translate the game's EE (MIPS R5900) code into C++.

    python3 recomp/recomp.py baserom/SLUS_207.76            # -> recomp/generated/
    python3 recomp/recomp.py ELF --out DIR --asm asm/       # use splat's function list

The output is derived from the game's code: it is git-ignored and must never
be committed. Build it with CMake (see recomp/README.md).
"""
import argparse
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

from recompiler import elf  # noqa: E402
from recompiler.emit import discover, emit_all  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent


def splat_functions(asm_dir):
    """Function addresses from splat's output (`glabel func_XXXXXXXX`)."""
    addrs = set()
    pat = re.compile(r"^\s*glabel\s+(\w+)", re.M)
    for path in Path(asm_dir).rglob("*.s"):
        for name in pat.findall(path.read_text(errors="replace")):
            m = re.fullmatch(r"func_([0-9A-Fa-f]{8})", name)
            if m:
                addrs.add(int(m.group(1), 16))
    return addrs


def symbol_file(path):
    """name -> addr pairs from a splat symbol_addrs.txt."""
    out = {}
    if not Path(path).exists():
        return out
    for m in re.finditer(r"^\s*(\w+)\s*=\s*(0x[0-9A-Fa-f]+)\s*;.*type:func", Path(path).read_text(), re.M):
        out[int(m.group(2), 16)] = m.group(1)
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("elf", help="the game's main executable (e.g. baserom/SLUS_207.76)")
    ap.add_argument("--out", default=str(ROOT / "recomp" / "generated"))
    ap.add_argument("--asm", help="splat asm/ directory to take function boundaries from")
    ap.add_argument("--symbols", default=str(ROOT / "symbol_addrs.txt"))
    ap.add_argument("--functions", help="extra function addresses, one hex address per line")
    args = ap.parse_args()

    img = elf.load(args.elf)
    names = dict(img.symbols)
    names.update(symbol_file(args.symbols))

    extra = set(names)
    asm = args.asm or (str(ROOT / "asm") if (ROOT / "asm").is_dir() else None)
    if asm:
        found = splat_functions(asm)
        print(f"splat: {len(found)} functions from {asm}")
        extra |= found
    if args.functions:
        for line in Path(args.functions).read_text().split():
            extra.add(int(line, 16))

    data_sections = {r.name for r in img.data if r.name in (".data", ".sdata")} or None
    funcs = discover(img, extra, data_sections)
    stats = emit_all(img, funcs, args.out, names)

    print(f"entry      0x{img.entry:08X}")
    print(f"code       " + ", ".join(f"{r.name} 0x{r.start:08X}-0x{r.end:08X}" for r in img.code))
    print(f"functions  {stats['functions']}")
    print(f"insns      {stats['instructions']}")
    if stats["unimplemented"]:
        print("not translated (become runtime errors if reached):")
        for op, n in sorted(stats["unimplemented"].items(), key=lambda x: -x[1]):
            print(f"  {op:12s} {n}")
    print(f"wrote      {args.out}")


if __name__ == "__main__":
    main()
