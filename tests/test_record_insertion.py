"""The map insert takes a 32-byte key followed by a pointer in the same object."""
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class RecordInsertion(unittest.TestCase):
    def test_each_key_keeps_its_record_pointer(self):
        original, draft = 0x2F5C4C, 0x1000000
        cpp = function_cpp("func_002F5C4C", "002F5918")
        with tempfile.TemporaryDirectory() as wd:
            image = A.compile_image(M.PRELUDE + cpp, wd, draft)
        self.assertIsNotNone(image)
        ram = bytearray(0x2000000)
        ram[original:original + 0x118] = rom_bytes(original, 0x118)
        ram[draft:draft + len(image)] = image
        cpu = ee.EE(ram)
        obj, records, tree = 0x1801000, 0x1802000, 0x1803000
        cpu.w32(obj + 8, records)
        cpu.w32(obj + 12, 2)
        cpu.w32(obj + 16, tree)
        expected = []
        for i in range(2):
            record = records + i * 0x38
            key = bytes(range(32 * i, 32 * (i + 1)))
            ram[record:record + 32] = key
            expected.append((key, record))

        def done(c):
            c.pc = c.gpr[31]

        def copy_key(c):
            dest, src = c.gpr[4:6]
            ram[dest:dest + 32] = ram[src:src + 32]
            done(c)

        def insert(c):
            entry = c.gpr[6]
            seen.append((bytes(ram[entry:entry + 32]), c.r32(entry + 32)))
            done(c)

        cpu.hooks.update({0x2EFA84: done, 0x2EFCD4: done, 0x2F5BD4: done,
                          0x3B23C4: copy_key, 0x33C5B8: insert})
        for address in (original, draft):
            with self.subTest(address=hex(address)):
                seen = []
                ram[0x1EFF000:0x1F00000] = b'\xA5' * 4096
                cpu.call(address, obj, 0, 0, 0, sp=0x1F00000, limit=500)
                self.assertEqual(seen, expected)
