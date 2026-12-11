"""Drop m2c's phantom self-argument from virtual calls.

For `jalr $5` with the target loaded into $a1, m2c reads $a1 as an argument and writes
`temp_5(x, temp_5)`. The extra argument makes gcc keep the target in $a1 and move the other
operands into $a2/$a3, which the game leaves holding the caller's values; eqcheck then sees
different argument registers (func_00196440, 2026-12-11).

Rewrites, for each such temp T:  T(args, T) -> T(args); the declaration `R (*T)(P..., Q);`
loses its last parameter; an assignment cast `T = (R (*)(...)) (E);` becomes `T = (R (*)(P...)) (E);`.
Usage: fix_phantom_arg.py FILE...   (in place; prints the files it changed)
"""
import re, sys


def split_params(s):
    out, depth, cur = [], 0, ""
    for ch in s:
        if ch == "," and depth == 0:
            out.append(cur.strip()); cur = ""; continue
        depth += ch in "(["; depth -= ch in ")]"
        cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def fix(src):
    temps = set(re.findall(r"\b(temp_\w+)\([^;]*?, \1\)", src))
    for t in temps:
        src = re.sub(r"\b" + t + r"\(([^;]*?), " + t + r"\)", t + r"(\1)", src)
        m = re.search(r"^(\s+)([\w ]+?\s*\**)\s*\(\*" + t + r"\)\((.*)\);$", src, re.M)
        keep = None
        if m:
            params = split_params(m.group(3))[:-1] or ["void"]
            keep = len(split_params(m.group(3))) - 1
            src = src[:m.start()] + f"{m.group(1)}{m.group(2).rstrip()} (*{t})({', '.join(params)});" + src[m.end():]
        # assignments: drop the last parameter of the function-pointer type(s) they name
        def drop(a):
            return re.sub(r"(\(\*{1,2}\)\()([^()]*)\)",
                          lambda q: q.group(1) + (", ".join(split_params(q.group(2))[:keep if keep is not None else -1]) or "void") + ")",
                          a.group(0))
        src = re.sub(r"\b" + t + r" = [^;]*;", drop, src)
    return src, bool(temps)


if __name__ == "__main__":
    for p in sys.argv[1:]:
        s = open(p).read()
        t, changed = fix(s)
        if changed and t != s:
            open(p, "w").write(t)
            print(p)
