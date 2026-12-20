#!/usr/bin/env python3
"""
Decomp progress: how many game functions are C++, plus the progress bar of
any survey / m2c batch that is running (the last bar line of a build/*.err or
build/*.log written in the last two minutes).

    python3 tools/progress.py            # once
    python3 tools/progress.py --watch    # redraw every 5 s until Ctrl-C

Game functions are those below the Sony library tail (autodecomp.GAME_END);
a function counts as done once its INCLUDE_ASM line is gone from src/.
"""
import re, sys, time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
GAME_END = 0x576CB0
WIDTH = 40

inc_re = re.compile(r'^INCLUDE_ASM\("[^"]+", func_([0-9A-F]{8})\);', re.M)
def_re = re.compile(r'^[^\s#/][^;{}]*?\bfunc_([0-9A-F]{8})\s*\([^;{]*\)\s*\{', re.M)
# hand matches defined as class members carry the symbol in an asm label
asm_re = re.compile(r'__asm__\("func_([0-9A-F]{8})"\)')
bar_re = re.compile(r"\[[# ]+\] (\d+)/(\d+) \d+%(?:\s+eta [^\[\r\n]*)?")


def bar(done, total):
    fill = round(WIDTH * done / total) if total else 0
    return "[" + "#" * fill + "-" * (WIDTH - fill) + f"] {done:,}/{total:,} {100 * done / total:.2f}%"


def counts():
    """(done, total) game functions. Total is every function splat found
    (asm/nonmatchings/**/func_*.s); done is total minus those still
    INCLUDE_ASM. Scanning src/ for definitions instead would miss real C++
    methods, whose func_ label is an asm label in a header (or, for a
    destructor, a names.txt alias), and drop each one a conversion touches."""
    left, seen = set(), set()
    for f in (ROOT / "src").rglob("*.cpp"):
        t = f.read_text(errors="replace")
        left |= {int(a, 16) for a in inc_re.findall(t)}
        seen |= {int(a, 16) for a in def_re.findall(t)}
        seen |= {int(a, 16) for a in asm_re.findall(t)}
    allf = {int(p.name[5:13], 16) for p in (ROOT / "asm/nonmatchings").rglob("func_*.s")}
    allf = (allf or seen) | left
    game = lambda s: sum(1 for a in s if a < GAME_END)
    return game(allf - left), game(allf)


directive_re = re.compile(r"^#(if|ifdef|ifndef|else|endif)\b([^\n]*)\n", re.M)


def equivalent_addresses(text):
    """Only count assembly fallbacks belonging to the outer NON_MATCHING guard."""
    guards = []
    for match in directive_re.finditer(text):
        directive, arg = match.groups()
        if directive.startswith("if"):
            guards.append(directive == "ifdef" and arg.strip() == "NON_MATCHING")
        elif directive == "endif":
            if guards:
                guards.pop()
        elif guards and guards[-1]:
            fallback = inc_re.match(text, match.end())
            if fallback and text.startswith("\n#endif", fallback.end()):
                yield int(fallback[1], 16)


def equiv_count():
    """Game functions with a functionally equivalent (NON_MATCHING) body:
    C++ for the port, not yet byte-matched (counts() leaves them out)."""
    eq = set()
    for f in (ROOT / "src").rglob("*.cpp"):
        eq.update(equivalent_addresses(f.read_text(errors="replace")))
    return sum(1 for a in eq if a < GAME_END)


def jobs():
    now = time.time()
    for p in sorted((ROOT / "build").glob("*.err")) + sorted((ROOT / "build").glob("*.log")):
        try:
            if now - p.stat().st_mtime > 120:
                continue
            with open(p, "rb") as f:
                f.seek(max(0, p.stat().st_size - 4096))
                tail = f.read().decode(errors="replace")
        except OSError:
            continue
        m = list(bar_re.finditer(tail))
        if m:
            n, tot = int(m[-1].group(1)), int(m[-1].group(2))
            eta = m[-1].group(0).partition("eta")[2].strip()
            yield p.name, n, tot, eta


def report():
    done, total = counts()
    lines = [f"game functions in C++  {bar(done, total)}"]
    eq = equiv_count()
    if eq:
        lines.append(f"C++ for the port       {bar(done + eq, total)}  ({eq:,} equivalent)")
    for name, n, tot, eta in jobs():
        lines.append(f"{name:<22} {bar(n, tot)}" + (f"  eta {eta}" if eta else ""))
    if len(lines) == 1:
        lines.append("(no survey or batch running)")
    return "\n".join(lines)


def main():
    if "--watch" not in sys.argv:
        print(report())
        return
    try:
        while True:
            out = report()
            sys.stdout.write("\x1b[H\x1b[2J" + time.strftime("%H:%M:%S") + "\n\n" + out + "\n\nCtrl-C to stop\n")
            sys.stdout.flush()
            time.sleep(5)
    except KeyboardInterrupt:
        print()


if __name__ == "__main__":
    main()
