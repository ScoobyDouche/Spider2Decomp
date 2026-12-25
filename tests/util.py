"""Test helpers: pull a decompiled function (its private declarations and
its definition) out of src/cod, as a draft the tools can recompile."""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))


def function_cpp(name, unit):
    t = (ROOT / f"src/cod/{unit}.cpp").read_text()
    addr = name[5:]
    decls = [l for l in t.splitlines() if l.startswith("extern") and f"__{addr}" in l and l.rstrip().endswith(";")]
    m = re.search(rf'^extern "C" [^\n;]*\b{name}\([^;{{}}]*\)\s*\{{\n.*?^\}}\n', t, re.M | re.S)
    return "\n".join(decls) + "\n\n" + m.group(0)


def rom_bytes(addr, n):
    import autodecomp as A
    return bytes(A.ROM[addr - A.VRAM:addr - A.VRAM + n])
