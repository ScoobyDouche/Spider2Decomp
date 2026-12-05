#!/usr/bin/env python3
"""
VU0 inline asm in a C++ draft -> the same block on the port's VU0 state.

A draft (m2c / Ghidra) keeps the game's VU0 macro-mode code as an inline
__asm__ block, which only the EE assembler takes. portable(cpp) wraps each
such block as

    #ifdef SM2_PORT
        sm2_port_vu0_lqc2(1, (char *)(arg1) + 0x0);   // lqc2 / qmtc2
        sm2_port_vu0_op(0x4BC51BFC);                  // any other VU0 insn, by its word
        sm2_port_vu0_sqc2(9, (char *)(arg0) + 0x0);   // sqc2
    #else
        <the block as it was>
    #endif

so the PS2 build (and tools/eqcheck.py, which checked the draft) sees the
same text, and the port runs it on port/runtime.c's VU0 (ee_vu0). A block
with an instruction this doesn't know (cfc2 into an output, a branch) is
left alone: the draft then still fails A.port_compiles.

    .venv/bin/python3 tools/vu0port.py FILE.cpp      # print the portable text
"""
import functools
import os
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
AS = ROOT / ".venv/bin/mips-linux-gnu-as"
OBJCOPY = ROOT / ".venv/bin/mips-linux-gnu-objcopy"

ASM_RE = re.compile(r'__asm__\s*(?:volatile\s*)?\(\s*"((?:[^"\\]|\\.)*)"\s*'
                    r'(?::([^:;]*?))?(?::([^:;]*?))?(?::([^;]*?))?\)\s*;', re.S)
MEM_RE = re.compile(r'^(lqc2|sqc2)\s+\$vf(\d+)\s*,\s*(?:(-?(?:0x[0-9A-Fa-f]+|\d+))?\(%(\d+)\)|%(\d+))$')
QMTC2_RE = re.compile(r'^qmtc2(?:\.n?i)?\s+%(\d+)\s*,\s*\$vf(\d+)$')
VU0_OP = re.compile(r'^v[a-z]+')


def operands(spec):
    """'"r"(a), "=m"(b)' -> [(constraint, expr)]"""
    out = []
    if not spec or not spec.strip():
        return out
    for m in re.finditer(r'"([^"]*)"\s*\(', spec):
        i, depth = m.end(), 1
        while depth:
            depth += {"(": 1, ")": -1}.get(spec[i], 0)
            i += 1
        out.append((m.group(1), spec[m.end():i - 1].strip()))
    return out


@functools.lru_cache(maxsize=None)
def encode(insn):
    """The 32-bit word of one VU0 macro instruction, or None."""
    with tempfile.TemporaryDirectory() as wd:
        s, o, b = (os.path.join(wd, x) for x in ("t.s", "t.o", "t.bin"))
        Path(s).write_text(f".set noreorder\n.set noat\n{insn}\n")
        r = subprocess.run([str(AS), "-EL", "-march=r5900", "-mabi=eabi", "-mno-fix-r5900", "-no-pad-sections", s, "-o", o],
                           capture_output=True, text=True)
        if r.returncode:
            return None
        subprocess.run([str(OBJCOPY), "-O", "binary", "-j", ".text", o, b], check=True)
        data = Path(b).read_bytes()
    return int.from_bytes(data[:4], "little") if len(data) >= 4 else None


def port_block(body, outs, ins):
    """C statements for one asm body, or None if some instruction isn't handled."""
    ops = operands(outs) + operands(ins)

    def addr(k, off):
        c, e = ops[k]
        if "m" in c:
            base = f"(char *)&({e})"
        else:
            base = f"(char *)(long)({e})"
        return f"{base} + {off}" if off and int(off, 0) else base

    lines = []
    for raw in body.replace("\\n", "\n").replace("\\t", " ").replace(";", "\n").splitlines():
        insn = " ".join(raw.split())
        if not insn:
            continue
        m = MEM_RE.match(insn)
        if m:
            op, vf, off, k1, k2 = m.groups()
            k = int(k1 if k1 is not None else k2)
            if k >= len(ops):
                return None
            fn = "sm2_port_vu0_lqc2" if op == "lqc2" else "sm2_port_vu0_sqc2"
            lines.append(f"{fn}({vf}, {addr(k, off or '0')});")
            continue
        m = QMTC2_RE.match(insn)
        if m:
            k, vf = int(m.group(1)), m.group(2)
            if k >= len(ops):
                return None
            lines.append(f"{{ u128 _q = ({ops[k][1]}); sm2_port_vu0_lqc2({vf}, &_q); }}")
            continue
        if VU0_OP.match(insn) and "%" not in insn:
            w = encode(insn)
            if w is None:
                return None
            lines.append(f"sm2_port_vu0_op(0x{w:08X}); /* {insn} */")
            continue
        return None
    return lines


def portable(cpp):
    """cpp with every VU0 asm block also given its port form (see above)."""
    out, pos = [], 0
    for m in ASM_RE.finditer(cpp):
        body, outs, ins = m.group(1), m.group(2), m.group(3)
        if not re.search(r"\b(lqc2|sqc2|qmtc2|v[a-z]+\.?[xyzw]*)\b", body.replace("\\t", " ")):
            continue
        if "#ifdef SM2_PORT" in cpp[max(0, m.start() - 200):m.start()]:
            continue                                   # already done by hand
        lines = port_block(body, outs, ins)
        if lines is None:
            continue
        line_start = cpp.rfind("\n", 0, m.start()) + 1
        indent = re.match(r"[ \t]*", cpp[line_start:]).group(0)
        if cpp[line_start:m.start()].strip():          # the asm isn't alone on its line
            continue
        out.append(cpp[pos:line_start])
        out.append("#ifdef SM2_PORT\n")
        out.extend(f"{indent}{l}\n" for l in lines)
        out.append("#else\n")
        out.append(cpp[line_start:m.end()])
        out.append("\n#endif")
        pos = m.end()
    out.append(cpp[pos:])
    return "".join(out)


if __name__ == "__main__":
    print(portable(Path(sys.argv[1]).read_text()))
