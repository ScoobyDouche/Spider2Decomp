"""Packed (MMI) and ACC+Q instructions of tools/ee.py, against hand-worked values."""
import unittest
import tests.util                                       # noqa: F401  (puts tools/ on the path)
import ee


class Packed(unittest.TestCase):
    def setUp(self):
        self.cpu = ee.EE(bytearray(1 << 21))
        self.quad(4, 0x00000005_FFFFFFFF_80000000_00000002)
        self.quad(5, 0x00000005_00000000_7FFFFFFF_00000001)

    def quad(self, r, v):
        self.cpu.gpr[r], self.cpu.gprh[r] = v & ee.M64, v >> 64

    def run_mmi(self, fn, sa, rs=4, rt=5, rd=2):
        self.cpu.w32(0x100000, 0x70000000 | rs << 21 | rt << 16 | rd << 11 | sa << 6 | fn)
        self.cpu.pc = 0x100000
        f = self.cpu.decode(0x100000)
        (f[0] if isinstance(f, tuple) else f)(0x100000)
        return self.cpu.gprh[rd] << 64 | self.cpu.gpr[rd]

    def test_pcgtw_is_signed(self):
        self.assertEqual(self.run_mmi(0x08, 0x02), 0x00000000_00000000_00000000_FFFFFFFF)

    def test_pextlb(self):
        self.quad(4, 0x8877665544332211)
        self.quad(5, 0x0807060504030201)
        self.assertEqual(self.run_mmi(0x08, 0x1A), 0x88087707660655054404330322021101)

    def test_pextlh(self):
        self.quad(4, 0xDDDDCCCCBBBBAAAA)
        self.quad(5, 0x4444333322221111)
        self.assertEqual(self.run_mmi(0x08, 0x16), 0xDDDD4444CCCC3333BBBB2222AAAA1111)

    def test_psrlw(self):
        self.assertEqual(self.run_mmi(0x3E, 4, rs=0, rt=4), 0x00000000_0FFFFFFF_08000000_00000000)

    def test_pmfhl_lw(self):
        self.cpu.lo, self.cpu.hi, self.cpu.lo1, self.cpu.hi1 = 1, 0xFFFFFFFF_80000002, 3, 4
        self.assertEqual(self.run_mmi(0x30, 0, 0, 0), 0x00000004_00000003_80000002_00000001)

    def test_vaddaq(self):
        self.cpu.q, self.cpu.vf[1] = 0.5, [1.0, 2.0, 3.0, 4.0]
        w = 0x4A000000 | 15 << 21 | 1 << 11 | 0x20 >> 2 << 6 | 0x3C
        self.cpu._cop2(w, w >> 21 & 31, 0, 1, 0x20 >> 2, 0x3C, None)(0)
        self.assertEqual(self.cpu.vacc, [1.5, 2.5, 3.5, 4.5])


if __name__ == "__main__":
    unittest.main()
