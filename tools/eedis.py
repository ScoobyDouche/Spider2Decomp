"""Disassemble the PS2 executable (EE, MIPS R5900) by address.

Run:  python3 tools/eedis.py 0x4de880 0x4ded60        (needs capstone)
"""
import struct
import sys

import capstone

ELF = "extracted/SLUS_207.76"
LOAD, VADDR = 0x1000, 0x100000  # single PT_LOAD segment


def image():
    return open(ELF, "rb").read()


def read_u32(data, addr):
    return struct.unpack_from("<I", data, addr - VADDR + LOAD)[0]


def disasm(data, start, end):
    md = capstone.Cs(capstone.CS_ARCH_MIPS, capstone.CS_MODE_MIPS64 + capstone.CS_MODE_LITTLE_ENDIAN)
    code = data[start - VADDR + LOAD:end - VADDR + LOAD]
    addr = start
    while addr < end:
        got = False
        for ins in md.disasm(code[addr - start:], addr):
            print(f"{ins.address:08x}  {ins.mnemonic:8s} {ins.op_str}")
            addr = ins.address + 4
            got = True
        if not got or addr < end:  # undecodable word (R5900-only op): show it raw
            if addr < end:
                print(f"{addr:08x}  .word    0x{read_u32(data, addr):08x}")
                addr += 4


if __name__ == "__main__":
    disasm(image(), int(sys.argv[1], 16), int(sys.argv[2], 16))
