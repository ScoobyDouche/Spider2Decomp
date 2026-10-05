"""Load the parts of a PS2 ELF the recompiler needs: the loadable image,
which ranges hold code, and any symbols."""
from dataclasses import dataclass, field
import struct

from elftools.elf.constants import P_FLAGS, SH_FLAGS
from elftools.elf.elffile import ELFFile
from elftools.elf.sections import SymbolTableSection


@dataclass
class Region:
    name: str
    start: int
    end: int
    data: bytes

    def contains(self, addr):
        return self.start <= addr < self.end


@dataclass
class Image:
    entry: int
    code: list = field(default_factory=list)       # executable regions
    data: list = field(default_factory=list)       # everything else that is loaded
    symbols: dict = field(default_factory=dict)    # addr -> name (functions only)

    def code_region(self, addr):
        for r in self.code:
            if r.contains(addr):
                return r
        return None

    def is_code(self, addr):
        return self.code_region(addr) is not None

    def word(self, addr):
        r = self.code_region(addr)
        if r is None:
            for d in self.data:
                if d.contains(addr) and addr + 4 <= d.end:
                    r = d
                    break
        if r is None:
            return None
        off = addr - r.start
        if off + 4 > len(r.data):
            return 0
        return struct.unpack_from("<I", r.data, off)[0]

    def data_words(self, names=None):
        """(addr, value) for every aligned word in the data regions."""
        for r in self.data:
            if names is not None and r.name not in names:
                continue
            n = len(r.data) // 4
            vals = struct.unpack_from(f"<{n}I", r.data, 0)
            base = (r.start + 3) & ~3
            for i, v in enumerate(vals):
                yield base + i * 4, v


def load(path):
    with open(path, "rb") as f:
        elf = ELFFile(f)
        img = Image(entry=elf.header.e_entry)

        sections = [s for s in elf.iter_sections()
                    if s["sh_flags"] & SH_FLAGS.SHF_ALLOC and s["sh_size"] and s["sh_type"] != "SHT_NOBITS"]
        if sections:
            for s in sections:
                region = Region(s.name, s["sh_addr"], s["sh_addr"] + s["sh_size"], s.data())
                if s["sh_flags"] & SH_FLAGS.SHF_EXECINSTR:
                    img.code.append(region)
                else:
                    img.data.append(region)
        else:
            for seg in elf.iter_segments():
                if seg["p_type"] != "PT_LOAD" or not seg["p_filesz"]:
                    continue
                region = Region(f"seg_{seg['p_vaddr']:08x}", seg["p_vaddr"],
                                seg["p_vaddr"] + seg["p_filesz"], seg.data())
                (img.code if seg["p_flags"] & P_FLAGS.PF_X else img.data).append(region)

        for s in elf.iter_sections():
            if not isinstance(s, SymbolTableSection):
                continue
            for sym in s.iter_symbols():
                if sym["st_info"]["type"] == "STT_FUNC" and sym["st_value"] and sym.name:
                    img.symbols.setdefault(sym["st_value"], sym.name)
    return img
