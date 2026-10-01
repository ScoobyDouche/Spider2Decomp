#!/usr/bin/env python3
"""
Re-split and regenerate every src/ stub while keeping decompiled code.

splat only writes a .cpp when it doesn't exist, so after the file layout
changes (tools/find_tu_bounds.py, tools/assign_rodata.py) the stubs are stale:
wrong INCLUDE_ASM lists, missing INCLUDE_RODATA lines. This script:

  1. reads every src/**/*.cpp and lifts out the decompiled code: the text
     between INCLUDE_* lines, keyed by the first func_XXXXXXXX it defines
     (plus a file's extra preamble, which travels with its first block);
  2. moves src/ to build/src_old/ and re-splits (configure.py --split);
  3. puts each block back in place of its function's INCLUDE_ASM line, wherever
     that function now lives, and drops INCLUDE_ASM lines of the other
     functions the block defines.

    python3 tools/regen_stubs.py
"""
import re, shutil, subprocess, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / "src"
OLD = ROOT / "build/src_old"

include_re = re.compile(r"^INCLUDE_(?:ASM|RODATA)\(\"[^\"]+\", (\w+)\);\n", re.M)
defn_re = re.compile(r"\b(func_[0-9A-F]{8})\s*\([^;{]*\)\s*\{")
PREAMBLE = '#include "common.h"\n'


def lift(path):
    """[(first_func, [all funcs defined], block_text)] for one file."""
    text = path.read_text()
    parts = include_re.split(text)  # text, name, text, name, ..., text
    chunks = parts[0::2]
    chunks[0] = chunks[0].replace(PREAMBLE, "", 1)
    blocks, extra_head = [], ""
    for i, chunk in enumerate(chunks):
        body = chunk.strip("\n")
        funcs = defn_re.findall(body)
        if not funcs:
            if body and i == 0:
                extra_head = body  # file-level includes/declarations
            elif body:
                sys.exit(f"{path}: code without a func_ definition, can't place it:\n{body[:200]}")
            continue
        blocks.append((funcs[0], funcs, body))
    if extra_head and not blocks:
        sys.exit(f"{path}: has a custom preamble but no decompiled functions")
    if extra_head:
        f0, fs, b = blocks[0]
        blocks[0] = (f0, fs, extra_head + "\n\n" + b)
    return blocks


def main():
    blocks = []
    for p in sorted(SRC.rglob("*.cpp")):
        blocks += lift(p)
    print(f"{len(blocks)} decompiled blocks to carry over")

    shutil.rmtree(OLD, ignore_errors=True)
    OLD.parent.mkdir(exist_ok=True)
    shutil.move(str(SRC), str(OLD))
    subprocess.run([sys.executable, "configure.py", "--split"], cwd=ROOT, check=True)

    by_first = {f: b for f, _, b in blocks}
    others = {f for _, fs, _ in blocks for f in fs[1:]}
    placed = set()
    for p in sorted(SRC.rglob("*.cpp")):
        text = p.read_text()

        def put(m):
            name = m.group(1)
            if name in by_first:
                placed.add(name)
                return by_first[name] + "\n"
            if name in others:
                return ""
            return m.group(0)

        new = include_re.sub(put, text)
        new = re.sub(r"\n{3,}", "\n\n", new)
        if new != text:
            p.write_text(new)
    missing = set(by_first) - placed
    if missing:
        sys.exit(f"not placed (function gone from the split?): {sorted(missing)}; old files in {OLD}")
    print(f"placed all {len(placed)} blocks; old sources in {OLD}")


if __name__ == "__main__":
    main()
