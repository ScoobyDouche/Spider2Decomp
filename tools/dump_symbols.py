#!/usr/bin/env python3
"""
Dump the ELF's own symbol table (if the game shipped unstripped) in splat's
symbol_addrs.txt format, so splat names functions/data for us.

    python3 tools/dump_symbols.py >> symbol_addrs.txt
"""

import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile

ELF_PATH = Path(__file__).resolve().parent.parent / "baserom" / "SLUS_207.76"


def main() -> None:
    path = Path(sys.argv[1]) if len(sys.argv) > 1 else ELF_PATH
    with open(path, "rb") as f:
        elf = ELFFile(f)
        symtab = elf.get_section_by_name(".symtab")
        if symtab is None:
            sys.exit("no .symtab in this ELF (it's stripped)")

        seen = set()
        for sym in symtab.iter_symbols():
            kind = sym["st_info"]["type"]
            if kind not in ("STT_FUNC", "STT_OBJECT", "STT_NOTYPE") or not sym.name or sym["st_value"] == 0:
                continue
            if not isinstance(sym["st_shndx"], int):
                continue  # absolute/common/undefined
            if kind == "STT_NOTYPE":
                # untyped labels: call them functions if they live in executable code
                is_code = elf.get_section(sym["st_shndx"])["sh_flags"] & 0x4  # SHF_EXECINSTR
                kind = "STT_FUNC" if is_code else "STT_OBJECT"
            key = (sym.name, sym["st_value"])
            if key in seen:
                continue
            seen.add(key)
            t = "func" if kind == "STT_FUNC" else "data"
            size = f" size:0x{sym['st_size']:X}" if sym["st_size"] else ""
            print(f"{sym.name} = 0x{sym['st_value']:08X}; // type:{t}{size}")


if __name__ == "__main__":
    main()
