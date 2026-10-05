"""MIPS R5900 (Emotion Engine) instruction decoding.

`decode(word, pc)` returns an Insn with the raw fields and a mnemonic. The
translator in translate.py switches on the mnemonic; anything not listed here
comes back as "unknown" and becomes a runtime `unimplemented` call.
"""
from dataclasses import dataclass

SPECIAL = {
    0: "sll", 2: "srl", 3: "sra", 4: "sllv", 6: "srlv", 7: "srav",
    8: "jr", 9: "jalr", 10: "movz", 11: "movn", 12: "syscall", 13: "break", 15: "sync",
    16: "mfhi", 17: "mthi", 18: "mflo", 19: "mtlo",
    20: "dsllv", 22: "dsrlv", 23: "dsrav",
    24: "mult", 25: "multu", 26: "div", 27: "divu",
    # MIPS III 64-bit multiply/divide: not on the EE, accepted for clang-built tests.
    28: "dmult", 29: "dmultu", 30: "ddiv", 31: "ddivu",
    32: "add", 33: "addu", 34: "sub", 35: "subu", 36: "and", 37: "or", 38: "xor", 39: "nor",
    40: "mfsa", 41: "mtsa", 42: "slt", 43: "sltu",
    44: "dadd", 45: "daddu", 46: "dsub", 47: "dsubu",
    48: "tge", 49: "tgeu", 50: "tlt", 51: "tltu", 52: "teq", 54: "tne",
    56: "dsll", 58: "dsrl", 59: "dsra", 60: "dsll32", 62: "dsrl32", 63: "dsra32",
}

REGIMM = {
    0: "bltz", 1: "bgez", 2: "bltzl", 3: "bgezl",
    8: "tgei", 9: "tgeiu", 10: "tlti", 11: "tltiu", 12: "teqi", 14: "tnei",
    16: "bltzal", 17: "bgezal", 18: "bltzall", 19: "bgezall",
    24: "mtsab", 25: "mtsah",
}

PRIMARY = {
    2: "j", 3: "jal", 4: "beq", 5: "bne", 6: "blez", 7: "bgtz",
    8: "addi", 9: "addiu", 10: "slti", 11: "sltiu", 12: "andi", 13: "ori", 14: "xori", 15: "lui",
    20: "beql", 21: "bnel", 22: "blezl", 23: "bgtzl",
    24: "daddi", 25: "daddiu", 26: "ldl", 27: "ldr", 30: "lq", 31: "sq",
    32: "lb", 33: "lh", 34: "lwl", 35: "lw", 36: "lbu", 37: "lhu", 38: "lwr", 39: "lwu",
    40: "sb", 41: "sh", 42: "swl", 43: "sw", 44: "sdl", 45: "sdr", 46: "swr", 47: "cache",
    49: "lwc1", 51: "pref", 54: "lqc2", 55: "ld", 57: "swc1", 62: "sqc2", 63: "sd",
}

MMI = {
    0: "madd", 1: "maddu", 4: "plzcw",
    16: "mfhi1", 17: "mthi1", 18: "mflo1", 19: "mtlo1",
    24: "mult1", 25: "multu1", 26: "div1", 27: "divu1", 32: "madd1", 33: "maddu1",
    48: "pmfhl", 49: "pmthl",
    52: "psllh", 54: "psrlh", 55: "psrah", 60: "psllw", 62: "psrlw", 63: "psraw",
}
MMI0 = {
    0: "paddw", 1: "psubw", 2: "pcgtw", 3: "pmaxw", 4: "paddh", 5: "psubh", 6: "pcgth", 7: "pmaxh",
    8: "paddb", 9: "psubb", 10: "pcgtb", 16: "paddsw", 17: "psubsw", 18: "pextlw", 19: "ppacw",
    20: "paddsh", 21: "psubsh", 22: "pextlh", 23: "ppach", 24: "paddsb", 25: "psubsb",
    26: "pextlb", 27: "ppacb", 30: "pext5", 31: "ppac5",
}
MMI1 = {
    1: "pabsw", 2: "pceqw", 3: "pminw", 4: "padsbh", 5: "pabsh", 6: "pceqh", 7: "pminh",
    10: "pceqb", 16: "padduw", 17: "psubuw", 18: "pextuw", 20: "padduh", 21: "psubuh",
    22: "pextuh", 24: "paddub", 25: "psubub", 26: "pextub", 27: "qfsrv",
}
MMI2 = {
    0: "pmaddw", 2: "psllvw", 3: "psrlvw", 4: "pmsubw", 8: "pmfhi", 9: "pmflo", 10: "pinth",
    12: "pmultw", 13: "pdivw", 14: "pcpyld", 16: "pmaddh", 17: "phmadh", 18: "pand", 19: "pxor",
    20: "pmsubh", 21: "phmsbh", 26: "pexeh", 27: "prevh", 28: "pmulth", 29: "pdivbw",
    30: "pexew", 31: "prot3w",
}
MMI3 = {
    0: "pmadduw", 3: "psravw", 8: "pmthi", 9: "pmtlo", 10: "pinteh", 12: "pmultuw", 13: "pdivuw",
    14: "pcpyud", 18: "por", 19: "pnor", 26: "pexch", 27: "pcpyh", 30: "pexcw",
}

COP1_S = {
    0: "add.s", 1: "sub.s", 2: "mul.s", 3: "div.s", 4: "sqrt.s", 5: "abs.s", 6: "mov.s", 7: "neg.s",
    13: "trunc.w.s",  # not on the EE; accepted so clang-built test programs work
    22: "rsqrt.s", 24: "adda.s", 25: "suba.s", 26: "mula.s",
    28: "madd.s", 29: "msub.s", 30: "madda.s", 31: "msuba.s",
    36: "cvt.w.s", 40: "max.s", 41: "min.s",
    48: "c.f.s", 49: "c.un.s", 50: "c.eq.s", 51: "c.ueq.s",
    52: "c.lt.s", 53: "c.ult.s", 54: "c.le.s", 55: "c.ule.s",
    60: "c.lt.s", 62: "c.le.s",  # signalling forms (c.lt/c.le with the 'signal' bit)
}

BRANCHES = {
    "beq", "bne", "blez", "bgtz", "beql", "bnel", "blezl", "bgtzl",
    "bltz", "bgez", "bltzl", "bgezl", "bltzal", "bgezal", "bltzall", "bgezall",
    "bc1f", "bc1t", "bc1fl", "bc1tl", "bc0f", "bc0t", "bc0fl", "bc0tl",
    "bc2f", "bc2t", "bc2fl", "bc2tl",
}
LIKELY = {m for m in BRANCHES if m.endswith("l") and m not in {"bgezal", "bltzal"}}
JUMPS = {"j", "jal", "jr", "jalr"}


@dataclass
class Insn:
    pc: int
    word: int
    op: str
    rs: int
    rt: int
    rd: int
    sa: int
    funct: int
    imm: int    # sign-extended 16-bit immediate
    uimm: int   # zero-extended 16-bit immediate
    target: int  # absolute target for branches/jumps (or None)

    @property
    def is_branch(self):
        return self.op in BRANCHES

    @property
    def is_likely(self):
        return self.op in LIKELY

    @property
    def has_delay_slot(self):
        return self.op in BRANCHES or self.op in JUMPS


def decode(word, pc):
    opc = word >> 26
    rs = (word >> 21) & 31
    rt = (word >> 16) & 31
    rd = (word >> 11) & 31
    sa = (word >> 6) & 31
    funct = word & 63
    uimm = word & 0xFFFF
    imm = uimm - 0x10000 if uimm & 0x8000 else uimm
    target = None
    op = "unknown"

    if word == 0:
        op = "nop"
    elif opc == 0:
        op = SPECIAL.get(funct, "unknown")
    elif opc == 1:
        op = REGIMM.get(rt, "unknown")
    elif opc == 16:  # COP0
        if rs == 0:
            op = "mfc0"
        elif rs == 4:
            op = "mtc0"
        elif rs == 8:
            op = {0: "bc0f", 1: "bc0t", 2: "bc0fl", 3: "bc0tl"}.get(rt, "unknown")
        elif rs == 16:
            op = {1: "tlbr", 2: "tlbwi", 6: "tlbwr", 8: "tlbp", 24: "eret", 56: "ei", 57: "di"}.get(funct, "unknown")
    elif opc == 17:  # COP1
        if rs == 0:
            op = "mfc1"
        elif rs == 2:
            op = "cfc1"
        elif rs == 4:
            op = "mtc1"
        elif rs == 6:
            op = "ctc1"
        elif rs == 8:
            op = {0: "bc1f", 1: "bc1t", 2: "bc1fl", 3: "bc1tl"}.get(rt, "unknown")
        elif rs == 16:
            op = COP1_S.get(funct, "unknown")
        elif rs == 20 and funct == 32:
            op = "cvt.s.w"
    elif opc == 18:  # COP2 (VU0 macro mode)
        if rs == 1:
            op = "qmfc2"
        elif rs == 2:
            op = "cfc2"
        elif rs == 5:
            op = "qmtc2"
        elif rs == 6:
            op = "ctc2"
        elif rs == 8:
            op = {0: "bc2f", 1: "bc2t", 2: "bc2fl", 3: "bc2tl"}.get(rt, "unknown")
        elif rs >= 16:
            op = "vu0"
    elif opc == 28:  # MMI
        if funct == 8:
            op = MMI0.get(sa, "unknown")
        elif funct == 40:
            op = MMI1.get(sa, "unknown")
        elif funct == 9:
            op = MMI2.get(sa, "unknown")
        elif funct == 41:
            op = MMI3.get(sa, "unknown")
        else:
            op = MMI.get(funct, "unknown")
    else:
        op = PRIMARY.get(opc, "unknown")

    if op in ("j", "jal"):
        target = ((pc + 4) & 0xF0000000) | ((word & 0x03FFFFFF) << 2)
    elif op in BRANCHES:
        target = (pc + 4 + (imm << 2)) & 0xFFFFFFFF

    return Insn(pc, word, op, rs, rt, rd, sa, funct, imm, uimm, target)
