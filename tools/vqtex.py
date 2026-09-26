"""Decode Spider-Man 2 (PS2) TIM2 image types 6-9.

These are vector-quantised PSMT8 textures. Each level at or above a size
threshold is stored as chunks of [256-entry CT32 codebook CLUT | PSMT8 code
map]; the game's VU1 microcode draws every code map through its codebook
into a CT32 frame, and the result is sampled as the final PSMT8 texture.
Smaller levels are ordinary PSMT8 data uploaded as CT32.

This module replays that: VIF upload -> VU1 program (vu.py) -> GS sprites
(gs.py) -> PSMT8 readback. Level 0 only.
"""
import os
import struct

import numpy as np

import gs
from vu import VU1, _b

# per image type: (min log2 width, min log2 height, codebook scale, VU1 entry)
# from the loader's calls to 0x509cf8 and the runtime routines 0x50a9e8..
TYPES = {6: (6, 6, 8, 0x67D), 7: (7, 6, 12, 0x6D0), 8: (6, 6, 6, 0x71A), 9: (7, 6, 8, 0x780)}
VU_SETUP, VU_TABLES = 0x5CF, 0x64D
BASE = 0x2000  # GS block address used for the texture (any page-aligned value)

_MICRO = None


def _micro():
    """VU1 micro memory image; built from the ELF by load_microcode()."""
    global _MICRO
    if _MICRO is None:
        path = os.path.join(os.path.dirname(__file__), "vu1_micro.bin")
        _MICRO = open(path, "rb").read()
    return _MICRO


def load_microcode(elf_path, out_path):
    """Extract the MPG chain at 0x5d9b64 in SLUS_207.76 into a 16 KB image."""
    d = open(elf_path, "rb").read()
    o, mem = 0x5D9B64 - 0xFF000, bytearray(0x4000)
    while True:
        w = struct.unpack_from("<I", d, o)[0]
        if (w >> 24) & 0x7F == 0x4A:
            num, addr = ((w >> 16) & 0xFF) or 256, w & 0xFFFF
            mem[addr * 8:(addr + num) * 8] = d[o + 4:o + 4 + num * 8]
            o += 4 + num * 8
        elif w == 0:
            o += 4
        else:
            break
    open(out_path, "wb").write(mem)


def _packets(buf):
    """(w, h, (x, y), payload) for each CT32 image upload in a DMA/GIF stream."""
    p, w, h, pos = 0, 0, 0, (0, 0)
    while p + 16 <= len(buf):
        lo, hi = struct.unpack_from("<QQ", buf, p)
        if (lo >> 28) & 7 in (1, 6, 7) and lo & 0xFFFF and hi == 0 and not (lo >> 16) & 0xFFF and not lo >> 32:
            p += 16
            continue
        nloop, flg, nreg = lo & 0x7FFF, (lo >> 58) & 3, (lo >> 60) & 15 or 16
        if p + 16 + 16 * nloop * (nreg if flg == 0 else 1) > len(buf):
            break
        if flg == 0:
            for i in range(nloop):
                d, r = struct.unpack_from("<QQ", buf, p + 16 + 16 * i)
                if r == 0x52:
                    w, h = d & 0xFFF, (d >> 32) & 0xFFF
                elif r == 0x51:
                    pos = ((d >> 32) & 0x7FF, (d >> 48) & 0x7FF)
            p += 16 + 16 * nloop * nreg
        elif flg == 2:
            yield w, h, pos, buf[p + 16:p + 16 + 16 * nloop]
            p += 16 + 16 * nloop
        else:
            break


def _level0(packets):
    out = [packets[0]]
    for pk in packets[1:]:
        if pk[2] == (0, 0):
            break
        out.append(pk)
    return out


def _run_vu(entry, s2):
    """Run setup + table + draw programs; return the GS writes as (reg, value)."""
    writes = []

    def kick(vu, addr):
        a = addr
        while True:
            t = [int(x) for x in vu.mem[a & 0x3FF]]
            a += 1
            nloop, eop = t[0] & 0x7FFF, t[0] >> 15 & 1
            pre, prim, flg = t[1] >> 14 & 1, t[1] >> 15 & 0x7FF, t[1] >> 26 & 3
            nreg, regs = (t[1] >> 28) or 16, t[2] | t[3] << 32
            if pre:
                writes.append(("PRIM", prim))
            if flg == 0:
                for _ in range(nloop):
                    for r in range(nreg):
                        rd = (regs >> (4 * r)) & 15
                        q = [int(x) for x in vu.mem[a & 0x3FF]]
                        a += 1
                        if rd == 0xE:
                            writes.append((q[2] & 0xFF, q[0] | q[1] << 32))
                        elif rd == 0x3:
                            writes.append(("UV", ((q[0] & 0x3FFF) / 16, (q[1] & 0x3FFF) / 16)))
                        elif rd in (0x4, 0x5):
                            writes.append(("XY", ((q[0] & 0xFFFF) / 16, (q[1] & 0xFFFF) / 16)))
                        elif rd == 0x6:
                            writes.append((0x06, q[0] | q[1] << 32))
            else:
                a += nloop
            if eop:
                break

    vu = VU1(_micro(), kick)
    vu.mem[19] = [0x8000, 0x10000000, 0xE, 0]  # A+D GIF tag template
    vu.run(VU_SETUP)
    vu.mem[150] = [_b(BASE), (BASE + 16 * s2) & 31, 1, _b(s2)]
    vu.run(VU_TABLES)
    vu.run(entry)
    return writes


def _draw(mem, writes):
    tex0 = frame = 0
    verts, src = [], None
    for reg, val in writes:
        if reg == 0x06:
            tex0, src = val, mem.words.copy()
        elif reg == 0x4C:
            frame = val
        elif reg == "UV":
            uv = val
        elif reg == "XY":
            verts.append((uv, val))
            if len(verts) == 2:
                (u0, v0), (x0, y0) = verts[0]
                (u1, v1), (x1, y1) = verts[1]
                mem.sprite_t8(tex0, frame, x0, y0, x1, y1, u0, v0, u1, v1, src)
                verts = []
        elif reg == "PRIM":
            verts = []


def decode(data):
    """Return (indices HxW uint8, palette 256x4 uint8) for a type 6-9 TIM2."""
    pos = 16
    (_, clut_size, img_size, hdr_size, _, _, _, _, kind, w, h) = struct.unpack_from(
        "<IIIHHBBBBHH", data, pos)
    img = data[pos + hdr_size:pos + hdr_size + img_size]
    clut = data[pos + hdr_size + img_size:pos + hdr_size + img_size + clut_size]
    level = _level0(list(_packets(img)))
    min_w, min_h, scale, entry = TYPES[kind]
    lw, lh = w.bit_length() - 1, h.bit_length() - 1

    mem = gs.Memory()
    dw, dh = lw - min_w, lh - min_h
    if dw >= 0 and dh >= 0:
        dbw = ((scale << min(dw + dh, 5)) + 31) >> 5
        for pw, ph, (px, py), payload in level:
            mem.upload32(payload, px, py, pw, ph, dbw, BASE)
        _draw(mem, _run_vu(entry, 1 << (dw + dh)))
    else:  # below the VQ threshold: plain PSMT8 uploaded as CT32
        dbw = max(1, -(-max(p[2][0] + p[0] for p in level) // 64))
        for pw, ph, (px, py), payload in level:
            mem.upload32(payload, px, py, pw, ph, dbw, BASE)
    tbw = max(2, -(-w // 64))
    idx = mem.read8(w, h, tbw, BASE)

    cl = np.frombuffer(next(_packets(clut))[3], "<u4")[:256]
    i = np.arange(256)
    cl = cl[(i & ~0x18) | ((i & 0x08) << 1) | ((i & 0x10) >> 1)]
    pal = cl.view(np.uint8).reshape(-1, 4).copy()
    return idx, pal


def to_rgba(idx, pal):
    px = pal[idx].astype(np.uint16)
    px[..., 3] = np.minimum(px[..., 3] * 2, 255)
    if px[..., :3].max() <= 0x80:
        px[..., :3] = np.minimum(px[..., :3] * 2, 255)
    return px.astype(np.uint8)
