#!/usr/bin/env python3
"""
Ghidra drafts in NON_MATCHING blocks: put the stack locals back in the
original frame.

Ghidra names a stack local by its offset from the entry stack pointer
(auStack_90 is at sp-0x90) and splits objects it doesn't understand into
pieces: `u8 auStack_90 [16]; int iStack_80;` is one object whose field at
+0x10 the code reads, built by a callee that writes well past 16 bytes. As
separate C++ locals those pieces land anywhere, so the callee overwrites
its neighbours and the field read sees something else (func_003B62AC hung
the game this way, and the equivalence check missed it).

Each *Stack_HEX local becomes a reference into one 16-aligned buffer laid
out like the original frame:

    u8 auStack_90 [16];      ->   u8 _frame[0x90] __attribute__((aligned(16)));
    int iStack_80;                u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x0);
                                  int &iStack_80 = *(int *)(_frame + 0x10);

    .venv/bin/python3 tools/ghidra_frame.py [FILE.cpp ...]   # default: all of src/cod
    -> prints the functions it changed (recheck them with eq_batch --recheck)
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BLOCK_RE = re.compile(r"#ifdef NON_MATCHING\n((?:(?!#ifdef NON_MATCHING).)*?)\n#else\n"
                      r'INCLUDE_ASM\("([^"]+)", (func_[0-9A-F]{8})\);\n#endif', re.S)
DECL_RE = re.compile(r"^(\s+)(?!(?:return|else|case|goto|delete|throw|sizeof)\b)((?:unsigned |signed |const )*[A-Za-z_]\w*)\s*(\**)\s*"
                     r"([a-zA-Z]+Stack_([0-9a-f]+))\s*(?:\[\s*(0x[0-9a-fA-F]+|\d+)\s*\])?\s*;[ \t]*$", re.M)


def convert(body):
    """body with its *Stack_ locals in a frame buffer, or None (none, or done)."""
    if "/* ghidra */" not in body or "_frame[" in body:
        return None
    decls = list(DECL_RE.finditer(body))
    if not decls:
        return None
    top = max(int(m.group(5), 16) for m in decls)
    top = (top + 15) & ~15                    # the entry sp: 16-aligned
    first = True
    out, pos = [], 0
    for m in decls:
        ind, base, stars, name, off, n = m.groups()
        t = base + stars
        at = top - int(off, 16)
        out.append(body[pos:m.start()])
        if first:
            out.append(f"{ind}u8 _frame[0x{top:X}] __attribute__((aligned(16)));   /* the original frame */\n")
            first = False
        if n:
            out.append(f"{ind}{t} (&{name})[{n}] = *({t} (*)[{n}])(_frame + 0x{at:X});")
        else:
            out.append(f"{ind}{t} &{name} = *({t} *)(_frame + 0x{at:X});")
        pos = m.end()
    out.append(body[pos:])
    return "".join(out)


def main(files):
    changed = []
    for f in files:
        text = f.read_text()
        def block(m):
            new = convert(m.group(1))
            if new is None:
                return m.group(0)
            changed.append(m.group(3))
            return m.group(0).replace(m.group(1), new, 1)
        new = BLOCK_RE.sub(block, text)
        if new != text:
            f.write_text(new)
    print("\n".join(changed))


if __name__ == "__main__":
    main([Path(a) for a in sys.argv[1:]] or sorted((ROOT / "src/cod").glob("*.cpp")))
