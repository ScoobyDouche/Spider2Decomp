"""Multiply-add rounds the product first (FPU and VU0), so it equals mul then add: no fused rounding."""
import unittest
import tests.util                                       # noqa: F401  (puts tools/ on the path)
import ee

A, B = ee.b2f(0x3F800001), ee.b2f(0x3F800001)             # the exact product needs 47 bits
ONE = 1.0


class Madd(unittest.TestCase):
    def test_fpu_msub(self):
        cpu = ee.EE(bytearray(1 << 21))
        cpu.fpr[1], cpu.fpr[2] = ee.f2b(A), ee.f2b(B)
        cpu.acc = ee.f2b(ee.rnd(A * B))
        cpu.w32(0x100000, 0x46000000 | 2 << 16 | 1 << 11 | 3 << 6 | 0x1D)      # msub.s f3, f1, f2
        f = cpu.decode(0x100000)
        (f[0] if isinstance(f, tuple) else f)(0x100000)
        self.assertEqual(ee.b2f(cpu.fpr[3]), 0.0)

    def test_vu_msub(self):
        cpu = ee.EE(bytearray(1 << 21))
        cpu.vf[1], cpu.vf[2], cpu.vacc = [A] * 4, [B] * 4, [ee.rnd(A * B)] * 4
        w = 0x4A000000 | 15 << 21 | 2 << 16 | 1 << 11 | 3 << 6 | 0x2D           # vmsub.xyzw vf3, vf1, vf2
        cpu._cop2(w, w >> 21 & 31, 2, 1, 3, 0x2D, None)(0)
        self.assertEqual(cpu.vf[3], [0.0] * 4)

    def test_vu_div_by_zero_keeps_the_sign(self):
        cpu = ee.EE(bytearray(1 << 21))
        big = 3.4028234663852886e38
        for a, b, q in ((1.0, 0.0, big), (1.0, -0.0, -big), (-1.0, 0.0, -big), (-1.0, -0.0, big), (1.0, -2.0, -0.5)):
            cpu.vf[1], cpu.vf[2] = [a] * 4, [b] * 4
            w = 0x4A000000 | 2 << 16 | 1 << 11 | 0x0E << 6 | 0x3C              # vdiv Q, vf1x, vf2x
            cpu._cop2(w, w >> 21 & 31, 2, 1, 0x0E, 0x3C, None)(0)
            self.assertEqual(cpu.q, q)

    def test_interrupts_on_and_off_are_logged(self):
        cpu = ee.EE(bytearray(1 << 21))
        cpu.hw = []
        for i, w in enumerate((0x42000039, 0x42000038)):                       # di, ei
            cpu.w32(0x100000 + 4 * i, w)
            f = cpu.decode(0x100000 + 4 * i)
            (f[0] if isinstance(f, tuple) else f)(0x100000 + 4 * i)
        self.assertEqual(cpu.hw, [("di",), ("ei",)])


if __name__ == "__main__":
    unittest.main()
