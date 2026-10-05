"""Translate one non-control-flow R5900 instruction into a C++ statement.

Control flow (branches, jumps, calls) is handled by emit.py, which asks this
module for branch conditions via `branch_condition`.
"""

ADDR = "(uint32_t)(R32({rs}) + {imm})"


def _addr(i):
    if i.imm == 0:
        return f"R32({i.rs})"
    return f"(uint32_t)(R32({i.rs}) + {i.imm})"


def _set(rd, expr):
    """Assignment to a GPR; writes to $zero are dropped."""
    if rd == 0:
        return None
    return f"R64({rd}) = {expr};"


def _hex(v):
    return f"0x{v & 0xFFFFFFFF:X}u"


MMI_RRR = {
    "paddw", "psubw", "pcgtw", "pmaxw", "paddh", "psubh", "pcgth", "pmaxh", "paddb", "psubb",
    "pcgtb", "paddsw", "psubsw", "pextlw", "ppacw", "paddsh", "psubsh", "pextlh", "ppach",
    "paddsb", "psubsb", "pextlb", "ppacb",
    "pabsw", "pceqw", "pminw", "pabsh", "pceqh", "pminh", "pceqb", "padduw", "psubuw",
    "pextuw", "padduh", "psubuh", "pextuh", "paddub", "psubub", "pextub", "qfsrv",
    "pmaddw", "psllvw", "psrlvw", "pmfhi", "pmflo", "pinth", "pmultw", "pdivw", "pcpyld",
    "pmaddh", "phmadh", "pand", "pxor", "pexeh", "prevh", "pmulth", "pexew", "prot3w",
    "psravw", "pmthi", "pmtlo", "pinteh", "pmultuw", "pdivuw", "pcpyud", "por", "pnor",
    "pexch", "pcpyh", "pexcw", "plzcw",
}
MMI_SHIFT = {"psllh", "psrlh", "psrah", "psllw", "psrlw", "psraw"}


def translate(i):
    """C++ for one instruction (may be an empty string for nops)."""
    op, rs, rt, rd, sa = i.op, i.rs, i.rt, i.rd, i.sa

    # ---- integer ALU ----------------------------------------------------------
    if op in ("nop", "sync", "pref", "cache", "ssnop"):
        return ""
    if op in ("addu", "add"):
        return _set(rd, f"SX(R32({rs}) + R32({rt}))")
    if op in ("subu", "sub"):
        return _set(rd, f"SX(R32({rs}) - R32({rt}))")
    if op in ("daddu", "dadd"):
        return _set(rd, f"R64({rs}) + R64({rt})")
    if op in ("dsubu", "dsub"):
        return _set(rd, f"R64({rs}) - R64({rt})")
    if op in ("addiu", "addi"):
        return _set(rt, f"SX(R32({rs}) + {i.imm})")
    if op in ("daddiu", "daddi"):
        return _set(rt, f"R64({rs}) + (int64_t){i.imm}")
    if op == "and":
        return _set(rd, f"R64({rs}) & R64({rt})")
    if op == "or":
        if rt == 0:
            return _set(rd, f"R64({rs})")
        return _set(rd, f"R64({rs}) | R64({rt})")
    if op == "xor":
        return _set(rd, f"R64({rs}) ^ R64({rt})")
    if op == "nor":
        return _set(rd, f"~(R64({rs}) | R64({rt}))")
    if op == "andi":
        return _set(rt, f"R64({rs}) & 0x{i.uimm:X}u")
    if op == "ori":
        return _set(rt, f"R64({rs}) | 0x{i.uimm:X}u")
    if op == "xori":
        return _set(rt, f"R64({rs}) ^ 0x{i.uimm:X}u")
    if op == "lui":
        return _set(rt, f"SX(0x{i.uimm << 16:X}u)")
    if op == "slt":
        return _set(rd, f"S64({rs}) < S64({rt}) ? 1 : 0")
    if op == "sltu":
        return _set(rd, f"R64({rs}) < R64({rt}) ? 1 : 0")
    if op == "slti":
        return _set(rt, f"S64({rs}) < (int64_t){i.imm} ? 1 : 0")
    if op == "sltiu":
        return _set(rt, f"R64({rs}) < (uint64_t)(int64_t){i.imm} ? 1 : 0")
    if op == "sll":
        return _set(rd, f"SX(R32({rt}) << {sa})")
    if op == "srl":
        return _set(rd, f"SX(R32({rt}) >> {sa})")
    if op == "sra":
        return _set(rd, f"SX(S32({rt}) >> {sa})")
    if op == "sllv":
        return _set(rd, f"SX(R32({rt}) << (R32({rs}) & 31))")
    if op == "srlv":
        return _set(rd, f"SX(R32({rt}) >> (R32({rs}) & 31))")
    if op == "srav":
        return _set(rd, f"SX(S32({rt}) >> (R32({rs}) & 31))")
    if op == "dsll":
        return _set(rd, f"R64({rt}) << {sa}")
    if op == "dsrl":
        return _set(rd, f"R64({rt}) >> {sa}")
    if op == "dsra":
        return _set(rd, f"(uint64_t)(S64({rt}) >> {sa})")
    if op == "dsll32":
        return _set(rd, f"R64({rt}) << {sa + 32}")
    if op == "dsrl32":
        return _set(rd, f"R64({rt}) >> {sa + 32}")
    if op == "dsra32":
        return _set(rd, f"(uint64_t)(S64({rt}) >> {sa + 32})")
    if op == "dsllv":
        return _set(rd, f"R64({rt}) << (R32({rs}) & 63)")
    if op == "dsrlv":
        return _set(rd, f"R64({rt}) >> (R32({rs}) & 63)")
    if op == "dsrav":
        return _set(rd, f"(uint64_t)(S64({rt}) >> (R32({rs}) & 63))")
    if op == "movz":
        return None if rd == 0 else f"if (R64({rt}) == 0) R64({rd}) = R64({rs});"
    if op == "movn":
        return None if rd == 0 else f"if (R64({rt}) != 0) R64({rd}) = R64({rs});"

    # ---- HI/LO, multiply, divide ---------------------------------------------
    if op in ("mfhi", "mflo", "mfhi1", "mflo1"):
        reg = "hi" if "hi" in op else "lo"
        return _set(rd, f"ctx->{reg}.u64[{1 if op.endswith('1') else 0}]")
    if op in ("mthi", "mtlo", "mthi1", "mtlo1"):
        reg = "hi" if "hi" in op else "lo"
        return f"ctx->{reg}.u64[{1 if op.endswith('1') else 0}] = R64({rs});"
    if op in ("mult", "multu", "madd", "maddu", "mult1", "multu1", "madd1", "maddu1"):
        pipe = 1 if op.endswith("1") else 0
        fn = op.rstrip("1")
        s = f"ps2::{fn}(ctx, {pipe}, R64({rs}), R64({rt}));"
        if rd:
            s += f" R64({rd}) = ctx->lo.u64[{pipe}];"
        return s
    if op in ("div", "divu", "div1", "divu1"):
        pipe = 1 if op.endswith("1") else 0
        return f"ps2::{op.rstrip('1')}(ctx, {pipe}, R64({rs}), R64({rt}));"
    if op in ("dmult", "dmultu", "ddiv", "ddivu"):
        return f"ps2::{op}(ctx, R64({rs}), R64({rt}));"
    if op == "mfsa":
        return _set(rd, "ctx->sa")
    if op == "mtsa":
        return f"ctx->sa = R64({rs});"
    if op == "mtsab":
        return f"ctx->sa = ((R32({rs}) & 15) ^ ({i.uimm} & 15)) * 8;"
    if op == "mtsah":
        return f"ctx->sa = ((R32({rs}) & 7) ^ ({i.uimm} & 7)) * 16;"

    # ---- loads / stores -------------------------------------------------------
    a = _addr(i) if op in LOADSTORES else None
    if op == "lb":
        return _set(rt, f"(uint64_t)(int64_t)LOAD(int8_t, {a})")
    if op == "lbu":
        return _set(rt, f"LOAD(uint8_t, {a})")
    if op == "lh":
        return _set(rt, f"(uint64_t)(int64_t)LOAD(int16_t, {a})")
    if op == "lhu":
        return _set(rt, f"LOAD(uint16_t, {a})")
    if op == "lw":
        return _set(rt, f"SX(LOAD(uint32_t, {a}))")
    if op == "lwu":
        return _set(rt, f"LOAD(uint32_t, {a})")
    if op == "ld":
        return _set(rt, f"LOAD(uint64_t, {a})")
    if op == "lq":
        return None if rt == 0 else f"ps2::read128(ctx, {a}, &ctx->r[{rt}]);"
    if op in ("lwl", "lwr", "ldl", "ldr"):
        return _set(rt, f"ps2::{op}(ctx, {a}, R64({rt}))")
    if op == "sb":
        return f"STORE(uint8_t, {a}, R64({rt}));"
    if op == "sh":
        return f"STORE(uint16_t, {a}, R64({rt}));"
    if op == "sw":
        return f"STORE(uint32_t, {a}, R64({rt}));"
    if op == "sd":
        return f"STORE(uint64_t, {a}, R64({rt}));"
    if op == "sq":
        return f"ps2::write128(ctx, {a}, &ctx->r[{rt}]);"
    if op in ("swl", "swr", "sdl", "sdr"):
        return f"ps2::{op}(ctx, {a}, R64({rt}));"
    if op == "lwc1":
        return f"FPRU({rt}) = LOAD(uint32_t, {a});"
    if op == "swc1":
        return f"STORE(uint32_t, {a}, FPRU({rt}));"
    if op == "lqc2":
        return None if rt == 0 else f"ps2::read128(ctx, {a}, &ctx->vu0.vf[{rt}]);"
    if op == "sqc2":
        return f"ps2::write128(ctx, {a}, &ctx->vu0.vf[{rt}]);"

    # ---- system ---------------------------------------------------------------
    if op == "syscall":
        return f"ps2::syscall(ctx, {_hex(i.pc)});"
    if op == "break":
        return f"ps2::breakpoint(ctx, {_hex(i.pc)}, {(i.word >> 6) & 0xFFFFF});"
    if op in ("tge", "tgeu", "tlt", "tltu", "teq", "tne", "tgei", "tgeiu", "tlti", "tltiu", "teqi", "tnei"):
        return ""  # traps are not used by the game outside of assertions
    if op == "mfc0":
        return _set(rt, f"SX(ps2::cop0_read(ctx, {rd}))")
    if op == "mtc0":
        return f"ps2::cop0_write(ctx, {rd}, R32({rt}));"
    if op in ("eret", "ei", "di", "tlbr", "tlbwi", "tlbwr", "tlbp"):
        return f"ps2::cop0_op(ctx, {_hex(i.pc)}, {_hex(i.word)});"

    # ---- COP1 -----------------------------------------------------------------
    ft, fs, fd = rt, rd, sa
    if op == "mfc1":
        return _set(rt, f"SX(FPRU({fs}))")
    if op == "mtc1":
        return f"FPRU({fs}) = R32({rt});"
    if op == "cfc1":
        return _set(rt, f"SX(ctx->fcr31)" if fs == 31 else "0x2E30")
    if op == "ctc1":
        return f"ctx->fcr31 = R32({rt});" if fs == 31 else ""
    fpu = {
        "add.s": f"FPR({fd}) = ps2::fpu_fix(FPR({fs}) + FPR({ft}));",
        "sub.s": f"FPR({fd}) = ps2::fpu_fix(FPR({fs}) - FPR({ft}));",
        "mul.s": f"FPR({fd}) = ps2::fpu_fix(FPR({fs}) * FPR({ft}));",
        "div.s": f"FPR({fd}) = ps2::fpu_div(ctx, FPR({fs}), FPR({ft}));",
        "sqrt.s": f"FPR({fd}) = ps2::fpu_sqrt(FPR({ft}));",
        "rsqrt.s": f"FPR({fd}) = ps2::fpu_rsqrt(ctx, FPR({fs}), FPR({ft}));",
        "abs.s": f"FPR({fd}) = std::fabs(FPR({fs}));",
        "neg.s": f"FPR({fd}) = -FPR({fs});",
        "mov.s": f"FPRU({fd}) = FPRU({fs});",
        "adda.s": f"ctx->fpu_acc = ps2::fpu_fix(FPR({fs}) + FPR({ft}));",
        "suba.s": f"ctx->fpu_acc = ps2::fpu_fix(FPR({fs}) - FPR({ft}));",
        "mula.s": f"ctx->fpu_acc = ps2::fpu_fix(FPR({fs}) * FPR({ft}));",
        "madd.s": f"FPR({fd}) = ps2::fpu_fix(ctx->fpu_acc + FPR({fs}) * FPR({ft}));",
        "msub.s": f"FPR({fd}) = ps2::fpu_fix(ctx->fpu_acc - FPR({fs}) * FPR({ft}));",
        "madda.s": f"ctx->fpu_acc = ps2::fpu_fix(ctx->fpu_acc + FPR({fs}) * FPR({ft}));",
        "msuba.s": f"ctx->fpu_acc = ps2::fpu_fix(ctx->fpu_acc - FPR({fs}) * FPR({ft}));",
        "max.s": f"FPR({fd}) = std::fmax(FPR({fs}), FPR({ft}));",
        "min.s": f"FPR({fd}) = std::fmin(FPR({fs}), FPR({ft}));",
        "cvt.w.s": f"FPRS({fd}) = ps2::fpu_cvt_w(FPR({fs}));",
        "trunc.w.s": f"FPRS({fd}) = ps2::fpu_cvt_w(FPR({fs}));",
        "cvt.s.w": f"FPR({fd}) = (float)FPRS({fs});",
        "c.f.s": "ps2::fpu_cond(ctx, false);",
        "c.un.s": "ps2::fpu_cond(ctx, false);",
        "c.eq.s": f"ps2::fpu_cond(ctx, FPR({fs}) == FPR({ft}));",
        "c.ueq.s": f"ps2::fpu_cond(ctx, FPR({fs}) == FPR({ft}));",
        "c.lt.s": f"ps2::fpu_cond(ctx, FPR({fs}) < FPR({ft}));",
        "c.ult.s": f"ps2::fpu_cond(ctx, FPR({fs}) < FPR({ft}));",
        "c.le.s": f"ps2::fpu_cond(ctx, FPR({fs}) <= FPR({ft}));",
        "c.ule.s": f"ps2::fpu_cond(ctx, FPR({fs}) <= FPR({ft}));",
    }
    if op in fpu:
        return fpu[op]

    # ---- COP2 (VU0 macro mode) -------------------------------------------------
    if op == "qmfc2":
        return None if rt == 0 else f"std::memcpy(&ctx->r[{rt}], &ctx->vu0.vf[{rd}], 16);"
    if op == "qmtc2":
        return None if rd == 0 else f"std::memcpy(&ctx->vu0.vf[{rd}], &ctx->r[{rt}], 16);"
    if op == "cfc2":
        return _set(rt, f"SX(ctx->vu0.vi[{rd}])")
    if op == "ctc2":
        return None if rd == 0 else f"ctx->vu0.vi[{rd}] = R32({rt});"
    if op == "vu0":
        return f"ps2::vu0_macro(ctx, {_hex(i.word)});"

    # ---- MMI ------------------------------------------------------------------
    if op in MMI_RRR:
        return f"ps2::mmi::{op.upper()}(ctx, {rd}, {rs}, {rt});"
    if op in MMI_SHIFT:
        return f"ps2::mmi::{op.upper()}(ctx, {rd}, {rt}, {sa});"
    if op == "pmfhl":
        return f"ps2::mmi::PMFHL(ctx, {rd}, {sa});"
    if op == "pmthl":
        return f"ps2::mmi::PMTHL(ctx, {rs});"

    return f'ps2::unimplemented(ctx, {_hex(i.pc)}, "{op} 0x{i.word:08X}");'


LOADSTORES = {
    "lb", "lbu", "lh", "lhu", "lw", "lwu", "ld", "lq", "lwl", "lwr", "ldl", "ldr",
    "sb", "sh", "sw", "sd", "sq", "swl", "swr", "sdl", "sdr", "lwc1", "swc1", "lqc2", "sqc2",
}


def branch_condition(i):
    rs, rt = i.rs, i.rt
    op = i.op
    if op in ("beq", "beql"):
        if rs == rt:
            return "true"
        return f"R64({rs}) == R64({rt})"
    if op in ("bne", "bnel"):
        return f"R64({rs}) != R64({rt})"
    if op in ("blez", "blezl"):
        return f"S64({rs}) <= 0"
    if op in ("bgtz", "bgtzl"):
        return f"S64({rs}) > 0"
    if op in ("bltz", "bltzl", "bltzal", "bltzall"):
        return f"S64({rs}) < 0"
    if op in ("bgez", "bgezl", "bgezal", "bgezall"):
        if rs == 0:
            return "true"
        return f"S64({rs}) >= 0"
    if op in ("bc1f", "bc1fl"):
        return "(ctx->fcr31 & ps2::FCR31_C) == 0"
    if op in ("bc1t", "bc1tl"):
        return "(ctx->fcr31 & ps2::FCR31_C) != 0"
    # CPCOND0 (DMA finished) and VU0 "not busy" are always true here, so wait
    # loops (`bc0f self`) fall straight through.
    if op in ("bc0f", "bc0fl", "bc2f", "bc2fl"):
        return "false"
    if op in ("bc0t", "bc0tl", "bc2t", "bc2tl"):
        return "true"
    raise ValueError(op)
