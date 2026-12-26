import os
import re
import signal
import tempfile
import unittest

from tests.util import ROOT, function_cpp
import autodecomp as A

NAME, UNIT = "func_001A65DC", "001A5E50"
LINE = f'INCLUDE_ASM("asm/nonmatchings/cod/{UNIT}", {NAME});'


def unplace(text, name):
    """The file with `name` turned back into its INCLUDE_ASM line (its
    private declarations dropped)."""
    addr = name[5:]
    text = "\n".join(l for l in text.split("\n")
                     if not (l.startswith("extern") and f"__{addr}" in l and l.rstrip().endswith(";")))
    return re.sub(rf'^extern "C" [^\n;]*\b{name}\([^)]*\)\s*\{{\n.*?^\}}\n', LINE + "\n", text, count=1,
                  flags=re.M | re.S)


class PlaceEquivalent(unittest.TestCase):
    def setUp(self):
        self.path = ROOT / f"src/cod/{UNIT}.cpp"
        self.orig = self.path.read_text()
        self.exact = function_cpp(NAME, UNIT)
        old = signal.signal(signal.SIGTERM, self.stopped)       # (a stopped job must not leave the edited file behind)
        self.addCleanup(signal.signal, signal.SIGTERM, old)
        self.path.write_text(unplace(self.orig, NAME))

    def tearDown(self):
        self.path.write_text(self.orig)

    def stopped(self, *_):
        self.path.write_text(self.orig)
        os._exit(143)

    def matches(self):
        with tempfile.TemporaryDirectory() as wd:
            return A.file_matches(self.path.read_text(), UNIT, wd)

    def test_place_equivalent_block_form(self):
        self.assertTrue(self.matches())
        self.assertTrue(A.place_equivalent(NAME, self.exact, "eq test"))
        t = self.path.read_text()
        self.assertRegex(t, A.NM_BLOCK_RE(NAME))
        self.assertIn("/* equivalent: eq test */", t)
        self.assertTrue(self.matches())

    def test_exact_place_replaces_block(self):
        self.assertTrue(A.place_equivalent(NAME, self.exact, "eq test"))
        self.assertTrue(A.place(NAME, self.exact))
        t = self.path.read_text()
        self.assertNotRegex(t, A.NM_BLOCK_RE(NAME))      # (other functions in the file may keep theirs)
        self.assertEqual(len(re.findall(rf'^extern "C" [^\n;]*\b{NAME}\([^)]*\)\s*\{{', t, re.M)), 1)
        self.assertTrue(self.matches())

    def test_progress_excludes_nonmatching(self):
        import progress as P
        done0, total0 = P.counts()
        eq0 = P.equiv_count()
        self.assertTrue(A.place_equivalent(NAME, self.exact, "eq test"))
        self.assertEqual(P.counts(), (done0, total0))
        self.assertEqual(P.equiv_count(), eq0 + 1)

    def test_block_declarations_are_private(self):
        # a ghidra-style draft: callee already aliased, a public global, the `code` typedef
        cpp = ('typedef void code(...);\n'
               'extern "C" u8 D_00600000;\n'
               + self.exact)
        self.assertTrue(A.place_equivalent(NAME, cpp, "eq test"))
        block = A.NM_BLOCK_RE(NAME).search(self.path.read_text()).group(0)
        self.assertNotRegex(block, r"typedef void code\(")
        self.assertIn("code__001A65DC", block)
        self.assertNotRegex(block, r'extern "C" u8 D_00600000;')

    def test_refuses_breaking_the_port_file(self):
        # a block whose declaration conflicts with the file's own one breaks the whole-file ARM compile
        t = self.path.read_text()
        self.path.write_text(t.replace(LINE, 'extern "C" s32 clash__T;\n' + LINE))
        bad = 'extern "C" u8 clash__T;\n' + self.exact
        self.assertFalse(A.place_equivalent(NAME, bad, "eq test"))

    def test_recheck_removes_failing_block(self):
        import eq_batch
        bad = self.exact.replace("0x118", "0x11C")
        self.assertTrue(A.place_equivalent(NAME, bad, "eq test"))
        self.assertTrue(eq_batch.recheck_one(NAME, seeds=4).startswith("removed"))
        t = self.path.read_text()
        self.assertIsNone(A.NM_BLOCK_RE(NAME).search(t))
        self.assertIn(LINE, t)
        self.assertTrue(self.matches())

    def test_recheck_keeps_passing_block(self):
        import eq_batch
        self.assertTrue(A.place_equivalent(NAME, self.exact, "eq test"))
        self.assertEqual(eq_batch.recheck_one(NAME, seeds=4), "kept")
        self.assertRegex(self.path.read_text(), A.NM_BLOCK_RE(NAME))

    def test_recheck_timeout_keeps_block(self):
        import time
        import eq_batch
        self.assertTrue(A.place_equivalent(NAME, self.exact, "eq test"))
        real = eq_batch.Q.check
        eq_batch.Q.check = lambda *a, **k: time.sleep(30)
        try:
            # only a shown difference removes a placed body: a timeout keeps it
            self.assertTrue(eq_batch.recheck_one(NAME, seeds=4, limit_s=1).startswith("kept"))
        finally:
            eq_batch.Q.check = real
        self.assertTrue(A.NM_BLOCK_RE(NAME).search(self.path.read_text()))


class Helpers(unittest.TestCase):
    def test_strip_nonmatching(self):
        t = ('a\n#ifdef NON_MATCHING\n/* equivalent: x */\nextern "C" s32 D_00600000;\n'
             f'void {NAME}() {{}}\n#else\n{LINE}\n#endif\nb\n')
        s = A.strip_nonmatching(t)
        self.assertNotIn("D_00600000", s)
        self.assertIn(LINE, s)
        self.assertNotIn("D_00600000", A.decls(s))

    def test_block_with_nested_conditional(self):
        # vu0port puts `#ifdef SM2_PORT ... #else asm #endif` inside a block
        # (2026-12-09: such blocks were missed and placed a second time)
        t = (f'#ifdef NON_MATCHING\n/* equivalent: x */\nvoid {NAME}() {{\n#ifdef SM2_PORT\n'
             f'    port();\n#else\n    __asm__("vadd");\n#endif\n}}\n#else\n{LINE}\n#endif\nb\n')
        self.assertRegex(t, A.NM_BLOCK_RE(NAME))
        s = A.strip_nonmatching(t)
        self.assertNotIn("vadd", s)
        self.assertEqual(s, f"{LINE}\nb\n")

    def test_port_compile_rejects(self):
        self.assertFalse(A.port_compiles('extern "C" void f(){ __asm__("mula.s $f0,$f1"); }\n'))

    def test_port_compile_accepts(self):
        self.assertTrue(A.port_compiles(function_cpp(NAME, UNIT)))


if __name__ == "__main__":
    unittest.main()
