"""Minimal TIM2 (PS2 texture) decoder -> PIL images."""
import struct

import numpy as np
from PIL import Image

# picture header image/clut type codes
RGBA16, RGB24, RGBA32, IDX4, IDX8 = 1, 2, 3, 4, 5


def _colors(raw, kind):
    """Decode direct colors into an (N, 4) uint8 array. CLUTs may be padded,
    so trailing bytes that don't make up a whole color are dropped."""
    raw = raw[:len(raw) - len(raw) % {RGBA16: 2, RGB24: 3, RGBA32: 4}.get(kind, 1)]
    if kind == RGBA32:
        c = np.frombuffer(raw, np.uint8).reshape(-1, 4).copy()
        c[:, 3] = np.minimum(c[:, 3].astype(np.uint16) * 2, 255)  # PS2 alpha: 0x80 = opaque
        return c
    if kind == RGB24:
        c = np.frombuffer(raw, np.uint8).reshape(-1, 3)
        return np.concatenate([c, np.full((len(c), 1), 255, np.uint8)], axis=1)
    if kind == RGBA16:
        v = np.frombuffer(raw, "<u2").astype(np.uint32)
        r, g, b = (v & 31) << 3, ((v >> 5) & 31) << 3, ((v >> 10) & 31) << 3
        a = np.where(v & 0x8000, 255, 0)
        return np.stack([r, g, b, a], axis=1).astype(np.uint8)
    raise ValueError(f"unsupported color type {kind}")


def _unswizzle_clut(clut):
    """PS2 CSM1 256-color CLUTs swap blocks 8-15 and 16-23 of every 32."""
    out = clut.copy()
    for i in range(0, len(clut), 32):
        out[i + 8:i + 16], out[i + 16:i + 24] = clut[i + 16:i + 24], clut[i + 8:i + 16]
    return out


def tim2_to_images(data):
    if data[:4] != b"TIM2":
        raise ValueError("not TIM2")
    count = struct.unpack_from("<H", data, 6)[0]
    pos = 128 if data[5] == 1 else 16  # format 1 = 128-byte aligned
    images = []
    for _ in range(count):
        (total, clut_size, img_size, hdr_size, clut_colors, _fmt, mipmaps,
         clut_type, img_type, w, h) = struct.unpack_from("<IIIHHBBBBHH", data, pos)
        img_raw = data[pos + hdr_size:pos + hdr_size + img_size]
        clut_raw = data[pos + hdr_size + img_size:pos + hdr_size + img_size + clut_size]

        if img_type in (10, 11, 12):  # Treyarch 8-bit variants with a plain CLUT
            img_type = IDX8
        if img_type in (IDX4, IDX8):
            clut = _colors(clut_raw, clut_type & 0x3F)
            if img_type == IDX8 and not (clut_type & 0x80) and len(clut) >= 256:
                clut = _unswizzle_clut(clut)
            if img_type == IDX4:
                b = np.frombuffer(img_raw, np.uint8)
                idx = np.empty(len(b) * 2, np.uint8)
                idx[0::2], idx[1::2] = b & 15, b >> 4
            else:
                idx = np.frombuffer(img_raw, np.uint8)
            px = clut[idx[:w * h] % len(clut)]
        else:
            px = _colors(img_raw, img_type)[:w * h]
        px = px.reshape(h, w, 4)
        if px[..., :3].max() <= 0x80:  # authored for the GS, where 0x80 = full intensity
            px = px.copy()
            px[..., :3] = np.minimum(px[..., :3].astype(np.uint16) * 2, 255)
        images.append(Image.fromarray(px, "RGBA"))
        pos += total
    return images
