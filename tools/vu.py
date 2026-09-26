"""Small PS2 VU1 micro-mode interpreter, covering the instructions used by the
Spider-Man 2 texture-expansion microcode. XGKICKs are handed to a callback
with the GIF packet's qword address."""
import struct

import numpy as np

F32 = np.float32


def _f(bits):
    return struct.unpack("<f", struct.pack("<I", bits & 0xFFFFFFFF))[0]


def _b(f):
    return struct.unpack("<I", struct.pack("<f", F32(f)))[0]


def _key(bits):
    """Order float bit patterns like VU MAX/MINI (sign-magnitude integer compare)."""
    return -(bits & 0x7FFFFFFF) if bits & 0x80000000 else bits


def _s11(v):
    v &= 0x7FF
    return v - 0x800 if v & 0x400 else v


class VU1:
    def __init__(self, micro, on_kick):
        self.micro = micro                       # bytes, 16 KB
        self.mem = np.zeros((1024, 4), np.uint32)
        self.vf = np.zeros((32, 4), np.uint32)
        self.vf[0] = [0, 0, 0, _b(1.0)]
        self.vi = [0] * 16
        self.acc = [0, 0, 0, 0]
        self.i = 0
        self.q = 0
        self.on_kick = on_kick

    # -- helpers ----------------------------------------------------------
    def _wf(self, reg, dest, vals, out):
        if reg:
            for c in range(4):
                if dest & (8 >> c):
                    out.append(("vf", reg, c, vals[c]))

    def _wi(self, reg, val, out):
        if reg:
            out.append(("vi", reg, val & 0xFFFF))

    def run(self, pc, limit=200000):
        branch_to, end_after = None, False
        for _ in range(limit):
            lo, up = struct.unpack_from("<II", self.micro, pc * 8)
            writes = []
            self._upper(up, writes)
            jump = None
            if up >> 31:
                new_i = lo
            else:
                new_i = None
                jump = self._lower(lo, pc, writes)
            # commit (upper written last so it wins on conflicts)
            for w in sorted(writes, key=lambda w: w[0] == "vf"):
                if w[0] == "vf":
                    self.vf[w[1], w[2]] = w[3]
                elif w[0] == "vi":
                    self.vi[w[1]] = w[2]
                elif w[0] == "acc":
                    self.acc[w[1]] = w[2]
            if new_i is not None:
                self.i = new_i
            if end_after:
                return
            if up >> 30 & 1:
                end_after = True
            nxt = pc + 1
            if branch_to is not None:
                nxt, branch_to = branch_to, None
            if jump is not None:
                branch_to = jump
            pc = nxt
        raise RuntimeError("VU1 run limit")

    # -- upper --------------------------------------------------------------
    def _upper(self, u, out):
        op, fd, fs, ft = u & 0x3F, (u >> 6) & 31, (u >> 11) & 31, (u >> 16) & 31
        dest = (u >> 21) & 15
        S = [int(x) for x in self.vf[fs]]
        T = [int(x) for x in self.vf[ft]]
        if op >= 0x3C:
            sp = (fd << 2) | (op & 3)
            if sp == 0x2F:
                return
            if sp in (0x10, 0x11, 0x12, 0x13):  # ITOFn
                sh = (0, 4, 12, 15)[sp - 0x10]
                v = [_b(struct.unpack("<i", struct.pack("<I", s))[0] / (1 << sh)) for s in S]
                return self._wf(ft, dest, v, out)
            if sp in (0x14, 0x15, 0x16, 0x17):  # FTOIn
                sh = (0, 4, 12, 15)[sp - 0x14]
                v = []
                for s in S:
                    x = _f(s) * (1 << sh)
                    x = max(min(int(x), 0x7FFFFFFF), -0x80000000)
                    v.append(x & 0xFFFFFFFF)
                return self._wf(ft, dest, v, out)
            if sp == 0x1D:  # ABS
                return self._wf(ft, dest, [s & 0x7FFFFFFF for s in S], out)
            raise NotImplementedError(f"upper special {sp:#x}")
        if op < 0x1C or op in (0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x22, 0x24, 0x26):
            if op < 0x1C:
                bc = T[op & 3]
                T = [bc] * 4
                kind = op & ~3
            else:
                other = self.i if op in (0x1D, 0x1E, 0x1F, 0x22, 0x26) else _b(self.q)
                T = [other] * 4
                kind = {0x1C: 0x18, 0x1D: 0x10, 0x1E: 0x18, 0x1F: 0x14, 0x20: 0x00,
                        0x22: 0x00, 0x24: 0x04, 0x26: 0x04}[op]
        else:
            kind = {0x28: 0x00, 0x2C: 0x04, 0x2A: 0x18, 0x2B: 0x10, 0x2F: 0x14}.get(op)
            if kind is None:
                raise NotImplementedError(f"upper op {op:#x}")
        if kind == 0x10:
            v = [s if _key(s) >= _key(t) else t for s, t in zip(S, T)]
        elif kind == 0x14:
            v = [s if _key(s) <= _key(t) else t for s, t in zip(S, T)]
        elif kind == 0x00:
            v = [_b(F32(_f(s)) + F32(_f(t))) for s, t in zip(S, T)]
        elif kind == 0x04:
            v = [_b(F32(_f(s)) - F32(_f(t))) for s, t in zip(S, T)]
        elif kind == 0x18:
            v = [_b(F32(_f(s)) * F32(_f(t))) for s, t in zip(S, T)]
        else:
            raise NotImplementedError(f"upper kind {kind:#x}")
        self._wf(fd, dest, v, out)

    # -- lower --------------------------------------------------------------
    def _lower(self, l, pc, out):
        op = l >> 25
        it, is_, id_ = (l >> 16) & 31 & 15, (l >> 11) & 31 & 15, (l >> 6) & 31 & 15
        ft, fs = (l >> 16) & 31, (l >> 11) & 31
        dest = (l >> 21) & 15
        imm = _s11(l)
        vi = self.vi
        sgn = lambda x: x - 0x10000 if x & 0x8000 else x
        if op == 0x40:
            f = l & 0x3F
            if f == 0x30: return self._wi(id_, vi[is_] + vi[it], out)
            if f == 0x31: return self._wi(id_, vi[is_] - vi[it], out)
            if f == 0x32: return self._wi(it, vi[is_] + (((l >> 6) & 31) ^ 16) - 16, out)
            if f == 0x34: return self._wi(id_, vi[is_] & vi[it], out)
            if f == 0x35: return self._wi(id_, vi[is_] | vi[it], out)
            sp = ((l >> 6) & 31) << 2 | (f & 3)
            fsf, ftf = (l >> 21) & 3, (l >> 23) & 3
            if sp == 0x30:  # MOVE
                return self._wf(ft, dest, [int(x) for x in self.vf[fs]], out)
            if sp == 0x3C:  # MTIR
                return self._wi(it, int(self.vf[fs, fsf]) & 0xFFFF, out)
            if sp == 0x3D:  # MFIR
                v = sgn(vi[is_]) & 0xFFFFFFFF
                return self._wf(ft, dest, [v] * 4, out)
            if sp == 0x34:  # LQI
                self._wf(ft, dest, [int(x) for x in self.mem[vi[is_] & 0x3FF]], out)
                return self._wi(is_, vi[is_] + 1, out)
            if sp == 0x35:  # SQI
                self._sq(vi[it], dest, fs)
                return self._wi(it, vi[it] + 1, out)
            if sp == 0x38:  # DIV
                a, b = _f(int(self.vf[fs, fsf])), _f(int(self.vf[ft, ftf]))
                self.q = a / b if b else 0.0
                return None
            if sp == 0x6C:  # XGKICK
                self.on_kick(self, vi[is_] & 0x3FF)
                return None
            raise NotImplementedError(f"lower special {sp:#x} at {pc:#x}")
        if op == 0x00:  # LQ
            return self._wf(ft, dest, [int(x) for x in self.mem[(vi[is_] + imm) & 0x3FF]], out)
        if op == 0x01:  # SQ
            self._sq(vi[it] + imm, dest, fs)
            return None
        if op == 0x04:  # ILW
            c = next(c for c in range(4) if dest & (8 >> c))
            return self._wi(it, int(self.mem[(vi[is_] + imm) & 0x3FF, c]), out)
        if op == 0x08:
            return self._wi(it, vi[is_] + (((l >> 10) & 0x7800) | (l & 0x7FF)), out)
        if op == 0x09:
            return self._wi(it, vi[is_] - (((l >> 10) & 0x7800) | (l & 0x7FF)), out)
        tgt = pc + 1 + imm
        if op == 0x20: return tgt
        if op == 0x28: return tgt if vi[it] == vi[is_] else None
        if op == 0x29: return tgt if vi[it] != vi[is_] else None
        if op == 0x2C: return tgt if sgn(vi[is_]) < 0 else None
        if op == 0x2D: return tgt if sgn(vi[is_]) > 0 else None
        if op == 0x2E: return tgt if sgn(vi[is_]) <= 0 else None
        if op == 0x2F: return tgt if sgn(vi[is_]) >= 0 else None
        raise NotImplementedError(f"lower op {op:#x} at {pc:#x}")

    def _sq(self, addr, dest, fs):
        for c in range(4):
            if dest & (8 >> c):
                self.mem[addr & 0x3FF, c] = self.vf[fs, c]
