#!/usr/bin/env python3
"""
Compiler probe: compile each t_<ADDR>.cpp (hand-written C++ for the game
function at ADDR) with every compiler in compilers/ps2 and each flag set, and
diff the result against the ELF. Relocated fields (jal targets, %hi/%lo) are
masked; everything else must match bit for bit.

    python3 tools/cc_probe/probe.py [compiler ...]      # FL=O2,O2-sa to pick flag sets

Needs baserom/, asm/ (setup.py), compilers/ps2 (decomp.me's compilers/download.py)
and compilers/wibo for the SN .exe builds.
"""
import glob, io, os, re, struct, subprocess, sys
from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
HERE = os.path.dirname(os.path.abspath(__file__))
ELF = open(f"{ROOT}/baserom/SLUS_207.76", "rb").read()
def func_asm(addr_hex):
    return open(glob.glob(f"{ROOT}/asm/nonmatchings/*/*/func_{addr_hex}.s")[0]).read()

SIZES = {int(os.path.basename(t)[2:10], 16): int(re.search(r"nonmatching \w+, (0x[0-9A-F]+)",
         func_asm(os.path.basename(t)[2:10])).group(1), 16) for t in glob.glob(f"{HERE}/t_*.cpp")}
AS = f"{ROOT}/.venv/bin/mips-linux-gnu-as"
CD = f"{ROOT}/compilers/ps2"
WIBO = f"{ROOT}/compilers/wibo"

def cmd(cid):
    d = f"{CD}/{cid}"
    if os.path.exists(f"{d}/bin/ee-gcc.exe"):
        ver = os.listdir(f"{d}/lib/gcc-lib/ee")[0]
        return [WIBO, f"{d}/bin/ee-gcc.exe", "-B", f"{d}/lib/gcc-lib/ee/{ver}/"]
    ver = os.listdir(f"{d}/lib/gcc-lib/ee")[0]
    return [f"{d}/bin/ee-gcc", "-B", f"{d}/lib/gcc-lib/ee/{ver}/"]

def build(cid, src, flags):
    base = os.path.join(HERE, "out", os.path.basename(src)[:-4])
    s = base + ".s"
    o = base + ".o"
    r = subprocess.run(cmd(cid) + ["-S", *flags, src, "-o", s], capture_output=True, text=True, cwd=HERE)
    if r.returncode:
        return None, r.stderr.strip().splitlines()[-1:]
    txt = open(s).read()
    txt = re.sub(r"\tmove\t(\$\w+),(\$\w+)", r"\tdaddu\t\1,\2,$0", txt)
    open(s, "w").write(txt)
    r = subprocess.run([AS, "-EL", "-march=r5900", "-mabi=eabi", "-G0", "-mno-fix-r5900", s, "-o", o], capture_output=True, text=True)
    if r.returncode:
        return None, r.stderr.strip().splitlines()[-1:]
    e = ELFFile(open(o, "rb"))
    text = e.get_section_by_name(".text").data()
    relocs = set()
    for sec in e.iter_sections():
        if isinstance(sec, RelocationSection) and sec.name.endswith(".text"):
            relocs |= {rel["r_offset"] for rel in sec.iter_relocations()}
    # function f is the only one; strip trailing alignment nops
    words = list(struct.unpack(f"<{len(text)//4}I", text))
    return (words, relocs), None

def compare(addr, got):
    words, relocs = got
    size = SIZES[addr] // 4
    off = addr - 0x100000 + 0x1000
    want = list(struct.unpack(f"<{size}I", ELF[off:off + size * 4]))
    while len(words) > size and words[-1] == 0:
        words.pop()
    if len(words) != size:
        return f"len {len(words)} vs {size}"
    bad = 0
    for i, (a, b) in enumerate(zip(words, want)):
        if i * 4 in relocs:
            m = 0xFC000000 if (b >> 26) in (2, 3) else 0xFFFF0000
            a, b = a & m, b & m
        bad += a != b
    return "MATCH" if bad == 0 else f"{bad} diff"

FLAGSETS = {k: v.split() for k, v in {
    "O2": "-O2 -G0",
    "O2-nosched1": "-O2 -G0 -fno-schedule-insns",
    "O2-nosched2": "-O2 -G0 -fno-schedule-insns2",
    "O2-nosched": "-O2 -G0 -fno-schedule-insns -fno-schedule-insns2",
    "O3": "-O3 -G0",
    "Os": "-Os -G0",
    "O1-sched": "-O1 -G0 -fschedule-insns -fschedule-insns2",
    "O2-sa": "-O2 -G0 -fno-strict-aliasing",
    "game": "-O2 -G0 -fno-strict-aliasing -fno-exceptions -fno-rtti -malign-loops=2 -malign-functions=2",
}.items()}
if os.environ.get("FL"):
    FLAGSETS = {k: v for k, v in FLAGSETS.items() if k in os.environ["FL"].split(",")}

if __name__ == "__main__" and sys.argv[1:2] == ["--diff"]:
    pass
elif __name__ == "__main__":
    comps = sys.argv[1:] or sorted(os.listdir(CD))
    tests = sorted(glob.glob(f"{HERE}/t_*.cpp"))
    os.makedirs(f"{HERE}/out", exist_ok=True)
    for fl, flags in FLAGSETS.items():
        print(f"\n### {fl}: {' '.join(flags)}")
        print(f"{'compiler':<22}" + "".join(os.path.basename(t)[2:10].rjust(12) for t in tests))
        for c in comps:
            row = []
            for t in tests:
                got, err = build(c, t, flags)
                row.append(("ERR" if got is None else compare(int(os.path.basename(t)[2:10], 16), got)).rjust(12))
            print(f"{c:<22}" + "".join(row))


def diff(addr_hex, cid, flags=("-O2", "-G0", "-fno-strict-aliasing", "-fno-exceptions", "-fno-rtti", "-malign-loops=2", "-malign-functions=2")):
    """Side-by-side disassembly of one test vs the ELF: probe.py --diff ADDR COMPILER"""
    src = f"{HERE}/t_{addr_hex}.cpp"
    got, err = build(cid, src, list(flags))
    if got is None:
        print(err); return
    o = os.path.join(HERE, "out", f"t_{addr_hex}.o")
    mine = [l.split("\t", 2)[-1].strip() for l in subprocess.run(
        [f"{ROOT}/.venv/bin/mips-linux-gnu-objdump", "-d", "-z", "-M", "gpr-names=numeric", o],
        capture_output=True, text=True).stdout.splitlines() if re.match(r"\s+[0-9a-f]+:\t", l)]
    addr = int(addr_hex, 16)
    want = []
    for l in func_asm(addr_hex).split(f"glabel func_{addr_hex}\n", 1)[1].split("endlabel")[0].splitlines():
        m = re.match(r"\s+/\* \w+ \w+ (\w{8}) \*/\s+(.*)", l)
        if m:
            want.append((m.group(1), m.group(2).strip()))
    words = got[0]
    for i in range(max(len(words), len(want))):
        a = f"{words[i]:08x}" if i < len(words) else ""
        b = want[i][0] if i < len(want) else ""
        bw = f"{int.from_bytes(bytes.fromhex(b), 'little'):08x}" if b else ""
        mark = "  " if a == bw or (i * 4 in got[1] and a[:2] == bw[:2]) else "!!"
        print(f"{mark} {(mine[i] if i < len(mine) else ''):<34} | {want[i][1] if i < len(want) else ''}")


if __name__ == "__main__" and sys.argv[1:2] == ["--diff"]:
    diff(sys.argv[2], sys.argv[3])
