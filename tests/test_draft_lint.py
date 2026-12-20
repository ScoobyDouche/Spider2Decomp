import unittest

import tests.util  # noqa: F401  (puts tools/ on the path)
import draft_lint as L


def kinds(name, cpp):
    return {k for k, _ in L.lint(name, cpp)}


class DraftLint(unittest.TestCase):
    def test_pool_release_requires_size(self):
        cpp = ('extern "C" void release(void *, s32) __asm__("func_001395AC");\n'
               'void f(void *p, s32 bytes) { release(p, (s32)0); }')
        self.assertIn("free-size", kinds("func_0018EA34", cpp))
        self.assertNotIn("free-size", kinds("func_0018EA34", cpp.replace("(s32)0", "bytes")))

    def test_dropped_ninth_argument(self):
        # func_00576194 called sceSifCallRpc (func_00599530) without its end_param
        cpp = ('extern "C" s32 rpc__X(int *, u32, u32, s32, s32, s32, s32, s32) __asm__("func_00599530");\n'
               'extern "C" void func_00576194(int p) { rpc__X(0, 0, 0, 0, 0, 0, 0, 0); }\n')
        self.assertIn("stack-arg", kinds("func_00576194", cpp))
        fixed = cpp.replace("s32, s32) __asm__", "s32, s32, s32) __asm__").replace("0, 0);", "0, 0, p);")
        self.assertNotIn("stack-arg", kinds("func_00576194", fixed))

    def test_stack_local_read_as_stack_args(self):
        # func_003B74A4 (black title screen): the original fills {x, 0} at sp+0 and passes $sp in $a3;
        # m2c made x and 0 a 5th and 6th argument and passed an unfilled local
        cpp = ('extern "C" void f__X(s32, s32, u32, void *, s32, s32) __asm__("func_003B3FEC");\n'
               'extern "C" u32 func_003B74A4(void *a, s32 b) { s64 sp[2]; f__X(0, b, 0, sp, b, 0); return 1; }\n')
        self.assertIn("stack-local", kinds("func_003B74A4", cpp))
        fixed = ('extern "C" void f__X(s32, s32, u32, void *) __asm__("func_003B3FEC");\n'
                 'extern "C" u32 func_003B74A4(void *a, s32 b) { s32 sp[2] = {b, 0}; f__X(0, b, 0, sp); return 1; }\n')
        self.assertNotIn("stack-local", kinds("func_003B74A4", fixed))
        # the original also sets $t0 = 0 for func_0051CBC4: a 5th argument there is not that local
        cpp5 = 'extern "C" void g__Y(s32, s32, s32, void *, s32) __asm__("func_0051CBC4");\n'
        self.assertNotIn("stack-local", kinds("func_0051CD18", cpp5))

    def test_byte_offset_added_to_typed_pointer(self):
        # func_003A8184 (play-test freeze): m2c's byte offsets added to a void ** and an s64[8]
        cpp = ("void f(void **list, s32 n) {\n    u8 _f[0x40];\n    s64 (&sp)[8] = *(s64 (*)[8])(_f + 0);\n"
               "    void **temp_23;\n    s32 var_2;\n    s32 var_2_3;\n    void *x;\n    s32 y;\n"
               "    temp_23 = list;\n    var_2 = n * 4;\n    var_2_3 = n * 4;\n"
               "    x = *(var_2 + temp_23);\n    y = M2C_FIELD((var_2_3 + sp), s32 *, 4);\n}\n")
        self.assertEqual(sorted(L.byte_index(cpp)), [("var_2", "temp_23"), ("var_2_3", "sp")])
        self.assertIn("byte-index", kinds("func_003A8184", cpp))
        import stridefix
        fixed = stridefix.byte_index(cpp)
        self.assertIn("(u8 *)temp_23 + var_2", fixed)
        self.assertNotIn("byte-index", kinds("func_003A8184", fixed))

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
