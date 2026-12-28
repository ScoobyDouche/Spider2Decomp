"""Small PS2 EE (MIPS R5900) interpreter for running game functions offline.

Memory is a 32 MB RAM image (e.g. eeMemory.bin from a PCSX2 savestate, or the
ELF loaded by hand) plus the 16 KB scratchpad. Covers the integer, FPU, MMI and
VU0 macro-mode instructions the animation code uses; anything else raises
Unhandled with the address so it can be added.

    cpu = EE(ram)
    cpu.call(0x4febe4, a0, a1)      # runs until the function returns
"""
import math
import struct

M32 = 0xFFFFFFFF
M64 = 0xFFFFFFFFFFFFFFFF
RETURN_MAGIC = 0x0FFFFFF0            # fake $ra; call() stops when pc hits it
SPR_BASE = 0x70000000


class Unhandled(Exception):
    pass


def s32(v):
    v &= M32
    return v - 0x100000000 if v & 0x80000000 else v


def s16(v):
    v &= 0xFFFF
    return v - 0x10000 if v & 0x8000 else v


def s64(v):
    v &= M64
    return v - (1 << 64) if v >> 63 else v


def sx32(v):
    """Sign-extend a 32-bit result into a 64-bit register value."""
    return s32(v) & M64


def f2b(f):
    try:
        return struct.unpack("<I", struct.pack("<f", f))[0]
    except OverflowError:                    # PS2 FPU clamps instead of inf
        return 0x7F7FFFFF if f > 0 else 0xFF7FFFFF


def b2f(b):
    b &= M32
    if (b & 0x7F800000) == 0:                # denormals flush to signed zero
        return -0.0 if b >> 31 else 0.0
    if (b & 0x7F800000) == 0x7F800000:       # no inf/nan on the EE: max float
        return -3.4028234663852886e38 if b >> 31 else 3.4028234663852886e38
    return struct.unpack("<f", struct.pack("<I", b))[0]


def fz(b):
    """An FPU result: the EE flushes a denormal to signed zero (2026-12-14: func_0015282C's
    4.8e-38 * 0.01 stayed a denormal here; the EE and ARM with FPSCR.FZ store 0)."""
    return b & 0x80000000 if (b & 0x7F800000) == 0 else b


def rnd(f):
    """Round a Python float to f32 (with EE clamping)."""
    return b2f(f2b(f))


def hw_register(a):
    """DMAC, GIF, VIF, INTC, timers and IPU; the VUs' memories; the GS (not any other unmapped address: a
    float used as a pointer)"""
    p = a & 0x1FFFFFFF
    return p < 0x10010000 and p >= 0x10000000 or 0x11000000 <= p < 0x11010000 or 0x12000000 <= p < 0x12002000


class MemoryFault(RuntimeError):
    """User-mode access below 0x80000 (the kernel's RAM): a TLB miss on the EE."""


class EE:
    def __init__(self, ram):
        self.ram = ram if isinstance(ram, bytearray) else bytearray(ram)
        self.spr = bytearray(0x4000)
        self.gpr = [0] * 32                  # low 64 bits
        self.gprh = [0] * 32                 # high 64 bits (lq/sq/MMI)
        self.hi = self.lo = self.hi1 = self.lo1 = 0
        self.sa = 0
        self.fpr = [0] * 32                  # raw f32 bits
        self.acc = 0                         # FPU accumulator (bits)
        self.fcc = False
        self.vf = [[0.0, 0.0, 0.0, 0.0] for _ in range(32)]
        self.vf[0] = [0.0, 0.0, 0.0, 1.0]
        self.vi = [0] * 16
        self.vacc = [0.0, 0.0, 0.0, 0.0]
        self.vmac = 0                        # MAC flags of the last FMAC op (CFC2 $vi17)
        self.q = 1.0
        self.pc = 0
        self.cache = {}
        self.hooks = {}                      # addr -> fn(cpu); fn must set cpu.pc
        self.count = 0
        self.trace = None                    # a set: every executed pc is added
        # (lo, hi): on reaching a pc outside [lo, hi), or lo again by a call
        # (recursion), on_exit(cpu) runs instead; it must set cpu.pc
        self.bounds = None
        self.on_exit = None
        self.hw = None                       # a list: every hardware register access and sync, in order
        self.hw_reads = True
        self.clock = None                    # () -> what mfc0 Count reads (zero without one)
        self.on_vcallms = None               # vcallms: no VU0 micro mode; a hook may log it
        self.far = set()                     # 64 KB pages written outside the usual regions (see wr)
        self.misq = False                    # a 16-byte load/store had a misaligned address
        self.low_fault = False               # raise MemoryFault on kuseg addresses below 0x80000

    # -- memory ----------------------------------------------------------
    def _loc(self, a, n):
        a &= M32
        if self.low_fault:
            if a < 0x80000:
                raise MemoryFault(f"access to {a:08x}")
            if a & (n - 1) and n in (2, 4, 8, 16):   # address error, as on the EE
                raise MemoryFault(f"unaligned {n}-byte access to {a:08x}")
        if a >= SPR_BASE and a < SPR_BASE + 0x4000:
            return self.spr, a - SPR_BASE
        p = a & 0x1FFFFFFF
        if p < 0x2000000:
            return self.ram, p
        return None, a

    def rd(self, a, n):
        buf, o = self._loc(a, n)
        if buf is None:
            if self.hw is not None and self.hw_reads and hw_register(a):
                self.hw.append(("read", a & 0x1FFFFFFF, n))
            return 0                         # hardware registers read as zero
        return int.from_bytes(buf[o:o + n], "little")

    def wr(self, a, n, v):
        buf, o = self._loc(a, n)
        if buf is None:
            # hardware registers ignore the write here; anywhere else nothing is there: a garbage pointer
            # whose stored value never reads back (func_0021F9A8)
            if self.low_fault and not 0x10000000 <= a & 0x1FFFFFFF < 0x13000000:
                raise MemoryFault(f"store to {a & M32:08x}")
            if self.hw is not None and hw_register(a):
                self.hw.append(("write", a & 0x1FFFFFFF, n, v & ((1 << (8 * n)) - 1)))
            return
        if not (0x1800000 <= o < 0x183FFF0 or 0x1EF0000 <= o <= 0x1EFFFF0 or 0x5D0000 <= o < 0x6BFFF0):
            self.far.update((o >> 16, (o + n - 1) >> 16))   # outside eqcheck.LIVE: a page to reset
        buf[o:o + n] = (v & ((1 << (8 * n)) - 1)).to_bytes(n, "little")

    def r32(self, a):
        return self.rd(a, 4)

    def w32(self, a, v):
        self.wr(a, 4, v)

    def rf(self, a):
        return b2f(self.rd(a, 4))

    # -- running ---------------------------------------------------------
    def call(self, addr, *args, sp=None, fargs=(), limit=50_000_000):
        regs = [4, 5, 6, 7, 8, 9, 10, 11]
        for r, v in zip(regs, args):
            self.gpr[r] = v & M64
        for i, v in enumerate(fargs):
            self.fpr[12 + i] = f2b(v)
        if sp is not None:
            self.gpr[29] = sp
        self.gpr[31] = RETURN_MAGIC
        self.pc = addr
        self.run(limit)
        return self.gpr[2] & M32

    def run(self, limit):
        cache = self.cache
        n = 0
        pc = self.pc
        tr, bounds, link = self.trace, self.bounds, -1
        while pc != RETURN_MAGIC:
            if bounds is not None and (pc < bounds[0] or pc >= bounds[1]
                                       or (pc == bounds[0] and n and self.gpr[31] & M32 == link + 8)):
                self.pc = pc
                self.on_exit(self)
                pc = self.pc
                n += 1
                continue
            if tr is not None:
                tr.add(pc)
            h = self.hooks.get(pc)
            if h is not None:
                self.pc = pc
                h(self)
                pc = self.pc
                continue
            fn = cache.get(pc)
            if fn is None:
                fn = cache[pc] = self.decode(pc)
            nxt = fn(pc)
            if nxt is None:
                pc += 4
            elif nxt >= 0:
                pc = nxt
            else:                            # branch: run delay slot, then go
                target = ~nxt
                link = pc
                dpc = pc + 4
                if tr is not None:
                    tr.add(dpc)
                dfn = cache.get(dpc)
                if dfn is None:
                    dfn = cache[dpc] = self.decode(dpc)
                dfn(dpc)
                pc = target
            n += 1
            if n > limit:
                raise RuntimeError(f"instruction limit hit at {pc:08x}")
        self.pc = pc
        self.count += n

    # -- decoding --------------------------------------------------------
    def decode(self, pc):
        w = self.r32(pc)
        op = w >> 26
        rs = (w >> 21) & 31
        rt = (w >> 16) & 31
        rd = (w >> 11) & 31
        sa = (w >> 6) & 31
        fn = w & 63
        imm = w & 0xFFFF
        simm = imm - 0x10000 if imm & 0x8000 else imm
        g = self.gpr
        cpu = self

        def bad(_pc):
            raise Unhandled(f"{_pc:08x}: {w:08x}")

        def btarget(_pc):
            return _pc + 4 + (simm << 2)

        def branch(cond, likely=False, link=False):
            def f(_pc):
                if link:
                    g[31] = _pc + 8
                if cond():
                    return ~btarget(_pc)
                if likely:
                    return _pc + 8           # skip the delay slot
                return None
            return f

        def setr(r, v):
            if r:
                g[r] = v & M64

        if w == 0:
            return lambda _pc: None

        if op == 0:                          # SPECIAL
            if fn == 0x00:
                return lambda _pc: setr(rd, sx32(g[rt] << sa))
            if fn == 0x02:
                return lambda _pc: setr(rd, sx32((g[rt] & M32) >> sa))
            if fn == 0x03:
                return lambda _pc: setr(rd, sx32(s32(g[rt]) >> sa))
            if fn == 0x04:
                return lambda _pc: setr(rd, sx32(g[rt] << (g[rs] & 31)))
            if fn == 0x06:
                return lambda _pc: setr(rd, sx32((g[rt] & M32) >> (g[rs] & 31)))
            if fn == 0x07:
                return lambda _pc: setr(rd, sx32(s32(g[rt]) >> (g[rs] & 31)))
            if fn == 0x08:
                return lambda _pc: ~(g[rs] & M32)
            if fn == 0x09:
                def f(_pc):
                    t = g[rs] & M32
                    setr(rd, _pc + 8)
                    return ~t
                return f
            if fn == 0x0A:
                def f(_pc):
                    if g[rt] == 0:
                        setr(rd, g[rs])
                return f
            if fn == 0x0B:
                def f(_pc):
                    if g[rt] != 0:
                        setr(rd, g[rs])
                return f
            if fn == 0x0D:
                def f(_pc):
                    raise RuntimeError(f"BREAK at {_pc:08x}")
                return f
            if fn in (0x0C, 0x0F):           # syscall / sync
                return lambda _pc: cpu.hw.append(("syscall" if fn == 0x0C else "sync",)) if cpu.hw is not None else None
            if fn == 0x10:
                return lambda _pc: setr(rd, cpu.hi)
            if fn == 0x11:
                def f(_pc):
                    cpu.hi = g[rs]
                return f
            if fn == 0x12:
                return lambda _pc: setr(rd, cpu.lo)
            if fn == 0x13:
                def f(_pc):
                    cpu.lo = g[rs]
                return f
            if fn == 0x14:
                return lambda _pc: setr(rd, g[rt] << (g[rs] & 63))
            if fn == 0x16:
                return lambda _pc: setr(rd, g[rt] >> (g[rs] & 63))
            if fn == 0x17:
                return lambda _pc: setr(rd, s64(g[rt]) >> (g[rs] & 63))
            if fn in (0x18, 0x19):           # MULT/MULTU (EE: also writes rd)
                signed = fn == 0x18
                def f(_pc):
                    a, b = (s32(g[rs]), s32(g[rt])) if signed else (g[rs] & M32, g[rt] & M32)
                    p = a * b
                    cpu.lo = sx32(p)
                    cpu.hi = sx32(p >> 32)
                    setr(rd, cpu.lo)
                return f
            if fn in (0x1A, 0x1B):
                signed = fn == 0x1A
                def f(_pc):
                    a, b = (s32(g[rs]), s32(g[rt])) if signed else (g[rs] & M32, g[rt] & M32)
                    if b == 0:
                        return
                    q = abs(a) // abs(b)
                    if (a < 0) != (b < 0):
                        q = -q
                    cpu.lo = sx32(q)
                    cpu.hi = sx32(a - q * b)
                return f
            if fn in (0x20, 0x21):
                return lambda _pc: setr(rd, sx32(g[rs] + g[rt]))
            if fn in (0x22, 0x23):
                return lambda _pc: setr(rd, sx32(g[rs] - g[rt]))
            if fn == 0x24:
                return lambda _pc: setr(rd, g[rs] & g[rt])
            if fn == 0x25:
                return lambda _pc: setr(rd, g[rs] | g[rt])
            if fn == 0x26:
                return lambda _pc: setr(rd, g[rs] ^ g[rt])
            if fn == 0x27:
                return lambda _pc: setr(rd, ~(g[rs] | g[rt]))
            if fn == 0x28:
                return lambda _pc: setr(rd, cpu.sa)
            if fn == 0x29:
                def f(_pc):
                    cpu.sa = g[rs]
                return f
            if fn == 0x2A:
                return lambda _pc: setr(rd, int(s64(g[rs]) < s64(g[rt])))
            if fn == 0x2B:
                return lambda _pc: setr(rd, int(g[rs] < g[rt]))
            if fn in (0x2C, 0x2D):
                return lambda _pc: setr(rd, g[rs] + g[rt])
            if fn in (0x2E, 0x2F):
                return lambda _pc: setr(rd, g[rs] - g[rt])
            if fn == 0x38:
                return lambda _pc: setr(rd, g[rt] << sa)
            if fn == 0x3A:
                return lambda _pc: setr(rd, g[rt] >> sa)
            if fn == 0x3B:
                return lambda _pc: setr(rd, s64(g[rt]) >> sa)
            if fn == 0x3C:
                return lambda _pc: setr(rd, g[rt] << (sa + 32))
            if fn == 0x3E:
                return lambda _pc: setr(rd, g[rt] >> (sa + 32))
            if fn == 0x3F:
                return lambda _pc: setr(rd, s64(g[rt]) >> (sa + 32))
            return bad

        if op == 1:                          # REGIMM
            likely = rt in (2, 3, 0x12, 0x13)
            link = rt >= 0x10
            if rt & 1:
                return branch(lambda: s64(g[rs]) >= 0, likely, link)
            return branch(lambda: s64(g[rs]) < 0, likely, link)
        if op in (2, 3):
            tgt = ((pc + 4) & 0xF0000000) | ((w & 0x3FFFFFF) << 2)
            if op == 3:
                def f(_pc):
                    g[31] = _pc + 8
                    return ~tgt
                return f
            return lambda _pc: ~tgt
        if op in (4, 0x14):
            return branch(lambda: g[rs] == g[rt], op == 0x14)
        if op in (5, 0x15):
            return branch(lambda: g[rs] != g[rt], op == 0x15)
        if op in (6, 0x16):
            return branch(lambda: s64(g[rs]) <= 0, op == 0x16)
        if op in (7, 0x17):
            return branch(lambda: s64(g[rs]) > 0, op == 0x17)
        if op in (8, 9):
            return lambda _pc: setr(rt, sx32(g[rs] + simm))
        if op == 0xA:
            return lambda _pc: setr(rt, int(s64(g[rs]) < simm))
        if op == 0xB:
            return lambda _pc: setr(rt, int(g[rs] < (simm & M64)))
        if op == 0xC:
            return lambda _pc: setr(rt, g[rs] & imm)
        if op == 0xD:
            return lambda _pc: setr(rt, g[rs] | imm)
        if op == 0xE:
            return lambda _pc: setr(rt, g[rs] ^ imm)
        if op == 0xF:
            return lambda _pc: setr(rt, sx32(imm << 16))
        if op in (0x18, 0x19):
            return lambda _pc: setr(rt, g[rs] + simm)

        rd_, wr_ = self.rd, self.wr
        cpu_ = self
        def al16(a):
            if a & 15:                       # lq/sq drop the low bits; no real caller passes such a pointer
                cpu_.misq = True
            return a & ~15

        def ea():
            return (g[rs] + simm) & M32

        if op == 0x20:
            return lambda _pc: setr(rt, (rd_(ea(), 1) ^ 0x80) - 0x80)
        if op == 0x21:
            return lambda _pc: setr(rt, (rd_(ea(), 2) ^ 0x8000) - 0x8000)
        if op == 0x23:
            return lambda _pc: setr(rt, sx32(rd_(ea(), 4)))
        if op == 0x24:
            return lambda _pc: setr(rt, rd_(ea(), 1))
        if op == 0x25:
            return lambda _pc: setr(rt, rd_(ea(), 2))
        if op == 0x27:
            return lambda _pc: setr(rt, rd_(ea(), 4))
        if op == 0x37:
            return lambda _pc: setr(rt, rd_(ea(), 8))
        if op == 0x28:
            return lambda _pc: wr_(ea(), 1, g[rt])
        if op == 0x29:
            return lambda _pc: wr_(ea(), 2, g[rt])
        if op == 0x2B:
            return lambda _pc: wr_(ea(), 4, g[rt])
        if op == 0x3F:
            return lambda _pc: wr_(ea(), 8, g[rt])
        if op == 0x1E:                       # LQ
            def f(_pc):
                a = al16(ea())
                v = rd_(a, 16)
                if rt:
                    g[rt] = v & M64
                    cpu.gprh[rt] = v >> 64
            return f
        if op == 0x1F:                       # SQ
            def f(_pc):
                wr_(al16(ea()), 16, (cpu.gprh[rt] << 64) | g[rt])
            return f
        if op in (0x22, 0x26, 0x1A, 0x1B, 0x2A, 0x2E, 0x2C, 0x2D):
            return self._unaligned(op, rs, rt, simm, setr)
        if op in (0x2F, 0x33):               # cache / pref
            return lambda _pc: None
        if op == 0x31:                       # LWC1
            def f(_pc):
                cpu.fpr[rt] = rd_(ea(), 4)
            return f
        if op == 0x39:                       # SWC1
            return lambda _pc: wr_(ea(), 4, cpu.fpr[rt])
        if op == 0x36:                       # LQC2
            def f(_pc):
                a = al16(ea())
                if rt:
                    cpu.vf[rt] = [b2f(rd_(a + 4 * i, 4)) for i in range(4)]
            return f
        if op == 0x3E:                       # SQC2
            def f(_pc):
                a = al16(ea())
                for i in range(4):
                    wr_(a + 4 * i, 4, f2b(cpu.vf[rt][i]))
            return f
        if op == 0x11:
            return self._cop1(w, pc, rs, rt, rd, sa, fn, simm, setr, branch)
        if op == 0x12:
            return self._cop2(w, rs, rt, rd, sa, fn, setr)
        if op == 0x1C:
            return self._mmi(w, rs, rt, rd, sa, fn, setr)
        if op == 0x10 and rs == 0 and rd == 9 and self.clock:     # mfc0 Count
            return lambda _pc: setr(rt, (self.clock() ^ 0x80000000) - 0x80000000)
        if w in (0x42000038, 0x42000039):    # ei / di: interrupts on and off, in order with the registers
            return lambda _pc: cpu.hw.append(("ei" if w == 0x42000038 else "di",)) if cpu.hw is not None else None
        if op == 0x10:                       # COP0: mfc0 etc. -> zero
            return lambda _pc: setr(rt, 0) if rs == 0 else None
        return bad

    def _unaligned(self, op, rs, rt, simm, setr):
        g, rd_, wr_ = self.gpr, self.rd, self.wr

        def f(_pc):
            a = (g[rs] + simm) & M32
            if op in (0x22, 0x26, 0x2A, 0x2E):     # word forms
                al, sh = a & ~3, a & 3
                mem = rd_(al, 4)
                reg = g[rt] & M32
                if op == 0x22:                     # LWL
                    s = 8 * (3 - sh)
                    v = (reg & ((1 << s) - 1)) | ((mem << s) & M32)
                    setr(rt, sx32(v))
                elif op == 0x26:                   # LWR
                    s = 8 * sh
                    keep = ~(M32 >> s) & M32
                    v = (reg & keep) | (mem >> s)
                    setr(rt, sx32(v) if sh == 0 else (g[rt] & ~M32 & M64) | v)
                elif op == 0x2A:                   # SWL
                    s = 8 * (3 - sh)
                    v = (mem & ~(M32 >> s) & M32) | (reg >> s)
                    wr_(al, 4, v)
                else:                              # SWR
                    s = 8 * sh
                    v = (mem & ((1 << s) - 1)) | ((reg << s) & M32)
                    wr_(al, 4, v)
            else:                                  # doubleword forms
                al, sh = a & ~7, a & 7
                mem = rd_(al, 8)
                reg = g[rt]
                if op == 0x1A:                     # LDL
                    s = 8 * (7 - sh)
                    setr(rt, (reg & ((1 << s) - 1)) | ((mem << s) & M64))
                elif op == 0x1B:                   # LDR
                    s = 8 * sh
                    setr(rt, (reg & (~(M64 >> s) & M64)) | (mem >> s))
                elif op == 0x2C:                   # SDL
                    s = 8 * (7 - sh)
                    wr_(al, 8, (mem & ~(M64 >> s) & M64) | (reg >> s))
                else:                              # SDR
                    s = 8 * sh
                    wr_(al, 8, (mem & ((1 << s) - 1)) | ((reg << s) & M64))
        return f

    def _cop1(self, w, pc, rs, rt, rd, sa, fn, simm, setr, branch):
        cpu = self
        F = self.fpr
        fs, ft, fd = rd, rt, sa
        if rs == 0:                          # MFC1
            return lambda _pc: setr(rt, sx32(F[fs]))
        if rs == 4:                          # MTC1
            def f(_pc):
                F[fs] = cpu.gpr[rt] & M32
            return f
        if rs in (2, 6):                     # CFC1/CTC1
            return lambda _pc: setr(rt, 0) if rs == 2 else None
        if rs == 8:                          # BC1F/BC1T(L)
            tf = rt & 1
            likely = bool(rt & 2)
            return branch(lambda: cpu.fcc == bool(tf), likely)
        if rs == 0x14 and fn == 0x20:        # CVT.S.W
            def f(_pc):
                F[fd] = f2b(float(s32(F[fs])))
            return f
        if rs != 0x10:
            return lambda _pc: (_ for _ in ()).throw(Unhandled(f"{_pc:08x}: {w:08x}"))

        def S(r):
            return b2f(F[r])

        def put(r, v):
            F[r] = fz(f2b(v))

        def P():                             # madd/msub round the product before they add it, as mul.s does
            return b2f(fz(f2b(S(fs) * S(ft))))

        ops = {
            0x00: lambda: put(fd, S(fs) + S(ft)),
            0x01: lambda: put(fd, S(fs) - S(ft)),
            0x02: lambda: put(fd, S(fs) * S(ft)),
            0x03: lambda: put(fd, S(fs) / S(ft) if F[ft] & 0x7F800000 else
                              (3.4028234663852886e38 if (F[fs] >> 31) == (F[ft] >> 31) else -3.4028234663852886e38)),
            0x04: lambda: put(fd, abs(S(ft)) ** 0.5),
            0x05: lambda: F.__setitem__(fd, F[fs] & 0x7FFFFFFF),
            0x06: lambda: F.__setitem__(fd, F[fs]),
            0x07: lambda: F.__setitem__(fd, F[fs] ^ 0x80000000),
            0x16: lambda: put(fd, S(fs) / (abs(S(ft)) ** 0.5) if S(ft) != 0 else 3.4028234663852886e38),
            0x18: lambda: setattr(cpu, "acc", fz(f2b(S(fs) + S(ft)))),
            0x19: lambda: setattr(cpu, "acc", fz(f2b(S(fs) - S(ft)))),
            0x1A: lambda: setattr(cpu, "acc", fz(f2b(S(fs) * S(ft)))),
            0x1C: lambda: put(fd, b2f(cpu.acc) + P()),
            0x1D: lambda: put(fd, b2f(cpu.acc) - P()),
            0x1E: lambda: setattr(cpu, "acc", fz(f2b(b2f(cpu.acc) + P()))),
            0x1F: lambda: setattr(cpu, "acc", fz(f2b(b2f(cpu.acc) - P()))),
            0x24: lambda: F.__setitem__(fd, int(max(-2**31, min(2**31 - 1, int(S(fs))))) & M32),
            # max.s/min.s select an operand and copy its register bits (PCSX2: Fs > Ft ? Fs : Ft),
            # so a denormal stays one: func_003471E8 (writing a flushed copy was this emulator's)
            0x28: lambda: F.__setitem__(fd, F[fs] if S(fs) > S(ft) else F[ft]),
            0x29: lambda: F.__setitem__(fd, F[fs] if S(fs) < S(ft) else F[ft]),
            0x30: lambda: setattr(cpu, "fcc", False),
            0x32: lambda: setattr(cpu, "fcc", S(fs) == S(ft)),
            0x34: lambda: setattr(cpu, "fcc", S(fs) < S(ft)),
            0x36: lambda: setattr(cpu, "fcc", S(fs) <= S(ft)),
        }
        op = ops.get(fn)
        if op is None:
            return lambda _pc: (_ for _ in ()).throw(Unhandled(f"{_pc:08x}: {w:08x}"))

        def f(_pc):
            op()
        return f

    def _cop2(self, w, rs, rt, rd, sa, fn, setr):
        cpu = self
        V = self.vf
        g = self.gpr
        if rs == 1:                          # QMFC2
            def f(_pc):
                bits = [f2b(x) for x in V[rd]]
                setr(rt, bits[0] | (bits[1] << 32))
                if rt:
                    cpu.gprh[rt] = bits[2] | (bits[3] << 32)
            return f
        if rs == 5:                          # QMTC2
            def f(_pc):
                if rd:
                    lo, hi = g[rt], cpu.gprh[rt]
                    V[rd] = [b2f(lo & M32), b2f(lo >> 32), b2f(hi & M32), b2f(hi >> 32)]
            return f
        if rs == 2:                          # CFC2
            def f(_pc):
                if rd < 16:
                    setr(rt, cpu.vi[rd])
                elif rd == 17:
                    setr(rt, cpu.vmac)
                elif rd == 22:
                    setr(rt, f2b(cpu.q))
                else:
                    setr(rt, 0)
            return f
        if rs == 6:                          # CTC2
            def f(_pc):
                if 0 < rd < 16:
                    cpu.vi[rd] = g[rt] & 0xFFFF
            return f
        if rs == 8:                          # BC2x: VU0 never busy
            return lambda _pc: None
        if not (w >> 25) & 1:
            return lambda _pc: (_ for _ in ()).throw(Unhandled(f"{_pc:08x}: {w:08x}"))
        if (w >> 21) & 31 == 0x10 and fn == 0x38:     # VCALLMS imm15
            def f(_pc, addr=((w >> 6) & 0x7FFF) << 3):
                if cpu.on_vcallms is None:
                    raise Unhandled(f"{_pc:08x}: {w:08x} vcallms")
                cpu.on_vcallms(cpu, addr)
            return f

        dest = (w >> 21) & 15
        mask = [bool(dest & 8), bool(dest & 4), bool(dest & 2), bool(dest & 1)]
        ft, fs, fdr = rt, rd, sa
        bc = fn & 3

        # every op writing through store() below 0x3C but MAX and MINI is an FMAC op, and so is all that
        # writes ACC: those set the MAC flags (as port/runtime.c's vflags), a write to vf0 included
        fmac = fn < 0x3C and fn >> 2 not in (4, 5) and fn not in (0x2B, 0x2F)

        def flags(vals):
            mac = 0
            for i in range(4):
                if mask[i]:
                    b = f2b(vals[i])
                    if not b & 0x7F800000:
                        mac |= (0x101 if vals[i] != 0 else 1) << (3 - i)
                    elif abs(vals[i]) > 3.4028234663852886e38:
                        mac |= 0x1000 << (3 - i)
                    if b >> 31:
                        mac |= 0x10 << (3 - i)
            cpu.vmac = mac

        def store(reg, vals):
            if fmac:
                flags(vals)
            if reg:
                r = V[reg]
                for i in range(4):
                    if mask[i]:
                        r[i] = rnd(vals[i])

        def acc_store(vals):
            flags(vals)
            for i in range(4):
                if mask[i]:
                    cpu.vacc[i] = rnd(vals[i])

        def bcv():
            return V[ft][bc]

        if fn < 0x3C:
            if fn < 0x04:
                return lambda _pc: store(fdr, [V[fs][i] + bcv() for i in range(4)])
            if fn < 0x08:
                return lambda _pc: store(fdr, [V[fs][i] - bcv() for i in range(4)])
            if fn < 0x0C:
                return lambda _pc: store(fdr, [cpu.vacc[i] + rnd(V[fs][i] * bcv()) for i in range(4)])
            if fn < 0x10:
                return lambda _pc: store(fdr, [cpu.vacc[i] - rnd(V[fs][i] * bcv()) for i in range(4)])
            if fn < 0x14:
                return lambda _pc: store(fdr, [max(V[fs][i], bcv()) for i in range(4)])
            if fn < 0x18:
                return lambda _pc: store(fdr, [min(V[fs][i], bcv()) for i in range(4)])
            if fn < 0x1C:
                return lambda _pc: store(fdr, [V[fs][i] * bcv() for i in range(4)])
            if fn == 0x1C:
                return lambda _pc: store(fdr, [V[fs][i] * cpu.q for i in range(4)])
            if fn == 0x20:
                return lambda _pc: store(fdr, [V[fs][i] + cpu.q for i in range(4)])
            if fn == 0x28:
                return lambda _pc: store(fdr, [V[fs][i] + V[ft][i] for i in range(4)])
            if fn == 0x29:
                return lambda _pc: store(fdr, [cpu.vacc[i] + rnd(V[fs][i] * V[ft][i]) for i in range(4)])
            if fn == 0x2A:
                return lambda _pc: store(fdr, [V[fs][i] * V[ft][i] for i in range(4)])
            if fn == 0x2B:
                return lambda _pc: store(fdr, [max(V[fs][i], V[ft][i]) for i in range(4)])
            if fn == 0x2C:
                return lambda _pc: store(fdr, [V[fs][i] - V[ft][i] for i in range(4)])
            if fn == 0x2D:
                return lambda _pc: store(fdr, [cpu.vacc[i] - rnd(V[fs][i] * V[ft][i]) for i in range(4)])
            if fn == 0x2E:                   # VOPMSUB
                def f(_pc):
                    a, b = V[fs], V[ft]
                    store(fdr, [cpu.vacc[0] - rnd(a[1] * b[2]), cpu.vacc[1] - rnd(a[2] * b[0]),
                                cpu.vacc[2] - rnd(a[0] * b[1]), 0.0])
                return f
            if fn == 0x2F:
                return lambda _pc: store(fdr, [min(V[fs][i], V[ft][i]) for i in range(4)])
            return lambda _pc: (_ for _ in ()).throw(Unhandled(f"{_pc:08x}: {w:08x}"))

        op2 = (fn & 3) | (sa << 2)
        if op2 < 0x04:
            return lambda _pc: acc_store([V[fs][i] + bcv() for i in range(4)])
        if op2 < 0x08:
            return lambda _pc: acc_store([V[fs][i] - bcv() for i in range(4)])
        if op2 < 0x0C:
            return lambda _pc: acc_store([cpu.vacc[i] + rnd(V[fs][i] * bcv()) for i in range(4)])
        if op2 < 0x10:
            return lambda _pc: acc_store([cpu.vacc[i] - rnd(V[fs][i] * bcv()) for i in range(4)])
        if 0x10 <= op2 < 0x14:               # ITOF
            sh = [0, 4, 12, 15][op2 - 0x10]
            return lambda _pc: store(ft, [s32(f2b(V[fs][i])) / (1 << sh) for i in range(4)])
        if 0x14 <= op2 < 0x18:               # FTOI
            sh = [0, 4, 12, 15][op2 - 0x14]
            def f(_pc):
                if ft:
                    for i in range(4):
                        if mask[i]:
                            v = int(V[fs][i] * (1 << sh))
                            V[ft][i] = b2f(max(-2**31, min(2**31 - 1, v)) & M32)
            return f
        if op2 < 0x1C:
            return lambda _pc: acc_store([V[fs][i] * bcv() for i in range(4)])
        if op2 == 0x1C:
            return lambda _pc: acc_store([V[fs][i] * cpu.q for i in range(4)])
        if op2 == 0x20:                      # VADDAq
            return lambda _pc: acc_store([V[fs][i] + cpu.q for i in range(4)])
        if op2 == 0x1D:
            return lambda _pc: store(ft, [abs(V[fs][i]) for i in range(4)])
        if op2 == 0x28:
            return lambda _pc: acc_store([V[fs][i] + V[ft][i] for i in range(4)])
        if op2 == 0x29:
            return lambda _pc: acc_store([cpu.vacc[i] + rnd(V[fs][i] * V[ft][i]) for i in range(4)])
        if op2 == 0x2A:
            return lambda _pc: acc_store([V[fs][i] * V[ft][i] for i in range(4)])
        if op2 == 0x2C:
            return lambda _pc: acc_store([V[fs][i] - V[ft][i] for i in range(4)])
        if op2 == 0x2D:
            return lambda _pc: acc_store([cpu.vacc[i] - rnd(V[fs][i] * V[ft][i]) for i in range(4)])
        if op2 == 0x2E:                      # VOPMULA
            def f(_pc):
                a, b = V[fs], V[ft]
                acc_store([a[1] * b[2], a[2] * b[0], a[0] * b[1], 0.0])
            return f
        if op2 in (0x2F, 0x3B):              # VNOP, VWAITQ
            return lambda _pc: None
        if op2 == 0x30:
            return lambda _pc: store(ft, list(V[fs]))
        if op2 == 0x31:
            return lambda _pc: store(ft, [V[fs][1], V[fs][2], V[fs][3], V[fs][0]])
        fsf = (w >> 21) & 3
        ftf = (w >> 23) & 3
        if op2 == 0x38:                      # VDIV
            def f(_pc):
                b = V[ft][ftf]
                a = V[fs][fsf]
                cpu.q = rnd(a / b) if b != 0 else math.copysign(3.4028234663852886e38, math.copysign(1.0, a) * math.copysign(1.0, b))
            return f
        if op2 == 0x39:                      # VSQRT
            def f(_pc):
                cpu.q = rnd(abs(V[ft][ftf]) ** 0.5)
            return f
        if op2 == 0x3A:                      # VRSQRT
            def f(_pc):
                b = abs(V[ft][ftf]) ** 0.5
                cpu.q = rnd(V[fs][fsf] / b) if b != 0 else 3.4028234663852886e38
            return f
        return lambda _pc: (_ for _ in ()).throw(Unhandled(f"{_pc:08x}: {w:08x}"))

    def _mmi(self, w, rs, rt, rd, sa, fn, setr):
        cpu = self
        g, gh = self.gpr, self.gprh

        def q(r):
            return (gh[r] << 64) | g[r]

        def setq(r, v):
            if r:
                g[r] = v & M64
                gh[r] = (v >> 64) & M64

        if fn == 0x12:                       # MFLO1
            return lambda _pc: setr(rd, cpu.lo1)
        if fn == 0x10:
            return lambda _pc: setr(rd, cpu.hi1)
        if fn in (0x18, 0x19):               # MULT1/MULTU1
            signed = fn == 0x18
            def f(_pc):
                a, b = (s32(g[rs]), s32(g[rt])) if signed else (g[rs] & M32, g[rt] & M32)
                p = a * b
                cpu.lo1 = sx32(p)
                cpu.hi1 = sx32(p >> 32)
                setr(rd, cpu.lo1)
            return f
        if fn in (0x1A, 0x1B):               # DIV1/DIVU1
            signed = fn == 0x1A
            def f(_pc):
                a, b = (s32(g[rs]), s32(g[rt])) if signed else (g[rs] & M32, g[rt] & M32)
                if b == 0:
                    return
                qq = abs(a) // abs(b)
                if (a < 0) != (b < 0):
                    qq = -qq
                cpu.lo1 = sx32(qq)
                cpu.hi1 = sx32(a - qq * b)
            return f
        if fn == 0x00:                       # MADD
            def f(_pc):
                acc = ((cpu.hi & M32) << 32) | (cpu.lo & M32)
                acc = (s64(acc) + s32(g[rs]) * s32(g[rt])) & M64
                cpu.lo, cpu.hi = sx32(acc), sx32(acc >> 32)
                setr(rd, cpu.lo)
            return f
        if fn == 0x04:                       # PLZCW
            def f(_pc):
                out = 0
                for i in range(2):
                    v = (g[rs] >> (32 * i)) & M32
                    sign = v >> 31
                    n = 0
                    for b in range(30, -1, -1):
                        if ((v >> b) & 1) == sign:
                            n += 1
                        else:
                            break
                    out |= n << (32 * i)
                setr(rd, out)
            return f
        if fn == 0x3E:                       # PSRLW
            return lambda _pc: setq(rd, sum(((q(rt) >> (32 * i) & M32) >> sa) << (32 * i) for i in range(4)))
        if fn == 0x30 and sa == 0:           # PMFHL.LW
            return lambda _pc: setq(rd, (cpu.lo & M32) | (cpu.hi & M32) << 32
                                    | (cpu.lo1 & M32) << 64 | (cpu.hi1 & M32) << 96)
        if fn == 0x29:                       # MMI3
            if sa == 0x12:                   # POR
                return lambda _pc: setq(rd, q(rs) | q(rt))
            if sa == 0x13:                   # PNOR
                return lambda _pc: setq(rd, ~(q(rs) | q(rt)))
            if sa == 0x0E:                   # PCPYUD
                return lambda _pc: setq(rd, (gh[rs]) | (gh[rt] << 64))
            if sa == 0x1B:                   # PCPYH
                def f(_pc):
                    lo = g[rt] & 0xFFFF
                    hi = gh[rt] & 0xFFFF
                    setq(rd, (lo * 0x0001000100010001) | ((hi * 0x0001000100010001) << 64))
                return f
        if fn == 0x09:                       # MMI2
            if sa == 0x0E:                   # PCPYLD
                return lambda _pc: setq(rd, g[rt] | (g[rs] << 64))
            if sa == 0x12:                   # PAND
                return lambda _pc: setq(rd, q(rs) & q(rt))
            if sa == 0x13:                   # PXOR
                return lambda _pc: setq(rd, q(rs) ^ q(rt))
            if sa == 0x1C:                   # PMULTH: 8 signed halfword products
                def f(_pc):
                    a, b = q(rs), q(rt)
                    p = [(s16((a >> (16 * i)) & 0xFFFF) * s16((b >> (16 * i)) & 0xFFFF)) & M32
                         for i in range(8)]
                    cpu.lo = p[0] | (p[1] << 32)
                    cpu.hi = p[2] | (p[3] << 32)
                    cpu.lo1 = p[4] | (p[5] << 32)
                    cpu.hi1 = p[6] | (p[7] << 32)
                    setq(rd, p[0] | (p[2] << 32) | (p[4] << 64) | (p[6] << 96))
                return f
        if fn == 0x08:                       # MMI0
            if sa == 0x12:                   # PEXTLW
                def f(_pc):
                    a, b = g[rs], g[rt]
                    setq(rd, (b & M32) | ((a & M32) << 32) | ((b >> 32) << 64) | ((a >> 32) << 96))
                return f
            if sa == 0x13:                   # PPACW
                def f(_pc):
                    a, b = q(rs), q(rt)
                    w_ = lambda v, i: (v >> (32 * i)) & M32
                    setq(rd, w_(b, 0) | (w_(b, 2) << 32) | (w_(a, 0) << 64) | (w_(a, 2) << 96))
                return f
            if sa in (0x14, 0x15):           # PADDSH/PSUBSH (signed saturating)
                def f(_pc):
                    a, b = q(rs), q(rt)
                    out = 0
                    for i in range(8):
                        x, y = s16((a >> (16 * i)) & 0xFFFF), s16((b >> (16 * i)) & 0xFFFF)
                        v = max(-0x8000, min(0x7FFF, x + y if sa == 0x14 else x - y))
                        out |= (v & 0xFFFF) << (16 * i)
                    setq(rd, out)
                return f
            if sa == 0x02:                   # PCGTW (signed compare, all ones where greater)
                def f(_pc):
                    a, b = q(rs), q(rt)
                    setq(rd, sum(M32 << (32 * i) for i in range(4)
                                 if s32((a >> (32 * i)) & M32) > s32((b >> (32 * i)) & M32)))
                return f
            if sa in (0x16, 0x1A):           # PEXTLH/PEXTLB: interleave the low halves, rt first
                def f(_pc, n=16 if sa == 0x16 else 8):
                    a, b, m = g[rs], g[rt], (1 << n) - 1
                    out = 0
                    for i in range(64 // n):
                        out |= ((b >> (n * i)) & m) << (2 * n * i) | ((a >> (n * i)) & m) << (2 * n * i + n)
                    setq(rd, out)
                return f
            if sa in (0x00, 0x01):           # PADDW/PSUBW
                def f(_pc):
                    a, b = q(rs), q(rt)
                    out = 0
                    for i in range(4):
                        x, y = (a >> (32 * i)) & M32, (b >> (32 * i)) & M32
                        out |= ((x + y if sa == 0 else x - y) & M32) << (32 * i)
                    setq(rd, out)
                return f
        if fn == 0x28:                       # MMI1
            if sa == 0x12:                   # PEXTUW
                def f(_pc):
                    a, b = gh[rs], gh[rt]
                    setq(rd, (b & M32) | ((a & M32) << 32) | ((b >> 32) << 64) | ((a >> 32) << 96))
                return f
        return lambda _pc: (_ for _ in ()).throw(Unhandled(f"{_pc:08x}: {w:08x}"))
