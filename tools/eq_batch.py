#!/usr/bin/env python3
"""
Place functionally equivalent C++ for unmatched game functions (the
NON_MATCHING tier, docs/superpowers/specs/2026-11-24-equivalent-tier-design.md).

Every unmatched game function's drafts — hand/parked files first, then survey
and classify entries closest-first — go through tools/eqcheck.py; the first
that passes (with enough of the original's instructions exercised) and
compiles for the port is placed with autodecomp.place_equivalent.

    .venv/bin/python3 tools/eq_batch.py [--maxdist 30] [--min-cover 0.75] [--seeds 64] [--dry] [--resume] [--drafts 0:6] [@names.txt]

--drafts A:B tries each function's variants A..B-1, best first (default 0:6). A rerun
with --drafts 6:20 reaches the ones a 0:6 run cut: the +overlay variants sort last, so
they were never tried (2026-12-19, func_0021B948 passed as +overlay+stride, 8th of 8).

Results go to build/equivalent.json ({name: {status, detail, cover, source}}).
Every CHECKPOINT_EVERY functions the results and the passing drafts are saved
to build/eq_progress.json; --resume (same other arguments) skips what it lists
and keeps its passes, so a killed run loses at most one checkpoint's work.
"""
import glob
import json
import re
import sys
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import eqcheck as Q
import ghidra2cpp as G
import stridefix as SF
import m2c_batch as M
import vu0port as V
import stackfix as S

ROOT = A.ROOT
OUT = ROOT / "build/equivalent.json"
PROGRESS = ROOT / "build/eq_progress.json"
_D = sys.argv[sys.argv.index("--drafts") + 1] if "--drafts" in sys.argv else "0:6"
DRAFT_FROM, MAX_DRAFTS = (int(x) for x in _D.split(":"))   # per function: the closest few
VARIANTS_ONLY = "--variants-only" in sys.argv     # only the stackfix variants of each draft
CHECKPOINT_EVERY = 25


def opt(flag, default, kind=float):
    return kind(sys.argv[sys.argv.index(flag) + 1]) if flag in sys.argv else default


def unmatched():
    names = set()
    for s in glob.glob(str(ROOT / "src/cod/*.cpp")):
        t = Path(s).read_text()
        for n in re.findall(r'^INCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);', t, re.M):
            if int(n[5:], 16) < A.GAME_END and not A.NM_BLOCK_RE(n).search(t):
                names.add(n)
    return names


def fix_global_stride(cpp):
    """`n + &D_X` with D_X declared M2C_UNK: m2c meant n bytes, C++ scales
    it by the 4-byte M2C_UNK (2026-12-09: 87 failing repair drafts)."""
    for d in set(re.findall(r'extern "C" M2C_UNK (D_\w+) __asm__', cpp)):
        cpp = re.sub(rf"(\+ )&{d}\b", rf"\1(u8 *)&{d}", cpp)
        cpp = re.sub(rf"(?<!\(u8 \*\))&{d}( \+)", rf"(u8 *)&{d}\1", cpp)
    return cpp


def fix_soft_double(cpp):
    """The game's soft-double helpers (rc_test.SOFT_DOUBLE: __extendsfdf2 takes a float in $f12,
    __truncdfsf2 a double in $a0:$a1) declared as Ghidra typed them: `func_0059FDF0(u32)` makes gcc
    convert the float argument with fptoui, which nothing links (15 of the 2026-12-18 batch's
    no_compile drafts). Their real prototypes instead."""
    import rc_test as R

    def sub(m):
        sig = R.SOFT_DOUBLE.get("func_" + m.group(3))
        if not sig:
            return m.group(0)
        ret, params = re.match(r"(\w+) \((.*)\)", sig[1]).groups()
        return f'extern "C" {ret} {m.group(1)}({params}) __asm__("func_{m.group(3)}")'
    return re.sub(r'extern "C" [^;(]*?\b(\w+)\(([^;]*?)\) __asm__\("func_([0-9A-F]{8})"\)', sub, cpp)


def cast_u8_assignments(cpp, tries=6):
    """fix_global_stride can leave `T *p = n + (u8 *)&D_X;`, which C++ refuses:
    compile, and cast each such right-hand side to the type gcc names."""
    import subprocess, tempfile
    off = M.PRELUDE.count("\n")
    for _ in range(tries):
        with tempfile.TemporaryDirectory() as wd:
            Path(f"{wd}/x.cpp").write_text(M.PRELUDE + cpp)
            o = subprocess.run(["bash", str(ROOT / "tools/cc.sh"), f"{wd}/x.cpp", f"{wd}/x.o"],
                               capture_output=True, text=True)
        lines, changed = cpp.split("\n"), False
        for e in re.finditer(r":(\d+): assignment to `(.+?)' from `u8 \*'", o.stdout + o.stderr):
            ln = int(e.group(1)) - off - 1
            m = re.match(r"^(\s*[^=]*?[^=!<>]=)(?!=)\s*(.*);\s*$", lines[ln]) if 0 <= ln < len(lines) else None
            if m:
                lines[ln] = f"{m.group(1)} ({e.group(2)})({m.group(2)});"
                changed = True
        if not changed:
            return cpp
        cpp = "\n".join(lines)
    return cpp


def _frame_size(name):
    """The function's stack frame size from its prologue (`addiu $29, $29, -N`), or 0."""
    for f in glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s")):
        m = re.search(r"addiu\s+\$29, \$29, -(0x[0-9A-Fa-f]+|\d+)", Path(f).read_text())
        if m:
            return int(m.group(1), 0)
    return 0


def _variants(item):
    """One function's drafts with their fixed-up variants, best first, distinct texts only."""
    n, lst = item
    # a callee declared short of its m2c_context arity: try the caller's
    # pass-through registers first (ghidra2cpp.pad_passthrough), and constant 9th stack args
    padded = []
    for rank, src, cpp in lst:
        try:
            v = G.pad_passthrough(cpp, n)
        except Exception:
            v = None
        if v:
            padded.append((rank, src + "+pad", v))
        try:
            v2 = SF.stack_arg_const(v or cpp, n)
            v2 = SF.empty_loop(v2 or v or cpp) or v2
            v2 = SF.maxf(v2 or v or cpp) or v2
        except Exception:
            v2 = None
        if v2:
            padded.append((rank, src + "+lintfix", v2))
    lst[:0] = padded
    # stack objects laid out like the original frame (tools/stackfix.py)
    framed = []
    for rank, src, cpp in lst:
        try:
            v = S.fix(cpp, n)
        except Exception:
            v = None
        if v:
            framed.append((rank, src + "+frame", v))
    # m2c's split stack objects as views into one frame (stackfix.overlay):
    # after the others, at the same rank
    over = []
    for rank, src, cpp in lst:
        try:
            v = S.overlay(cpp)
        except Exception:
            v = None
        if v:
            over.append((rank, src + "+overlay", v))
        # Ghidra's xStack_X locals at their real frame offsets (stackfix.ghidra_frame, func_001587E8)
        if cpp.lstrip().startswith("/* ghidra"):
            try:
                v = S.ghidra_frame(cpp, _frame_size(n))
            except Exception:
                v = None
            if v:
                over.append((rank, src + "+gframe", v))
    if VARIANTS_ONLY:                  # the plain drafts failed before: only the fixed ones
        lst[:] = framed + over
    else:
        lst[:0] = framed
        lst += over
    # a hand-rolled vector's pointer strides (tools/stridefix.py): a draft with the pattern fails
    # as it is, so its rewrite goes first at the same rank
    strided = []
    for rank, src, cpp in lst:
        try:
            v = SF.fix(cpp)
            v = SF.scaled_index(v or cpp) or v
            v = SF.byte_index(v or cpp) or v
        except Exception:
            v = None
        if v:
            strided.append((rank, src + "+stride", v))
        try:
            v = SF.madd_order(v or cpp)
        except Exception:
            v = None
        if v:
            strided.append((rank, src + "+madd", v))
    lst[:0] = strided
    seen, keep = set(), []
    for rank, src, cpp in sorted(lst, key=lambda x: x[0]):
        if cpp not in seen:
            seen.add(cpp)
            keep.append((rank, src, cpp))
    return n, keep[DRAFT_FROM:MAX_DRAFTS]


_ARITY = []


def _arity():
    """build/arity.json, {func: [ints, floats]}, read once."""
    if not _ARITY:
        try:
            _ARITY.append(json.loads((ROOT / "build/arity.json").read_text()))
        except (OSError, ValueError):
            _ARITY.append({})
    return _ARITY[0]


def drafts(names, maxdist):
    """{name: [(rank, source, cpp)]}, best first, distinct texts only."""
    out = {n: [] for n in names}
    for d in ("parked", "hw"):
        for f in glob.glob(str(ROOT / f"build/{d}/func_*.cpp")):
            n = Path(f).stem
            if n in out:
                out[n].append((-1, d, Path(f).read_text()))
    sources = sorted(glob.glob(str(ROOT / "build/*survey*.json"))) + [str(ROOT / "build/classify_d30.json")]
    for f in sources:
        try:
            data = json.loads(Path(f).read_text())
        except (OSError, ValueError):
            continue
        for e in data if isinstance(data, list) else []:
            if (isinstance(e, dict) and e.get("name") in out and isinstance(e.get("dist"), int)
                    and e.get("cpp") and e.get("status", "dist") == "dist" and e["dist"] <= maxdist):
                cpp = e["cpp"]
                if cpp.lstrip().startswith("/* ghidra"):      # surveys made before single_float
                    cpp = G.single_float(cpp)
                    # floats Ghidra handed to int params/arrays (fptoui: no_compile, 2026-12-18)
                    cpp = SF.float_args(cpp, _arity()) or cpp
                    cpp = SF.float_stores(cpp) or cpp
                # surveys older than m2c_batch.fix_this_adjust scale a virtual
                # call's `this` delta by the pointer's type (2026-12-09)
                fixed = fix_soft_double(M.fix_this_adjust(cpp))
                g = fix_global_stride(fixed)
                if g != fixed:
                    g = cast_u8_assignments(g)
                out[e["name"]].append((e["dist"], Path(f).stem, g))
    # in parallel: the variants of ~2,300 functions took most of an hour on one core (2026-12-15)
    with Pool(M.JOBS, maxtasksperchild=50) as pool:
        for i, (n, keep) in enumerate(pool.imap_unordered(_variants, [(n, l) for n, l in out.items() if l], 4), 1):
            out[n] = keep
            if i % 200 == 0:
                print(f"drafts prepared for {i} functions", flush=True)
    return {n: l for n, l in out.items() if l}


WORKER_MEM_GB = float(__import__("os").environ.get("SM2_EQ_MEM_GB", 3))   # per worker (2026-11-25 OOM)
DRAFT_LIMIT_S = 240                                # per draft check
STALL_S = DRAFT_LIMIT_S * (MAX_DRAFTS - DRAFT_FROM) + 16 * 60     # no result at all this long: a lost worker


def _mem_cap(on):
    """Cap the worker's address space while a check runs, so a runaway check
    fails with MemoryError instead of the kernel OOM-killing the session; lift
    it in between: a worker that hits the cap inside the pool's own pickling
    dies holding the queue lock and hangs every other worker (2026-12-05)."""
    import resource
    hard = resource.getrlimit(resource.RLIMIT_AS)[1]
    resource.setrlimit(resource.RLIMIT_AS, (int(WORKER_MEM_GB * (1 << 30)) if on else hard, hard))


def try_one(job):
    import signal
    name, cands, seeds, min_cover = job
    last = None
    signal.signal(signal.SIGALRM, _alarm)
    for rank, src, cpp in cands:
        signal.alarm(DRAFT_LIMIT_S)
        try:
            _mem_cap(True)
            # the decompiler mistakes the 2026-12-18 sweep found in placed drafts (tools/draft_lint.py):
            # a definite one rejects the draft before the check; `unaligned` is only a lead
            import draft_lint
            hits = [h for h in draft_lint.lint(name, cpp) if h[0] != "unaligned"]
            r = Q.Result("fail", f"lint {hits[0][0]}: {hits[0][1]}"[:200]) if hits else Q.check(name, cpp, seeds=seeds)
        except _Timeout:
            r = Q.Result("unsupported", f"over {DRAFT_LIMIT_S}s")
        except MemoryError:
            r = Q.Result("unsupported", f"over {WORKER_MEM_GB} GB")
        except Exception as e:                       # a converter/compiler oddity: next draft
            r = Q.Result("unsupported", f"{type(e).__name__}: {e}"[:200])
        finally:
            signal.alarm(0)
            _mem_cap(False)
        last = (r, src, None)
        if r.status == "pass" and r.cover >= min_cover:
            cpp = V.portable(cpp)          # VU0 asm: also given its port form (PS2 text unchanged)
            if A.port_compiles(cpp):
                return name, r, src, cpp
        if r.status == "pass":
            last = (Q.Result("low_cover" if r.cover < min_cover else "no_port", r.summary(), r.cover), src, None)
    return name, last[0], last[1], None


def main():
    maxdist, min_cover = opt("--maxdist", 30, int), opt("--min-cover", 0.75)
    seeds = opt("--seeds", 64, int)
    names = unmatched()
    at = [a for a in sys.argv[1:] if a.startswith("@")]
    if at:
        names &= set(Path(at[0][1:]).read_text().split())
    results = json.loads(OUT.read_text()) if OUT.exists() else {}
    done, passed = set(), []
    if "--resume" in sys.argv and PROGRESS.exists():
        # before drafts(): building every draft's variants takes ~25 min for
        # 2,300 functions, and the finished ones don't need them (2026-12-09)
        prog = json.loads(PROGRESS.read_text())
        done = set(prog["done"]) & names
        passed = [tuple(p) for p in prog["passed"] if p[0] in done]
        print(f"resuming: {len(done)} already done, {len(passed)} equivalent so far", flush=True)
    cands = drafts(names - done, maxdist)
    print(f"{len(cands)} functions with drafts still to run (of {len(names)} unmatched)", flush=True)

    def checkpoint():
        OUT.write_text(json.dumps(results, indent=0))
        tmp = PROGRESS.with_suffix(".tmp")
        tmp.write_text(json.dumps({"done": sorted(done), "passed": passed}))
        tmp.replace(PROGRESS)               # atomic: a kill mid-write keeps the old file

    Q.preload()
    with Pool(M.JOBS, maxtasksperchild=8) as pool:
        jobs = [(n, c, seeds, min_cover) for n, c in sorted(cands.items()) if n not in done]
        total = len(cands) + len(done)
        it = pool.imap_unordered(try_one, jobs)

        def results_or_stall():
            # a worker killed outright (not a Python exception) loses its job and
            # Pool waits forever (2026-12-04: 13 functions, an hour idle): past
            # STALL_S with nothing new, give up on what's left and still place
            from multiprocessing import TimeoutError as PoolTimeout
            left = {j[0] for j in jobs}
            while left:
                try:
                    res = it.next(timeout=STALL_S)
                except StopIteration:
                    return
                except PoolTimeout:
                    print(f"no result for {STALL_S}s: giving up on {len(left)} ({' '.join(sorted(left))})", flush=True)
                    pool.terminate()
                    for n in sorted(left):
                        yield n, Q.Result("unsupported", "worker lost"), None, None
                    return
                left.discard(res[0])
                yield res

        for i, (name, r, src, cpp) in enumerate(results_or_stall(), len(done) + 1):
            results[name] = {"status": r.status, "detail": r.detail, "cover": round(r.cover, 3), "source": src}
            print(f"{name} {src} {r.summary()}", flush=True)
            done.add(name)
            if cpp:
                passed.append((name, cpp, r.summary()))
            if i % CHECKPOINT_EVERY == 0:
                checkpoint()
                print(f"\r[{'#' * (30 * i // total):<30}] {i}/{total} {100 * i // total}%  "
                      f"{len(passed)} equivalent", file=sys.stderr, flush=True)
    checkpoint()
    print(f"{len(passed)} equivalent of {len(cands) + len(done - set(cands))}")
    if "--dry" in sys.argv:
        return
    # the port side too (docs/verification.md): only drafts armcheck passes get placed
    # Report finished replays immediately, even if one function takes minutes.
    arm = {}
    with Pool(M.JOBS, maxtasksperchild=4) as pool:
        for n, (st, detail) in pool.imap_unordered(_arm_one, passed):
            arm[n] = st, detail
            results.setdefault(n, {}).update(arm_status=st, arm_detail=detail)
            print(n, "ARM", st, detail, flush=True)
            print(f"[ARM] {len(arm)}/{len(passed)}", flush=True)
    checkpoint()
    passed = [(n, cpp, f"{summ}; {arm[n][1]}") for n, cpp, summ in passed if arm[n][0] == "pass"]
    by_file = {}
    for n, cpp, summ in passed:
        unit = Path(glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0]).parent.name
        by_file.setdefault(unit, []).append((n, cpp, summ))
    with Pool(M.JOBS) as pool:
        placed = sum(pool.map(_place_file, sorted(by_file.values())))
    print(f"placed {placed} as equivalent")
    PROGRESS.unlink(missing_ok=True)


class _Timeout(BaseException):          # not Exception: eqcheck skips seeds on Exception
    pass


def _alarm(*_):
    raise _Timeout()


def recheck_one(name, seeds=64, min_cover=0.75, limit_s=0):
    """Re-run the checker on `name`'s placed NON_MATCHING body; a body that
    no longer passes goes back to its plain INCLUDE_ASM line. Returns
    "kept", "removed" or "absent"."""
    s = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0]
    unit = Path(s).parent.name
    p = ROOT / f"src/cod/{unit}.cpp"
    t = p.read_text()
    m = A.NM_BLOCK_RE(name).search(t)
    if not m:
        return "absent"
    body = m.group(0).split("\n", 2)[2].rpartition("\n#else\n")[0]   # past `#ifdef` and the summary
    import signal
    if limit_s:                                   # a runaway check counts as a failure
        signal.signal(signal.SIGALRM, _alarm)
        signal.alarm(limit_s)
    try:
        _mem_cap(True)
        r = Q.check(name, body, seeds=seeds)
    except _Timeout:
        r = Q.Result("unsupported", f"over {limit_s}s")
    except MemoryError:
        r = Q.Result("unsupported", f"over {WORKER_MEM_GB} GB")
    except Exception as e:
        r = Q.Result("unsupported", f"{type(e).__name__}: {e}")
    finally:
        if limit_s:
            signal.alarm(0)
        _mem_cap(False)
    if r.status != "fail":
        # only a shown difference takes a placed body out: a check that now
        # runs out of time or memory (the checker grew) says nothing new
        return "kept" if r.status == "pass" else f"kept ({r.summary()[:80]})"
    t = p.read_text()                             # the check took minutes: keep edits made meanwhile
    if m.group(0) not in t:
        return "kept (edited during the check)"
    p.write_text(t.replace(m.group(0), f'INCLUDE_ASM("asm/nonmatchings/cod/{unit}", {name});', 1))
    return f"removed ({r.summary()[:120]})"


RECHECK_LIMIT = 300                 # seconds per function


def _recheck_file(names):
    return [(n, recheck_one(n, limit_s=RECHECK_LIMIT)) for n in sorted(names)]


def recheck():
    """--recheck: every placed NON_MATCHING body against the current checker."""
    at = [a for a in sys.argv[1:] if a.startswith("@")]
    only = set(Path(at[0][1:]).read_text().split()) if at else None
    by_file = {}
    for f in glob.glob(str(ROOT / "src/cod/*.cpp")):
        names = re.findall(r'#else\nINCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);\n#endif', Path(f).read_text())
        if only is not None:
            names = [n for n in names if n in only]
        if names:
            by_file[f] = names
    from collections import Counter
    c = Counter()
    Q.preload()
    with Pool(M.JOBS, maxtasksperchild=8) as pool:
        for res in pool.imap_unordered(_recheck_file, by_file.values()):
            for n, what in res:
                c[what.split(" (")[0]] += 1
                print(what, n, flush=True)
    print(dict(c))


def _arm_one(item):
    import armcheck
    n, cpp, _ = item
    try:                    # no RLIMIT_AS here: qemu-arm reserves a large guest space (the unit's MemoryMax caps it)
        return n, armcheck.check(n, cpp)
    except Exception as e:
        return n, ("error", f"{type(e).__name__}: {e}"[:200])


def _place_file(items):
    return sum(A.place_equivalent(n, c, s) for n, c, s in sorted(items))


if __name__ == "__main__":
    recheck() if "--recheck" in sys.argv else main()
