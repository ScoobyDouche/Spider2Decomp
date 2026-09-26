#!/usr/bin/env python3
"""Minimal PS2 VU micro-mode disassembler (upper + lower pairs).

Usage: vudis.py BLOB BASE_ADDR_IN_INSTRS [START END]
"""
import struct
import sys

BC = "xyzw"


def dest(v):
    d = (v >> 21) & 15
    return "".join(c for i, c in enumerate("xyzw") if d & (8 >> i))


def upper(u):
    flags = "".join(f for b, f in ((31, "[I]"), (30, "[E]"), (29, "[M]"), (28, "[D]"), (27, "[T]"))
                    if u >> b & 1)
    op, fd, fs, ft = u & 0x3F, (u >> 6) & 31, (u >> 11) & 31, (u >> 16) & 31
    dt = dest(u)
    if op >= 0x3C:
        sp = (fd << 2) | (op & 3)
        bc = BC[sp & 3]
        names = {0x00: "ADDA", 0x04: "SUBA", 0x08: "MADDA", 0x0C: "MSUBA", 0x18: "MULA"}
        base = sp & ~3
        if base in names and sp < 0x10 or base == 0x18:
            return f"{names[base]}{bc}.{dt} ACC, vf{fs:02}, vf{ft:02}{bc}{flags}"
        tbl = {0x10: "ITOF0", 0x11: "ITOF4", 0x12: "ITOF12", 0x13: "ITOF15", 0x14: "FTOI0",
               0x15: "FTOI4", 0x16: "FTOI12", 0x17: "FTOI15", 0x1C: "MULAq", 0x1D: "ABS",
               0x1E: "MULAi", 0x1F: "CLIP", 0x20: "ADDAq", 0x21: "MADDAq", 0x22: "ADDAi",
               0x23: "MADDAi", 0x24: "SUBAq", 0x25: "MSUBAq", 0x26: "SUBAi", 0x27: "MSUBAi",
               0x28: "ADDA", 0x29: "MADDA", 0x2A: "MULA", 0x2C: "SUBA", 0x2D: "MSUBA",
               0x2E: "OPMULA", 0x2F: "NOP"}
        n = tbl.get(sp, f"?U{sp:02x}")
        if n == "NOP":
            return "NOP" + flags
        return f"{n}.{dt} vf{ft:02}, vf{fs:02}{flags}"
    bcn = {0x00: "ADD", 0x04: "SUB", 0x08: "MADD", 0x0C: "MSUB", 0x10: "MAX", 0x14: "MINI", 0x18: "MUL"}
    if op < 0x1C:
        return f"{bcn[op & ~3]}{BC[op & 3]}.{dt} vf{fd:02}, vf{fs:02}, vf{ft:02}{BC[op & 3]}{flags}"
    tbl = {0x1C: "MULq", 0x1D: "MAXi", 0x1E: "MULi", 0x1F: "MINIi", 0x20: "ADDq", 0x21: "MADDq",
           0x22: "ADDi", 0x23: "MADDi", 0x24: "SUBq", 0x25: "MSUBq", 0x26: "SUBi", 0x27: "MSUBi",
           0x28: "ADD", 0x29: "MADD", 0x2A: "MUL", 0x2B: "MAX", 0x2C: "SUB", 0x2D: "MSUB",
           0x2E: "OPMSUB", 0x2F: "MINI"}
    return f"{tbl.get(op, f'?u{op:02x}')}.{dt} vf{fd:02}, vf{fs:02}, vf{ft:02}{flags}"


def s11(v):
    v &= 0x7FF
    return v - 0x800 if v & 0x400 else v


def lower(l, pc):
    op = l >> 25
    it, is_, id_ = (l >> 16) & 31, (l >> 11) & 31, (l >> 6) & 31
    dt = dest(l)
    imm = s11(l)
    br = lambda: f"0x{pc + 1 + imm:03x}"
    if op == 0x40:
        f = l & 0x3F
        if f < 0x3C:
            return {0x30: f"IADD vi{id_:02}, vi{is_:02}, vi{it:02}",
                    0x31: f"ISUB vi{id_:02}, vi{is_:02}, vi{it:02}",
                    0x32: f"IADDI vi{it:02}, vi{is_:02}, {((id_ ^ 16) - 16)}",
                    0x34: f"IAND vi{id_:02}, vi{is_:02}, vi{it:02}",
                    0x35: f"IOR vi{id_:02}, vi{is_:02}, vi{it:02}"}.get(f, f"?L40:{f:02x}")
        sp = ((l >> 6) & 31) << 2 | (f & 3)
        fsf, ftf = BC[(l >> 21) & 3], BC[(l >> 23) & 3]
        t = {0x30: f"MOVE.{dt} vf{it:02}, vf{is_:02}", 0x31: f"MR32.{dt} vf{it:02}, vf{is_:02}",
             0x34: f"LQI.{dt} vf{it:02}, (vi{is_:02}++)", 0x35: f"SQI.{dt} vf{is_:02}, (vi{it:02}++)",
             0x36: f"LQD.{dt} vf{it:02}, (--vi{is_:02})", 0x37: f"SQD.{dt} vf{is_:02}, (--vi{it:02})",
             0x38: f"DIV Q, vf{is_:02}{fsf}, vf{it:02}{ftf}", 0x39: f"SQRT Q, vf{it:02}{ftf}",
             0x3A: f"RSQRT Q, vf{is_:02}{fsf}, vf{it:02}{ftf}", 0x3B: "WAITQ",
             0x3C: f"MTIR vi{it:02}, vf{is_:02}{fsf}", 0x3D: f"MFIR.{dt} vf{it:02}, vi{is_:02}",
             0x3E: f"ILWR.{dt} vi{it:02}, (vi{is_:02})", 0x3F: f"ISWR.{dt} vi{it:02}, (vi{is_:02})",
             0x40: f"RNEXT.{dt} vf{it:02}, R", 0x41: f"RGET.{dt} vf{it:02}, R",
             0x42: f"RINIT R, vf{is_:02}{fsf}", 0x43: f"RXOR R, vf{is_:02}{fsf}",
             0x64: f"MFP.{dt} vf{it:02}, P", 0x68: f"XTOP vi{it:02}", 0x69: f"XITOP vi{it:02}",
             0x6C: f"XGKICK vi{is_:02}", 0x7B: "WAITP", 0x7F if False else -1: ""}
        return t.get(sp, f"?LS{sp:02x}")
    t = {0x00: f"LQ.{dt} vf{it:02}, {imm}(vi{is_:02})", 0x01: f"SQ.{dt} vf{is_:02}, {imm}(vi{it:02})",
         0x04: f"ILW.{dt} vi{it:02}, {imm}(vi{is_:02})", 0x05: f"ISW.{dt} vi{it:02}, {imm}(vi{is_:02})",
         0x08: f"IADDIU vi{it:02}, vi{is_:02}, {((l >> 10) & 0x7800) | (l & 0x7FF)}",
         0x09: f"ISUBIU vi{it:02}, vi{is_:02}, {((l >> 10) & 0x7800) | (l & 0x7FF)}",
         0x11: f"FCSET 0x{l & 0xFFFFFF:06x}", 0x12: f"FCAND vi01, 0x{l & 0xFFFFFF:06x}",
         0x13: f"FCOR vi01, 0x{l & 0xFFFFFF:06x}", 0x10: f"FCEQ vi01, 0x{l & 0xFFFFFF:06x}",
         0x1C: f"FCGET vi{it:02}",
         0x16: f"FSAND vi{it:02}, 0x{((l >> 10) & 0x800) | (l & 0x7FF):03x}",
         0x1A: f"FMAND vi{it:02}, vi{is_:02}",
         0x20: f"B {br()}", 0x21: f"BAL vi{it:02}, {br()}", 0x24: f"JR vi{is_:02}",
         0x25: f"JALR vi{it:02}, vi{is_:02}", 0x28: f"IBEQ vi{it:02}, vi{is_:02}, {br()}",
         0x29: f"IBNE vi{it:02}, vi{is_:02}, {br()}", 0x2C: f"IBLTZ vi{is_:02}, {br()}",
         0x2D: f"IBGTZ vi{is_:02}, {br()}", 0x2E: f"IBLEZ vi{is_:02}, {br()}",
         0x2F: f"IBGEZ vi{is_:02}, {br()}"}
    return t.get(op, f"?L{op:02x}")


def disasm(blob, base, start=None, end=None):
    n = len(blob) // 8
    for i in range(n):
        pc = base + i
        if start is not None and not (start <= pc < end):
            continue
        lo, up = struct.unpack_from("<II", blob, i * 8)
        u = upper(up)
        lw = f"LOI 0x{lo:08x} ({struct.unpack('<f', struct.pack('<I', lo))[0]:g})" if up >> 31 else lower(lo, pc)
        yield pc, f"{pc:03x}:  {u:<40} {lw}"


if __name__ == "__main__":
    blob = open(sys.argv[1], "rb").read()
    base = int(sys.argv[2], 0)
    rng = [int(a, 0) for a in sys.argv[3:5]] or [None, None]
    for _, line in disasm(blob, base, *rng):
        print(line)
