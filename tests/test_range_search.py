"""The unrolled PS2 search has separate paths for tails of one to three words."""
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class RangeSearch(unittest.TestCase):
    def test_first_match_and_end(self):
        ram = bytearray(0x2000000)
        data, key, draft = 0x1801000, 0x1802000, 0x1000000
        for addr, unit in [(0x250348, "0024EE44"), (0x33CE20, "0033C2E4"),
                           (0x3C8B10, "003C78B0"), (0x40B218, "00403408"),
                           (0x40B2E4, "00403408"), (0x45A1B4, "00457A7C"),
                           (0x45BEDC, "00457A7C")]:
            cpp = function_cpp(f"func_{addr:08X}", unit)
            with tempfile.TemporaryDirectory() as wd:
                image = A.compile_image(M.PRELUDE + cpp, wd, draft)
            self.assertIsNotNone(image)
            ram[addr:addr + 0xCC] = rom_bytes(addr, 0xCC)
            ram[draft:draft + len(image)] = image
            cpu = ee.EE(ram)
            values = [0, 1, 2, 3, 4, 5, 6, 7, 0xFFFFFFFF, 1, 0]
            for i, value in enumerate(values):
                cpu.w32(data + i * 4, value)
            for length in range(len(values) + 1):
                end = data + length * 4
                for value in set(values) | {99}:
                    with self.subTest(function=hex(addr), length=length, key=value):
                        cpu.w32(key, value)
                        expected = data + 4 * values.index(value) if value in values[:length] else end
                        for pc in (addr, draft):
                            self.assertEqual(cpu.call(pc, data, end, key, limit=200), expected)
