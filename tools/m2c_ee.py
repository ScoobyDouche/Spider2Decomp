#!/usr/bin/env python3
"""
m2c with the R5900 (EE) FPU instructions it doesn't know.

The EE FPU has an accumulator: gcc turns `a*b + c*d + e*f` into
`mula.s a,b; madda.s c,d; madd.s fd,e,f`. Stock m2c emits M2C_ERROR for
these (and for rsqrt.s, max.s, min.s), which sinks the whole function. This
wrapper models ACC as one more register and gives each instruction its C
meaning, then runs m2c as usual:

    python3 tools/m2c_ee.py -t mipsee-gcc-c ... func.s
"""
import os, re, sys, tempfile
from dataclasses import dataclass, field, replace

from m2c.arch_mips import MipsArch
from m2c.asm_instruction import AsmLiteral, Register
from m2c.evaluate import deref, early_unwrap, fn_op
from m2c.instruction import Instruction
from m2c.translate import BinaryOp, ErrorExpr, Expression, Literal, StoreStmt, as_f32
from m2c.types import Type
from m2c.main import main

ACC = Register("acc")


def mul(a, i, j):
    return BinaryOp.f32(a.reg(i), "*", a.reg(j))


# mnemonic -> (writes ACC instead of a register?, reads ACC?, value)
EE_FPU = {
    "mula.s": (True, False, lambda a: mul(a, 0, 1)),
    "madda.s": (True, True, lambda a: BinaryOp.f32(a.regs[ACC], "+", mul(a, 0, 1))),
    "msuba.s": (True, True, lambda a: BinaryOp.f32(a.regs[ACC], "-", mul(a, 0, 1))),
    "adda.s": (True, False, lambda a: BinaryOp.f32(a.reg(0), "+", a.reg(1))),
    "suba.s": (True, False, lambda a: BinaryOp.f32(a.reg(0), "-", a.reg(1))),
    "madd.s": (False, True, lambda a: BinaryOp.f32(a.regs[ACC], "+", mul(a, 1, 2))),
    "msub.s": (False, True, lambda a: BinaryOp.f32(a.regs[ACC], "-", mul(a, 1, 2))),
    "rsqrt.s": (False, False, lambda a: BinaryOp.f32(
        a.reg(1), "/", fn_op("sqrtf", [as_f32(a.reg(2))], Type.f32()))),
    "max.s": (False, False, lambda a: fn_op("M2C_MAXF", [as_f32(a.reg(1)), as_f32(a.reg(2))], Type.f32())),
    "min.s": (False, False, lambda a: fn_op("M2C_MINF", [as_f32(a.reg(1)), as_f32(a.reg(2))], Type.f32())),
}


# ldl/ldr and sdl/sdr pairs: gcc's copy of an 8-byte struct whose alignment is
# below 8 (`ldl $2,7+X(a); ldr $2,X(a); sdl $2,7+Y(b); sdr $2,Y(b)`). Model the
# pair as one unaligned load/store, printed as M2C_ULD(lvalue); m2c_macros.h
# makes that an int[2] struct, which gcc copies with exactly these insns.
@dataclass(frozen=True, eq=False)
class Ldl(Expression):
    offset: int
    base: object
    type: Type = field(compare=False, default_factory=Type.any_reg)

    def dependencies(self):
        return []

    def format(self, fmt):
        return "M2C_LDL()"


@dataclass(frozen=True, eq=False)
class Uld(Expression):
    load_expr: Expression
    type: Type = field(compare=False, default_factory=Type.any_reg)

    def dependencies(self):
        return [self.load_expr]

    def format(self, fmt):
        return f"M2C_ULD({self.load_expr.format(fmt)})"


@dataclass(frozen=True, eq=False)
class Ufield(Expression):
    base: Expression
    offset: int
    type: Type = field(compare=False, default_factory=Type.any_reg)

    def dependencies(self):
        return [self.base]

    def format(self, fmt):
        return f"M2C_UFIELD({self.base.format(fmt)}, {fmt.format_int(self.offset)})"


def uaccess(a, store=False):
    """The 8 bytes at the memory operand: a stack slot as its variable, any
    other address as a byte offset from the base (so m2c doesn't give the
    base an 8-byte pointee and scale its arithmetic)."""
    ref = a.memory_ref(1)
    if a.stack_info.is_stack_reg(ref.base):
        return Uld(deref(ref, a.regs, a.stack_info, size=8, store=store))
    return Ufield(a.regs[ref.base], ref.offset)


def handle_ldl(a):
    ref = a.memory_ref(1)
    return Ldl(ref.offset, a.regs[ref.base])


def handle_ldr(a):
    ref = a.memory_ref(1)
    old = early_unwrap(a.reg(0))
    if isinstance(old, Ldl) and old.offset == ref.offset + 7 and old.base is a.regs[ref.base]:
        return uaccess(a)
    return ErrorExpr("ldr without its ldl")


def handle_sdr(a):
    src = early_unwrap(a.reg(0))
    if not isinstance(src, (Uld, Ufield)):
        return StoreStmt(source=ErrorExpr("sdr of a non-struct value"), dest=ErrorExpr("sdr"))
    return StoreStmt(source=a.reg(0), dest=uaccess(a, store=True))


MipsArch.instrs_destination_first["ldl"] = handle_ldl
MipsArch.instrs_destination_first["ldr"] = handle_ldr
MipsArch.instrs_store["sdl"] = lambda a: None   # the matching sdr stores
MipsArch.instrs_store["sdr"] = handle_sdr

_parse = MipsArch.parse.__func__


def parse(cls, mnemonic, args, meta):
    if mnemonic == "mfc0" and len(args) == 2 and isinstance(args[1], AsmLiteral):
        # a COP0 read (inline asm in the game: mostly the Count timer, $9)
        n = args[1].value
        return Instruction(mnemonic=mnemonic, args=args, meta=meta, inputs=[], clobbers=[],
                           outputs=[args[0]], jump_target=None, function_target=None,
                           has_delay_slot=False, is_branch_likely=False, is_conditional=False,
                           is_return=False, is_load=False, is_store=False,
                           eval_fn=lambda s, a: s.set_reg(a.reg_ref(0), fn_op("M2C_MFC0", [Literal(n)], Type.u32())))
    if mnemonic == "ldr":   # reads the half its ldl loaded
        instr = _parse(cls, mnemonic, args, meta)
        return replace(instr, inputs=[*instr.inputs, args[0]])
    if mnemonic not in EE_FPU:
        return _parse(cls, mnemonic, args, meta)
    to_acc, reads_acc, value = EE_FPU[mnemonic]
    srcs = args if to_acc else args[1:]
    inputs = [r for r in srcs if isinstance(r, Register)] + ([ACC] if reads_acc else [])
    outputs = [ACC] if to_acc else [args[0]]

    def eval_fn(s, a):
        if to_acc:
            s.set_reg(ACC, value(a))
        else:
            s.set_reg(a.reg_ref(0), value(a))

    return Instruction(mnemonic=mnemonic, args=args, meta=meta, inputs=inputs, clobbers=[],
                       outputs=outputs, jump_target=None, function_target=None, has_delay_slot=False,
                       is_branch_likely=False, is_conditional=False, is_return=False, is_load=False,
                       is_store=False, eval_fn=eval_fn)


MipsArch.parse = classmethod(parse)


def decode_cop1(text):
    """splat shows the EE's sqrt.s (fd, ft form; fs is 0) as `c1 0x...`;
    spell it out for m2c."""
    def fix(m):
        w = int.from_bytes(bytes.fromhex(m.group(2)), "little")
        if w >> 21 == 0x230 and w & 63 == 4 and (w >> 11) & 31 == 0:
            return f"{m.group(1)}sqrt.s     $f{(w >> 6) & 31}, $f{(w >> 16) & 31}"
        return m.group(0)
    text = re.sub(r"(/\* \w+ \w+ ([0-9A-F]{8}) \*/\s+)c1\s+\S+", fix, text)
    # mfc0's COP0 register as a plain number (m2c would name $9 as a GPR)
    return re.sub(r"(\bmfc0\s+\$\w+,\s*)\$(\d+)", r"\g<1>\2", text)


if __name__ == "__main__":
    args = sys.argv[1:]
    with tempfile.TemporaryDirectory() as tmp:
        for i, a in enumerate(args):
            if a.endswith(".s") and os.path.exists(a):
                text = open(a).read()
                fixed = decode_cop1(text)
                if fixed != text:
                    args[i] = os.path.join(tmp, os.path.basename(a))
                    open(args[i], "w").write(fixed)
        sys.argv[1:] = args
        sys.exit(main())
