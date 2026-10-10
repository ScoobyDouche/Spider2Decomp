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
from m2c.translate import BinaryOp, ErrorExpr, Expression, ExprStmt, Literal, LocalVar, StoreStmt, as_f32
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


@dataclass(frozen=True, eq=False)
class Ldr(Expression):
    offset: int
    base: object
    access: object             # the 8-byte access, built when the ldr was seen
    type: Type = field(compare=False, default_factory=Type.any_reg)

    def dependencies(self):
        return []

    def format(self, fmt):
        return "M2C_LDR()"


def handle_ldl(a):
    # gcc emits the pair in either order; the second one completes it
    ref = a.memory_ref(1)
    old = early_unwrap(a.reg(0))
    if isinstance(old, Ldr):
        # (the base register may have been stepped in between)
        return old.access
    return Ldl(ref.offset, a.regs[ref.base])


def handle_ldr(a):
    ref = a.memory_ref(1)
    old = early_unwrap(a.reg(0))
    if isinstance(old, Ldl) and old.offset == ref.offset + 7 and old.base is a.regs[ref.base]:
        return uaccess(a)
    return Ldr(ref.offset, a.regs[ref.base], uaccess(a))


def handle_sdr(a):
    src = early_unwrap(a.reg(0))
    if not isinstance(src, (Uld, Ufield)):
        return StoreStmt(source=ErrorExpr("sdr of a non-struct value"), dest=ErrorExpr("sdr"))
    return StoreStmt(source=a.reg(0), dest=uaccess(a, store=True))


MipsArch.instrs_destination_first["ldl"] = handle_ldl
MipsArch.instrs_destination_first["ldr"] = handle_ldr
MipsArch.instrs_store["sdl"] = lambda a: None   # the matching sdr stores
MipsArch.instrs_store["sdr"] = handle_sdr

# EE MMI (128-bit integer) instructions: inline asm in the game (quadword
# packing: `pextlw; pextlw; pcpyld`, DMA tags). M2C_<OP>(rs, rt) in
# m2c_macros.h is the same non-volatile asm, so gcc schedules it freely.
MMI3 = {"pextlw", "pextuw", "pcpyld", "pcpyud", "pxor", "pand", "pnor", "pextlh",
        "pextlb", "paddsh", "psubsh", "pcgtw", "paddw", "psubw"}
MMI_SHIFT = {"psrlw", "psllw", "psraw", "psrlh", "psllh", "psrah"}

# VU0 macro-mode code (lqc2/sqc2, qmtc2/qmfc2, ctc2/cfc2, v*) is inline asm in
# the game, one contiguous block per asm statement. decode_vu0 folds each run
# of such instructions into one `vu0blk N` line; VU0_BLOCKS[N] holds its text
# and GPR/stack operands, and it decompiles to an __asm__ volatile statement.
VU0_BLOCKS = []
GREG = {str(i): Register(n) for i, n in enumerate(
    "zero at v0 v1 a0 a1 a2 a3 a4 a5 a6 a7 t0 t1 t2 t3 s0 s1 s2 s3 s4 s5 s6 s7 t8 t9 k0 k1 gp sp fp ra".split())}
GPR = re.compile(r"\$(\d+)\b")
MEM = re.compile(r"(-?(?:0x[0-9A-Fa-f]+|\d+))\(\$(\d+)\)")
SYM = re.compile(r"%lo\((\w+)\)\(\$(\d+)\)")


def is_vu0(m):
    return (m.startswith("v") or m in ("lqc2", "sqc2")
            or m.split(".")[0] in ("qmtc2", "qmfc2", "ctc2", "cfc2"))


@dataclass
class VuBlock:
    lines: list
    ins: list = field(default_factory=list)       # GPRs read (in order)
    outs: dict = field(default_factory=dict)      # GPR written -> C type
    mem: dict = field(default_factory=dict)       # stack offset -> "r"/"w"/"rw"
    syms: dict = field(default_factory=dict)      # global symbol -> "r"/"w"/"rw"


def analyse_vu0(lines):
    b = VuBlock(lines)
    for ln in lines:
        m, _, ops = ln.partition(" ")
        ops = ops.strip()
        base = m.split(".")[0]
        sm = SYM.search(ops)
        mm = MEM.search(ops)
        if sm:
            mode = "r" if base == "lqc2" else "w"
            old = b.syms.get(sm.group(1), "")
            b.syms[sm.group(1)] = old if mode in old else old + mode
            continue
        if mm:
            if int(mm.group(2)) == 29:
                off = int(mm.group(1), 0)
                mode = "r" if base == "lqc2" else "w"
                old = b.mem.get(off, "")
                b.mem[off] = old if mode in old else old + mode
                continue
            regs, write = [int(mm.group(2))], []
        elif base in ("qmfc2", "cfc2"):
            regs, write = [], [int(GPR.search(ops).group(1))]
        else:
            regs, write = [int(r) for r in GPR.findall(ops)], []
        for r in regs:
            if r and r not in b.ins and r not in b.outs:
                b.ins.append(r)
        for r in write:
            b.outs[r] = "u128" if base == "qmfc2" else "u32"
    return b


@dataclass(frozen=True, eq=False)
class VuAsm(Expression):
    block: VuBlock
    out: object                # (reg, ctype, init expr or None) or None
    ins: tuple                 # (reg, expr)
    mem: tuple                 # (offset, mode, lvalue expr)
    syms: tuple = ()           # (name, mode, address expr)
    multi: tuple = ()          # several GPR results: (reg, ctype, var name, init expr or None)
    type: Type = field(compare=False, default_factory=Type.any_reg)

    def dependencies(self):
        return [e for _, e in self.ins] + [e for _, _, e in self.mem] + [e for _, _, e in self.syms] + [
            i for _, _, _, i in self.multi if i is not None] + (
            [self.out[2]] if self.out and self.out[2] is not None else [])

    def format(self, fmt):
        num, outs, ins = {}, [], []
        if self.out:
            num[("r", self.out[0])] = len(num)
            outs.append(f'"{"+r" if self.out[2] is not None else "=r"}"(_o)')
        for r, _, var, init in self.multi:
            num[("r", r)] = len(num)
            outs.append(f'"{"+r" if init is not None else "=r"}"({var})')
        for off, mode, e in self.mem:
            if "w" in mode:
                num[("m", off)] = len(num)
                outs.append(f'"{"+m" if mode == "rw" else "=m"}"({e.format(fmt)})')
        for n, mode, e in self.syms:
            if "w" in mode:
                num[("s", n)] = len(num)
                outs.append(f'"{"+m" if mode == "rw" else "=m"}"(*(s128 *){e.format(fmt)})')
        for r, e in self.ins:
            num[("r", r)] = len(num)
            ins.append(f'"r"({e.format(fmt)})')
        for off, mode, e in self.mem:
            if mode == "r":
                num[("m", off)] = len(num)
                ins.append(f'"m"({e.format(fmt)})')
        for n, mode, e in self.syms:
            if mode == "r":
                num[("s", n)] = len(num)
                ins.append(f'"m"(*(s128 *){e.format(fmt)})')
        body = []
        for ln in self.block.lines:
            ln = SYM.sub(lambda m: f"%{num[('s', m.group(1))]}", ln)
            ln = re.sub(r"%(?!\d)", "%%", ln)
            ln = MEM.sub(lambda m: f"%{num[('m', int(m.group(1), 0))]}" if m.group(2) == "29"
                         else f"{m.group(1)}(${m.group(2)})", ln)
            ln = GPR.sub(lambda m: f"%{num[('r', int(m.group(1)))]}" if m.group(1) != "0" else "$0", ln)
            body.append(ln)
        text = "\\n\\t".join(body)
        asm = f'__asm__ volatile("{text}" : {", ".join(outs)} : {", ".join(ins)} : "memory")'
        if self.multi:
            decls = "".join(f"{ct} {var}{' = ' + init.format(fmt) if init is not None else ''}; "
                            for _, ct, var, init in self.multi)
            return decls + asm
        if not self.out:
            return asm
        if self.out[2] is not None:
            return f"M2C_ASM_INOUT({self.out[1]}, {self.out[2].format(fmt)}, {asm})"
        return f"M2C_ASM_OUT({self.out[1]}, {asm})"


@dataclass(frozen=True, eq=False)
class VuVar(Expression):
    name: str
    type: Type = field(compare=False, default_factory=Type.any_reg)

    def dependencies(self):
        return []

    def format(self, fmt):
        return self.name


def vu0_eval(n):
    def ev(s, a):
        b = VU0_BLOCKS[n]
        ins = tuple((r, s.regs[GREG[str(r)]]) for r in b.ins if r not in b.outs)
        mem = []
        for off, mode in sorted(b.mem.items()):
            lv = a.stack_info.get_stack_var(off, store="w" in mode)
            if "w" in mode and isinstance(lv, LocalVar):
                a.stack_info.add_local_var(lv)
            mem.append((off, mode, lv))
        syms = tuple((n, mode, a.stack_info.global_info.address_of_gsym(n))
                     for n, mode in sorted(b.syms.items()))
        out, multi = None, ()
        if len(b.outs) > 1:
            multi = tuple((r, ct, f"vu{n}_{GREG[str(r)].register_name}",
                           s.regs[GREG[str(r)]] if r in b.ins else None) for r, ct in b.outs.items())
            s.write_statement(ExprStmt(VuAsm(b, None, ins, tuple(mem), syms, multi)))
            for r, ct, var, _ in multi:
                s.set_reg(GREG[str(r)], VuVar(var, type={"u128": Type.reg128(), "f32": Type.f32()}.get(ct, Type.u32())))
            s.prevent_later_function_calls()
            s.prevent_later_reads()
            return
        if b.outs:
            (r, ctype), = b.outs.items()
            out = (r, ctype, s.regs[GREG[str(r)]] if r in b.ins else None)
        expr = VuAsm(b, out, ins, tuple(mem), syms, type={"u128": Type.reg128(), "f32": Type.f32()}.get(
            out[1] if out else "", Type.u32()))
        if out:
            s.set_reg_real(GREG[str(out[0])], expr, emit_exactly_once=True, transparent=False)
        else:
            s.write_statement(ExprStmt(expr))
        s.prevent_later_function_calls()
        s.prevent_later_reads()
    return ev


_parse = MipsArch.parse.__func__


def simple(mnemonic, args, meta, inputs, eval_fn):
    return Instruction(mnemonic=mnemonic, args=args, meta=meta, inputs=inputs, clobbers=[],
                       outputs=[args[0]], jump_target=None, function_target=None,
                       has_delay_slot=False, is_branch_likely=False, is_conditional=False,
                       is_return=False, is_load=False, is_store=False, eval_fn=eval_fn)


def mmi(cls, mnemonic, args, meta):
    regs = [r for r in args[1:] if isinstance(r, Register)]
    if mnemonic == "por" and len(args) == 3 and args[1] == Register("zero"):
        # gcc's TImode register copy (movti: `por rd, $0, rs`)
        return simple(mnemonic, args, meta, [args[2]],
                      lambda s, a: s.set_reg(a.reg_ref(0), a.reg(2)))
    name = "M2C_" + mnemonic.upper()
    if mnemonic in MMI3 or mnemonic == "por":
        def ev(s, a):
            s.set_reg(a.reg_ref(0), fn_op(name, [a.reg(1), a.reg(2)], Type.reg128()))
    elif mnemonic == "pcpyh":
        def ev(s, a):
            s.set_reg(a.reg_ref(0), fn_op(name, [a.reg(1)], Type.reg128()))
    elif mnemonic in MMI_SHIFT:
        def ev(s, a):
            s.set_reg(a.reg_ref(0), fn_op(name, [a.reg(1), Literal(a.imm_value(2))], Type.reg128()))
    else:
        return None
    return simple(mnemonic, args, meta, regs, ev)


def parse(cls, mnemonic, args, meta):
    if mnemonic == "mfc0" and len(args) == 2 and isinstance(args[1], AsmLiteral):
        # a COP0 read (inline asm in the game: mostly the Count timer, $9)
        n = args[1].value
        return Instruction(mnemonic=mnemonic, args=args, meta=meta, inputs=[], clobbers=[],
                           outputs=[args[0]], jump_target=None, function_target=None,
                           has_delay_slot=False, is_branch_likely=False, is_conditional=False,
                           is_return=False, is_load=False, is_store=False,
                           eval_fn=lambda s, a: s.set_reg(a.reg_ref(0), fn_op("M2C_MFC0", [Literal(n)], Type.u32())))
    if mnemonic == "vu0blk":
        n = args[0].value
        b = VU0_BLOCKS[n]
        return Instruction(mnemonic=mnemonic, args=args, meta=meta,
                           inputs=[GREG[str(r)] for r in b.ins] + ([Register("sp")] if b.mem else []),
                           clobbers=[], outputs=[GREG[str(r)] for r in b.outs], jump_target=None,
                           function_target=None, has_delay_slot=False, is_branch_likely=False,
                           is_conditional=False, is_return=False, is_load=False, is_store=False,
                           eval_fn=vu0_eval(n))
    if mnemonic in MMI3 or mnemonic in MMI_SHIFT or mnemonic in ("por", "pcpyh"):
        instr = mmi(cls, mnemonic, args, meta)
        if instr:
            return instr
    if mnemonic in ("ldl", "ldr"):   # reads the half its partner loaded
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
    # splat writes what modern gas rejects for the EE as `.word X  # insn ops # ...`:
    # cvt.w.s (spelled out for m2c; tools/cc.sh re-encodes gcc's) and vsqrt
    # (kept as a .word inside its VU0 asm block)
    text = re.sub(r"\.word\s+0x[0-9A-Fa-f]+\s+# (cvt\.w\.s\s+[^#]*?)\s*# .*", r"\1", text)
    text = decode_vu0(text)
    # mfc0's COP0 register as a plain number (m2c would name $9 as a GPR)
    return re.sub(r"(\bmfc0\s+\$\w+,\s*)\$(\d+)", r"\g<1>\2", text)


INSN = re.compile(r"^(\s*/\*[^*]*\*/\s+)(\S+)\s*(.*?)\s*$")
BRANCH = re.compile(r"^(b|j)")


def decode_vu0(text):
    out, run, prev = [], [], None

    lines = text.splitlines()

    def flush(at=None):
        if run:
            b = analyse_vu0([f"{m} {ops}".strip() for _, m, ops in run])
            for r in b.outs:
                # a result moved (maybe through register copies) straight to
                # an FPR was a float output
                cur = r
                for later in lines[at:] if at is not None else []:
                    lm = INSN.match(later)
                    if not lm:
                        continue
                    regs = [int(x) for x in GPR.findall(lm.group(3))]
                    if cur in regs:
                        if lm.group(2) == "mtc1" and regs[0] == cur:
                            b.outs[r] = "f32"
                        elif lm.group(2) in ("daddu", "addu", "or") and regs[1:] in ([cur, 0], [0, cur]):
                            cur = regs[0]
                            continue
                        break
            VU0_BLOCKS.append(b)
            out.append(f"{run[0][0]}vu0blk {len(VU0_BLOCKS) - 1}")
            run.clear()

    for i, line in enumerate(lines):
        m = INSN.match(line)
        if m and (is_vu0(m.group(2)) or (m.group(2) == ".word" and re.search(r"#\s+v[a-z]", m.group(3)))):
            if prev and BRANCH.match(prev):
                # in a delay slot: a one-instruction asm statement on its own
                flush(i)
                run.append(m.groups())
                flush(i + 1)
            else:
                run.append(m.groups())
        else:
            flush(i)
            out.append(line)
        prev = m.group(2) if m else None
    flush()
    return "\n".join(out) + "\n"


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
