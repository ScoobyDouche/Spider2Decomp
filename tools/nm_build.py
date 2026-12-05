#!/usr/bin/env python3
"""
The NON_MATCHING PS2 build: every function with C++ (exact or equivalent,
#ifdef NON_MATCHING blocks) compiled from it with the game's compiler, the
rest kept as the game's own asm, linked symbolically. Sizes differ, so
everything after the first equivalent function moves: no SHA-1, an ELF to
boot in PCSX2 instead (with the game disc for data).

    .venv/bin/python3 tools/nm_build.py      # writes build/nm.ninja, runs ninja on it
    -> build/nm/SLUS_207.76.elf

Needs the matching build first (build/SLUS_207.76.elf: the pinned symbols
below are re-anchored from it).

Symbols the matching build pins to absolute addresses (undefined_*_auto.txt,
build/names.ld) would point at the wrong bytes once things move: each one
inside the image becomes `nearest real label + offset` (build/nm/pins.ld).
"""
import bisect
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BIN = ROOT / ".venv/bin"
BASE = "SLUS_207.76"
NM = ROOT / "build/nm"
PIN_FILES = ["undefined_syms_auto.txt", "undefined_funcs_auto.txt", "build/names.ld"]
PIN_RE = re.compile(r'^\s*(PROVIDE\()?\s*("?[^\s="]+"?)\s*=\s*0x([0-9A-Fa-f]+)\s*\)?\s*;')


def symbols(elf):
    """[(addr, name)] of labels the objects define (not the pin scripts' absolutes)."""
    out = subprocess.run([str(BIN / "mips-linux-gnu-nm"), "-n", str(elf)], capture_output=True, text=True,
                         check=True).stdout
    syms = []
    for l in out.splitlines():
        f = l.split(maxsplit=2)
        if len(f) == 3 and (f[1] == "T" and re.fullmatch(r"[A-Za-z_$][\w$]*", f[2]) or f[1] in "TtDdRrBbSsVv" and re.fullmatch(r"(func|D|B|jtbl)_[0-9A-F]{8}", f[2])):
            syms.append((int(f[0], 16), f[2]))
    return syms


NM_NAMES_RE = re.compile(r"#ifdef NON_MATCHING\n(?:(?!#ifdef NON_MATCHING|#else\n).)*?\n#else\n"
                         r'INCLUDE_ASM\("([^"]+)", (func_[0-9A-F]{8})\);\n#endif', re.S)


def own_rodata():
    """The .rodata parts of every function a NON_MATCHING block replaces: its
    .s carried them with the code, and the C++ still names them."""
    out = ['.include "include/macro.inc"', ".set noat", ".set noreorder"]
    n = 0
    for f in sorted((ROOT / "src/cod").glob("*.cpp")):
        for folder, name in NM_NAMES_RE.findall(f.read_text()):
            text = (ROOT / folder / f"{name}.s").read_text()
            for part in re.findall(r"^\.section \.rodata\n(.*?)(?=^\.section |\Z)", text, re.S | re.M):
                # jump tables into the replaced asm: only that asm used them
                part = re.sub(r"(\.word\s+)\.L[0-9A-F]{8}\b", r"\g<1>0", part)
                out += [f'.section .rodata.own{n},"a"', part]
                n += 1
    (NM / "own_rodata.s").write_text("\n".join(out) + "\n")
    return n


def original_places():
    """{'build/src/cod/X.o(.text*)': address} from the matching build's map."""
    places, key = {}, None
    for l in (ROOT / f"build/{BASE}.map").read_text().splitlines():
        m = re.match(r"^ (build/\S+\.o\([^)]*\))\s*$", l)
        if m:
            key = m.group(1)
            continue
        m = re.match(r"^ \.\w+\s+0x([0-9a-f]+)\s+0x[0-9a-f]+ build/", l)
        if m and key:
            places.setdefault(key, int(m.group(1), 16))
            key = None
    return places


def pin_places(ld):
    """Each object no earlier than in the matching build: equivalent C++ is
    mostly smaller, so nearly everything (the asm tail's embedded blobs, which
    data tables point into with plain numbers, included) keeps its address."""
    places = original_places()
    # `.' inside an output section is an offset from that section's start
    bases = {m.group(1): int(m.group(2), 16) for m in
             re.finditer(r"^(\.\w+)\s+0x([0-9a-f]+)\s+0x[0-9a-f]+", (ROOT / f"build/{BASE}.map").read_text(), re.M)}
    out, base = [], None
    for l in ld.splitlines():
        m = re.match(r"^\s+(\.\w+)\s.*:\s*$|^\s+(\.\w+)\s+0x[0-9A-Fa-f]+\s*:", l)
        if m:
            base = bases.get(m.group(1) or m.group(2))
        m = re.match(r"^(\s+)(build/\S+\.o\([^)]*\));$", l)
        if m and base is not None:
            a = places.get(m.group(2).replace("build/nm/src/", "build/src/"))
            if a is not None and a >= base:
                out.append(f"{m.group(1)}. = MAX(., 0x{a - base:X});")
        out.append(l)
    return "\n".join(out) + "\n"


def text_holes(mapfile):
    """[(start, end, 'X.o(.text*)')]: the room a shrunken object leaves before
    the next one (which keeps its original address)."""
    rows, key = [], None
    for l in mapfile.read_text().splitlines():
        m = re.match(r"^ (build/\S+\.o\(\.text\*\))\s*$", l)
        if m:
            key = m.group(1)
            continue
        m = re.match(r"^ \.text\s+0x([0-9a-f]+)\s+0x([0-9a-f]+) build/", l)
        if m and key:
            rows.append((int(m.group(1), 16), int(m.group(2), 16), key))
            key = None
    rows.sort()
    return [(a + n, b, k) for (a, n, k), (b, _, _) in zip(rows, rows[1:]) if b > a + n]


def section_sizes(obj):
    out = subprocess.run([str(BIN / "mips-linux-gnu-objdump"), "-h", str(obj)], capture_output=True, text=True,
                         check=True).stdout
    return {m.group(1): (int(m.group(2), 16), 2 ** int(m.group(3)))
            for m in re.finditer(r"^\s*\d+\s+(\.rodata\.own\d+)\s+([0-9a-f]+)\s+\S+\s+\S+\s+\S+\s+2\*\*(\d+)", out, re.M)}


def place_own_rodata(ld, mapfile):
    """The replaced functions' rodata pieces first-fit into the text holes, so
    .cod keeps its size and .cod_bss its address (data holds plain numbers
    that point into it, and numbers splat took for pointers)."""
    holes = [[a, b, k] for a, b, k in text_holes(mapfile)]
    after = {}
    left = []
    for sec, (size, align) in sorted(section_sizes(NM / "own_rodata.o").items(), key=lambda x: -x[1][0]):
        for h in holes:
            start = (h[0] + align - 1) & -align
            if start + size <= h[1]:
                after.setdefault(h[2], []).append(sec)
                h[0] = start + size
                break
        else:
            left.append(sec)
    out = []
    for l in ld.splitlines():
        if l.strip() == "build/nm/own_rodata.o(.rodata*);":
            if left:                                   # what didn't fit: at the end, as before
                out.append(l.replace(".rodata*", " ".join(left)))
            continue
        out.append(l)
        m = re.match(r"^(\s+)(build/\S+\.o\(\.text\*\));$", l)
        if m and m.group(2) in after:
            out.append(f"{m.group(1)}build/nm/own_rodata.o({' '.join(after[m.group(2)])});")
    return "\n".join(out) + "\n", len(left)


def undefined(objs):
    """Game symbols (named by their address) the objects use but none defines:
    places inside a data object the C++ names directly."""
    def run(*a):
        return subprocess.run([str(BIN / "mips-linux-gnu-nm"), *a, *objs], capture_output=True, text=True,
                              cwd=ROOT).stdout
    defined = {l.split()[-1] for l in run("--defined-only").splitlines() if len(l.split()) == 3}
    used = {l.split()[-1] for l in run("-u").splitlines() if l.strip() and not l.endswith(":")}
    return sorted(n for n in used - defined if re.fullmatch(r"(func|D|B)_[0-9A-F]{8}", n))


def pins(elf, extra=(), present=None):
    syms = symbols(elf)
    pinned = set()
    lines = [f"{n} = 0x{n[-8:]};" for n in extra]       # re-anchored like the rest below
    for f in PIN_FILES:
        for l in (ROOT / f).read_text().splitlines():
            m = PIN_RE.match(l)
            if m:
                pinned.add(m.group(2).strip('"'))
    real = [(a, n) for a, n in syms if not n.startswith(("cod_", "_gp", "__romPos"))]   # nm types: object labels only
    addrs = [a for a, _ in real]
    lo = min(a for a, n in real if n.startswith("func_"))
    hi = max(addrs)
    warn, unsafe = 0, []
    src = list(lines)
    lines = []
    for f in PIN_FILES:
        src += (ROOT / f).read_text().splitlines()
    if True:
        for l in src:
            m = PIN_RE.match(l)
            if not m:
                lines.append(l)
                continue
            prov, name, a = m.group(1), m.group(2), int(m.group(3), 16)
            if not lo <= a <= hi:
                lines.append(l)
                continue
            i = bisect.bisect_right(addrs, a) - 1
            base, anchor = real[i]
            if present is not None and anchor not in present:
                # the label before it is gone in this build (rodata of a function
                # that is C++ here): no safe anchor
                unsafe.append(f"{name} (after {anchor})")
                lines.append(l)
                continue
            off = a - base
            if anchor.startswith("func_") and off:
                warn += 1                               # into a function body: only right if it stayed asm
            expr = f"{anchor} + 0x{off:X}" if off else anchor
            lines.append(f"PROVIDE({name} = {expr});" if prov else f"{name} = {expr};")
    if unsafe:
        print(f"warning: {len(unsafe)} pinned symbols have no anchor here, kept absolute: " + ", ".join(unsafe[:20]))
    return "\n".join(lines) + "\n", warn


def main():
    elf = ROOT / f"build/{BASE}.elf"
    if not elf.exists():
        sys.exit("build the matching ELF first (ninja)")
    NM.mkdir(parents=True, exist_ok=True)
    print(f"{own_rodata()} rodata parts of replaced functions -> build/nm/own_rodata.o")
    ld = (ROOT / f"{BASE}.ld").read_text().replace("build/src/", "build/nm/src/")
    ld = ld.replace("        build/asm/data/cod/4A1D50.o(.rodata*);",
                    "        build/asm/data/cod/4A1D50.o(.rodata*);\n        build/nm/own_rodata.o(.rodata*);", 1)
    assert "own_rodata" in ld
    ld = pin_places(ld)
    (NM / f"{BASE}.ld").write_text(ld)

    n = ["bin = .venv/bin", "",
         "rule cxx", "  command = tools/cc.sh $in $out -DNON_MATCHING", "  description = CXX(NM) $in", "",
         "rule as", "  command = $bin/mips-linux-gnu-as -EL -march=r5900 -mabi=eabi -mno-fix-r5900 -G0 "
                    "-no-pad-sections -I include -o $out $in", "  description = AS(NM) $in", "",
         "rule ld", f"  command = $bin/mips-linux-gnu-ld -EL -T build/nm/pins.ld -T build/nm/{BASE}.ld "
                    f"-T linker_script_extra.ld -Map build/nm/{BASE}.map --no-check-sections -o $out",
         "  description = LD(NM) $out", ""]
    objs = ["build/nm/own_rodata.o"]
    n.append("build build/nm/own_rodata.o: as build/nm/own_rodata.s")
    for l in (ROOT / "build.ninja").read_text().splitlines():
        m = re.match(r"build (build/src/\S+\.o): cxx (\S+) \| (.*)", l)
        if m:
            o = m.group(1).replace("build/src/", "build/nm/src/")
            n.append(f"build {o}: cxx {m.group(2)} | {m.group(3)}")
            objs.append(o)
        elif re.match(r"build (build/asm/\S+\.o): as ", l):
            objs.append(l.split()[1].rstrip(":"))
    n.append(f"build build/nm/{BASE}.elf: ld | {' '.join(objs)} build/nm/pins.ld build/nm/{BASE}.ld linker_script_extra.ld")
    n.append(f"default build/nm/{BASE}.elf")
    (ROOT / "build/nm.ninja").write_text("\n".join(n) + "\n")
    if subprocess.call(["ninja", "-f", "build/nm.ninja", *objs], cwd=ROOT):
        sys.exit(1)
    defined = {l.split()[-1] for l in subprocess.run([str(BIN / "mips-linux-gnu-nm"), "--defined-only", *objs],
                                                    capture_output=True, text=True, cwd=ROOT).stdout.splitlines()
               if len(l.split()) == 3}
    text, warn = pins(elf, undefined(objs), defined)
    old = (NM / "pins.ld").read_text() if (NM / "pins.ld").exists() else None
    if text != old:
        (NM / "pins.ld").write_text(text)
    if warn:
        print(f"note: {warn} pinned symbols point inside a function body")
    if subprocess.call(["ninja", "-f", "build/nm.ninja"], cwd=ROOT):
        sys.exit(1)
    # second link: the rodata pieces moved into the holes the first one left
    ld2, left = place_own_rodata(ld, NM / f"{BASE}.map")
    if ld2 != ld:
        (NM / f"{BASE}.ld").write_text(ld2)
        if subprocess.call(["ninja", "-f", "build/nm.ninja"], cwd=ROOT):
            sys.exit(1)
    size = lambda f: re.search(r"^\.cod\s+0x[0-9a-f]+\s+0x([0-9a-f]+)", f.read_text(), re.M).group(1)
    a, b = size(ROOT / f"build/{BASE}.map"), size(NM / f"{BASE}.map")
    print(f".cod size {b} (matching {a}){'' if a == b else ': .cod_bss moved'}; {left} rodata pieces didn't fit")


if __name__ == "__main__":
    main()
