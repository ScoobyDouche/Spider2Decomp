#!/usr/bin/env python3
"""
Prototypes of every game function, for m2c's --context.

Without them m2c guesses each call's arguments from the argument registers
written before it: an argument passed on unchanged in its register is lost,
later ones shift down, and a float in $f12 turns into an int. Each prototype
comes from the function's C definition in src/ if it has one, else from the
signature in m2c's output for it (build/survey.json, tools/survey.py), with
the types reduced to what decides the registers (pointer, int, 64-bit int,
float, double).

    .venv/bin/python3 tools/protos.py      # -> build/m2c_context.h
"""
import json, re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "build/m2c_context.h"

TYPEDEFS = """typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
"""

DEF = re.compile(r'^(?:extern "C" )?(.+?)\b(func_[0-9A-F]{8})\(([^()]*(?:\([^()]*\)[^()]*)*)\) \{', re.M)


def simple(t, ret=False):
    t = t.strip()
    if t in ("", "void"):
        return "void"
    if t == "...":
        return t
    if "*" in t or "[" in t:
        return "void *"
    if re.search(r"\b(f32|float)\b", t):
        return "f32"
    if re.search(r"\b(f64|double)\b", t):
        return "f64"
    if re.search(r"\b(s64|u64|long|M2C_UNK64)\b", t):
        return "s64"
    if re.search(r"\b(s128|u128)\b", t):
        return None   # TImode: leave the function to m2c's guess
    return "s32"


def split_params(s):
    out, depth, cur = [], 0, ""
    for c in s:
        if c == "," and depth == 0:
            out.append(cur); cur = ""
            continue
        depth += c == "("
        depth -= c == ")"
        cur += c
    return [x for x in out + [cur] if x.strip()]


def proto(ret, name, params):
    r = simple(ret, True)
    ps = [simple(re.sub(r"\b(fp)?arg\d+$", "", p.strip())) for p in split_params(params)]
    if r is None or None in ps:
        return None
    ps = [p for p in ps if p != "void"]
    return f"{r} {name}({', '.join(ps) or 'void'});"


def main():
    protos = {}
    survey = json.loads((ROOT / "build/survey.json").read_text())
    for e in (survey if isinstance(survey, list) else survey.values()):
        m = DEF.search(e.get("cpp") or "")
        if m and m.group(2) == e["name"]:
            protos[e["name"]] = proto(m.group(1), m.group(2), m.group(3))
    for src in sorted((ROOT / "src/cod").glob("*.cpp")):
        for m in DEF.finditer(src.read_text()):
            protos[m.group(2)] = proto(m.group(1), m.group(2), m.group(3))
    lines = [p for _, p in sorted(protos.items()) if p]
    OUT.write_text(TYPEDEFS + "\n".join(lines) + "\n")
    print(f"{len(lines)} prototypes -> {OUT.relative_to(ROOT)}")


if __name__ == "__main__":
    main()
