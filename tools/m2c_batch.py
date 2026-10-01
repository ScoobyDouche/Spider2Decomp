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


# m2c option sets to try in turn: the control-flow shape it picks (&&/||,
# switches, gotos) changes what gcc generates.
VARIANTS = [[], ["--no-andor"], ["--no-switches"], ["--gotos-only"], ["--void"],
            ["--no-andor", "--no-switches"]]


def m2c(path, extra=()):
    r = subprocess.run([M2C, "-t", "mipsee-gcc-c", "--valid-syntax", "--globals=used",
                        "--comment-style=none", *extra, path], capture_output=True, text=True, timeout=60)
    return r.stdout if r.returncode == 0 else None


def fix_params(code, name):
    """m2c names arguments by register (arg1 = $a1) but leaves unused leading
    ones out of the signature, which shifts every later argument down a
    register. Put placeholders back. (Float arguments use their own register
    file under EABI; leave those signatures alone.)"""
    m = re.search(rf"^(.*\b{name})\(([^()]*)\) \{{$", code, re.M)
    if not m or m.group(2) in ("", "void"):
        return code
    params = [x.strip() for x in m.group(2).split(",")]
    if any(re.search(r"\b(f32|f64|float|double)\b", x) for x in params):
        return code
    by_index = {}
    for x in params:
        a = re.search(r"\barg(\d+)$", x)
        if not a:
            return code
        by_index[int(a.group(1))] = x
    new = [by_index.get(i, "s32") for i in range(max(by_index) + 1)]
    return code[:m.start(2)] + ", ".join(new) + code[m.end(2):]


proto_re = re.compile(r'^extern "C" (.*?)\b((?:func|D|jtbl)_[0-9A-F]{8})\b(.*);\s*$')


def privatize(cpp, name):
    """Give each declaration this block makes a private alias bound to the
    real symbol with an asm label: `extern "C" s32 func_X__TAG(s32)
    __asm__("func_X");`, and use the alias in the body. Different blocks in a
    file guess different prototypes for the same callee or global; aliases
    keep those guesses from colliding, and the emitted symbol is unchanged."""
    tag = name[5:]
    out, syms = [], []
    for line in cpp.splitlines():
        m = proto_re.match(line)
        if m and m.group(2) != name:
            sym = m.group(2)
            syms.append(sym)
            line = f'extern "C" {m.group(1)}{sym}__{tag}{m.group(3)} __asm__("{sym}");'
        out.append(line)
    text = "\n".join(out) + "\n"
    if syms:
        head, sep, body = text.partition(f"{name}(")
        for sym in syms:
            body = re.sub(rf"\b{sym}\b(?!__)", f"{sym}__{tag}", body)
        text = head + sep + body
    return text


def to_cpp(code, name=None):
    """Give every top-level declaration C linkage (and, given the function's
    name, private aliases for what it declares)."""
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
    cpp = "\n".join(out).strip() + "\n"
    return privatize(cpp, name) if name else cpp


def attempt(path, verbose=False):
    p = A.parse(path)
    if not p:
        return None
    name, size, insns, _ = p
    addr = int(name[5:], 16)
    if addr >= A.GAME_END:
        return None
    tried = set()
    with tempfile.TemporaryDirectory() as wd:
        for extra in VARIANTS:
            try:
                code = m2c(path, extra)
            except subprocess.TimeoutExpired:
                return None
            if not code or code in tried or any(b in code for b in BAD):
                continue
            tried.add(code)
            cpp = to_cpp(fix_params(code, name), name)
            if not cpp:
                continue
            got = A.compile_words(PRELUDE + cpp, wd, addr)
            if verbose:
                print(f"--- m2c {' '.join(extra)}\n{cpp}{'compiled' if got else 'compile error'}")
            if got and A.matches(got, addr, size):
                return name, cpp
    return None


def main():
    if "--replace" in sys.argv:
        import json
        log = sys.argv[sys.argv.index("--replace") + 1]
        saved = json.loads((ROOT / f"build/{log}.json").read_text())
        todo = [(n, privatize(c, n) if "__asm__" not in c else c) for n, c in saved.items()
                if glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))]
        print(f"placed {place_all(todo, log)} of {len(todo)} saved matches")
        return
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
    print(f"placed {place_all(results)} in src/")


def place_all(results, log="matches"):
    """Place matches file by file (each placement re-verifies its whole file),
    files in parallel. The matches are also saved to build/<log>.json, so a
    placement can be retried (tools/m2c_batch.py --replace <log>) without
    redoing the search."""
    import json
    saved = ROOT / f"build/{log}.json"
    old = json.loads(saved.read_text()) if saved.exists() else {}
    old.update(dict(results))
    saved.write_text(json.dumps(old, indent=0))
    by_file = {}
    for n, c in results:
        unit = Path(glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0]).parent.name
        by_file.setdefault(unit, []).append((n, c))
    with Pool(os.cpu_count()) as pool:
        return sum(pool.map(_place_file, sorted(by_file.values())))


def _place_file(items):
    return sum(A.place(n, c) for n, c in sorted(items))


if __name__ == "__main__":
    main()
