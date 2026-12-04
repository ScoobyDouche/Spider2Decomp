import re
import tempfile
import unittest

import tests.util  # noqa: F401  (puts tools/ on sys.path)
import autodecomp as A
import ghidra2cpp as G
import m2c_batch as M


class SingleFloat(unittest.TestCase):
    def test_literals_become_float(self):
        out = G.single_float('float f(float a) { return a * 0.5 + 1e3 + .25 + 2.f + 3.0f + 7; }')
        self.assertIn("a * 0.5f + 1e3f + .25f + 2.f + 3.0f + 7;", out)

    def test_strings_and_comments_untouched(self):
        out = G.single_float('/* ghidra 1.5 */\nconst char *s = "0.5"; // 2.0\n')
        self.assertIn('"0.5"', out)
        self.assertIn("// 2.0", out)
        self.assertIn("/* ghidra 1.5 */", out)

    def test_double_sqrt_abs(self):
        out = G.single_float('extern "C" float func_X(float a) { return SQRT((double)ABS(a)); }')
        self.assertIn("sqrtf((float)M2C_ABS(a))", out)

    def test_no_double_helpers_linked(self):
        """A float passed through Ghidra's `code` reaches the callee as a
        float (no fptodp), and float constants stay single precision."""
        cpp = G.single_float(
            "/* ghidra */\ntypedef s32 code(...);\n"
            'extern "C" void func_00100000(int p, float f) {\n'
            "  if (0.0 < f) (**(code **)(*(int *)p + 8))(p, f * 0.5, 1);\n}\n")
        with tempfile.TemporaryDirectory() as wd:
            img = A.compile_image(M.PRELUDE + cpp, wd, 0x100000)
            asm = open(wd + "/t.s").read()
        self.assertIsNotNone(img)
        self.assertFalse(re.search(r"\b(fptodp|dpcmp|dpmul)\b", asm))


class PadPassthrough(unittest.TestCase):
    def test_missing_this_is_the_callers_first_param(self):
        # func_00310F94 takes one pointer (build/m2c_context.h); Ghidra saw none
        cpp = ('extern "C" s32 func_00310F94__00326688() __asm__("func_00310F94");\n'
               'extern "C" u32 func_00326688(int param_1) {\n'
               '  return func_00310F94__00326688() != 0;\n}\n')
        out = G.pad_passthrough(cpp, "func_00326688")
        self.assertIn('func_00310F94__00326688(void *) __asm__("func_00310F94");', out)
        self.assertIn("func_00310F94__00326688((void *)param_1) != 0", out)

    def test_nothing_to_pad(self):
        cpp = ('extern "C" s32 func_00310F94__00326688(void *) __asm__("func_00310F94");\n'
               'extern "C" u32 func_00326688(int param_1) { return func_00310F94__00326688((void *)param_1); }\n')
        self.assertIsNone(G.pad_passthrough(cpp, "func_00326688"))


class Arity(unittest.TestCase):
    def test_scan_reads_before_writes(self):
        import arity as AR
        ins = [("addiu", "$29, $29, -0x10"), ("daddu", "$7, $0, $0"), ("sd", "$31, 0x0($29)"),
               ("jal", "func_0030ECE0"), ("daddu", "$16, $4, $0")]
        # $a0 read in the delay slot, $a3 written: the callee's 4 ints make $a1/$a2 pass-throughs
        self.assertEqual(AR.scan(ins, {"0030ECE0": (4, 0)}), (3, 0))

    def test_game_arity_of_a_known_function(self):
        self.assertEqual(G.ARITY.get("func_0030ECE0"), (4, 0))

    def test_pad_extends_caller_and_fills_zero(self):
        cpp = ('extern "C" s32 func_0030ECE0__0030FFD8() __asm__("func_0030ECE0");\n'
               'extern "C" s32 func_0030FFD8(s32 param_1) {\n'
               '  func_0030ECE0__0030FFD8();\n  return param_1;\n}\n')
        out = G.pad_passthrough(cpp, "func_0030FFD8")
        self.assertIn("func_0030FFD8(s32 param_1, s32 parg1, s32 parg2)", out)
        self.assertIn("func_0030ECE0__0030FFD8((s32)param_1, (s32)parg1, (s32)parg2, (s32)0);", out)


if __name__ == "__main__":
    unittest.main()
