#!/usr/bin/env python3
"""
The NON_MATCHING PS2 build: every function with C++ (exact or equivalent,
#ifdef NON_MATCHING blocks) compiled from it with the game's compiler, the
rest kept as the game's own asm, linked symbolically. Sizes differ, so
everything after the first equivalent function moves: no SHA-1, an ELF to
boot in PCSX2 instead (with the game disc for data).

    .venv/bin/python3 tools/nm_build.py      # writes build/nm.ninja, runs ninja on it
    -> build/nm/SLUS_207.76.elf

    SM2_NM_EXCLUDE=FILE   names in FILE keep the game's asm (bisecting a bad
                          equivalent)

Sources with NON_MATCHING blocks are rewritten to build/nm/mod/ (nm_source):
the replaced functions' original .rodata stays where it was, so no rodata label
moves (asm reaches some of it through addresses splat didn't symbolize); the
C++'s own constants go to .nmrodata, packed into the holes the smaller C++ leaves.

Needs the matching build first (build/SLUS_207.76.elf: the pinned symbols
below are re-anchored from it).

Symbols the matching build pins to absolute addresses (undefined_*_auto.txt,
build/names.ld) would point at the wrong bytes once things move: each one
inside the image becomes `nearest real label + offset` (build/nm/pins.ld).
"""
import bisect
import os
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


EXCLUDE = set(Path(os.environ["SM2_NM_EXCLUDE"]).read_text().split()) if os.environ.get("SM2_NM_EXCLUDE") else set()


NM_NAMES_RE = re.compile(r"#ifdef NON_MATCHING\n(?:(?!#ifdef NON_MATCHING).)*?\n#else\n"
                         r'INCLUDE_ASM\("([^"]+)", (func_[0-9A-F]{8})\);\n#endif', re.S)
BLOCK_RE = re.compile(r"#ifdef NON_MATCHING\n((?:(?!#ifdef NON_MATCHING).)*?)\n#else\n"
                      r'(INCLUDE_ASM\("([^"]+)", (func_[0-9A-F]{8})\);)\n#endif', re.S)


def rodata_part(folder, name):
    """The .rodata of a replaced function's .s (build/nm/rodata/NAME.s), or None.
    Jump tables into the replaced asm get 0: only that asm used them."""
    text = (ROOT / folder / f"{name}.s").read_text()
    parts = re.findall(r"^\.section \.rodata\n(.*?)(?=^\.section |\Z)", text, re.S | re.M)
    if not parts:
        return None
    body = re.sub(r"(\.word\s+)\.L[0-9A-F]{8}\b", r"\g<1>0", "".join(parts))
    out = NM / "rodata" / f"{name}.s"
    out.parent.mkdir(parents=True, exist_ok=True)
    if not out.exists() or out.read_text() != body:
        out.write_text(body)
    return str(out.relative_to(ROOT))


INCLUDE_ASM_RE = re.compile(r'^INCLUDE_ASM\("([^"]+)", (\w+)\);', re.M)


def asm_in_own_section(folder, name):
    """INCLUDE_ASM with the function's text in its own section (.text.NAME), like
    the C++'s -ffunction-sections: the linker script pins each function."""
    text = (ROOT / folder / f"{name}.s").read_text()
    out = NM / "asm" / f"{name}.s"
    body = re.sub(r"^\.section \.text\s*$", f'.section .text.{name},"ax",@progbits', text, flags=re.M)
    out.parent.mkdir(parents=True, exist_ok=True)
    if not out.exists() or out.read_text() != body:
        out.write_text(body)
    rel = out.relative_to(ROOT)
    return (f'__asm__(".section .text.{name},\\"ax\\",@progbits\\n.set noat\\n.set noreorder\\n'
            f'.include \\"{rel}\\"\\n.set reorder\\n.set at\\n.section .text");')


def nm_source(src):
    """src rewritten for this build (build/nm/mod/...): each NON_MATCHING block's
    C++ between markers (tools/cc.sh moves its .rdata to .nmrodata), then the
    replaced function's own .rodata where its asm was, so every original
    rodata label keeps its place. SM2_NM_EXCLUDE names keep their asm."""
    text = (ROOT / src).read_text()
    def block(m):
        body, inc, folder, name = m.groups()
        if name in EXCLUDE:
            return inc
        out = f'__asm__("#SM2NM_BEGIN");\n{body}\n__asm__("#SM2NM_END");'
        ro = rodata_part(folder, name)
        if ro:
            out += f'\n__asm__(".section .rodata\\n.include \\"{ro}\\"\\n.section .text");'
        return out
    new = INCLUDE_ASM_RE.sub(lambda m: asm_in_own_section(m.group(1), m.group(2)), BLOCK_RE.sub(block, text))
    # a jump table splat put in a file of its own (INCLUDE_RODATA jtbl_...) whose function is replaced:
    # its labels are gone, and only that function used it (func_0035A3AC)
    gone = [(f, n) for _, _, f, n in BLOCK_RE.findall(text) if n not in EXCLUDE]

    def table(m):
        folder, name = m.groups()
        body = (ROOT / folder / f"{name}.s").read_text()
        label = re.search(r"\.word\s+(\.L[0-9A-F]{8})\b", body)
        if not label or not any(f"{label.group(1)}:" in (ROOT / f / f"{n}.s").read_text() for f, n in gone):
            return m.group(0)
        o = NM / "rodata" / f"{name}.s"
        o.parent.mkdir(parents=True, exist_ok=True)
        body = re.sub(r"(\.word\s+)\.L[0-9A-F]{8}\b", r"\g<1>0", body)
        if not o.exists() or o.read_text() != body:
            o.write_text(body)
        return f'__asm__(".section .rodata\\n.include \\"{o.relative_to(ROOT)}\\"\\n.section .text");'
    new = re.sub(r'^INCLUDE_RODATA\("([^"]+)", (jtbl_\w+)\);', table, new, flags=re.M)
    if new == text:
        return src
    out = NM / "mod" / src
    out.parent.mkdir(parents=True, exist_ok=True)
    if not out.exists() or out.read_text() != new:
        out.write_text(new)
    return str(out.relative_to(ROOT))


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


OUT_BASES = {m.group(1): int(m.group(2), 16) for m in
             re.finditer(r"^(\.\w+)\s+0x([0-9a-f]+)\s+0x[0-9a-f]+", (ROOT / f"build/{BASE}.map").read_text(), re.M)} \
    if (ROOT / f"build/{BASE}.map").exists() else {}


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


MAP_TEXT_RE = re.compile(r"^ (\.text\S*)\s+0x([0-9a-f]+)\s+0x([0-9a-f]+) (build/\S+\.o)$", re.M)


def text_holes(mapfile):
    """[(start, end, 'X.o(SECTION)')]: the room a shrunken function (or object)
    leaves before the next one, which keeps its original address."""
    rows = []
    for m in MAP_TEXT_RE.finditer(mapfile.read_text()):
        sec, a, n, obj = m.groups()
        key = f"{obj}({sec})" if obj.startswith("build/nm/") else f"{obj}(.text*)"
        if int(n, 16) and int(a, 16) >= OUT_BASES.get(".cod", 0):     # empty ones sit anywhere (0)
            rows.append((int(a, 16), int(n, 16), key))
    rows.sort()
    return [(a + n, b, k) for (a, n, k), (b, _, _) in zip(rows, rows[1:]) if b > a + n]


def text_sections(objs):
    """{object: [(section, symbol at its offset 0 or None)]} for the .text.*
    sections of each object, in their order in it."""
    out = subprocess.run([str(BIN / "mips-linux-gnu-objdump"), "-h", "-t", *objs], capture_output=True, text=True,
                         check=True, cwd=ROOT).stdout
    res, cur = {}, None
    for chunk in re.split(r"^(?=\S+\.o:\s+file format)", out, flags=re.M):
        m = re.match(r"(\S+\.o):", chunk)
        if not m:
            continue
        secs = re.findall(r"^\s*\d+\s+(\.text\.\S+)\s", chunk, re.M)
        first = {}
        for sm in re.finditer(r"^00000000 g\s+\S*\s+(\.text\.\S+)\s+[0-9a-f]+\s+(\S+)$", chunk, re.M):
            if not sm.group(2).endswith(".NON_MATCHING"):
                first.setdefault(sm.group(1), sm.group(2))
        res[m.group(1)] = [(sec, first.get(sec)) for sec in secs]
    return res


def text_section_sizes(objs):
    """{'X.o(.text.NAME)': (size, align)}."""
    out = subprocess.run([str(BIN / "mips-linux-gnu-objdump"), "-h", *objs], capture_output=True, text=True,
                         check=True, cwd=ROOT).stdout
    sizes, cur = {}, None
    for l in out.splitlines():
        m = re.match(r"^(\S+\.o):\s+file format", l)
        if m:
            cur = m.group(1)
            continue
        m = re.match(r"^\s*\d+\s+(\.text\.\S+)\s+([0-9a-f]+)\s+\S+\s+\S+\s+\S+\s+2\*\*(\d+)", l)
        if m:
            sizes[f"{cur}({m.group(1)})"] = (int(m.group(2), 16), 2 ** int(m.group(3)))
    return sizes


def still_asm(obj, name):
    """Is this function the game's asm (asm_in_own_section) in this build?"""
    src = ROOT / obj.replace("build/nm/src/", "build/nm/mod/src/").replace(".o", ".cpp")
    return src.exists() and f"build/nm/asm/{name}.s" in src.read_text()


def pin_functions(ld, objs, old_syms, keep=frozenset()):
    """Each X.o(.text*) of a C++ object becomes its functions' sections, each at
    its original address. One that outgrew its original slot (equivalent C++ is
    sometimes bigger) leaves it, to be placed in a hole like .nmrodata: no
    other function moves (those in keep stay, pushing what follows). Returns (ld, {'X.o(SECTION)': (size, align)} of those)."""
    nm_objs = [o for o in objs if o.startswith("build/nm/")]
    secs = text_sections(nm_objs)
    sizes = text_section_sizes(nm_objs)
    old_at = {n: a for a, n in old_syms}
    starts = sorted({a for a, _ in old_syms})
    over = {}
    out, base = [], None
    for l in ld.splitlines():
        m = re.match(r"^\s+(\.\w+)\s.*:\s*$|^\s+(\.\w+)\s+0x[0-9A-Fa-f]+\s*:", l)
        if m:
            base = OUT_BASES.get(m.group(1) or m.group(2))
        m = re.match(r"^(\s+)(build/nm/\S+\.o)\(\.text\*\);$", l)
        if not m or m.group(2) not in secs or base is None:
            out.append(l)
            continue
        ind, obj = m.groups()
        for sec, sym in secs[obj]:
            spec = f"{obj}({sec})"
            a = old_at.get(sym)
            if a is not None and a >= base:
                nxt = starts[bisect.bisect_right(starts, a)] if bisect.bisect_right(starts, a) < len(starts) else None
                # (still the game's asm: it fits, whatever data label lies inside it, and that data keeps its
                # alignment: func_00580F08 ends in a quad that func_00580E18 loads with lq)
                if nxt is not None and sizes[spec][0] > nxt - a and spec not in keep and not still_asm(obj, sym):
                    over[spec] = sizes[spec]
                    continue
                out.append(f"{ind}. = MAX(., 0x{a - base:X});")
            out.append(f"{ind}{spec};")
        out.append(f"{ind}{obj}(.text);")
    return "\n".join(out) + "\n", over


def nmrodata_sizes(objs):
    """{object: (size, align)} of each object's .nmrodata (the C++ blocks' constants)."""
    out = subprocess.run([str(BIN / "mips-linux-gnu-objdump"), "-h", *objs], capture_output=True, text=True,
                         check=True, cwd=ROOT).stdout
    sizes, cur = {}, None
    for l in out.splitlines():
        m = re.match(r"^(\S+\.o):\s+file format", l)
        if m:
            cur = m.group(1)
            continue
        m = re.match(r"^\s*\d+\s+\.nmrodata\s+([0-9a-f]+)\s+\S+\s+\S+\s+\S+\s+2\*\*(\d+)", l)
        if m and int(m.group(1), 16):
            sizes[f"{cur}(.nmrodata)"] = (int(m.group(1), 16), 2 ** int(m.group(2)))
    return sizes


NMRODATA_SLOT = "        /* .nmrodata */"
NMOVER = 0x6B9D00     # after .cod_bss (and D_6B9CB0, where crt0's clear stops); the heap starts after it
HEAP_SYM = "D_6B9CB0"  # crt0 clears .cod_bss up to it, then gives it to SetupHeap; data holds it too


def nm_crt0():
    """handwritten.s for this build: the .cod_bss clear keeps its end
    (nm_BSS_CLEAR_END), the heap start (D_6B9CB0) moves past .nmover."""
    text = (ROOT / "asm/cod/handwritten.s").read_text()
    clear = re.compile(r"(lui\s+\$v1, %hi\()D_6B9CB0(\)[^\n]*\n(?:.*\n){0,3}?.*addiu\s+\$v1, \$v1, %lo\()D_6B9CB0\)")
    new, n = clear.subn(r"\1nm_BSS_CLEAR_END\2nm_BSS_CLEAR_END)", text, count=1)
    assert n == 1, "crt0's .cod_bss clear not found"
    out = NM / "handwritten.s"
    if not out.exists() or out.read_text() != new:
        out.write_text(new)
    return "build/nm/handwritten.s"


def place_nmrodata(ld, mapfile, sizes):
    """Each input in sizes ({'X.o(SECTION)': (size, align)}: the objects'
    .nmrodata, and C++ functions too big for their original slot) first-fit
    into the text holes, so .cod keeps its size and .cod_bss its address; what
    doesn't fit goes after the last .rodata."""
    # the first link put all of them after the last .rodata: what follows that
    # point moved, so only the holes before it are real
    limit = min((int(x, 16) for x in re.findall(r"^ \.nmrodata\s+0x([0-9a-f]+)\s+0x[0-9a-f]*[1-9a-f]",
                                                  mapfile.read_text(), re.M)), default=None)
    holes = [[a, b, k] for a, b, k in text_holes(mapfile) if limit is None or b <= limit]
    after, left = {}, []
    for obj, (size, align) in sorted(sizes.items(), key=lambda x: (-x[1][0], x[0])):
        for h in holes:
            start = (h[0] + align - 1) & -align
            if start + size <= h[1]:
                after.setdefault(h[2], []).append(obj)
                h[0] = start + size
                break
        else:
            left.append(obj)
    out = []
    for l in ld.splitlines():
        if l == NMRODATA_SLOT:
            out += [f"        {o};" for o in sorted(left)] or [l]
            continue
        out.append(l)
        m = re.match(r"^(\s+)(build/\S+\.o\(\.text[^)]*\));$", l)
        if m and m.group(2) in after:
            out += [f"{m.group(1)}{o};" for o in after[m.group(2)]]
    return "\n".join(out) + "\n", left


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


CODE_PTRS = ROOT / "tools/nm_code_ptrs.txt"


def patch_code_ptrs(new_elf, orig_elf):
    """Rewrite each plain-number code address in data (tools/nm_code_ptrs.txt)
    to where its instruction landed in this build. Returns how many changed."""
    old = symbols(orig_elf)
    old_addrs = [a for a, _ in old]
    old_at = {n: a for a, n in old}
    new_at = {n: a for a, n in symbols(new_elf)}
    out = subprocess.run([str(BIN / "mips-linux-gnu-readelf"), "-SW", str(new_elf)], capture_output=True,
                         text=True, check=True).stdout
    m = re.search(r"\]\s+\.cod\s+PROGBITS\s+([0-9a-f]+)\s+([0-9a-f]+)\s+([0-9a-f]+)", out)
    base, off, size = (int(x, 16) for x in m.groups())
    orig = Path(orig_elf).read_bytes()
    obase, ooff = (int(x, 16) for x in re.search(
        r"\]\s+\.cod\s+PROGBITS\s+([0-9a-f]+)\s+([0-9a-f]+)",
        subprocess.run([str(BIN / "mips-linux-gnu-readelf"), "-SW", str(orig_elf)], capture_output=True,
                       text=True, check=True).stdout).groups())
    data = bytearray(Path(new_elf).read_bytes())
    changed = 0
    for l in CODE_PTRS.read_text().splitlines():
        l = l.split("#")[0].split()
        if not l:
            continue
        where = int(l[0], 16)
        am = re.fullmatch(r"(\w+)([+-]0x[0-9A-Fa-f]+)?", l[1])
        anchor, delta = am.group(1), int(am.group(2) or "0", 16)
        was = int.from_bytes(orig[ooff + where - obase:ooff + where - obase + 4], "little")
        if old_at[anchor] + delta != was:
            sys.exit(f"nm_code_ptrs: {l[0]} holds {was:08X}, not {anchor}{delta:+X} ({old_at[anchor] + delta:08X})")
        i = bisect.bisect_right(old_addrs, where) - 1        # the data label holding it
        label = old[i][1]
        at = new_at[label] + where - old[i][0]
        to = new_at[anchor] + delta
        o = off + at - base
        if int.from_bytes(data[o:o + 4], "little") != to:
            data[o:o + 4] = to.to_bytes(4, "little")
            changed += 1
    Path(new_elf).write_bytes(data)
    return changed


def main():
    elf = ROOT / f"build/{BASE}.elf"
    if not elf.exists():
        sys.exit("build the matching ELF first (ninja)")
    NM.mkdir(parents=True, exist_ok=True)

    n = ["bin = .venv/bin", "",
         "rule cxx", "  command = SM2_NM_RDATA=1 tools/cc.sh $in $out -DNON_MATCHING -ffunction-sections", "  description = CXX(NM) $in", "",
         "rule as", "  command = $bin/mips-linux-gnu-as -EL -march=r5900 -mabi=eabi -mno-fix-r5900 -G0 "
                    "-no-pad-sections -I include -o $out $in", "  description = AS(NM) $in", "",
         "rule ld", f"  command = $bin/mips-linux-gnu-ld -EL -T build/nm/pins.ld -T build/nm/{BASE}.ld "
                    f"-T linker_script_extra.ld -Map build/nm/{BASE}.map --no-check-sections -o $out",
         "  description = LD(NM) $out", ""]
    objs = []
    for l in (ROOT / "build.ninja").read_text().splitlines():
        m = re.match(r"build (build/src/\S+\.o): cxx (\S+) \| (.*)", l)
        if m:
            o = m.group(1).replace("build/src/", "build/nm/src/")
            n.append(f"build {o}: cxx {nm_source(m.group(2))} | {m.group(3)}")
            objs.append(o)
        elif l.startswith("build build/asm/cod/handwritten.o: as "):
            n.append(f"build build/nm/handwritten.o: as {nm_crt0()}")
            objs.append("build/nm/handwritten.o")
        elif re.match(r"build (build/asm/\S+\.o): as ", l):
            objs.append(l.split()[1].rstrip(":"))
    n.append(f"build build/nm/{BASE}.elf: ld | {' '.join(objs)} build/nm/pins.ld build/nm/{BASE}.ld linker_script_extra.ld")
    n.append(f"default build/nm/{BASE}.elf")
    (ROOT / "build/nm.ninja").write_text("\n".join(n) + "\n")
    if subprocess.call(["ninja", "-f", "build/nm.ninja", *objs], cwd=ROOT):
        sys.exit(1)
    ld = (ROOT / f"{BASE}.ld").read_text().replace("build/src/", "build/nm/src/").replace(
        "build/asm/cod/handwritten.o", "build/nm/handwritten.o")
    ld = ld.replace("        build/asm/data/cod/4A1D50.o(.rodata*);",
                    "        build/asm/data/cod/4A1D50.o(.rodata*);\n" + NMRODATA_SLOT, 1)
    assert NMRODATA_SLOT in ld
    ld, over = pin_functions(pin_places(ld), objs, symbols(elf))
    # what has no room at its original place goes below the game, so no asm moves
    ld = ld.replace(NMRODATA_SLOT, "")
    over_lines = "\n".join(f"        {o};" for o in sorted(over))
    ld = ld.replace("    /DISCARD/ :", f"""    .nmover {NMOVER:#x} : AT({NMOVER:#x})
    {{
        *(.nmrodata);
{over_lines}
        nmover_END = .;
    }}
    nm_HEAP_START = ALIGN(nmover_END, 64);

    /DISCARD/ :""", 1)
    (NM / f"{BASE}.ld").write_text(ld)
    defined = {l.split()[-1] for l in subprocess.run([str(BIN / "mips-linux-gnu-nm"), "--defined-only", *objs],
                                                    capture_output=True, text=True, cwd=ROOT).stdout.splitlines()
               if len(l.split()) == 3}
    text, warn = pins(elf, undefined(objs), defined)
    assert f"{HEAP_SYM} = 0x6B9CB0;" in text
    text = text.replace(f"{HEAP_SYM} = 0x6B9CB0;", f"{HEAP_SYM} = nm_HEAP_START;\nnm_BSS_CLEAR_END = 0x6B9CB0;")
    old = (NM / "pins.ld").read_text() if (NM / "pins.ld").exists() else None
    if text != old:
        (NM / "pins.ld").write_text(text)
    if warn:
        print(f"note: {warn} pinned symbols point inside a function body")
    if subprocess.call(["ninja", "-f", "build/nm.ninja"], cwd=ROOT):
        sys.exit(1)
    end = int(re.search(r"^\s+0x([0-9a-f]+)\s+nmover_END = \.", (NM / f"{BASE}.map").read_text(), re.M).group(1), 16)
    print(f"{len(over)} C++ functions outgrew their original slot: in .nmover with the C++ constants "
          f"({NMOVER:#x}-{end:#x}; the heap starts after it)")
    left = 0
    print(f"{patch_code_ptrs(NM / f'{BASE}.elf', elf)} plain-number code addresses in data moved (tools/nm_code_ptrs.txt)")
    size = lambda f: re.search(r"^\.cod\s+0x[0-9a-f]+\s+0x([0-9a-f]+)", f.read_text(), re.M).group(1)
    a, b = size(ROOT / f"build/{BASE}.map"), size(NM / f"{BASE}.map")
    print(f".cod size {b} (matching {a}){'' if a == b else ': .cod_bss moved'}; {left} pieces didn't fit in text holes")


if __name__ == "__main__":
    main()
