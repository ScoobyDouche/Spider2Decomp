"""Tiny model of PS2 GS local memory, enough to undo texture swizzling.

Textures are uploaded as PSMCT32 rectangles and sampled as PSMT8/PSMT4; the
GS address mapping (pages -> blocks -> columns) differs per format, so the
bytes are written with the CT32 mapping and read back with the target one.
Tables are from the GS User's Manual.
"""
import numpy as np

BLOCK32 = [[0, 1, 4, 5, 16, 17, 20, 21],
           [2, 3, 6, 7, 18, 19, 22, 23],
           [8, 9, 12, 13, 24, 25, 28, 29],
           [10, 11, 14, 15, 26, 27, 30, 31]]
COLUMN32 = [[0, 1, 4, 5, 8, 9, 12, 13],
            [2, 3, 6, 7, 10, 11, 14, 15],
            [16, 17, 20, 21, 24, 25, 28, 29],
            [18, 19, 22, 23, 26, 27, 30, 31],
            [32, 33, 36, 37, 40, 41, 44, 45],
            [34, 35, 38, 39, 42, 43, 46, 47],
            [48, 49, 52, 53, 56, 57, 60, 61],
            [50, 51, 54, 55, 58, 59, 62, 63]]

BLOCK8 = BLOCK32
COLUMN8 = [
    [0, 4, 16, 20, 32, 36, 48, 52, 2, 6, 18, 22, 34, 38, 50, 54],
    [8, 12, 24, 28, 40, 44, 56, 60, 10, 14, 26, 30, 42, 46, 58, 62],
    [33, 37, 49, 53, 1, 5, 17, 21, 35, 39, 51, 55, 3, 7, 19, 23],
    [41, 45, 57, 61, 9, 13, 25, 29, 43, 47, 59, 63, 11, 15, 27, 31],
    [96, 100, 112, 116, 64, 68, 80, 84, 98, 102, 114, 118, 66, 70, 82, 86],
    [104, 108, 120, 124, 72, 76, 88, 92, 106, 110, 122, 126, 74, 78, 90, 94],
    [65, 69, 81, 85, 97, 101, 113, 117, 67, 71, 83, 87, 99, 103, 115, 119],
    [73, 77, 89, 93, 105, 109, 121, 125, 75, 79, 91, 95, 107, 111, 123, 127],
    [128, 132, 144, 148, 160, 164, 176, 180, 130, 134, 146, 150, 162, 166, 178, 182],
    [136, 140, 152, 156, 168, 172, 184, 188, 138, 142, 154, 158, 170, 174, 186, 190],
    [161, 165, 177, 181, 129, 133, 145, 149, 163, 167, 179, 183, 131, 135, 147, 151],
    [169, 173, 185, 189, 137, 141, 153, 157, 171, 175, 187, 191, 139, 143, 155, 159],
    [224, 228, 240, 244, 192, 196, 208, 212, 226, 230, 242, 246, 194, 198, 210, 214],
    [232, 236, 248, 252, 200, 204, 216, 220, 234, 238, 250, 254, 202, 206, 218, 222],
    [193, 197, 209, 213, 225, 229, 241, 245, 195, 199, 211, 215, 227, 231, 243, 247],
    [201, 205, 217, 221, 233, 237, 249, 253, 203, 207, 219, 223, 235, 239, 251, 255]]

BLOCK4 = [[0, 2, 8, 10],
          [1, 3, 9, 11],
          [4, 6, 12, 14],
          [5, 7, 13, 15],
          [16, 18, 24, 26],
          [17, 19, 25, 27],
          [20, 22, 28, 30],
          [21, 23, 29, 31]]


def _column4():
    # PSMT4 column layout: two PSMT8-style halves interleaved per nibble.
    base = [[0, 8, 32, 40, 64, 72, 96, 104, 2, 10, 34, 42, 66, 74, 98, 106,
             4, 12, 36, 44, 68, 76, 100, 108, 6, 14, 38, 46, 70, 78, 102, 110],
            [16, 24, 48, 56, 80, 88, 112, 120, 18, 26, 50, 58, 82, 90, 114, 122,
             20, 28, 52, 60, 84, 92, 116, 124, 22, 30, 54, 62, 86, 94, 118, 126],
            [65, 73, 97, 105, 1, 9, 33, 41, 67, 75, 99, 107, 3, 11, 35, 43,
             69, 77, 101, 109, 5, 13, 37, 45, 71, 79, 103, 111, 7, 15, 39, 47],
            [81, 89, 113, 121, 17, 25, 49, 57, 83, 91, 115, 123, 19, 27, 51, 59,
             85, 93, 117, 125, 21, 29, 53, 61, 87, 95, 119, 127, 23, 31, 55, 63],
            [192, 200, 224, 232, 128, 136, 160, 168, 194, 202, 226, 234, 130, 138, 162, 170,
             196, 204, 228, 236, 132, 140, 164, 172, 198, 206, 230, 238, 134, 142, 166, 174],
            [208, 216, 240, 248, 144, 152, 176, 184, 210, 218, 242, 250, 146, 154, 178, 186,
             212, 220, 244, 252, 148, 156, 180, 188, 214, 222, 246, 254, 150, 158, 182, 190],
            [129, 137, 161, 169, 193, 201, 225, 233, 131, 139, 163, 171, 195, 203, 227, 235,
             133, 141, 165, 173, 197, 205, 229, 237, 135, 143, 167, 175, 199, 207, 231, 239],
            [145, 153, 177, 185, 209, 217, 241, 249, 147, 155, 179, 187, 211, 219, 243, 251,
             149, 157, 181, 189, 213, 221, 245, 253, 151, 159, 183, 191, 215, 223, 247, 255]]
    return base + [[v + 256 for v in row] for row in base]


COLUMN4 = _column4()

B32, C32 = np.array(BLOCK32), np.array(COLUMN32)
B8, C8 = np.array(BLOCK8), np.array(COLUMN8)
B4, C4 = np.array(BLOCK4), np.array(COLUMN4)


def addr32(x, y, bw, bp=0):
    """Word address of CT32 pixel (x, y) in a buffer BW*64 pixels wide at block BP."""
    page = x // 64 + (y // 32) * max(bw, 1)
    block = bp + page * 32 + B32[(y % 32) // 8, (x % 64) // 8]
    return block * 64 + C32[y % 8, x % 8]


def addr8(x, y, bw, bp=0):
    """Byte address of PSMT8 pixel (x, y); BW in 64-pixel units."""
    page = x // 128 + (y // 64) * max(bw // 2, 1)
    block = bp + page * 32 + B8[(y % 64) // 16, (x % 128) // 16]
    return block * 256 + C8[y % 16, x % 16]


def addr4(x, y, bw):
    """Nibble address of PSMT4 pixel (x, y); BW in 64-pixel units."""
    page = x // 128 + (y // 128) * max(bw // 2, 1)
    block = page * 32 + B4[(y % 128) // 16, (x % 128) // 32]
    return block * 512 + C4[y % 16, x % 32]


class Memory:
    def __init__(self, words=1 << 20):
        self.words = np.zeros(words, np.uint32)

    def upload32(self, data, dx, dy, w, h, bw, bp=0):
        ys, xs = np.mgrid[dy:dy + h, dx:dx + w]
        px = np.frombuffer(data, "<u4")[:w * h]
        self.words[addr32(xs, ys, bw, bp).ravel()[:len(px)]] = px

    def read8(self, w, h, bw, bp=0):
        ys, xs = np.mgrid[0:h, 0:w]
        return self.words.view(np.uint8)[addr8(xs, ys, bw, bp)]

    def clut32(self, cbp, words=None):
        """256-entry CSM1 CT32 CLUT stored as a 16x16 block at CBP."""
        ys, xs = np.mgrid[0:16, 0:16]
        lin = (self.words if words is None else words)[addr32(xs, ys, 1, cbp)].ravel()
        i = np.arange(256)
        # CSM1: entries 8-15 and 16-23 of every 32 are swapped in storage
        src = (i & ~0x18) | ((i & 0x08) << 1) | ((i & 0x10) >> 1)
        return lin[src]

    def sprite_t8(self, tex0, frame, x0, y0, x1, y1, u0, v0, u1, v1, src=None):
        """Point-sampled textured sprite: PSMT8 texture + CT32 CLUT -> CT32 frame.

        SRC is the memory as it was when TEX0 was set: the GS reads texels and
        the CLUT through its caches, so a pass never sees its own writes."""
        src = self.words if src is None else src
        tbp, tbw = tex0 & 0x3FFF, (tex0 >> 14) & 0x3F
        cbp = (tex0 >> 37) & 0x3FFF
        fbp, fbw = (frame & 0x1FF) * 32, (frame >> 16) & 0x3F
        xs = np.arange(int(np.ceil(x0)), int(np.ceil(x1)))
        ys = np.arange(int(np.ceil(y0)), int(np.ceil(y1)))
        if not len(xs) or not len(ys):
            return
        us = np.floor(u0 + (xs - x0) * (u1 - u0) / (x1 - x0)).astype(int)
        vs = np.floor(v0 + (ys - y0) * (v1 - v0) / (y1 - y0)).astype(int)
        uu, vv = np.meshgrid(us, vs)
        idx = src.view(np.uint8)[addr8(uu, vv, tbw, tbp)]
        px = self.clut32(cbp, src)[idx]
        X, Y = np.meshgrid(xs, ys)
        self.words[addr32(X, Y, fbw, fbp)] = px

    def read4(self, w, h, bw):
        ys, xs = np.mgrid[0:h, 0:w]
        nib = addr4(xs, ys, bw)
        byte = self.words.view(np.uint8)[nib >> 1]
        return np.where(nib & 1, byte >> 4, byte & 15).astype(np.uint8)
