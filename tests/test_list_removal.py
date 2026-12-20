"""Run list removal with the game's actual overlapping copy routine."""
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class ListRemoval(unittest.TestCase):
    def test_remove_first_flagged_item(self):
        original, draft = 0x30FC74, 0x1000000
        cpp = function_cpp("func_0030FC74", "0030F508")
        with tempfile.TemporaryDirectory() as wd:
            image = A.compile_image(M.PRELUDE + cpp, wd, draft)
        self.assertIsNotNone(image)
        ram = bytearray(0x2000000)
        for addr, size in [(original, 0x88), (0x58BAD8, 0xFC)]:
            ram[addr:addr + size] = rom_bytes(addr, size)
        ram[draft:draft + len(image)] = image
        cpu = ee.EE(ram)
        owner, items, a, b, c = range(0x1801000, 0x1806000, 0x1000)
        for pc in (original, draft):
            for item, flags, expected in [(0, 0, [a, b, a, c]), (b, 1, [a, b, a, c]),
                                           (a, 2, [b, a, c]), (b, 3, [a, a, c]),
                                           (c, 2, [a, b, a]), (c + 4, 2, [a, b, a, c])]:
                with self.subTest(pc=hex(pc), item=item, flags=flags):
                    if item:
                        cpu.w32(item, flags)
                    cpu.w32(owner + 0x14, items)
                    cpu.w32(owner + 0x18, items + 16)
                    for i, ptr in enumerate([a, b, a, c]):
                        cpu.w32(items + i * 4, ptr)
                    cpu.call(pc, owner, item, sp=0x1F00000, limit=1000)
                    self.assertEqual(cpu.r32(owner + 0x14), items)
                    self.assertEqual(cpu.r32(owner + 0x18), items + 4 * len(expected))
                    self.assertEqual([cpu.r32(items + 4 * i) for i in range(len(expected))], expected)
