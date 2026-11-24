import struct
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import m2c_batch as M


class CompileImage(unittest.TestCase):
    def test_compile_image_text_matches_rom(self):
        cpp = function_cpp("func_001A65DC", "001A5E50")
        with tempfile.TemporaryDirectory() as wd:
            img = A.compile_image(M.PRELUDE + cpp, wd, 0x1A65DC)
        self.assertIsNotNone(img)
        self.assertEqual(img[:0x58], rom_bytes(0x1A65DC, 0x58))

    def test_compile_image_has_rodata(self):
        cpp = 'extern "C" const char *f() { return "abc"; }\n'
        with tempfile.TemporaryDirectory() as wd:
            img = A.compile_image(M.PRELUDE + cpp, wd, 0x01A00000)
        self.assertIsNotNone(img)
        at = img.find(b"abc\0")
        self.assertGreater(at, 0)
        words = struct.unpack_from("<4I", img, 0)
        hi = next(w for w in words if w >> 26 == 0x0F) & 0xFFFF       # lui
        lo = next(w for w in words if w >> 26 == 0x09) & 0xFFFF       # addiu
        self.assertEqual(((hi << 16) + (lo - 0x10000 if lo & 0x8000 else lo)) & 0xFFFFFFFF, 0x01A00000 + at)


if __name__ == "__main__":
    unittest.main()
