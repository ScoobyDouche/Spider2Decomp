#!/usr/bin/env python3
"""
Why does m2c output fail to compile? (tools/survey.py must have run.)

    .venv/bin/python3 tools/survey_errors.py          # tally -> build/survey_errors.json
    .venv/bin/python3 tools/survey_errors.py FUNC...  # show the code and all errors

For every no_compile function, compiles the first fixup of each m2c variant
and records the first error (gcc or gas). Messages are normalised (names,
numbers, types -> placeholders) so the same cause groups together.
"""
import collections, glob, json, os, re, subprocess, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M

ROOT = Path(__file__).resolve().parent.parent


def errors(code, wd):
    src, s, o = (os.path.join(wd, f"t.{x}") for x in ("cpp", "s", "o"))
    open(src, "w").write(code)
    r = subprocess.run([str(A.CC_DIR / "bin/ee-gcc"), "-B", str(A.CC_DIR / "lib/gcc-lib/ee/2.9-ee-991111") + "/",
                        "-S", *A.FLAGS, "-I", str(ROOT / "include"), "-o", s, src], capture_output=True, text=True)
    if r.returncode:
        return [l for l in r.stderr.splitlines() if ": " in l and "In function" not in l]
    r = subprocess.run([str(A.BIN / "mips-linux-gnu-as"), "-EL", "-march=r5900", "-mabi=eabi", "-G0",
                        "-mno-fix-r5900", "-no-pad-sections", "-I", str(ROOT / "include"), s, "-o", o],
                       capture_output=True, text=True, cwd=ROOT)
    if r.returncode:
        return ["gas: " + l for l in r.stderr.splitlines() if "Error" in l]
    return []


def norm(msg):
    msg = re.sub(r"^[^:]*:\d+: ", "", msg)
    msg = re.sub(r"`[^']*'", "`X'", msg)
    msg = re.sub(r"\b0x[0-9a-fA-F]+\b|\b\d+\b", "N", msg)
    return msg.strip()[:120]


def survey(name):
    path = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0]
    out = []
    with tempfile.TemporaryDirectory() as wd:
        for extra in M.VARIANTS:
            try:
                code = M.m2c(path, extra)
            except Exception:
                continue
            if not code or any(b in code for b in M.BAD):
                continue
            cpp = M.to_cpp(M.fixups(code, name, path)[0], name)
            if not cpp:
                out.append(("static data", cpp or ""))
                continue
            errs = errors(M.PRELUDE + cpp, wd)
            if errs:
                out.append((errs, cpp))
            break
    return name, out


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("-")]
    if args:
        for n in args:
            for errs, cpp in survey(n)[1]:
                print(cpp)
                print("\n".join(errs) if isinstance(errs, list) else errs)
        return
    names = [e["name"] for e in json.loads((ROOT / "build/survey.json").read_text()) if e["status"] == "no_compile"]
    with Pool(os.cpu_count()) as pool:
        res = dict(pool.imap_unordered(survey, names, chunksize=8))
    (ROOT / "build/survey_errors.json").write_text(json.dumps(res, indent=0))
    count, ex = collections.Counter(), {}
    for n, out in res.items():
        if not out:
            count["(no variant reached the compiler)"] += 1
            continue
        errs = out[0][0]
        k = norm(errs[0]) if isinstance(errs, list) and errs else str(errs)
        count[k] += 1
        ex.setdefault(k, []).append(n)
    for k, c in count.most_common(40):
        print(f"{c:4d}  {k}   e.g. {' '.join(ex[k][:3])}")


if __name__ == "__main__":
    main()
