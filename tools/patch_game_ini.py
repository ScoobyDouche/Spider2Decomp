#!/usr/bin/env python3
"""Write a new GAME.INI into a copy of the Spider-Man 2 (PS2) ISO.

GAME.INI occupies one 2048-byte sector, so any new contents up to 2048 bytes
are written in place and the ISO9660 directory record's size is updated.

Usage: patch_game_ini.py SRC.iso DST.iso [--chapter N] [--flag NAME]... [--int NAME=VAL]...
"""
import argparse
import os
import shutil
import struct

SECTOR = 2048


def build_ini(chapter, flags, ints):
    lines = ["[Strings]", "SKU=SLUS-20776", "", "[Ints]",
             f"LAUNDRY_LIST={chapter}", "GOD_MODE=1"]
    lines += [f"{k}={v}" for k, v in ints]
    lines += ["", "[Flags]", "SHOW_PERF_INFO=1", "COMBAT_DISPLAY=1"]
    lines += [f"{name}=1" for name in flags]
    return ("\r\n".join(lines) + "\r\n").encode("ascii")


def find_file(f, name):
    """Return (record_offset, lba, size) of NAME in the ISO root directory."""
    f.seek(16 * SECTOR)
    pvd = f.read(SECTOR)
    assert pvd[1:6] == b"CD001", "not an ISO9660 image"
    root = pvd[156:156 + 34]
    root_lba = struct.unpack_from("<I", root, 2)[0]
    root_len = struct.unpack_from("<I", root, 10)[0]

    f.seek(root_lba * SECTOR)
    data = f.read(root_len)
    pos = 0
    while pos < len(data):
        rec_len = data[pos]
        if rec_len == 0:  # records never cross sectors; skip to the next one
            pos = (pos // SECTOR + 1) * SECTOR
            continue
        name_len = data[pos + 32]
        rec_name = data[pos + 33:pos + 33 + name_len].decode("ascii", "replace")
        if rec_name.split(";")[0].upper() == name.upper():
            lba = struct.unpack_from("<I", data, pos + 2)[0]
            size = struct.unpack_from("<I", data, pos + 10)[0]
            return root_lba * SECTOR + pos, lba, size
        pos += rec_len
    raise FileNotFoundError(name)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("src")
    ap.add_argument("dst")
    ap.add_argument("--chapter", type=int, default=0)
    ap.add_argument("--flag", action="append", default=[],
                    help="extra [Flags] entry to set to 1, e.g. WIREFRAME")
    ap.add_argument("--int", action="append", default=[],
                    help="extra [Ints] entry, e.g. DIFFICULTY=2")
    args = ap.parse_args()

    ini = build_ini(args.chapter, args.flag,
                    [kv.split("=", 1) for kv in args.int])
    assert len(ini) <= SECTOR

    if not os.path.exists(args.dst):
        print(f"copying {args.src} -> {args.dst}")
        shutil.copyfile(args.src, args.dst)

    with open(args.dst, "r+b") as f:
        rec_off, lba, old_size = find_file(f, "GAME.INI")
        print(f"GAME.INI at LBA {lba}, old size {old_size}, new size {len(ini)}")
        f.seek(lba * SECTOR)
        f.write(ini.ljust(SECTOR, b"\0"))
        # size is stored both little- and big-endian at record offset 10
        f.seek(rec_off + 10)
        f.write(struct.pack("<I", len(ini)) + struct.pack(">I", len(ini)))

    print(ini.decode())


if __name__ == "__main__":
    main()
