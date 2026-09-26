#!/usr/bin/env python3
"""Split Spider-Man 2 (PS2) AMALGA.PAK into its sub-packs.

Layout (little-endian):
  0x00  u32[12] header; [4] = data base offset, [9] = end of data
  0x30  table of 0x38-byte entries:
          char name[0x1c]; u32 flags (0x13000000 for packs);
          u32 offset (relative to data base); u32 size; u32 ?; u32 ?;
          u32 index; u32 ?

Usage: unpack_amalga.py AMALGA.PAK OUT_DIR
"""
import os
import struct
import sys

TABLE = 0x30
ENTRY = 0x38
PACK_FLAG = 0x13000000


def main():
    src, out = sys.argv[1], sys.argv[2]
    os.makedirs(out, exist_ok=True)
    with open(src, "rb") as f:
        hdr = struct.unpack("<12I", f.read(0x30))
        base, end = hdr[4], hdr[9]

        entries = []
        pos = TABLE
        while True:
            f.seek(pos)
            raw = f.read(ENTRY)
            name = raw[:0x1c].split(b"\0")[0]
            if not name or not name.isascii():
                break
            flags, off, size = struct.unpack_from("<3I", raw, 0x1c)
            if flags == PACK_FLAG:
                entries.append((name.decode(), off, size))
            pos += ENTRY

        with open(os.path.join(out, "_index.txt"), "w") as idx:
            for name, off, size in entries:
                assert base + off + size <= base + end, name
                f.seek(base + off)
                with open(os.path.join(out, name + ".pak"), "wb") as o:
                    o.write(f.read(size))
                idx.write(f"{name}\t0x{base + off:08x}\t{size}\n")

    print(f"extracted {len(entries)} packs to {out}")


if __name__ == "__main__":
    main()
