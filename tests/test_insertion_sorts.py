"""Run the sort loops with the game's insertion helpers, including duplicate keys."""
import struct
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class InsertionSorts(unittest.TestCase):
    def test_word_and_record_sorts(self):
        base = 0x1801000
        compare = 0x1800000
        samples = [(), (5,), (4, 3, 2, 1), (2, 1, 4, 1, 3, 2, 0xFFFFFFFF, 0)]
        for width, addr, size, unit in [(4, 0x45AB98, 0xB8, "00457A7C"),
                                        (8, 0x3C986C, 0xE8, "003C78B0")]:
            cpp = function_cpp(f"func_{addr:08X}", unit)
            with tempfile.TemporaryDirectory() as wd:
                draft = A.compile_image(M.PRELUDE + cpp, wd, addr)
            self.assertIsNotNone(draft)
            ram = bytearray(0x2000000)
            for helper, length in [(0x45AB30, 0x68), (0x3C9804, 0x68), (0x3AB3CC, 0x10)]:
                ram[helper:helper + length] = rom_bytes(helper, length)
            cpu = ee.EE(ram)

            def less(c):
                c.gpr[2] = int((c.gpr[4] & 0xFFFFFFFF) < (c.gpr[5] & 0xFFFFFFFF))
                c.pc = c.gpr[31]

            def move(c):
                dst, src, length = c.gpr[4:7]
                self.assertEqual(dst, base + 4)
                self.assertEqual(src, base)
                self.assertLessEqual(length, 32)
                ram[dst:dst + length] = ram[src:src + length]
                c.gpr[2] = dst
                c.pc = c.gpr[31]

            cpu.hooks[compare] = less
            cpu.hooks[0x58BAD8] = move
            for source, image in (("rom", rom_bytes(addr, size)), ("cpp", draft)):
                ram[addr:addr + len(image)] = image
                for keys in samples:
                    with self.subTest(width=width, source=source, keys=keys):
                        records = [struct.pack("<II", key, i)[:width] for i, key in enumerate(keys)]
                        end = base + len(keys) * width
                        ram[base - 4:end + 4] = b"left" + b"".join(records) + b"stop"
                        cpu.call(addr, base, end, compare, sp=0x1F00000, limit=5000)
                        order = sorted(range(len(keys)), key=keys.__getitem__)
                        expected = b"".join(records[i] for i in order)
                        self.assertEqual(ram[base - 4:end + 4], b"left" + expected + b"stop")
