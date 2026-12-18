import unittest

import tests.util  # noqa: F401  (puts tools/ on the path)
import draft_lint as L


def kinds(name, cpp):
    return {k for k, _ in L.lint(name, cpp)}


class DraftLint(unittest.TestCase):
    def test_dropped_ninth_argument(self):
        # func_00576194 called sceSifCallRpc (func_00599530) without its end_param
        cpp = ('extern "C" s32 rpc__X(int *, u32, u32, s32, s32, s32, s32, s32) __asm__("func_00599530");\n'
               'extern "C" void func_00576194(int p) { rpc__X(0, 0, 0, 0, 0, 0, 0, 0); }\n')
        self.assertIn("stack-arg", kinds("func_00576194", cpp))
        fixed = cpp.replace("s32, s32) __asm__", "s32, s32, s32) __asm__").replace("0, 0);", "0, 0, p);")
        self.assertNotIn("stack-arg", kinds("func_00576194", fixed))

    def test_empty_loop_starting_late(self):
        cpp = "x = a + 0xC;\n    do {\n        x += 0xC;\n    } while (x != e);\n"
        self.assertIn("empty-loop", kinds("func_00464878", cpp))
        self.assertNotIn("empty-loop", kinds("func_00464878", cpp.replace("x = a + 0xC;", "x = a;")))

    def test_allocator_result_dropped(self):
        cpp = 'extern "C" void func_003C7EA0__f(s32) __asm__("func_003C7EA0");\n'
        self.assertIn("new-void", kinds("func_00236250", cpp))

    def test_wide_constant_and_maxf(self):
        self.assertIn("wide-const", kinds("func_004111C4", "if (n < 0xffffffffffffffe0) {"))
        self.assertIn("maxf", kinds("func_0051A648", "x = M2C_MAXF(a, b);"))
        self.assertEqual(kinds("func_0051A648", "x = EE_MAXS(a, b);"), set())

    def test_constructor_owner_dropped(self):
        # func_00222ABC: `daddu $5, $18; jal func_00159FDC` (a 2-argument constructor) drafted as new(N) alone
        cpp = ('extern "C" void *ctor__X(void *) __asm__("func_00159FDC");\n'
               'extern "C" void *new__X(u32) __asm__("func_003C7EA0");\n'
               'extern "C" s32 func_00222ABC(void *arg0, s32 arg1) { ctor__X(new__X(0xD0)); return 0; }\n')
        self.assertIn("short-call", kinds("func_00222ABC", cpp))
        fixed = cpp.replace("ctor__X(void *)", "ctor__X(void *, void *)").replace("(0xD0))", "(0xD0), arg0)")
        self.assertNotIn("short-call", kinds("func_00222ABC", fixed))


if __name__ == "__main__":
    unittest.main()
