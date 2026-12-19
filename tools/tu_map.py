#!/usr/bin/env python3
"""
Where the game's original source files (translation units) begin and end, from its classes.

A class's own code (the functions only its vtable points at, plus the ctors/dtors that store its
vptr) was one .cpp in the original source, so it sits in one contiguous address range. splat's
file splits (src/cod/<addr>.cpp) are guesses; a split inside a class's range cuts one original
file in pieces (ai_locomotion_command_processor: 0x145B30-0x1484E8 in 4 of our files).

    python3 tools/tu_map.py          # build/tu_map.txt: one line per class range, our files in it
    python3 tools/tu_map.py --summary

Ranges of classes that interleave are merged (one TU with several classes). A range only spans
the class's own functions: the file can start earlier or end later (helpers, statics).
"""
import bisect
import json
import re
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
TEXT_END = 0x5A1D50
GAP = 0x2000


def names():
    """{address: C++ name} from names.txt"""
    out = {}
    for l in (ROOT / "names.txt").read_text().splitlines():
        m = re.match(r"(?:function|method)\s+([0-9A-F]{8})\s+(\S+)", l)
        if m:
            out[int(m[1], 16)] = m[2]
    return out


def file_starts():
    """sorted start addresses of our .text files, and {start: file name}"""
    starts = {}
    for l in (ROOT / "SLUS_207.76.yaml").read_text().splitlines():
        m = re.match(r"\s*- \[0x([0-9A-F]+), (?:cpp|c|asm), cod/([0-9A-Fa-f]+\w*)\]", l)
        if m:
            starts[int(m[1], 16) + 0x100000] = m[2]
    return sorted(starts), starts


def class_ranges():
    vt = json.loads((ROOT / "build/vtables.json").read_text())
    users = Counter()
    for v in vt.values():
        for p in set(x for x in v["slots"] if x):
            users[p] += 1
    out = []
    for name, v in vt.items():
        own = {p for p in v["slots"] if p and users[p] == 1 and 0x100000 <= p < TEXT_END}
        own |= {int(f[5:], 16) if isinstance(f, str) else f for f in v.get("stores", [])}
        own = sorted(a for a in own if 0x100000 <= a < TEXT_END)
        # the main cluster: split at gaps over GAP bytes (an override defined in another file,
        # a shared stub), keep the biggest
        groups = [[]]
        for a in own:
            if groups[-1] and a - groups[-1][-1] > GAP:
                groups.append([])
            groups[-1].append(a)
        own = max(groups, key=len)
        if len(own) >= 2:
            out.append([own[0], own[-1], [name], len(own)])
    out.sort()
    merged = []
    for r in out:                         # interleaved classes: one TU
        if merged and r[0] <= merged[-1][1]:
            m = merged[-1]
            m[1], m[2], m[3] = max(m[1], r[1]), m[2] + r[2], m[3] + r[3]
        else:
            merged.append(r)
    return merged


def main():
    starts, fname = file_starts()
    nm = names()
    vtname = {}
    for l in (ROOT / "names.txt").read_text().splitlines():
        m = re.match(r"vtable\s+([0-9A-F]{8})\s+(\S+)", l)
        if m:
            vtname["D_" + m[1]] = m[2].replace("::vtable", "")
    rows, cut = [], 0
    for lo, hi, vts, n in class_ranges():
        i = bisect.bisect_right(starts, lo) - 1
        j = bisect.bisect_right(starts, hi) - 1
        files = [fname[s] for s in starts[max(i, 0):j + 1]]
        cut += len(files) > 1
        label = ",".join(vtname.get(v, v) for v in vts[:4]) + (f",+{len(vts) - 4}" if len(vts) > 4 else "")
        rows.append(f"{lo:08X}-{hi:08X}  {n:4d} fns  {len(files):2d} files  {label}  [{' '.join(files)}]")
    out = ROOT / "build/tu_map.txt"
    out.write_text("\n".join(rows) + "\n")
    print(f"{len(rows)} class ranges (original source files, at least); {cut} cut across several of our files -> {out}")
    if "--summary" in sys.argv:
        print("\n".join(r for r in rows if " fns  " in r and "[" in r and not re.search(r"\s1 files", r))[:3000])


if __name__ == "__main__":
    main()
