#!/usr/bin/env python3
"""Generate a PCSX2 cheat file that toggles Spider-Man 2 (PS2, SLUS-20776)
GAME.INI debug settings while the game is running.

GAME.INI is parsed by 0x432848 into a heap object whose pointer lives at
0x608940. [Flags] entry i is stored at obj+4+i*4 and [Ints] entry i at
obj+0x2d8+i*4, in the order of the name tables at 0x608320 (145 flags) and
0x608810 (38 ints). The retail build only reads a subset of them, via the
getters 0x4326d8 (flags) and 0x4326f8 (ints); only those get cheats. Each cheat is a CodeBreaker-style pointer write
(6-type), which PCSX2 accepts as an "extended" patch.

Usage: gen_cheats.py SLUS_207.76 OUT.pnach
"""
import struct
import sys

LOAD_BIAS = 0x100000 - 0x1000  # vaddr - file offset of the single LOAD segment
OPTIONS_PTR = 0x608940
FLAG_NAMES, FLAG_COUNT, FLAG_BASE = 0x608320, 145, 0x4
INT_NAMES, INT_COUNT, INT_BASE = 0x608810, 38, 0x2d8
FLAG_GETTER, INT_GETTER = 0x4326d8, 0x4326f8
TEXT_START, TEXT_END = 0x100000, 0x100000 + 0x5805fc

CHAPTERS = range(0, 17)

INT_PRESETS = {
    "GOD_MODE": [0, 1],
    "FORCE_WIN": [0, 1],
    "MONKEY_MODE": [0, 1],
    # read with LAUNDRY_LIST by the city script's LAUNDRY_LIST_MANAGER on entry
    "STORY_MISSION": list(range(0, 39)),
}

# Flags the game reads once at boot and caches in a global byte; toggling
# those needs a direct write to the cached copy instead.
CACHED_FLAGS = {
    "SHOW_PERF_INFO": 0x611E78,  # set in the boot code at 0x40f71c
}


def read_names(elf, table, count):
    names = []
    for i in range(count):
        ptr = struct.unpack_from("<I", elf, table - LOAD_BIAS + 4 * i)[0]
        off = ptr - LOAD_BIAS
        names.append(elf[off:elf.index(b"\0", off)].decode("ascii"))
    return names


def live_indices(elf, getter):
    """Indices passed as a constant in $a1 to calls of GETTER."""
    word = lambda v: struct.unpack_from("<I", elf, v - LOAD_BIAS)[0]
    jal = 0x0C000000 | (getter >> 2)
    live = set()
    for v in range(TEXT_START + 32, TEXT_END - 4, 4):
        if word(v) != jal:
            continue
        for k in list(range(-8, 0)) + [1]:  # before the call or in its delay slot
            ins = word(v + 4 * k)
            if ins >> 16 == 0x2405:  # addiu $a1, $zero, imm
                live.add(ins & 0xFFFF)
    return live


def pointer_write(offset, value):
    return (f"patch=1,EE,{0x60000000 | OPTIONS_PTR:08X},extended,{value:08X}\n"
            f"patch=1,EE,00020001,extended,{offset:08X}\n")


def cheat(title, comment, offset, value):
    return f"[{title}]\ncomment={comment}\n{pointer_write(offset, value)}\n"


def main():
    elf = open(sys.argv[1], "rb").read()
    flags = read_names(elf, FLAG_NAMES, FLAG_COUNT)
    ints = read_names(elf, INT_NAMES, INT_COUNT)
    live_flags = sorted(i for i in live_indices(elf, FLAG_GETTER) if i < FLAG_COUNT)

    out = ["gametitle=Spider-Man 2 (USA) (SLUS-20776)\n\n"]
    for ch in CHAPTERS:
        out.append(cheat(f"Chapter\\LAUNDRY_LIST = {ch}",
                         "Story chapter; read by the city script when it starts (new game / load save)",
                         INT_BASE + 4 * ints.index("LAUNDRY_LIST"), ch))
    for name, values in INT_PRESETS.items():
        for v in values:
            out.append(cheat(f"Ints\\{name} = {v}", f"[Ints] {name}={v}",
                             INT_BASE + 4 * ints.index(name), v))
    for name, addr in CACHED_FLAGS.items():
        for v, label in ((1, "ON"), (0, "OFF")):
            out.append(f"[Live\\{name} {label}]\ncomment=writes the cached copy at "
                       f"{addr:08X}\npatch=1,EE,{addr:08X},byte,{v:08X}\n\n")
    for i in live_flags:
        out.append(cheat(f"Flags ON\\{flags[i]}", f"[Flags] {flags[i]}=1",
                         FLAG_BASE + 4 * i, 1))
    for i in live_flags:
        out.append(cheat(f"Flags OFF\\{flags[i]}", f"[Flags] {flags[i]}=0",
                         FLAG_BASE + 4 * i, 0))

    with open(sys.argv[2], "w", newline="\n") as f:
        f.writelines(out)
    print(f"wrote {sys.argv[2]}: {len(live_flags)} live flags: "
          + " ".join(flags[i] for i in live_flags))


if __name__ == "__main__":
    main()
