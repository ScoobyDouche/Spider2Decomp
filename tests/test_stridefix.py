import unittest

import tests.util  # noqa: F401  (puts tools/ on the path)
import stridefix as S

# the shape of func_001195E4's push_back as m2c drafted it
DRAFT = """extern "C" s32 f(void *arg1) {
    s32 temp_4_2;
    s32 temp_16_4;
    u32 var_18;
    void **temp_16_3;
    void **temp_5_2;
    void **var_16;
    void **var_17;
    M2C_FIELD(arg1, void ***, 4) = (void **) (M2C_FIELD(arg1, void ***, 4) + 4);
    temp_4_2 = (s32) (temp_16_3 - M2C_FIELD(arg1, void ***, 0)) >> 2;
    temp_16_4 = temp_16_3 - (s32) temp_5_2;
    var_16 += 4;
    M2C_FIELD(arg1, void **, 0xC) = (void *) (var_18 + var_17);
    return (s32) (M2C_FIELD(arg1, void ***, 4) - M2C_FIELD(arg1, void ***, 0)) >> 2;
}
"""


class StrideFix(unittest.TestCase):
    def test_vector_push_back(self):
        out = S.fix(DRAFT)
        self.assertIn("M2C_FIELD(arg1, void ***, 4) = M2C_FIELD(arg1, void ***, 4) + 1;", out)
        self.assertIn("(s32) ((u8 *) temp_16_3 - (u8 *) M2C_FIELD(arg1, void ***, 0)) >> 2", out)
        self.assertIn("temp_16_4 = (s32) ((u8 *) temp_16_3 - (u8 *) temp_5_2);", out)
        self.assertIn("var_16 += 1;", out)
        self.assertIn("(void *) ((u8 *) var_17 + var_18)", out)
        self.assertIn("return (s32) ((u8 *) M2C_FIELD(arg1, void ***, 4) - (u8 *) M2C_FIELD(arg1, void ***, 0)) >> 2;", out)

    def test_byte_pointer_untouched(self):
        self.assertIsNone(S.fix("    u8 *p;\n    p += 4;\n"))
        self.assertIsNone(S.fix(S.fix(DRAFT)))

    def test_ghidra_madd_order(self):
        # func_0025F398: mula p0*D80, madda p1*D84, madd p2*D88; Ghidra wrote it last product first
        g = "/* ghidra */\n  x = acosf(param_2[2] * D_88 + param_2[1] * D_84 + *param_2 * D_80);\n"
        self.assertIn("*param_2 * D_80 + param_2[1] * D_84 + param_2[2] * D_88", S.madd_order(g))
        self.assertIsNone(S.madd_order(g.replace("/* ghidra */", "/* m2c --context */")))


if __name__ == "__main__":
    unittest.main()


class FloatFixes(unittest.TestCase):
    def test_float_args(self):
        cpp = ('extern "C" s32 func_00411D94__X(s32, s32) __asm__("func_00411D94");\n'
               'void f(void) {\n  float fVar1;\n  s32 n;\n  func_00411D94__X(fVar1, n);\n}\n')
        r = S.float_args(cpp, {"func_00411D94": [1, 1]})
        self.assertIn("func_00411D94__X(f32, s32)", r)
        self.assertIsNone(S.float_args(cpp, {"func_00411D94": [2, 0]}))   # callee takes no float

    def test_float_stores(self):
        cpp = "void f(void) {\n  float fVar1;\n  u32 *puVar1;\n  u32 n;\n  puVar1[4] = fVar1;\n  puVar1[5] = n;\n}\n"
        r = S.float_stores(cpp)
        self.assertIn("((f32 *)puVar1)[4] = fVar1;", r)
        self.assertIn("  puVar1[5] = n;", r)

    def test_scaled_index(self):
        cpp = "void f(s32 a) {\n    s32 t;\n    t = i * 4;\n    x = *(M2C_FIELD(a, void ***, 0x28) + t);\n}\n"
        r = S.scaled_index(cpp)
        self.assertIn("*((void ***)((u8 *)M2C_FIELD(a, void ***, 0x28) + t))", r)

    def test_float_param_of_int_callee(self):
        cpp = ('extern "C" bool func_003FC2C8__X(s32, float, s32) __asm__("func_003FC2C8");\n'
               'void f(void) {\n  func_003FC2C8__X(0, 0x4003, 0);\n}\n')
        r = S.float_args(cpp, {"func_003FC2C8": [3, 0]})
        self.assertIn("func_003FC2C8__X(s32, s32, s32)", r)


class GhidraFrame(unittest.TestCase):
    def test_locals_at_frame_offsets(self):
        import stackfix
        cpp = "void f() {\n  int *piStack_10;\n  float fStack_8;\n  g(a,\n    fStack_8);\n}\n"
        r = stackfix.ghidra_frame(cpp, 0x20)
        self.assertIn("int * &piStack_10 = *(int * *)(_sm2f + 0x10);", r)
        self.assertIn("float &fStack_8 = *(float *)(_sm2f + 0x18);", r)
        self.assertIn("    fStack_8);", r)          # a continuation line is no declaration


class LintAutoFix(unittest.TestCase):
    def test_empty_loop_and_maxf(self):
        cpp = "x = a + 0xC;\n    do {\n        x += 0xC;\n    } while (x != e);\n    y = M2C_MAXF(u, v);\n"
        r = S.empty_loop(cpp)
        self.assertIn("x = a;\n", r)
        self.assertIsNone(S.empty_loop(r))
        r2 = S.maxf(r)
        self.assertIn("EE_MAXS(u, v)", r2)
        self.assertIsNone(S.maxf(r2))

    def test_stack_arg_const(self):
        import draft_lint as L
        # func_00152AB4 stores $0 at sp+0 before calling func_00439C14
        cpp = (
            'extern "C" s32 func_00439C14__00152AB4(void *, void *, s32, void *, void *, void *, void *, void *) __asm__("func_00439C14");\n'
            'extern "C" void func_00152AB4(void) {\n'
            '  func_00439C14__00152AB4(a, b, c, d, e, f, g, h);\n'
            '}\n'
        )
        r = S.stack_arg_const(cpp, "func_00152AB4")
        self.assertIsNotNone(r)
        self.assertIn('void *, s32) __asm__("func_00439C14");', r)
        self.assertIn("func_00439C14__00152AB4(a, b, c, d, e, f, g, h, 0);", r)
        self.assertEqual([k for k, _ in L.lint("func_00152AB4", r) if k != "unaligned"], [])
