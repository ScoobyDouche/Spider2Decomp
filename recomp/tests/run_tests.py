#!/usr/bin/env python3
"""End-to-end tests for the recompiler, no game needed.

Each program in progs/ is built twice: natively (the expected answer) and as
a MIPS ELF with clang/ld.lld. The MIPS build goes through recomp.py, the
output is compiled against the runtime and run; its exit code must match.

    python3 recomp/tests/run_tests.py            # needs clang, clang++, ld.lld
"""
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
RECOMP = HERE.parent
RUNTIME_SRC = sorted((RECOMP / "runtime" / "src").glob("*.cpp"))

MIPS_CFLAGS = ["--target=mipsel-unknown-none", "-march=mips3", "-mabi=32", "-msingle-float",
               "-ffreestanding", "-fno-pic", "-mno-abicalls", "-fno-builtin", "-G0"]
OPT_LEVELS = ["-O0", "-O2"]


def run(cmd, **kw):
    r = subprocess.run(cmd, capture_output=True, text=True, **kw)
    if r.returncode != 0:
        raise RuntimeError(f"{' '.join(map(str, cmd))}\n{r.stdout}{r.stderr}")
    return r.stdout


def build_runtime(tmp):
    objs = []
    for src in RUNTIME_SRC:
        if src.name == "main.cpp":
            continue
        obj = tmp / (src.stem + ".o")
        run(["clang++", "-std=c++17", "-O1", "-c", src, "-I", RECOMP / "runtime" / "include", "-o", obj])
        objs.append(obj)
    return objs


def test(prog, opt, tmp, runtime_objs):
    name = f"{prog.stem}{opt}"
    work = tmp / name
    work.mkdir()

    native = work / "native"
    run(["clang", "-O1", prog, "-o", native])
    expected = run([native]).strip()

    obj, elf = work / "prog.o", work / "prog.elf"
    run(["clang", *MIPS_CFLAGS, opt, "-c", prog, "-o", obj])
    run(["ld.lld", "-m", "elf32ltsmip", "-e", "_start", "-Ttext=0x100000", obj, "-o", elf])

    gen = work / "gen"
    run([sys.executable, RECOMP / "recomp.py", elf, "--out", gen, "--symbols", "/dev/null"])
    exe = work / "recompiled"
    run(["clang++", "-std=c++17", "-O1", "-w", "-I", RECOMP / "runtime" / "include", "-I", gen,
         RECOMP / "runtime" / "src" / "main.cpp", *sorted(gen.glob("*.cpp")), *runtime_objs, "-o", exe])
    r = subprocess.run([exe, elf], capture_output=True, text=True, timeout=60,
                       env={"PS2RECOMP_STRICT": "1"})
    got = r.stdout.strip()
    ok = got == expected
    print(f"{'PASS' if ok else 'FAIL'}  {name:16s} expected {expected:>12s}  got {got:>12s}")
    if not ok:
        print(r.stderr[-2000:])
    return ok


def main():
    for tool in ("clang", "clang++", "ld.lld"):
        if not shutil.which(tool):
            sys.exit(f"{tool} not found")
    progs = sorted((HERE / "progs").glob("*.c"))
    if len(sys.argv) > 1:
        progs = [p for p in progs if p.stem in sys.argv[1:]]
    with tempfile.TemporaryDirectory() as t:
        tmp = Path(t)
        runtime_objs = build_runtime(tmp)
        results = [test(p, o, tmp, runtime_objs) for p in progs for o in OPT_LEVELS]
    print(f"{sum(results)}/{len(results)} passed")
    sys.exit(0 if all(results) else 1)


if __name__ == "__main__":
    main()
