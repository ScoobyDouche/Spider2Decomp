#!/usr/bin/env python3
"""
Check a compiler change against every function already decompiled: compile
each src/cod/*.cpp with the compiler in SM2_CC_DIR and compare its .text with
the object the matching build produced (build/src/cod/*.o). Any difference is
a regression; a rule that leaves all of them alone is consistent with the
whole matched corpus, which is a far stronger test than the probe set.

    SM2_CC_DIR=compilers/ps2/ee-gcc2.9-991111-sm2x python3 tools/cc_regress.py
    python3 tools/cc_regress.py -v       # show the first differing insns per file

Run `ninja` first so build/src/cod/*.o are the matching objects.
"""
import difflib, glob, os, subprocess, sys, tempfile
from multiprocessing import Pool

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OBJDUMP = os.path.join(ROOT, ".venv/bin/mips-linux-gnu-objdump")


def text(obj):
    from elftools.elf.elffile import ELFFile
    with open(obj, "rb") as f:
        sec = ELFFile(f).get_section_by_name(".text")
        return sec.data() if sec else b""


def check(args):
    src, out = args
    stem = os.path.basename(src)[:-4]
    obj = os.path.join(out, stem + ".o")
    r = subprocess.run([os.path.join(ROOT, "tools/cc.sh"), src, obj], capture_output=True, text=True, cwd=ROOT)
    if r.returncode:
        return stem, "compile error"
    ref = os.path.join(ROOT, "build/src/cod", stem + ".o")
    a, b = text(ref), text(obj)
    if a == b:
        return None
    n = sum(1 for i in range(0, min(len(a), len(b)), 4) if a[i:i + 4] != b[i:i + 4])
    return stem, f"{n} words differ" + ("" if len(a) == len(b) else f", size {len(a)} -> {len(b)}")


def dis(obj):
    out = subprocess.run([OBJDUMP, "-d", obj], capture_output=True, text=True).stdout
    return out.splitlines()[3:]


def main():
    verbose = "-v" in sys.argv
    srcs = sorted(glob.glob(os.path.join(ROOT, "src/cod/*.cpp")))
    with tempfile.TemporaryDirectory() as out, Pool(os.cpu_count()) as pool:
        bad = [r for r in pool.imap_unordered(check, [(s, out) for s in srcs], chunksize=8) if r]
        print(f"{len(bad)} of {len(srcs)} files differ")
        for stem, why in sorted(bad):
            print(f"  {stem}: {why}")
            if verbose and why != "compile error":
                a = dis(os.path.join(ROOT, "build/src/cod", stem + ".o"))
                b = dis(os.path.join(out, stem + ".o"))
                diff = [l for l in difflib.unified_diff(a, b, lineterm="", n=3)][2:14]
                print("    " + "\n    ".join(diff))
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
