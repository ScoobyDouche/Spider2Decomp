#!/usr/bin/env python3
"""
Guess translation-unit (source file) boundaries in .text and write them into
SLUS_207.76.yaml as `cpp` subsegments.

The game's objects were linked with 4-byte .text alignment and no padding, so
file splits are invisible in .text itself. This proposes splits from two weak
signals:

  * a function whose rodata references drop below the previous function's.
    Rodata climbs across files as well as within them, so most drops are just
    a reference to a constant shared by many files; the splits this yields
    are close to arbitrary. They're only a starting granularity.
  * the Sony libraries at the end of .text are 16-byte aligned objects, so nop
    padding up to a 16-byte boundary marks a real split there.

tools/assign_rodata.py then merges files that can't be separate objects
(their rodata is packed too tightly). Real boundaries get fixed by hand as
files are identified (assert strings, symbol names).

    python3 tools/find_tu_bounds.py [--dry-run]

Reads every asm/**/*.s (works on either the single-file or the per-function
layout) and the ROM. Rewrites the yaml subsegments between the `# .text
begin` / `# .text end` markers.
"""
import glob, re, struct, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
YAML = ROOT / "SLUS_207.76.yaml"
ROM = (ROOT / "baserom/SLUS_207.76.rom").read_bytes()

VRAM = 0x100000
TEXT_END = 0x5A1D50          # .vutext starts here
HANDWRITTEN_END = 0x100200   # _start and friends: plain asm
# .rodata only: .data holds non-const globals and vtables that any file may
# touch, so its order is mostly noise.
REFS = [(0x625980, 0x6805FC)]

sym_ref = re.compile(r"%(?:lo|hi)\(\w*?_([0-9A-F]{8})\b")
func_re = re.compile(r"^glabel (func_[0-9A-F]{8}|\w+)")
addr_re = re.compile(r"^\s*/\* \w+ ([0-9A-F]{8}) ")


def load_functions():
    """[(vram, set_of_data_refs)] in address order."""
    funcs = {}
    for path in glob.glob(str(ROOT / "asm/**/*.s"), recursive=True):
        cur = None
        for line in open(path):
            m = func_re.match(line)
            if m:
                cur = [None, set()]
                continue
            if cur is None:
                continue
            if cur[0] is None:
                m = addr_re.match(line)
                if m:
                    cur[0] = int(m.group(1), 16)
                    funcs[cur[0]] = cur[1]
            for x in sym_ref.findall(line):
                a = int(x, 16)
                if any(lo <= a < hi for lo, hi in REFS):
                    cur[1].add(a)
    return sorted(funcs.items())


def word(a):
    return struct.unpack_from("<I", ROM, a - VRAM)[0]


def is_branch(x):
    op = x >> 26
    if op in (2, 3) or 4 <= op <= 7 or 20 <= op <= 23:
        return True
    if op == 0 and (x & 0x3F) in (8, 9):
        return True
    if op == 1 and ((x >> 16) & 0x1F) in (0, 1, 2, 3, 16, 17, 18, 19):
        return True
    return op == 0x11 and ((x >> 21) & 0x1F) == 8


def padding_bounds(starts):
    out = set()
    for a, b in zip(starts, starts[1:] + [TEXT_END]):
        e = b
        while e > a and word(e - 4) == 0:
            e -= 4
        if e < b and e - 4 >= a and is_branch(word(e - 4)):
            e += 4  # that nop is a delay slot
        if b - e > 0 and b % 16 == 0:
            out.add(b)
    return out


def order_bounds(funcs):
    """Split before a function whose rodata refs drop below the previous one's."""
    out = set()
    for lo, hi in REFS:
        last = None
        for a, refs in funcs:
            r = sorted(x for x in refs if lo <= x < hi)
            if not r:
                continue
            if last is not None and r[0] < last:
                out.add(a)
            last = r[-1]
    return out


def main():
    funcs = [(a, r) for a, r in load_functions() if a < TEXT_END]
    starts = [a for a, _ in funcs]
    bounds = padding_bounds(starts) | order_bounds(funcs)
    bounds = sorted(b for b in bounds if HANDWRITTEN_END < b < TEXT_END)
    print(f"{len(funcs)} functions, {len(bounds) + 1} provisional files")

    lines = ["      - [0x000000, asm, cod/handwritten]"]
    for b in [HANDWRITTEN_END] + bounds:
        lines.append(f"      - [0x{b - VRAM:06X}, cpp, cod/{b:08X}]")
    if "--dry-run" in sys.argv:
        print("\n".join(lines[:5] + ["      ..."] + lines[-3:]))
        return

    text = YAML.read_text()
    # rodata slices name the old files; back to one blob until assign_rodata.py
    blob = ["      - [0x525980, rodata, cod/525980]"]
    for name, new in ((".text", lines), (".rodata", blob)):
        begin, end = f"      # {name} begin\n", f"      # {name} end\n"
        head, rest = text.split(begin)
        _, tail = rest.split(end)
        text = head + begin + "\n".join(new) + "\n" + end + tail
    YAML.write_text(text)
    print(f"wrote {YAML.name}")


if __name__ == "__main__":
    main()
