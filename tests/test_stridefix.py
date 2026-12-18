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
