"""Compare the packed-color multiply with the original EE instructions."""
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class ColorModulation(unittest.TestCase):
    def test_channel_order_and_truncation(self):
        original, draft = 0x348190, 0x1000000
        cpp = function_cpp("func_00348190", "003467BC")
        with tempfile.TemporaryDirectory() as wd:
            image = A.compile_image(M.PRELUDE + cpp, wd, draft)
        self.assertIsNotNone(image)
        ram = bytearray(0x2000000)
        ram[original:original + 0xA8] = rom_bytes(original, 0xA8)
        ram[draft:draft + len(image)] = image
        cpu = ee.EE(ram)
        colors = (0, 0xFFFFFFFF, 0xFF000000, 0x00FF0000, 0x0000FF00,
                  0x000000FF, 0x017F80FE, 0xFEC38103)
        for rgba in colors:
            for argb in colors:
                channels = rgba.to_bytes(4, "little")
                factors = argb.to_bytes(4, "big")
                factors = factors[1:] + factors[:1]  # ARGB to RGBA
                expected = bytes(x * y // 255 for x, y in zip(channels, factors))
                for pc in (original, draft):
                    with self.subTest(pc=hex(pc), rgba=hex(rgba), argb=hex(argb)):
                        result = cpu.call(pc, rgba, argb, sp=0x1F00000, limit=200)
                        self.assertEqual(result.to_bytes(4, "little"), expected)
