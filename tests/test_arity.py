"""tools/arity.py: vector loads and stores read their base register, qmtc2.ni its general one."""
import unittest
import tests.util                                       # noqa: F401  (puts tools/ on the path)
import arity


def scan(*lines):
    return arity.scan(([tuple(l.split(None, 1)) if " " in l else (l, "") for l in lines], {}), {})


class Vectors(unittest.TestCase):
    def test_matrix_times_vector(self):
        self.assertEqual(scan("lqc2 $vf4, 0x0($5)", "lqc2 $vf8, 0x0($6)", "jr $31", "sqc2 $vf9, 0x0($4)"), (3, 0))

    def test_interlocked_moves(self):
        self.assertEqual(scan("qmtc2.ni $5, $vf4", "jr $31", "nop"), (2, 0))
        self.assertEqual(scan("qmfc2.ni $5, $vf4", "addu $2, $5, $5", "jr $31", "nop"), (0, 0))

    def test_lane_merged_into_an_unset_register(self):
        self.assertEqual(scan("lqc2 $vf1, 0x0($4)", "qmtc2.ni $10, $vf2", "vaddz.x $vf2, $vf0, $vf1z",
                              "qmfc2.ni $10, $vf2", "jr $31", "nop"), (1, 0))


if __name__ == "__main__":
    unittest.main()
