#!/usr/bin/env python3
"""
Calls that pass fewer arguments than the callee reads (tools/abi_lint.py --few),
where the missing ones are the caller's own incoming arguments, still in their
registers. On the EE that works (the register still holds it); on ARM the
compiler may reuse r0-r3 before the call, so the callee reads garbage
(func_001C87AC -> func_00159608). This makes the hand-on explicit: the caller's
own parameter is added to the call and its declaration.

    .venv/bin/python3 tools/passthrough_fix.py           # report only
    .venv/bin/python3 tools/passthrough_fix.py --apply   # edit src (NON_MATCHING bodies only)

A missing register is fixed only when, at every call of that callee in the
caller's original asm, it still holds the caller's incoming value on every path
('E' in eqcheck.site_states) and the caller's C++ definition has that parameter.
Everything else is reported, not changed.
"""
import glob
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import abi_lint as L
import arity as _ar
import autodecomp as A
import eqcheck as Q

APPLY = "--apply" in sys.argv
EXACT = "--exact" in sys.argv
WIDEN = "--widen" in sys.argv
FLOATS = "--floats" in sys.argv        # missing float args too ($f12.. state from eqcheck.site_states)          # caller lacks the param but reads it itself (arity.py): add it to its definition          # exact-match callers instead (check each file with ninja: tools/passthrough_exact.sh)


def int_params(params):
    """The caller's C++ params that ride in $a0-$t3, in order: [(name, type)]."""
    out = []
    for p in L.split_raw(params):
        c = L.classify(p)
        if c in (None, "...", "f", "d"):
            continue
        name = re.findall(r"(\w+)\s*(?:\[[^\]]*\])?\s*$", p.strip())
        ty = p.strip()[: -len(name[0])].strip() if name else p.strip()
        if not ty or ty in ("unsigned", "signed", "const"):   # an unnamed param (`s32`): no name to hand on
            name, ty = [], p.strip()
        out.append((name[0] if name else None, ty, c))
        if c == "l":
            out.append((None, None, "l2"))       # a 64-bit param: one EE register still, keep index
    return out


def float_params(params):
    """The caller's C++ float params ($f12.. on the EE, s0.. on ARM), in order: [(name, type)]."""
    out = []
    for p in L.split_raw(params):
        if L.classify(p) not in ("f",):
            continue
        name = re.findall(r"(\w+)\s*$", p.strip())
        ty = p.strip()[: -len(name[0])].strip() if name else ""
        out.append((name[0], ty) if name and ty else (None, p.strip()))
    return out


def call_spans(body, alias):
    """Each `alias(ARGS)` call in body: (start of ARGS, end of ARGS) indices."""
    out = []
    for m in re.finditer(rf"\b{re.escape(alias)}\s*\(", body):
        # a declaration (`alias(types) __asm__("func_X")`), not a call; a call can share a
        # line with `extern "C"` (one-line definitions: func_003EBC78)
        if re.match(r"[^;{}]*\)\s*__asm__\(", body[m.end():]):
            continue
        i, d = m.end(), 1
        for j in range(i, len(body)):
            d += {"(": 1, ")": -1}.get(body[j], 0)
            if d == 0:
                out.append((i, j))
                break
    return out


def callers_of(t, alias):
    """The plain `extern "C" ... func_X(...) {` definitions of file text `t` whose body calls `alias`"""
    out = []
    for m in re.finditer(r'^extern "C"[^\n;]*\b(func_[0-9A-F]{8})\s*\([^;{]*\{.*?^\}', t, re.M | re.S):
        if re.search(rf"\b{re.escape(alias)}\s*\(", m.group(0)):
            out.append(m.group(1))
    return out


def main():
    ar = _ar.load()
    report = Counter()
    edits = defaultdict(list)                 # file -> [(caller, alias, callee, add [(name, type)])]
    detail, todo, seen_ext = [], [], set()
    for f in sorted(glob.glob(str(ROOT / "src/cod/*.cpp"))):
        t = Path(f).read_text()
        for m in L.DECL.finditer(t):
            alias, callee, params = m.group(2), m.group(4), m.group(3).strip()
            if callee not in ar or params == "...":
                continue
            cls = L.split_params(params) if params else []
            if "..." in cls:
                continue
            ni = sum(1 if c == "i" else 2 if c == "l" else 4 if c == "q" else 0 for c in cls)
            nf = sum(1 for c in cls if c in ("f", "d"))
            ri, rf = ar[callee]
            if ni >= ri and (nf >= rf or not FLOATS):
                continue
            suffix = alias.rsplit("__", 1)[-1]
            if not re.fullmatch(r"[0-9A-F]{8}", suffix):
                # a file-wide alias (func_X__ext): the functions that call it, each getting its own
                for c in callers_of(t, alias):
                    if (c, alias) not in seen_ext:
                        seen_ext.add((c, alias))
                        todo.append((f, t, m, c))
                continue
            todo.append((f, t, m, f"func_{suffix}"))
    for f, t, m, caller in todo:
            alias, callee, params = m.group(2), m.group(4), m.group(3).strip()
            cls = L.split_params(params) if params else []
            ni = sum(1 if c == "i" else 2 if c == "l" else 4 if c == "q" else 0 for c in cls)
            nf = sum(1 for c in cls if c in ("f", "d"))
            ri, rf = ar[callee]
            nm = A.NM_BLOCK_RE(caller).search(t)
            if not nm and not EXACT:
                report["caller is an exact match (left alone)"] += 1
                detail.append(("exact", caller, callee))
                continue
            if nm and EXACT:
                continue                            # --exact does only the exact matches
            scope = nm.group(0) if nm else t
            d = re.search(rf'^extern "C"[^\n(]*\b{caller}\s*\(([^()]*)\)\s*\{{', scope, re.M)
            if not d:
                report["caller definition not found"] += 1
                continue
            mine = int_params(d.group(1))
            # only the caller's own body (an exact match's scope is its whole file)
            end = scope.find("\n}", d.end())
            body = scope[d.end():end if end > 0 else len(scope)]
            for k, x in enumerate(mine):
                if x[0] is None and WIDEN and x[2] == "i" and not re.search(rf"\barg{k}\b", body + d.group(1)):
                    mine[k] = (f"arg{k}", x[1], "i", "named")     # `void *, s32` in the definition
            s = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{caller}.s"))
            if not s:
                report["no caller asm"] += 1
                continue
            insns = A.parse(s[0])[2]
            st = Q.site_states(insns)
            sites = [pc for pc, op, a in insns if op == "jal" and callee in " ".join(a)]
            if not sites or any(pc not in st for pc in sites):
                report["call site not found in asm"] += 1
                continue
            add, fadd, ok = [], [], True
            fmine = float_params(d.group(1))
            fwiden = []
            for k in range(nf, rf if FLOATS else nf):
                key = f"f{12 + k}"
                if k >= 8:
                    ok = False; why = "past $f19"; break
                if any(st[pc][key] != frozenset("E") for pc in sites):
                    ok = False; why = "float not the caller's own incoming register on every path"; break
                if k < len(fmine) and fmine[k][0]:
                    fadd.append(fmine[k])
                elif WIDEN and len(fmine) == k and ar.get(caller, (0, 0))[1] > k \
                        and not re.search(rf"\bfparg{k}\b", body):
                    fmine.append((f"fparg{k}", "f32"))
                    fwiden.append((f"fparg{k}", "f32"))
                    fadd.append((f"fparg{k}", "f32"))
                else:
                    ok = False; why = "caller's C++ has no such float param"; break
            for j in range(ni, ri if ok else ni):
                reg = 4 + j
                if j >= 8:
                    ok = False; why = "past $t3"; break
                if any(st[pc][reg] != frozenset("E") for pc in sites):
                    ok = False; why = "not the caller's own incoming register on every path"; break
                if j >= len(mine) and WIDEN and ar.get(caller, (0, 0))[0] > j \
                        and all(x[2] == "i" for x in mine) and len(mine) <= j \
                        and not re.search(rf"\barg{j}\b", body):
                    # forwarding chain: the caller receives it too (its own code reads it) but its C++
                    # never named it (func_001935F0 -> func_001F2544, 5 args): widen the caller
                    while len(mine) < j:
                        k = len(mine)
                        if re.search(rf"\barg{k}\b", body):
                            break
                        mine.append((f"arg{k}", "s32", "i", "new"))
                    if len(mine) < j:
                        ok = False; why = "caller's C++ has no such int param"; break
                    mine.append((f"arg{j}", "s32", "i", "new"))
                if j >= len(mine) or mine[j][0] is None or mine[j][2] != "i":
                    ok = False; why = "caller's C++ has no such int param"; break
                add.append(mine[j][:2])
            if not ok:
                report[why] += 1
                detail.append((why, caller, callee))
                continue
            widen = [(x[0], x[1]) for x in mine if len(x) > 3 and x[3] == "new"] + fwiden
            used = {n for n, _ in add}
            names = {k: x[0] for k, x in enumerate(mine) if len(x) > 3 and x[3] == "named" and x[0] in used}
            # ints first, floats after (separate register banks on both CPUs: order between them is free)
            add = add + fadd
            report["fixable: widens the caller" if widen else "fixable: passes on its own argument"] += 1
            edits[f].append((caller, alias, callee, add, widen, names))
    for k, v in report.most_common():
        print(f"{v:5d}  {k}")
    if "-v" in sys.argv:
        for x in detail:
            print("   ", *x)
    if not APPLY:
        return
    changed = []
    for f, lst in edits.items():
        t = Path(f).read_text()
        for caller, alias, callee, add, widen, names in lst:
            if EXACT:
                own = __import__("armcheck").own_text(t, caller)
                dm0 = re.search(rf'extern "C"[^\n;]*\b{re.escape(alias)}\s*\([^()]*\)\s*__asm__\("{callee}"\);', t)
                if not own or not dm0:
                    continue
                o = t[dm0.start():t.index(own) + len(own)] if dm0.start() < t.index(own) else None
                if o is None:
                    continue
                b = o
            else:
                m = A.NM_BLOCK_RE(caller).search(t)
                b = o = m.group(0)
            if not re.fullmatch(r"[0-9A-F]{8}", alias.rsplit("__", 1)[-1]):
                # a file-wide alias: this caller gets its own declaration, ahead of its definition
                old, alias = alias, f"{callee}__{caller[5:]}"
                dm1 = re.search(rf'extern "C"[^\n;]*\b{re.escape(old)}\s*\([^()]*\)\s*__asm__\("{callee}"\);', t)
                own = re.search(rf'^extern "C"[^\n;]*\b{caller}\s*\([^;{{]*\{{.*?^\}}', b, re.M | re.S)
                if not dm1 or not own or re.search(rf"\b{alias}\b", b):
                    continue
                b = (b[:own.start()] + dm1.group(0).replace(old, alias, 1) + "\n"
                     + re.sub(rf"\b{re.escape(old)}\b", alias, own.group(0)) + b[own.end():])
            if names:
                dd = re.search(rf'(^extern "C"[^\n(]*\b{caller}\s*\()([^()]*)(\)\s*\{{)', b, re.M)
                ps, k = [], 0
                for p_ in L.split_raw(dd.group(2)):
                    if L.classify(p_) == "i":
                        if k in names and not re.search(rf"\b{names[k]}\b", p_):
                            p_ = f"{p_.strip()} {names[k]}"
                        k += 1
                    ps.append(p_.strip())
                b = b[:dd.start(2)] + ", ".join(ps) + b[dd.end(2):]
            # the declaration (in the block, or the file's) gains the types
            dm = re.search(rf'(extern "C"[^\n;]*\b{re.escape(alias)}\s*\()([^()]*)(\)\s*__asm__\("{callee}"\);)', b)
            if not dm:
                continue
            old = dm.group(2).strip()
            types = ", ".join(ty for _, ty in add)
            newp = types if old in ("", "void") else old + ", " + types
            b = b[:dm.start(2)] + newp + b[dm.end(2):]
            # a widened caller's definition gains the params it receives (once)
            if widen:
                dd = re.search(rf'(^extern "C"[^\n(]*\b{caller}\s*\()([^()]*)(\)\s*\{{)', b, re.M)
                if not dd:
                    continue
                have = dd.group(2).strip()
                need = [f"{ty} {nm}" for nm, ty in widen if not re.search(rf"\b{nm}\b", have)]
                if need:
                    newd = ", ".join(need) if have in ("", "void") else have + ", " + ", ".join(need)
                    b = b[:dd.start(2)] + newd + b[dd.end(2):]
            # every call gains the caller's own params
            for i, j in reversed(call_spans(b, alias)):
                args = b[i:j].strip()
                extra = ", ".join(n for n, _ in add)
                b = b[:i] + (extra if not args else b[i:j] + ", " + extra) + b[j:]
            if b == o:
                continue
            if not EXACT:
                b = b.replace("#ifdef NON_MATCHING\n", f"#ifdef NON_MATCHING\n/* 2026-12-14: passes its own {', '.join(n for n, _ in add)} on to {callee} explicitly (tools/passthrough_fix.py) */\n", 1)
            t = t.replace(o, b, 1)
            changed.append(caller)
        Path(f).write_text(t)
    Path(ROOT / "build/passthrough_changed.txt").write_text("\n".join(sorted(set(changed))) + "\n")
    print(f"changed {len(set(changed))} callers (build/passthrough_changed.txt)")


if __name__ == "__main__":
    main()
