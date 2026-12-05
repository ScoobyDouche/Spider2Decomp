import unittest

import tests.util  # noqa: F401  (puts tools/ on sys.path)
import vu0port as V


class Vu0Port(unittest.TestCase):
    CPP = ('extern "C" void f(void *a, s32 b) {\n'
           '    __asm__ volatile("lqc2 $vf1, 0x10(%0)\\n\\tvmulax.xyz $ACC, $vf1, $vf5x\\n\\tsqc2 $vf9, 0x0(%1)"'
           ' :  : "r"(b), "r"(a) : "memory");\n}\n')

    def test_block_gets_port_form(self):
        p = V.portable(self.CPP)
        self.assertIn("#ifdef SM2_PORT", p)
        self.assertIn("sm2_port_vu0_lqc2(1, (char *)(long)(b) + 0x10);", p)
        self.assertIn("sm2_port_vu0_op(0x4BC509BC);", p)           # the game's own word (func_004244F0)
        self.assertIn("sm2_port_vu0_sqc2(9, (char *)(long)(a));", p)

    def test_ps2_text_unchanged(self):
        p = V.portable(self.CPP)
        ps2 = p.split("#else\n")[1].split("\n#endif")[0]
        self.assertIn(ps2, self.CPP)

    def test_unknown_insn_left_alone(self):
        cpp = ('void f() {\n    __asm__ volatile("vnop\\n\\tcfc2.ni %0, $vi1" : "=r"(x) :  : "memory");\n}\n')
        self.assertEqual(V.portable(cpp), cpp)
