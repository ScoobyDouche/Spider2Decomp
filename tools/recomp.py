#!/usr/bin/env python3
"""
Static recompiler: splat's assembly for a function -> C that runs natively.

Semantics come from the instruction word (the same decoding as tools/ee.py);
symbols come from splat's text for that address (%hi/%lo(D_x), jal func_x,
branch labels), so the output links against real data and code on any 32-bit
host: registers hold host values and memory accesses are plain pointer
accesses. Every function becomes `void rc_func_X(void)` working on the
register context `ee` (port/recomp.h).

    .venv/bin/python3 tools/recomp.py FUNC...          # print C for these functions
    .venv/bin/python3 tools/recomp.py --all OUTDIR     # every function, one file per unit
"""
import glob, os, re, struct, subprocess, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import autodecomp as A

LINE = re.compile(r"^\s*/\*\s*[0-9A-F]+\s+([0-9A-F]{8})\s+[0-9A-F]{8}\s*\*/\s+([a-z0-9.]+)\s*(.*?)\s*$")
LABEL = re.compile(r"^\s*(\.L[0-9A-F]+|L[0-9A-F]{8}|\w+):\s*$")
SYMREF = re.compile(r"%(hi|lo)\(([^)]+)\)")


class Unsupported(Exception):
    pass


USED_SYMS = set()
ALL_CALLS = set()


_ELF_SYMS = None


def sym_addr(name):
    """A symbol's guest address: from the matching build's ELF, else the
    address splat put in its name (D_005E20C0); None if neither."""
    global _ELF_SYMS
    if _ELF_SYMS is None:
        _ELF_SYMS = {}
        elf = ROOT / "build/SLUS_207.76.elf"
        if elf.exists():
            out = subprocess.run([str(ROOT / ".venv/bin/mips-linux-gnu-nm"), str(elf)],
                                 capture_output=True, text=True).stdout
            for line in out.splitlines():
                f = line.split()
                if len(f) == 3 and re.fullmatch(r"[0-9a-f]+", f[0]):
                    _ELF_SYMS.setdefault(f[2], int(f[0], 16))
    if name in _ELF_SYMS:
        return _ELF_SYMS[name]
    m = re.search(r"_([0-9A-Fa-f]{8})$", name)
    return int(m.group(1), 16) if m else None


def sym_expr(text):
    """`D_005E20C0 + 0x10` -> C for its guest address (u32): a constant, since
    the game's data stays at its own addresses (ee_lut maps them)."""
    m = re.fullmatch(r"\s*([\w.$]+)\s*(?:([+-])\s*(0x[0-9A-Fa-f]+|\d+))?\s*", text)
    if not m:
        raise Unsupported(f"symbol expression {text!r}")
    a = sym_addr(m.group(1)) if not m.group(1).startswith(".") else None
    if a is not None:
        base = f"0x{a:08X}u"
    else:
        USED_SYMS.add(m.group(1))
        base = f"SYM({m.group(1)})"
    if m.group(2):
        return f"({base} {m.group(2)} {m.group(3)})"
    return base


def parse(path):
    """[(addr, word, mnemonic, args)], {label: addr}, entry names {addr: name}."""
    insns, labels, entries = [], {}, {}
    pending = []
    in_text = False
    for line in open(path):
        s = line.strip()
        m = re.match(r"^(glabel|alabel)\s+(\w+)", s)
        if m:
            pending.append(m.group(2))
            in_text = True
            continue
        m = re.match(r"^jlabel\s+(\S+)", s)
        if m:
            pending.append(m.group(1))
            continue
        m = LABEL.match(line)
        if m:
            pending.append(m.group(1))
            continue
        m = LINE.match(line)
        if not m or not in_text:          # the function's own rodata comes first
            continue
        addr = int(m.group(1), 16)
        for p in pending:
            labels[p] = addr
            if p.startswith(("func_", "_")) or re.match(r"^[A-Za-z_]\w*$", p) and not p.startswith("L"):
                entries.setdefault(addr, p)
        pending = []
        word = struct.unpack_from("<I", A.ROM, addr - A.VRAM)[0]
        insns.append((addr, word, m.group(2), m.group(3)))
    return insns, labels, entries


def lab(addr):
    return f"L_{addr:08X}"


class Fn:
    def __init__(self, name, path):
        self.name = name
        self.insns, self.labels, self.entries = parse(path)
        self.addrs = {a for a, _, _, _ in self.insns}
        self.targets = set()
        self.calls = set()
        self.jtables = []
        self.taken = set()
        # functions that build hardware register addresses: their memory
        # accesses go through ee_hw_* (the platform layer emulates registers)
        self.hw = any(mn == "lui" and re.search(r"\(0x(10|11|12|B0|B1|B2)0[0-9A-F]{5} >> 16\)", a, re.I)
                      for _, _, mn, a in self.insns)

    # -- operand helpers ----------------------------------------------------
    def reloc(self, args):
        m = SYMREF.search(args)
        if not m:
            return None, None
        name = m.group(2).strip()
        if name.startswith(".L") and name in self.labels:   # a label's address: computed jump
            self.taken.add(self.labels[name])
            return m.group(1), f"0x{self.labels[name]:08X}u"
        return m.group(1), sym_expr(name)

    def imm_lo(self, args, simm):
        kind, e = self.reloc(args)
        if kind == "lo":
            return f"LO({e})"
        return str(simm)

    def gen(self, entry=None):
        """C for the function; with `entry`, an alternate entry point (a call
        into the middle of this function's code) that jumps there first."""
        name = self.name if entry is None else f"func_{entry:08X}"
        # weak: the port's platform layer replaces functions by defining them
        out = [f"__attribute__((weak)) void rc_{name}(void) {{"]
        if entry is not None:
            self.targets.add(entry)
            out.append(f"    goto {lab(entry)};")
        body = []
        i, n = 0, len(self.insns)
        while i < n:
            addr, w, mn, args = self.insns[i]
            if self.is_branch(w):
                if i + 1 >= n:
                    raise Unsupported(f"{addr:08X}: branch without delay slot")
                d = self.insns[i + 1]
                body.append((addr, self.branch(addr, w, mn, args, d)))
                body.append((d[0], None))
                i += 2
                continue
            body.append((addr, self.insn(addr, w, mn, args)))
            i += 1
        for addr, code in body:
            if addr in self.targets or addr in self.jt_targets():
                out.append(f"{lab(addr)}:;")
            if code is not None:
                out.append(f"    {code}")
        out.append("    return;")
        out.append("}")
        return "\n".join(out)

    def jt_targets(self):
        return {a for t in self.jtables for a in t}

    # -- classification -----------------------------------------------------
    @staticmethod
    def is_branch(w):
        op, rs, rt, fn = w >> 26, (w >> 21) & 31, (w >> 16) & 31, w & 63
        if op == 0 and fn in (8, 9):
            return True
        if op == 1:
            return rt not in (0x18, 0x19)              # mtsab / mtsah
        if op in (2, 3, 4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17):
            return True
        if op == 0x11 and rs == 8:
            return True
        if op == 0x12 and rs == 8:
            return True
        return False

    def target_label(self, args, fallback):
        """Branch / jump target: a label in this function or another function."""
        t = args.split(",")[-1].strip()
        if t in self.labels:
            return self.labels[t]
        return fallback

    # -- branches -----------------------------------------------------------
    def branch(self, addr, w, mn, args, delay):
        op, rs, rt, fn = w >> 26, (w >> 21) & 31, (w >> 16) & 31, w & 63
        simm = (w & 0xFFFF) - 0x10000 if w & 0x8000 else w & 0xFFFF
        daddr, dw, dmn, dargs = delay
        dcode = self.insn(daddr, dw, dmn, dargs)
        btarget = addr + 4 + (simm << 2)

        def go(target):
            if target in self.addrs:
                self.targets.add(target)
                if target <= addr:          # loop back-edge: let pending interrupts in
                    return f"{{ EE_POLL(); goto {lab(target)}; }}"
                return f"goto {lab(target)};"
            return f"{{ {self.call_to(target, args)} return; }}"    # tail call

        def cond_branch(cond, likely, link=False):
            ln = f"R(31) = 0x{addr + 8:08X}; " if link else ""
            if likely:
                return f"{ln}if ({cond}) {{ {dcode} {go(btarget)} }}"
            return f"{ln}{{ int t_ = {cond}; {dcode} if (t_) {go(btarget)} }}"

        if op == 0 and fn == 8:                     # JR
            if rs == 31:
                return f"{dcode} return;"
            return f"{{ u32 t_ = (u32)R({rs}); {dcode} {self.jump_reg(addr)} }}"
        if op == 0 and fn == 9:                     # JALR
            rd = (w >> 11) & 31
            return (f"{{ u32 t_ = (u32)R({rs}); {dcode} R({rd}) = 0x{addr + 8:08X}; "
                    f"ee_dispatch(t_, 0x{addr:08X}); }}")
        if op in (2, 3):                            # J / JAL
            tgt = ((addr + 4) & 0xF0000000) | ((w & 0x3FFFFFF) << 2)
            if op == 3:
                return f"{dcode} R(31) = 0x{addr + 8:08X}; {self.call_to(tgt, args)}"
            return f"{dcode} {go(tgt)}"
        if op == 1:
            likely = rt in (2, 3, 0x12, 0x13)
            link = rt >= 0x10
            cond = f"(s64)R({rs}) >= 0" if rt & 1 else f"(s64)R({rs}) < 0"
            return cond_branch(cond, likely, link)
        if op in (4, 0x14):
            return cond_branch(f"R({rs}) == R({rt})", op == 0x14)
        if op in (5, 0x15):
            return cond_branch(f"R({rs}) != R({rt})", op == 0x15)
        if op in (6, 0x16):
            return cond_branch(f"(s64)R({rs}) <= 0", op == 0x16)
        if op in (7, 0x17):
            return cond_branch(f"(s64)R({rs}) > 0", op == 0x17)
        if op == 0x11:                              # BC1F/T(L)
            tf, likely = rt & 1, bool(rt & 2)
            return cond_branch("ee.fcc" if tf else "!ee.fcc", likely)
        if op == 0x12:                              # BC2x: VU0 never busy
            tf, likely = rt & 1, bool(rt & 2)
            return cond_branch("0" if tf else "1", likely)
        raise Unsupported(f"{addr:08X}: branch {mn}")

    def call_to(self, tgt, args):
        m = re.search(r"\b(func_[0-9A-F]{8}|\w+)\s*$", args.split(",")[-1].strip())
        name = m.group(1) if m and not m.group(1).startswith("0x") else f"func_{tgt:08X}"
        if name.startswith(".L") or name.startswith("L"):
            name = f"func_{tgt:08X}"
        self.calls.add(name)
        return f"CALL({name});"

    def jump_reg(self, addr):
        """jr through a jump table: switch on the loaded label address."""
        table = self.find_jtable(addr)
        if table is None and self.taken:
            table = sorted(self.taken)
        if table is None:
            return "ee_dispatch(t_, 0); return;"     # computed tail jump
        self.jtables.append(table)
        cases = " ".join(f"case 0x{a:08X}: goto {lab(a)};" for a in sorted(set(table)))
        return f"switch (t_) {{ {cases} default: ee_bad_jump(t_, 0x{addr:08X}); }}"

    def find_jtable(self, addr):
        """The jtbl symbol loaded before this jr: its .word .L entries in rodata."""
        idx = next(k for k, x in enumerate(self.insns) if x[0] == addr)
        for k in range(idx - 1, max(idx - 12, -1), -1):
            m = re.search(r"%lo\((jtbl_\w+|D_[0-9A-F]{8})\)", self.insns[k][3])
            if m:
                return jtable_entries(m.group(1), self.addrs)
        return None

    # -- one instruction ------------------------------------------------------
    def insn(self, addr, w, mn, args):
        try:
            return self._insn(addr, w, mn, args)
        except Unsupported:
            return f"ee_unimpl(0x{addr:08X}, 0x{w:08X});"

    def _insn(self, addr, w, mn, args):
        op, rs, rt, rd = w >> 26, (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31
        sa, fn, imm = (w >> 6) & 31, w & 63, w & 0xFFFF
        simm = imm - 0x10000 if imm & 0x8000 else imm
        if w == 0:
            return ";"

        def set_(r, v):
            return f"R({r}) = {v};" if r else ";"

        if op == 0:
            spec = {
                0x00: f"SX32((u32)R({rt}) << {sa})", 0x02: f"SX32((u32)R({rt}) >> {sa})",
                0x03: f"SX32((s32)R({rt}) >> {sa})", 0x04: f"SX32((u32)R({rt}) << (R({rs}) & 31))",
                0x06: f"SX32((u32)R({rt}) >> (R({rs}) & 31))", 0x07: f"SX32((s32)R({rt}) >> (R({rs}) & 31))",
                0x14: f"R({rt}) << (R({rs}) & 63)", 0x16: f"R({rt}) >> (R({rs}) & 63)",
                0x17: f"(u64)((s64)R({rt}) >> (R({rs}) & 63))",
                0x20: f"SX32(R({rs}) + R({rt}))", 0x21: f"SX32(R({rs}) + R({rt}))",
                0x22: f"SX32(R({rs}) - R({rt}))", 0x23: f"SX32(R({rs}) - R({rt}))",
                0x24: f"R({rs}) & R({rt})", 0x25: f"R({rs}) | R({rt})", 0x26: f"R({rs}) ^ R({rt})",
                0x27: f"~(R({rs}) | R({rt}))", 0x2A: f"(u64)((s64)R({rs}) < (s64)R({rt}))",
                0x2B: f"(u64)(R({rs}) < R({rt}))", 0x2C: f"R({rs}) + R({rt})", 0x2D: f"R({rs}) + R({rt})",
                0x2E: f"R({rs}) - R({rt})", 0x2F: f"R({rs}) - R({rt})",
                0x38: f"R({rt}) << {sa}", 0x3A: f"R({rt}) >> {sa}", 0x3B: f"(u64)((s64)R({rt}) >> {sa})",
                0x3C: f"R({rt}) << {sa + 32}", 0x3E: f"R({rt}) >> {sa + 32}",
                0x3F: f"(u64)((s64)R({rt}) >> {sa + 32})",
                0x10: "ee.hi", 0x12: "ee.lo", 0x28: "ee.sa",
            }
            if fn in spec:
                return set_(rd, spec[fn])
            if fn == 0x0A:
                return f"if (R({rt}) == 0) {set_(rd, f'R({rs})')}"
            if fn == 0x0B:
                return f"if (R({rt}) != 0) {set_(rd, f'R({rs})')}"
            if fn == 0x0C:
                return f"ee_syscall(0x{addr:08X});"
            if fn == 0x0D:
                return f"ee_break(0x{addr:08X}, 0x{w:08X});"
            if fn == 0x0F:
                return ";"
            if fn == 0x11:
                return f"ee.hi = R({rs});"
            if fn == 0x13:
                return f"ee.lo = R({rs});"
            if fn == 0x29:
                return f"ee.sa = (u32)R({rs});"
            if fn in (0x18, 0x19):
                ty = "s32" if fn == 0x18 else "u32"
                return (f"{{ s64 p_ = (s64)({ty})R({rs}) * ({ty})R({rt}); ee.lo = SX32(p_); "
                        f"ee.hi = SX32(p_ >> 32); {set_(rd, 'ee.lo')} }}" if fn == 0x18 else
                        f"{{ u64 p_ = (u64)(u32)R({rs}) * (u32)R({rt}); ee.lo = SX32(p_); "
                        f"ee.hi = SX32(p_ >> 32); {set_(rd, 'ee.lo')} }}")
            if fn in (0x1A, 0x1B):
                if fn == 0x1A:
                    return (f"if ((s32)R({rt}) != 0) {{ s32 a_ = (s32)R({rs}), b_ = (s32)R({rt}); "
                            f"if (!(a_ == (s32)0x80000000 && b_ == -1)) {{ ee.lo = SX32(a_ / b_); ee.hi = SX32(a_ % b_); }} "
                            f"else {{ ee.lo = SX32(a_); ee.hi = 0; }} }}")
                return (f"if ((u32)R({rt}) != 0) {{ ee.lo = SX32((u32)R({rs}) / (u32)R({rt})); "
                        f"ee.hi = SX32((u32)R({rs}) % (u32)R({rt})); }}")
            raise Unsupported(mn)

        if op == 1 and rt in (0x18, 0x19):                  # MTSAB / MTSAH: SA in bytes
            return (f"ee.sa = (((u32)R({rs}) ^ 0x{imm:X}) & 15);" if rt == 0x18 else
                    f"ee.sa = (((u32)R({rs}) ^ 0x{imm:X}) & 7) * 2;")
        if op in (8, 9):                                    # ADDI(U)
            return set_(rt, f"SX32(R({rs}) + {self.imm_lo(args, simm)})")
        if op in (0x18, 0x19):                              # DADDI(U)
            return set_(rt, f"R({rs}) + (s64){self.imm_lo(args, simm)}")
        if op == 0xA:
            return set_(rt, f"(u64)((s64)R({rs}) < (s64){simm})")
        if op == 0xB:
            return set_(rt, f"(u64)(R({rs}) < (u64)(s64){simm})")
        if op == 0xC:
            return set_(rt, f"R({rs}) & 0x{imm:X}")
        if op == 0xD:
            kind, e = self.reloc(args)
            return set_(rt, f"R({rs}) | (u32)(u16){e if kind == 'lo' else f'0x{imm:X}'}")
        if op == 0xE:
            return set_(rt, f"R({rs}) ^ 0x{imm:X}")
        if op == 0xF:                                       # LUI
            kind, e = self.reloc(args)
            if kind == "hi":
                return set_(rt, f"SX32(HI({e}))")
            return set_(rt, f"SX32(0x{imm:04X}0000u)")

        ea = f"(u32)(R({rs}) + {self.imm_lo(args, simm)})"
        loads = {0x20: ("s8", "s64"), 0x21: ("s16", "s64"), 0x23: ("s32", "s64"), 0x24: ("u8", "u64"),
                 0x25: ("u16", "u64"), 0x27: ("u32", "u64"), 0x37: ("u64", "u64")}
        stores = {0x28: "u8", 0x29: "u16", 0x2B: "u32", 0x3F: "u64"}
        if op in loads:
            t, w64 = loads[op]
            if self.hw and t in ("s32", "u32", "u64"):
                v = f"({w64})({t})ee_hw_load({ea}, {8 if t == 'u64' else 4})"
                return set_(rt, v) if rt else f"(void){v};"
            return set_(rt, f"({w64})(MEM({t}, {ea}))") if rt else f"(void)MEM({t}, {ea});"
        if op in stores:
            if self.hw and stores[op] in ("u32", "u64"):
                return f"ee_hw_store({ea}, R({rt}), {8 if stores[op] == 'u64' else 4});"
            return f"MEM({stores[op]}, {ea}) = ({stores[op]})R({rt});"
        if op == 0x1E:                                      # LQ
            return f"ee_lq({rt}, {ea});"
        if op == 0x1F:                                      # SQ
            return f"ee_sq({rt}, {ea});"
        if op in (0x22, 0x26, 0x1A, 0x1B, 0x2A, 0x2E, 0x2C, 0x2D):
            name = {0x22: "lwl", 0x26: "lwr", 0x1A: "ldl", 0x1B: "ldr", 0x2A: "swl", 0x2E: "swr",
                    0x2C: "sdl", 0x2D: "sdr"}[op]
            return f"ee_{name}({rt}, {ea});"
        if op in (0x2F, 0x33):                              # CACHE / PREF
            return ";"
        if op == 0x31:
            return f"ee.f[{rt}].u = MEM(u32, {ea});"
        if op == 0x39:
            return f"MEM(u32, {ea}) = ee.f[{rt}].u;"
        if op == 0x36:
            return f"ee_lqc2({rt}, {ea});"
        if op == 0x3E:
            return f"ee_sqc2({rt}, {ea});"
        if op == 0x11:
            return self.cop1(w, rs, rt, rd, sa, fn)
        if op == 0x12:
            return self.cop2(w, rs, rt, rd, sa, fn)
        if op == 0x1C:
            return self.mmi(w, rs, rt, rd, sa, fn)
        if op == 0x10:
            if rs == 0:                                     # MFC0
                return set_(rt, f"SX32(ee_mfc0({rd}))")
            if rs == 0x10 and fn == 0x38:                   # EI
                return "ee_cop0_status |= 0x10000;"
            if rs == 0x10 and fn == 0x39:                   # DI
                return "ee_cop0_status &= ~0x10000u;"
            if rs == 4 or rs == 0x10:                       # MTC0, ERET...
                return ";"
        raise Unsupported(mn)

    def cop1(self, w, rs, rt, rd, sa, fn):
        fs, ft, fd = rd, rt, sa
        if rs == 0:
            return f"R({rt}) = SX32(ee.f[{fs}].u);" if rt else ";"
        if rs == 4:
            return f"ee.f[{fs}].u = (u32)R({rt});"
        if rs == 2:
            return f"R({rt}) = 0;" if rt else ";"
        if rs == 6:
            return ";"
        if rs == 0x14 and fn == 0x20:
            return f"ee.f[{fd}].f = (f32)(s32)ee.f[{fs}].u;"
        if rs != 0x10:
            raise Unsupported("cop1")
        S = lambda r: f"ee.f[{r}].f"
        ops = {
            0x00: f"{S(fd)} = {S(fs)} + {S(ft)};", 0x01: f"{S(fd)} = {S(fs)} - {S(ft)};",
            0x02: f"{S(fd)} = {S(fs)} * {S(ft)};", 0x03: f"{S(fd)} = ee_divs({S(fs)}, {S(ft)});",
            0x04: f"{S(fd)} = sqrtf(fabsf({S(ft)}));", 0x05: f"ee.f[{fd}].u = ee.f[{fs}].u & 0x7FFFFFFF;",
            0x06: f"ee.f[{fd}].u = ee.f[{fs}].u;", 0x07: f"ee.f[{fd}].u = ee.f[{fs}].u ^ 0x80000000;",
            0x16: f"{S(fd)} = ee_rsqrts({S(fs)}, {S(ft)});",
            0x18: f"ee.acc = {S(fs)} + {S(ft)};", 0x19: f"ee.acc = {S(fs)} - {S(ft)};",
            0x1A: f"ee.acc = {S(fs)} * {S(ft)};", 0x1C: f"{S(fd)} = ee.acc + {S(fs)} * {S(ft)};",
            0x1D: f"{S(fd)} = ee.acc - {S(fs)} * {S(ft)};", 0x1E: f"ee.acc = ee.acc + {S(fs)} * {S(ft)};",
            0x1F: f"ee.acc = ee.acc - {S(fs)} * {S(ft)};", 0x24: f"ee.f[{fd}].u = (u32)ee_cvtws({S(fs)});",
            0x28: f"{S(fd)} = {S(fs)} > {S(ft)} ? {S(fs)} : {S(ft)};",
            0x29: f"{S(fd)} = {S(fs)} < {S(ft)} ? {S(fs)} : {S(ft)};",
            0x30: "ee.fcc = 0;", 0x32: f"ee.fcc = {S(fs)} == {S(ft)};",
            0x34: f"ee.fcc = {S(fs)} < {S(ft)};", 0x36: f"ee.fcc = {S(fs)} <= {S(ft)};",
        }
        if fn in ops:
            return ops[fn]
        raise Unsupported("cop1 fn")

    def cop2(self, w, rs, rt, rd, sa, fn):
        if rs == 1:
            return f"ee_qmfc2({rt}, {rd});"
        if rs == 5:
            return f"ee_qmtc2({rt}, {rd});"
        if rs == 2:
            return f"R({rt}) = ee_cfc2({rd});" if rt else ";"
        if rs == 6:
            return f"ee_ctc2({rd}, (u32)R({rt}));"
        if not (w >> 25) & 1:
            raise Unsupported("cop2")
        return f"ee_vu0(0x{w:08X});"     # VU0 macro op: decoded at runtime (port/vu0.c)

    def mmi(self, w, rs, rt, rd, sa, fn):
        return f"ee_mmi(0x{w:08X});"     # decoded at runtime (port/mmi.c)


_jt_cache = {}


def jtable_entries(sym, fn_addrs):
    """Code addresses listed in a jump table: read the words from the ROM at
    the table's address while they point into the function."""
    m = re.search(r"([0-9A-F]{8})", sym)
    if not m:
        return None
    a = int(m.group(1), 16)
    out = []
    while 0 <= a - A.VRAM <= len(A.ROM) - 4:
        wv = struct.unpack_from("<I", A.ROM, a - A.VRAM)[0]
        if wv not in fn_addrs:
            break
        out.append(wv)
        a += 4
    return out or None


_paths = {}


def recompile(name, entry=None):
    if not _paths:
        for p in (glob.glob(str(ROOT / "asm/nonmatchings/cod/*/func_*.s")) + glob.glob(str(ROOT / "asm/matchings/cod/*/func_*.s"))):
            _paths[Path(p).stem] = p
    path = _paths[name]
    f = Fn(name, path)
    code = f.gen(entry)
    return code, f.calls


def main():
    args = sys.argv[1:]
    if args and args[0] == "--all":
        outdir = Path(args[1])
        outdir.mkdir(parents=True, exist_ok=True)
        units = {}
        for p in sorted((glob.glob(str(ROOT / "asm/nonmatchings/cod/*/func_*.s")) + glob.glob(str(ROOT / "asm/matchings/cod/*/func_*.s")))):
            units.setdefault(Path(p).parent.name, []).append(Path(p).stem)
        bad = 0
        names = []
        for unit, fns in sorted(units.items()):
            parts, calls = [], set()
            USED_SYMS.clear()
            for n in fns:
                try:
                    code, c = recompile(n)
                    calls |= c
                    ALL_CALLS.update(c)
                except Unsupported as e:
                    code = f"void rc_{n}(void) {{ ee_unimpl_fn(\"{n}\", \"{e}\"); }}"
                    bad += 1
                parts.append(code)
                names.append(n)
            head = ['#include "recomp.h"']
            head += [f"extern u8 {x}[];" for x in sorted(USED_SYMS) if not x.startswith(".")]
            head += [f"void rc_{x}(void);" for x in sorted(calls)]
            (outdir / f"{unit}.c").write_text("\n".join(head) + "\n\n" + "\n\n".join(parts) + "\n")
        # calls into the middle of a function: alternate entries
        starts = sorted((int(n[5:], 16), n) for n in names)
        missing = sorted({c for c in ALL_CALLS if c.startswith("func_") and c not in set(names)})
        extra = []
        import bisect
        for c in missing:
            a = int(c[5:], 16)
            k = bisect.bisect_right([x for x, _ in starts], a) - 1
            host = starts[k][1] if k >= 0 else None
            try:
                if host is None:
                    raise Unsupported("no function contains it")
                code, _ = recompile(host, entry=a)
            except Exception as e:
                code = f"void rc_{c}(void) {{ ee_unimpl_fn(\"{c}\", \"entry: {e}\"); }}"
            extra.append(code)
            names.append(c)
        (outdir / "rc_entries.c").write_text(
            '#include "recomp.h"\n' + "".join(f"extern u8 {x}[];\n" for x in sorted(USED_SYMS) if not x.startswith("."))
            + "".join(f"void rc_{x}(void);\n" for x in sorted(ALL_CALLS)) + "\n\n".join(extra) + "\n")
        names.sort(key=lambda n: int(n[5:], 16))
        decl = "".join(f"void rc_{n}(void);\n" for n in names)
        table = "".join(f"    {{0x{n[5:]}u, rc_{n}}},\n" for n in names)
        (outdir / "rc_table.c").write_text(
            '#include "recomp.h"\n' + decl + "const RcEntry rc_table[] = {\n" + table + "};\n"
            f"const int rc_table_len = {len(names)};\n")
        print(f"{len(names)} functions, {bad} with unsupported constructs")
        return
    for n in args:
        print(recompile(n)[0])


if __name__ == "__main__":
    main()
