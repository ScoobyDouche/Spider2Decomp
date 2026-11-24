#!/usr/bin/env python3
"""
Random search over rewrites of m2c output for functions that almost match
(a lightweight decomp-permuter).

The m2c C is parsed (M2C_FIELD expanded to plain casts) and each step applies
one random rewrite: swap a commutative operand pair, flip a comparison,
re-associate a sum, invert a ternary or an if/else, flip a type's
signedness or pick a type for an unknown. The variant is recompiled and kept
if its distance to the original bytes doesn't grow. A function is placed
(with the usual whole-file check) as soon as a variant matches exactly.

    python3 tools/permute.py                    # every remaining function m2c gets close on
    python3 tools/permute.py func_XXXXXXXX -v   # one function, show progress
    python3 tools/permute.py @names.txt --place # these functions, in parallel; place matches
    STEPS=300 python3 tools/permute.py          # search budget per function (default 120)
"""
import copy, difflib, glob, os, random, re, struct, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import autodecomp as A
import m2c_batch as M

ROOT = A.ROOT
STEPS = int(os.environ.get("STEPS", "120"))
NEAR = int(os.environ.get("NEAR", "12"))  # only search functions whose first m2c attempt is this close

from m2c_pycparser import c_ast, c_generator, c_parser

FLIP = {"s8": "u8", "u8": "s8", "s16": "u16", "u16": "s16", "s32": "u32", "u32": "s32"}
UNKNOWN = ("M2C_UNK", "M2C_UNK8", "M2C_UNK16", "M2C_UNK32", "M2C_UNK64")
TYPEDEFS = ("typedef signed char s8; typedef unsigned char u8; typedef short s16; "
            "typedef unsigned short u16; typedef int s32; typedef unsigned int u32; "
            "typedef long s64; typedef unsigned long u64; typedef float f32; typedef double f64; "
            "typedef long s128; typedef unsigned long u128; "
            + " ".join(f"typedef int {u};" for u in UNKNOWN) + "\n")
COMMUTATIVE = {"+", "*", "&", "|", "^", "==", "!="}
MIRROR = {"<": ">", ">": "<", "<=": ">=", ">=": "<="}


def expand_field(code):
    """M2C_FIELD(expr, type, off) -> (*(type)((s8 *)(expr) + (off))), innermost first."""
    while True:
        i = code.rfind("M2C_FIELD(")
        if i < 0:
            return code
        j, depth, args, start = i + len("M2C_FIELD("), 1, [], i + len("M2C_FIELD(")
        while depth:
            c = code[j]
            if c == "(":
                depth += 1
            elif c == ")":
                depth -= 1
                if depth == 0:
                    args.append(code[start:j])
            elif c == "," and depth == 1:
                args.append(code[start:j])
                start = j + 1
            j += 1
        e, ty, off = (a.strip() for a in args)
        code = code[:i] + f"(*({ty})((s8 *)({e}) + ({off})))" + code[j:]


def parse(code):
    try:
        code = expand_field(code)
        return c_parser.CParser().parse(TYPEDEFS + code)
    except Exception:
        return None


def render(ast):
    gen = c_generator.CGenerator()
    n = TYPEDEFS.count("typedef")
    return "\n".join(gen.visit(ext) + (";" if not isinstance(ext, c_ast.FuncDef) else "")
                     for ext in ast.ext[n:]) + "\n"


class Collect(c_ast.NodeVisitor):
    def __init__(self):
        self.nodes = []

    def generic_visit(self, node):
        self.nodes.append(node)
        for _, child in node.children():
            self.visit(child)


class Uses(c_ast.NodeVisitor):
    """Count each identifier's uses."""
    def __init__(self):
        self.n = {}

    def visit_ID(self, node):
        self.n[node.name] = self.n.get(node.name, 0) + 1


def replace_id(node, name, new):
    """Replace the (single) use of identifier `name` below `node` with `new`."""
    for attr, child in node.children():
        if isinstance(child, c_ast.ID) and child.name == name:
            base = attr.split("[")[0]
            if "[" in attr:
                getattr(node, base)[int(attr.split("[")[1][:-1])] = new
            else:
                setattr(node, base, new)
            return True
        if replace_id(child, name, new):
            return True
    return False


def nested_calls(stmt):
    """Calls passed directly as an argument to another call in `stmt`
    (not looking into nested blocks)."""
    out = []
    if isinstance(stmt, (c_ast.Compound, c_ast.If, c_ast.While, c_ast.DoWhile, c_ast.For, c_ast.Switch,
                         c_ast.Decl)):
        return out
    col = Collect()
    col.visit(stmt)
    for node in col.nodes:
        if isinstance(node, c_ast.FuncCall) and node.args:
            out += [(node, j) for j, a in enumerate(node.args.exprs) if isinstance(a, c_ast.FuncCall)]
    return out


def global_reads(stmt, globals_):
    """Globals read in `stmt` (an if/while/switch: in its condition only),
    not written by it."""
    if isinstance(stmt, (c_ast.If, c_ast.While, c_ast.Switch)):
        stmt = stmt.cond
    elif not isinstance(stmt, (c_ast.Assignment, c_ast.FuncCall, c_ast.Return)) or stmt is None:
        return []
    if isinstance(stmt, c_ast.Assignment) and isinstance(stmt.lvalue, c_ast.ID):
        if stmt.lvalue.name in globals_:
            return []
    if isinstance(stmt, c_ast.Return):
        stmt = stmt.expr
    if stmt is None:
        return []
    uses = Uses()
    uses.visit(stmt)
    return [g for g in uses.n if g in globals_]


def hoist(ast, n, i, g, j, globals_):
    """In compound `n`, read global `g` of statement i into a new temporary
    assigned just before statement j (< i)."""
    fn = next(e for e in ast.ext if isinstance(e, c_ast.FuncDef))
    k = sum(1 for d in fn.body.block_items or [] if isinstance(d, c_ast.Decl) and d.name.startswith("htmp_"))
    name = f"htmp_{k}"
    ty = copy.deepcopy(globals_[g])
    ty.declname, ty.quals = name, []
    stmt = n.block_items[i]
    where = stmt.cond if isinstance(stmt, (c_ast.If, c_ast.While, c_ast.Switch)) else stmt
    if not replace_id(where, g, c_ast.ID(name)):
        return False
    n.block_items.insert(j, c_ast.Assignment("=", c_ast.ID(name), c_ast.ID(g)))
    fn.body.block_items.insert(0, c_ast.Decl(name, [], [], [], [], [], ty, None, None, None))
    return True


def hoist_variants(ast, limit=8):
    """Every single hoist of a global read up to `limit` statements earlier."""
    globals_ = {e.name: e.type for e in ast.ext
                if isinstance(e, c_ast.Decl) and isinstance(e.type, c_ast.TypeDecl)}
    col = Collect()
    col.visit(ast)
    sites = []
    for ci, n in enumerate(c for c in col.nodes if isinstance(c, c_ast.Compound) and c.block_items):
        nd = sum(1 for d in n.block_items if isinstance(d, c_ast.Decl))
        for i in range(nd + 1, len(n.block_items)):
            for g in global_reads(n.block_items[i], globals_):
                for j in range(max(nd, i - limit), i):
                    sites.append((ci, i, g, j))
    for ci, i, g, j in sites:
        a = copy.deepcopy(ast)
        c2 = Collect()
        c2.visit(a)
        n = [c for c in c2.nodes if isinstance(c, c_ast.Compound) and c.block_items][ci]
        if hoist(a, n, i, g, j, globals_):
            yield a


def mutate(ast, rng):
    """Apply one random rewrite to a copy of `ast`; None if nothing applies."""
    ast = copy.deepcopy(ast)
    col = Collect()
    col.visit(ast)
    globals_ = {e.name: e.type for e in ast.ext
                if isinstance(e, c_ast.Decl) and isinstance(e.type, c_ast.TypeDecl)}
    options = []
    for n in col.nodes:
        if isinstance(n, c_ast.BinaryOp):
            if n.op in COMMUTATIVE:
                options.append(("swap", n))
            if n.op in MIRROR:
                options.append(("mirror", n))
            if n.op == "+" and (isinstance(n.left, c_ast.BinaryOp) and n.left.op == "+"
                                or isinstance(n.right, c_ast.BinaryOp) and n.right.op == "+"):
                options.append(("assoc", n))
        elif isinstance(n, c_ast.TernaryOp):
            options.append(("tern", n))
        elif isinstance(n, c_ast.If) and n.iffalse is not None:
            options.append(("if", n))
        elif isinstance(n, c_ast.IdentifierType) and n.names and n.names[-1] in tuple(FLIP) + UNKNOWN:
            options.append(("type", n))
        elif isinstance(n, c_ast.Compound) and n.block_items:
            items = n.block_items
            for i in range(len(items)):
                for call in nested_calls(items[i]):
                    options.append(("outline", (n, i, call)))
            for i in range(len(items) - 1):
                a = items[i]
                if (isinstance(a, c_ast.Assignment) and a.op == "=" and isinstance(a.lvalue, c_ast.ID)
                        and a.lvalue.name.startswith(("temp_", "var_"))):
                    options.append(("inline", (n, i)))
            for i in range(1, len(items)):
                for g in global_reads(items[i], globals_):
                    options.append(("hoist", (n, i, g)))
            for i in range(len(items)):
                s = items[i]
                e = s.expr if isinstance(s, c_ast.Return) else s.rvalue if isinstance(s, c_ast.Assignment) else None
                if e is None:
                    continue
                sub = Collect()
                sub.visit(e)
                for b in sub.nodes:
                    if isinstance(b, c_ast.BinaryOp) and b.op not in ("&&", "||"):
                        for side in ("left", "right"):
                            if not isinstance(getattr(b, side), (c_ast.ID, c_ast.Constant)):
                                options.append(("extract", (n, i, b, side)))
            for i in range(len(items) - 1):
                a, b = items[i], items[i + 1]
                if isinstance(a, c_ast.Decl) == isinstance(b, c_ast.Decl) and not any(
                        isinstance(x, (c_ast.Label, c_ast.Return, c_ast.Goto, c_ast.Break, c_ast.Continue))
                        for x in (a, b)):
                    options.append(("order", (n, i)))
    if not options:
        return None
    kind, n = rng.choice(options)
    if kind == "outline":     # f(g(x)) -> tmp = g(x); f(tmp)
        n, i, (call, j) = n
        fn = next(e for e in ast.ext if isinstance(e, c_ast.FuncDef))
        k = sum(1 for d in fn.body.block_items or [] if isinstance(d, c_ast.Decl) and d.name.startswith("otmp_"))
        name = f"otmp_{k}"
        decl = c_ast.Decl(name, [], [], [], [], [], c_ast.TypeDecl(name, [], None, c_ast.IdentifierType(["s32"])),
                          None, None, None)
        nd = sum(1 for d in fn.body.block_items if isinstance(d, c_ast.Decl))
        fn.body.block_items.insert(nd, decl)
        if n is fn.body:
            i += 1
        inner = call.args.exprs[j]
        call.args.exprs[j] = c_ast.ID(name)
        n.block_items.insert(i, c_ast.Assignment("=", c_ast.ID(name), inner))
    elif kind == "extract":     # a + b -> tmp = a; tmp + b (the operand is computed first, winning ties)
        n, i, b, side = n
        fn = next(e for e in ast.ext if isinstance(e, c_ast.FuncDef))
        k = sum(1 for d in fn.body.block_items or [] if isinstance(d, c_ast.Decl) and d.name.startswith("xtmp_"))
        k += sum(1 for d in n.block_items if isinstance(d, c_ast.Decl) and d.name.startswith("xtmp_"))
        name = f"xtmp_{k}"
        e = getattr(b, side)
        ty = c_ast.TypeDecl(name, [], None, c_ast.IdentifierType([f"__typeof__({c_generator.CGenerator().visit(e)})"]))
        n.block_items.insert(i, c_ast.Decl(name, [], [], [], [], [], ty, e, None, None))
        setattr(b, side, c_ast.ID(name))
    elif kind == "hoist":       # read of a global -> tmp = g; earlier (the game loads it before some stores)
        n, i, g = n
        nd = sum(1 for d in n.block_items if isinstance(d, c_ast.Decl))
        if i - 1 < nd:
            return ast
        hoist(ast, n, i, g, rng.randint(max(nd, i - 6), i - 1), globals_)
    elif kind == "inline":      # a temporary assigned once and used once -> use the expression directly
        n, i = n
        a = n.block_items[i]
        name = a.lvalue.name
        uses = Uses()
        uses.visit(ast)
        if uses.n.get(name) != 2:
            return ast
        rest = c_ast.Compound(n.block_items[i + 1:])
        if not replace_id(rest, name, a.rvalue):
            return ast
        n.block_items = n.block_items[:i] + rest.block_items
    elif kind == "order":       # adjacent statements / declarations (declaration order steers gcc's allocation)
        n, i = n
        n.block_items[i], n.block_items[i + 1] = n.block_items[i + 1], n.block_items[i]
    elif kind == "swap":
        n.left, n.right = n.right, n.left
    elif kind == "mirror":
        n.left, n.right, n.op = n.right, n.left, MIRROR[n.op]
    elif kind == "assoc":
        if isinstance(n.left, c_ast.BinaryOp) and n.left.op == "+":     # (a+b)+c -> a+(b+c)
            a, b, c = n.left.left, n.left.right, n.right
            n.left, n.right = a, c_ast.BinaryOp("+", b, c)
        else:                                                            # a+(b+c) -> (a+b)+c
            a, b, c = n.left, n.right.left, n.right.right
            n.left, n.right = c_ast.BinaryOp("+", a, b), c
    elif kind == "tern":
        n.cond, n.iftrue, n.iffalse = c_ast.UnaryOp("!", n.cond), n.iffalse, n.iftrue
    elif kind == "if":
        n.cond, n.iftrue, n.iffalse = c_ast.UnaryOp("!", n.cond), n.iffalse, n.iftrue
    else:
        tok = n.names[-1]
        if tok in UNKNOWN:
            new = rng.choice(["s32", "u32", "s16", "u16", "s8", "u8"])
        else:
            new = FLIP[tok] if rng.random() < 0.7 else rng.choice([t for t in FLIP if t != tok])
        n.names = n.names[:-1] + [new]
    return ast


def masked(words, mask):
    return [w & (0xFC000000 if (w >> 26) in (2, 3) else 0xFFFF0000) if i * 4 in mask else w
            for i, w in enumerate(words)]


def distance(got, addr, size):
    """Edit distance between compiled and original instruction words
    (relocated fields of ours masked, the same positions of theirs too)."""
    words, mask, _ = got
    n = size // 4
    want = list(struct.unpack_from(f"<{n}I", A.ROM, addr - A.VRAM))
    while len(words) > n and words[-1] == 0:
        words = words[:-1]
    a, b = masked(words, mask), masked(want, {o for o in mask if o < n * 4})
    sm = difflib.SequenceMatcher(a=a, b=b, autojunk=False)
    return len(a) + len(b) - 2 * sum(blk.size for blk in sm.get_matching_blocks())


def search(path, verbose=False):
    p = A.parse(path)
    if not p:
        return None
    name, size, _, _ = p
    addr = int(name[5:], 16)
    if addr >= A.GAME_END:
        return None
    rng = random.Random(addr)
    with tempfile.TemporaryDirectory() as wd:
        best = None
        for extra in M.VARIANTS:
            try:
                code = M.m2c(path, extra)
            except Exception:
                continue
            if not code or any(b in code for b in M.BAD):
                continue
            for fixed in M.fixups(code, name, path):
                ast = parse(fixed)
                cpp = M.to_cpp(render(ast), name) if ast else None
                if not cpp:
                    continue
                got = A.compile_words(M.PRELUDE + cpp, wd, addr)
                if not got:
                    continue
                d = distance(got, addr, size)
                if best is None or d < best[0]:
                    best = (d, ast, cpp)
        if best is None or best[1] is None or best[0] > NEAR:
            return None
        for cand in list(hoist_variants(best[1])) if best[0] else []:
            cpp = M.to_cpp(render(cand), name)
            got = A.compile_words(M.PRELUDE + cpp, wd, addr) if cpp else None
            if got:
                d = distance(got, addr, size)
                if d < best[0]:
                    best = (d, cand, cpp)
        score, cur, cur_cpp = best
        if verbose:
            print(f"{name}: start {score}")
        for step in range(STEPS):
            if score == 0:
                break
            cand = mutate(cur, rng)
            if cand is None:
                break
            cand_cpp = M.to_cpp(render(cand), name)
            got = A.compile_words(M.PRELUDE + cand_cpp, wd, addr) if cand_cpp else None
            if not got:
                continue
            d = distance(got, addr, size)
            if d <= score:
                if verbose and d < score:
                    print(f"  step {step}: {d}")
                score, cur, cur_cpp = d, cand, cand_cpp
        if verbose and score:
            print(cur_cpp)
        if score == 0:
            got = A.compile_words(M.PRELUDE + cur_cpp, wd, addr)
            if got and A.matches(got, addr, size):
                return name, cur_cpp
    return None


def safe_search(path):
    try:
        return search(path)
    except Exception as e:      # one function's odd m2c output mustn't end the run
        print(f"{path}: {type(e).__name__}: {e}", file=sys.stderr)
        return None


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("-")]
    if args and args[0].startswith("@"):        # @FILE: names to search (and place), one per line
        args = open(args[0][1:]).read().split()
    if args and "--place" in sys.argv:
        # resumable: each match is saved as found (build/permute_partial.json,
        # placed by `m2c_batch.py --replace permute_partial`) and each finished
        # function noted (build/permute_done.txt), so a stopped run loses nothing
        import json
        partial, done_f = ROOT / "build/permute_partial.json", ROOT / "build/permute_done.txt"
        saved = json.loads(partial.read_text()) if partial.exists() else {}
        done = set(done_f.read_text().split()) if done_f.exists() else set()
        todo = [n for n in args if n not in done and n not in saved]
        print(f"{len(todo)} to search ({len(args) - len(todo)} done earlier)", flush=True)
        paths = [glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0] for n in todo]
        with Pool(os.cpu_count()) as pool, open(done_f, "a") as df:
            for path, r in zip(paths, pool.imap(safe_search, paths)):
                if r:
                    saved[r[0]] = r[1]
                    partial.write_text(json.dumps(saved, indent=0))
                    print("MATCH", r[0], flush=True)
                df.write(Path(path).stem + "\n")
                df.flush()
        results = list(saved.items())
        print(f"{len(results)} matched; placed {M.place_all(results, 'permute')} in src/")
        return
    if args:
        for n in args:
            path = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0]
            r = search(path, verbose=True)
            print(r[1] if r else "no match")
        return
    paths = []
    for src in sorted((ROOT / "src/cod").glob("*.cpp")):
        for n in re.findall(r'^INCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);', src.read_text(), re.M):
            paths.append(str(ROOT / f"asm/nonmatchings/cod/{src.stem}/{n}.s"))
    print(f"{len(paths)} asm functions")
    with Pool(os.cpu_count()) as pool:
        results = [r for r in pool.imap_unordered(safe_search, paths, chunksize=4) if r]
    print(f"{len(results)} matched")
    if "--dry-run" not in sys.argv:
        print(f"placed {M.place_all(results, 'permute')} in src/")


if __name__ == "__main__":
    main()
