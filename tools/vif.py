"""Minimal VIF packet walker for PS2 geometry streams."""
import struct

# UNPACK element sizes in bytes, indexed by (vn, vl): vn = components-1, vl = 0:32 1:16 2:8 3:5-bit
_ELEM = {(0, 0): 4, (0, 1): 2, (0, 2): 1, (1, 0): 8, (1, 1): 4, (1, 2): 2,
         (2, 0): 12, (2, 1): 6, (2, 2): 3, (3, 0): 16, (3, 1): 8, (3, 2): 4, (3, 3): 2}


def walk(data, start=0, end=None):
    """Yield (offset, cmd, num, imm, payload) for each VIFcode in DATA[start:end]."""
    p, end = start, len(data) if end is None else end
    while p + 4 <= end:
        imm, num, cmd = struct.unpack_from("<HBB", data, p)
        c = cmd & 0x7F
        p += 4
        if c & 0x60 == 0x60:  # UNPACK
            vn, vl = (c >> 2) & 3, c & 3
            size = _ELEM.get((vn, vl))
            if size is None:
                return
            n = num or 256
            nbytes = (size * n + 3) & ~3
            yield p - 4, c, n, imm, data[p:p + nbytes]
            p += nbytes
        elif c in (0x20,):          # STMASK
            yield p - 4, c, num, imm, data[p:p + 4]; p += 4
        elif c in (0x30, 0x31):     # STROW / STCOL
            yield p - 4, c, num, imm, data[p:p + 16]; p += 16
        elif c in (0x4A,):          # MPG
            n = (num or 256) * 8
            yield p - 4, c, num, imm, data[p:p + n]; p += n
        elif c in (0x50, 0x51):     # DIRECT / DIRECTHL
            n = (imm or 65536) * 16
            yield p - 4, c, num, imm, data[p:p + n]; p += n
        elif c in (0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x10, 0x11,
                   0x13, 0x14, 0x15, 0x17):
            yield p - 4, c, num, imm, b""
        else:
            return
