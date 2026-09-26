#!/usr/bin/env python3
"""Extract individual assets from Spider-Man 2 (PS2) AMALGA sub-packs.

Sub-pack layout (little-endian):
  0x00  u32[12] header; [6] = data base (end of the directory)
  0x30  directory; contains a table of 0x28-byte asset entries:
          char name[0x1c]; u8 pad[3]; u8 type; u32 offset (from data base); u32 size
The table sits at a varying position, so entries are found by scanning.

TIM2 textures are also written as PNG; the vector-quantised types 6-9 are
rebuilt by replaying the game's VU1/GS expansion (vqtex.py).

Usage: extract_assets.py AMALGA_DIR OUT_DIR [--no-png]
"""
import glob
import os
import re
import struct
import sys

from tim2 import tim2_to_images
import vqtex
from PIL import Image

EXT = {
    0x03: "anim", 0x04: "tm2", 0x05: "tm2m", 0x06: "txt", 0x0D: "txt",
    0x0F: "txt", 0x11: "ps2m", 0x12: "coll", 0x1B: "pfpl", 0x1C: "pftr",
    0x2A: "ent",
}
NAME = re.compile(rb"([A-Z0-9_\-\.]{2,})\0")


def entries(data):
    base = struct.unpack_from("<I", data, 0x18)[0]
    pos = 0x30
    while pos + 0x28 <= base:
        raw = data[pos:pos + 0x1c]
        m = NAME.match(raw)
        if m and not raw[len(m.group(1)):].strip(b"\0"):
            kind, off, size = struct.unpack_from("<3I", data, pos + 0x1c)
            if size and base + off + size <= len(data):
                yield m.group(1).decode(), kind >> 24, base + off, size
                pos += 0x28
                continue
        pos += 4


def tm2m_variants(blob):
    """Yield (name, image) for a TM2M multi-palette texture.

    A TM2M is a TIM2 (magic TM2M) whose extended header lists N names after a
    'TM2MP' tag; the picture's own CLUT is variant 0 and variants 1..N-1 are
    extra CLUTs of the same size appended after the picture."""
    pos = 128 if blob[5] == 1 else 16
    total, clut_size, img_size, hdr_size = struct.unpack_from("<IIIH", blob, pos)
    tag = blob.find(b"TM2MP\0", pos, pos + hdr_size)
    count = struct.unpack_from("<H", blob, tag - 2)[0]
    first = (tag + 6 + 15) & ~15
    names = [blob[first + 0x20 * i + 4:first + 0x20 * (i + 1)].split(b"\0")[0].decode()
             for i in range(count)]
    clut_at = pos + hdr_size + img_size
    base = bytearray(b"TIM2" + blob[4:])
    for i, name in enumerate(names):
        pal = blob[clut_at:clut_at + clut_size] if i == 0 else \
            blob[pos + total + (i - 1) * clut_size:pos + total + i * clut_size]
        if len(pal) < clut_size:
            break
        base[clut_at:clut_at + clut_size] = pal
        yield name, tim2_to_images(bytes(base))[0]


def main():
    src, out = sys.argv[1], sys.argv[2]
    want_png = "--no-png" not in sys.argv
    n_assets = n_png = 0
    for pack in sorted(glob.glob(os.path.join(src, "*.pak"))):
        data = open(pack, "rb").read()
        pack_dir = os.path.join(out, os.path.splitext(os.path.basename(pack))[0])
        for name, kind, off, size in entries(data):
            ext = EXT.get(kind, f"t{kind:02x}")
            os.makedirs(pack_dir, exist_ok=True)
            path = os.path.join(pack_dir, f"{name}.{ext}")
            blob = data[off:off + size]
            with open(path, "wb") as f:
                f.write(blob)
            n_assets += 1
            if want_png and kind == 0x05:
                try:
                    for vname, img in tm2m_variants(blob):
                        img.save(os.path.join(pack_dir, f"{vname.upper()}.png"))
                        n_png += 1
                except Exception as e:
                    print(f"  {pack_dir}/{name}: {e}")
            if want_png and kind == 0x04:
                try:
                    if blob[5] == 0 and blob[16 + 19] in vqtex.TYPES:
                        idx, pal = vqtex.decode(blob)
                        Image.fromarray(vqtex.to_rgba(idx, pal), "RGBA").save(
                            os.path.join(pack_dir, f"{name}.png"))
                        n_png += 1
                        continue
                    for i, img in enumerate(tim2_to_images(blob)):
                        suffix = f"_{i}" if i else ""
                        img.save(os.path.join(pack_dir, f"{name}{suffix}.png"))
                        n_png += 1
                except Exception as e:  # keep going; report odd formats
                    print(f"  {pack_dir}/{name}: {e}")
    print(f"extracted {n_assets} assets, {n_png} PNGs to {out}")


if __name__ == "__main__":
    main()
