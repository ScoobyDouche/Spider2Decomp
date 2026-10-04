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

from m2c.arch_mips import MipsArch
from m2c.asm_instruction import Register
from m2c.evaluate import fn_op
from m2c.instruction import Instruction
from m2c.translate import BinaryOp, as_f32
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

_parse = MipsArch.parse.__func__


def parse(cls, mnemonic, args, meta):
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
    return re.sub(r"(/\* \w+ \w+ ([0-9A-F]{8}) \*/\s+)c1\s+\S+", fix, text)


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
