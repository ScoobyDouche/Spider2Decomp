#!/usr/bin/env python3
"""Hand-matching helper.
  hm.py m2c  FUNC              print m2c's C++ (fixups applied) for FUNC
  hm.py try  FUNC FILE.cpp     compile FILE, diff against the ROM
  hm.py place FUNC FILE.cpp    place FILE into src/ (whole-file verify)
"""
import glob, os, struct, subprocess, sys, tempfile
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, ROOT + "/tools")
import autodecomp as A
import m2c_batch as M

def asm_path(name):
    return glob.glob(f"{ROOT}/asm/nonmatchings/cod/*/{name}.s")[0]

def dis(words, addr):
    with tempfile.NamedTemporaryFile(suffix=".bin") as f:
        f.write(struct.pack(f"<{len(words)}I", *words)); f.flush()
        out = subprocess.run([f"{ROOT}/.venv/bin/mips-linux-gnu-objdump", "-D", "-z", "-b", "binary", "-mmips:5900",
                              "-EL", f"--adjust-vma=0x{addr:x}", f.name], capture_output=True, text=True).stdout
    return [l.split("\t", 2)[-1].strip() for l in out.splitlines() if l[:1] == " " and ":\t" in l]

cmd, name = sys.argv[1], sys.argv[2]
path = asm_path(name)
_, size, _, _ = A.parse(path)
addr = int(name[5:], 16)
if cmd == "m2c":
    code = M.m2c(path)
    print(M.to_cpp(M.fixups(code, name, path)[0], name) if code else "m2c failed")
elif cmd == "try":
    cpp = open(sys.argv[3]).read()
    with tempfile.TemporaryDirectory() as wd:
        got = A.compile_words(M.PRELUDE + cpp, wd, addr)
        if not got:
            open(f"{wd}/x.cpp", "w").write(M.PRELUDE + cpp)  # same source compile_words saw
            subprocess.run(["bash", "-c", f"{ROOT}/tools/cc.sh {wd}/x.cpp {wd}/x.o 2>&1 | head -20"]); sys.exit(1)
    if A.matches(got, addr, size):
        print("MATCH"); sys.exit(0)
    want = list(struct.unpack_from(f"<{size // 4}I", A.ROM, addr - A.VRAM))
    words = got[0]
    while len(words) > len(want) and words[-1] == 0:
        words = words[:-1]
    a, b = dis(words, addr), dis(want, addr)
    diff = sum(x != y for x, y in zip(a, b)) + abs(len(a) - len(b))
    print(f"{diff} differing lines (got {len(a)}, want {len(b)} insns)")
    for i in range(max(len(a), len(b))):
        x, y = (a[i] if i < len(a) else ""), (b[i] if i < len(b) else "")
        print(f"{'  ' if x == y else '* '}{x:<40} {y}")
elif cmd == "place":
    code = open(sys.argv[3]).read()
    if f"__{name[5:]}" not in code:
        code = M.privatize(code, name)
    print("placed" if A.place(name, code) else "place FAILED")
