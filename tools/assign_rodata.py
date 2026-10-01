#!/usr/bin/env python3
"""
Give each src/cod file its own slice of .rodata, so splat can migrate
strings and jump tables into the functions that use them, and a decompiled
function's gcc output lands where the original's did.

The linker lays out .text and .rodata in the same object order, so rodata
used by only one function must sit inside its file's rodata slice, and the
slices must come in file order. This tool:

  1. collects rodata items referenced by exactly one function (%hi/%lo in its
     asm);
  2. keeps the largest subset whose file order agrees with rodata order (a
     longest non-decreasing subsequence). The rest (~4%) are used from more
     than one place in practice, and stay wherever their address puts them;
  3. starts each file's slice at the last symbol boundary after the previous
     file's items that is aligned enough for everything in the slice (gas
     resolves `.align` relative to the section start: strings need 8, jump
     tables 16, since that's what gcc emits for them);
  4. when no such boundary exists the two files can't really be separate
     objects, so the file is merged into the previous one (in .text too);
  5. rewrites the `.text` and `.rodata` subsegments in SLUS_207.76.yaml.

    python3 tools/find_tu_bounds.py     # first: provisional .text files
    python3 tools/assign_rodata.py      # then: rodata slices + merges
    python3 tools/regen_stubs.py        # then: re-split and rebuild src/ stubs

Run it on a fresh split of the find_tu_bounds layout.
"""
import bisect, glob, re, sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
YAML = ROOT / "SLUS_207.76.yaml"

VRAM = 0x100000
RO0, RO1 = 0x625980, 0x6805FC

seg_re = re.compile(r"^\s+- \[0x([0-9A-F]+), cpp, (cod/\w+)\]", re.M)
func_re = re.compile(r"^glabel (\w+)")
addr_re = re.compile(r"^\s*/\* \w+ ([0-9A-F]{8}) ")
ref_re = re.compile(r"%(?:lo|hi)\(\w*?_([0-9A-F]{8})\b")
dlabel_re = re.compile(r"^dlabel (\w*?)_([0-9A-F]{8})\b")
align_re = re.compile(r"^\.align (\d+)")


def files_from_yaml():
    """[(text_vram_start, name)] for the cpp subsegments, in order."""
    return [(int(a, 16) + VRAM, n) for a, n in seg_re.findall(YAML.read_text())]


def scan_asm():
    """(function vram -> rodata refs, {rodata symbol vram: required alignment})."""
    refs, syms = {}, {RO0: 16}
    for path in glob.glob(str(ROOT / "asm/**/*.s"), recursive=True):
        cur, in_func, align = None, False, 4
        for line in open(path):
            if func_re.match(line):
                cur, in_func = None, True
                continue
            m = align_re.match(line)
            if m:
                align = max(align, 1 << int(m.group(1)))
                continue
            m = dlabel_re.match(line)
            if m:
                a = int(m.group(2), 16)
                if RO0 <= a < RO1:
                    syms[a] = max(syms.get(a, 4), 16 if m.group(1) == "jtbl" else align)
                align = 4
                continue
            if in_func and cur is None:
                m = addr_re.match(line)
                if m:
                    cur = int(m.group(1), 16)
                    refs.setdefault(cur, set())
            if cur is not None:
                for x in ref_re.findall(line):
                    a = int(x, 16)
                    if RO0 <= a < RO1:
                        refs[cur].add(a)
    return refs, syms


def longest_nondecreasing(seq):
    """Indices of a longest non-decreasing subsequence of seq."""
    tails, tails_idx, prev = [], [], [-1] * len(seq)
    for i, v in enumerate(seq):
        k = bisect.bisect_right(tails, v)
        if k == len(tails):
            tails.append(v); tails_idx.append(i)
        else:
            tails[k] = v; tails_idx[k] = i
        prev[i] = tails_idx[k - 1] if k else -1
    out, i = [], tails_idx[-1] if tails_idx else -1
    while i >= 0:
        out.append(i); i = prev[i]
    return out[::-1]


def main():
    files = files_from_yaml()
    starts = [a for a, _ in files]
    refs, syms = scan_asm()
    addrs = sorted(syms)

    def need(lo, hi):
        """Alignment a slice covering [lo, hi) must start on."""
        i, j = bisect.bisect_left(addrs, lo), bisect.bisect_left(addrs, hi)
        return max((syms[a] for a in addrs[i:j]), default=4)

    users = defaultdict(set)
    for f, rs in refs.items():
        for r in rs:
            users[r].add(f)
    private = sorted((r, next(iter(fs))) for r, fs in users.items() if len(fs) == 1)
    pairs = [(r, bisect.bisect_right(starts, f) - 1) for r, f in private]
    pairs = [(r, i) for r, i in pairs if i >= 0]  # handwritten asm owns nothing
    keep = [pairs[i] for i in longest_nondecreasing([i for _, i in pairs])]
    print(f"{len(users)} referenced rodata items, {len(private)} used by one function, "
          f"{len(keep)} placed in order ({len(private) - len(keep)} left shared)")

    first, last = {}, {}
    for r, i in keep:
        first.setdefault(i, r)
        last[i] = r

    # slices: [file index, start]; the first owning file also takes the head
    slices = []
    for i in sorted(first):
        if not slices:
            slices.append([i, RO0])
            continue
        lo, hi = last[slices[-1][0]], first[i]
        cand = addrs[bisect.bisect_right(addrs, lo):bisect.bisect_right(addrs, hi)]
        ok = [c for c in cand if c % need(c, last[i] + 1) == 0]
        if ok:
            slices.append([i, ok[-1]])
        else:
            last[slices[-1][0]] = last[i]  # merge into the previous file

    # the tail of each slice (up to the next one) counts too; merge until stable
    changed = True
    while changed:
        changed = False
        for k in range(len(slices) - 1, 0, -1):
            end = slices[k + 1][1] if k + 1 < len(slices) else RO1
            if slices[k][1] % need(slices[k][1], end):
                del slices[k]
                changed = True

    # .text: a file whose rodata was merged away joins the previous owning file
    owners = [i for i, _ in slices]
    drop = set()
    for a, b in zip(owners, owners[1:]):
        for i in range(a + 1, b):
            if i in first:
                drop.update(range(a + 1, i + 1))
    kept_files = [f for i, f in enumerate(files) if i not in drop]
    print(f"{len(slices)} rodata slices; {len(files)} -> {len(kept_files)} files after merging")

    text_lines = ["      - [0x000000, asm, cod/handwritten]"]
    text_lines += [f"      - [0x{a - VRAM:06X}, cpp, {n}]" for a, n in kept_files]
    ro_lines = [f"      - [0x{s - VRAM:06X}, .rodata, {files[i][1]}]" for i, s in slices]
    if "--dry-run" in sys.argv:
        print("\n".join(ro_lines[:4] + ["      ..."] + ro_lines[-2:]))
        return

    text = YAML.read_text()
    for name, lines in ((".text", text_lines), (".rodata", ro_lines)):
        begin, end = f"      # {name} begin\n", f"      # {name} end\n"
        head, rest = text.split(begin)
        _, tail = rest.split(end)
        text = head + begin + "\n".join(lines) + "\n" + end + tail
    YAML.write_text(text)
    print(f"wrote {YAML.name}")


if __name__ == "__main__":
    main()
