"""The MAC flags the VU0 macro ops leave behind (CFC2 $vi17): the game compares vectors with them."""
import unittest
import tests.util                                       # noqa: F401  (puts tools/ on the path)
import ee


def op(cpu, fn, fd, fs, ft, dest=15):
    w = 0x4A000000 | dest << 21 | ft << 16 | fs << 11 | fd << 6 | fn
    cpu._cop2(w, w >> 21 & 31, ft, fs, fd, fn, None)(0)


def flags(cpu):
    got = []
    cpu._cop2(0x48428800, 2, 2, 17, 0, 0, lambda r, v: got.append(v))(0)
    return got[0]


class MacFlags(unittest.TestCase):
    def setUp(self):
        self.cpu = ee.EE(bytearray(1 << 16)) if ee.EE.__init__.__code__.co_argcount > 1 else ee.EE()
        self.cpu.vf[1] = [1.0, 2.0, -3.0, 4.0]
        self.cpu.vf[2] = [2.0, 2.0, 1.0, 1.0]

    def test_vsub_to_vf0_sets_sign_and_zero(self):
        op(self.cpu, 0x2C, 0, 1, 2)                     # x < 0, y == 0, z < 0, w > 0
        self.assertEqual(flags(self.cpu), 0xA0 | 0x4)
        self.assertEqual(self.cpu.vf[0], [0.0, 0.0, 0.0, 1.0])

    def test_masked_lanes_leave_no_flag(self):
        op(self.cpu, 0x2C, 0, 1, 2, dest=8)             # .x only
        self.assertEqual(flags(self.cpu), 0x80)

    def test_min_and_max_keep_the_flags(self):
        op(self.cpu, 0x2C, 0, 1, 2)
        op(self.cpu, 0x2F, 3, 1, 2)
        op(self.cpu, 0x2B, 3, 1, 2)
        self.assertEqual(flags(self.cpu), 0xA4)

    def test_acc_ops_set_them(self):
        op(self.cpu, 0x3E, 0x0A, 1, 2)                  # vmula ACC, vf1, vf2: only z < 0
        self.assertEqual(flags(self.cpu), 0x20)

    def test_overflow(self):
        self.cpu.vf[1] = [3e38, 1.0, 1.0, 1.0]
        op(self.cpu, 0x28, 3, 1, 1)
        self.assertEqual(flags(self.cpu), 0x8000)


if __name__ == "__main__":
    unittest.main()
