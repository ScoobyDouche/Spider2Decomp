"""tools/voidret.py: qmtc2.ni reads its general register, so it is no return value."""
import unittest
import tests.util                                       # noqa: F401  (puts tools/ on the path)
import voidret


class Interlocked(unittest.TestCase):
    def test_qmtc2_reads(self):
        self.assertEqual(voidret.rw("qmtc2.ni", ["$2", "$vf4"], "$2"), voidret.rw("qmtc2", ["$2", "$vf4"], "$2"))
        self.assertTrue(voidret.rw("qmtc2.ni", ["$2", "$vf4"], "$2")[0])

    def test_qmfc2_writes(self):
        self.assertEqual(voidret.rw("qmfc2.ni", ["$2", "$vf4"], "$2"), (False, True))


if __name__ == "__main__":
    unittest.main()
