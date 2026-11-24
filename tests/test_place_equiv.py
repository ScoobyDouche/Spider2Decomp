import re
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
        self.path.write_text(unplace(self.orig, NAME))

    def tearDown(self):
        self.path.write_text(self.orig)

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
        self.assertNotIn("NON_MATCHING", t)
        self.assertEqual(len(re.findall(rf'^extern "C" [^\n;]*\b{NAME}\([^)]*\)\s*\{{', t, re.M)), 1)
        self.assertTrue(self.matches())

    def test_progress_excludes_nonmatching(self):
        import progress as P
        done0, total0 = P.counts()
        eq0 = P.equiv_count()
        self.assertTrue(A.place_equivalent(NAME, self.exact, "eq test"))
        self.assertEqual(P.counts(), (done0, total0))
        self.assertEqual(P.equiv_count(), eq0 + 1)


class Helpers(unittest.TestCase):
    def test_strip_nonmatching(self):
        t = ('a\n#ifdef NON_MATCHING\n/* equivalent: x */\nextern "C" s32 D_00600000;\n'
             f'void {NAME}() {{}}\n#else\n{LINE}\n#endif\nb\n')
        s = A.strip_nonmatching(t)
        self.assertNotIn("D_00600000", s)
        self.assertIn(LINE, s)
        self.assertNotIn("D_00600000", A.decls(s))

    def test_port_compile_rejects(self):
        self.assertFalse(A.port_compiles('extern "C" void f(){ __asm__("mula.s $f0,$f1"); }\n'))

    def test_port_compile_accepts(self):
        self.assertTrue(A.port_compiles(function_cpp(NAME, UNIT)))


if __name__ == "__main__":
    unittest.main()
