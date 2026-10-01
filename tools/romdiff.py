#!/usr/bin/env python3
"""
Compare build/SLUS_207.76.rom with the baserom and say where it goes wrong.

    python3 tools/romdiff.py           # per-function summary of differences
    python3 tools/romdiff.py FUNC      # side-by-side disassembly of one function

Functions are located through build/SLUS_207.76.map, so a wrong-sized function
shows up as the first one whose address drifts.
"""
import re, struct, subprocess, sys, tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
VRAM = 0x100000
TEXT_END = 0x5A1D50
OBJDUMP = ROOT / ".venv/bin/mips-linux-gnu-objdump"


def functions_from_map():
    """{name: built vram} for every function symbol in .text."""
    out = {}
    for m in re.finditer(r"^\s+0x([0-9a-f]{16}|[0-9a-f]{8})\s+(func_[0-9A-F]{8}|\w+)$",
                         (ROOT / "build/SLUS_207.76.map").read_text(), re.M):
        a = int(m.group(1), 16)
        if VRAM <= a < TEXT_END:
            out[m.group(2)] = a
    return out


def disasm(blob, vram):
    with tempfile.NamedTemporaryFile(suffix=".bin") as f:  # objdump wants a seekable file
        f.write(blob)
        f.flush()
        p = subprocess.run([OBJDUMP, "-D", "-b", "binary", "-m", "mips:5900", "-EL", "-z",
                            f"--adjust-vma={vram:#x}", f.name], capture_output=True)
    return [l.split("\t", 2)[-1].strip() for l in p.stdout.decode().splitlines()
            if re.match(r"\s+[0-9a-f]+:\t", l)]


def main():
    got = (ROOT / "build/SLUS_207.76.rom").read_bytes()
    want = (ROOT / "baserom/SLUS_207.76.rom").read_bytes()
    if len(got) != len(want):
        print(f"size: built {len(got):#x}, expected {len(want):#x} ({len(got) - len(want):+d})")

    funcs = functions_from_map()
    # Expected address = the func_XXXXXXXX name; drift means something before it changed size.
    drift = [(n, a) for n, a in sorted(funcs.items(), key=lambda x: x[1])
             if n.startswith("func_") and int(n[5:], 16) != a]
    if drift:
        n, a = drift[0]
        print(f"first drifted function: {n} built at {a:#x}; the function before it changed size")

    by_addr = sorted((a, n) for n, a in funcs.items())
    if len(sys.argv) > 1:
        name = sys.argv[1]
        start = funcs[name]
        i = [n for _, n in by_addr].index(name)
        end = by_addr[i + 1][0] if i + 1 < len(by_addr) else TEXT_END
        orig = int(name[5:], 16) if name.startswith("func_") else start
        size = end - start
        a = disasm(got[start - VRAM:start - VRAM + size], start)
        b = disasm(want[orig - VRAM:orig - VRAM + size], orig)
        for i in range(max(len(a), len(b))):
            x = a[i] if i < len(a) else ""
            y = b[i] if i < len(b) else ""
            print(f"{'  ' if x == y else '!!'} {x:<44} {y}")
        return

    bad = []
    for (a, n), (b, _) in zip(by_addr, by_addr[1:] + [(TEXT_END, None)]):
        if got[a - VRAM:b - VRAM] != want[a - VRAM:b - VRAM]:
            bad.append(n)
    print(f"{len(bad)} functions differ" + (": " + " ".join(bad[:20]) if bad else ""))
    if not drift and not bad and got != want:
        i = next(i for i in range(min(len(got), len(want))) if got[i] != want[i])
        print(f"first difference outside .text at {i + VRAM:#x}")


if __name__ == "__main__":
    main()
