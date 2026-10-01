#!/usr/bin/env python3
"""
Decompile the remaining asm functions with m2c and keep the ones that match.

For each INCLUDE_ASM function in the game region: run m2c (mipsee-gcc,
--valid-syntax), turn its output into C++ (every top-level declaration gets
`extern "C"`), compile it with the game compiler and compare the bytes
(relocations masked). Exact matches replace the INCLUDE_ASM line, unless a
name they declare is already declared differently in that file.

    python3 tools/m2c_batch.py              # all remaining functions
    python3 tools/m2c_batch.py --dry-run
    python3 tools/m2c_batch.py func_XXXXXXXX   # one, verbose

The output is raw m2c (M2C_FIELD accesses, temp_N names): matching but
unreadable until someone gives it types. That's the point: it pins the
bytes so cleanup can't regress silently.
"""
import glob, os, re, subprocess, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import autodecomp as A

ROOT = A.ROOT
M2C = str(ROOT / ".venv/bin/m2c")
PRELUDE = '#include "common.h"\n#include "m2c_macros.h"\n\n'

# m2c's markers for things it couldn't express; such output never matches.
BAD = ("M2C_ERROR", "M2C_BITWISE", "M2C_STRUCT_COPY", "M2C_LWL", "M2C_LWR", "M2C_CARRY",
       "saved_reg_", "MIPS2C_")


def m2c(path):
    r = subprocess.run([M2C, "-t", "mipsee-gcc-c", "--valid-syntax", "--globals=used",
                        "--comment-style=none", path], capture_output=True, text=True, timeout=60)
    return r.stdout if r.returncode == 0 else None


def to_cpp(code):
    """Give every top-level declaration C linkage."""
    out = []
    for line in code.splitlines():
        if not line or line[0] in " \t}{#/" or re.match(r"^\w+:$", line):
            out.append(line)
        elif line.startswith("extern "):
            out.append('extern "C" ' + line[len("extern "):])
        elif line.startswith("static "):
            return None  # file-local data m2c couldn't place
        else:
            out.append('extern "C" ' + line)
    return "\n".join(out).strip() + "\n"


def attempt(path, verbose=False):
    p = A.parse(path)
    if not p:
        return None
    name, size, insns, _ = p
    if int(name[5:], 16) >= A.GAME_END:
        return None
    try:
        code = m2c(path)
    except subprocess.TimeoutExpired:
        return None
    if not code:
        return None
    if any(b in code for b in BAD):
        if verbose:
            print(code)
        return None
    cpp = to_cpp(code)
    if not cpp:
        return None
    with tempfile.TemporaryDirectory() as wd:
        got = A.compile_words(PRELUDE + cpp, wd, int(name[5:], 16))
        if verbose:
            print(cpp)
            print("compiled" if got else "compile error")
        if got and A.matches(got, int(name[5:], 16), size):
            return name, cpp
    return None


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    if args:
        for n in args:
            path = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0]
            print("MATCH" if attempt(path, verbose=True) else "no match")
        return
    paths = []
    for src in sorted((ROOT / "src/cod").glob("*.cpp")):
        unit = src.stem
        for n in re.findall(r'^INCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);', src.read_text(), re.M):
            paths.append(str(ROOT / f"asm/nonmatchings/cod/{unit}/{n}.s"))
    print(f"{len(paths)} asm functions to try")
    with Pool(os.cpu_count()) as pool:
        results = [r for r in pool.imap_unordered(attempt, paths, chunksize=8) if r]
    print(f"{len(results)} matched")
    if "--dry-run" in sys.argv:
        return
    placed = 0
    for n, c in sorted(results):
        placed += A.place(n, c)
    print(f"placed {placed} in src/")
    # files that now use m2c's macros need its header
    for src in (ROOT / "src/cod").glob("*.cpp"):
        t = src.read_text()
        if "M2C_" in t and '#include "m2c_macros.h"' not in t:
            src.write_text(t.replace('#include "common.h"\n', '#include "common.h"\n#include "m2c_macros.h"\n', 1))


if __name__ == "__main__":
    main()
