"""Exercise construction, virtual cloning and advancement as a single sequence."""
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class IteratorRecords(unittest.TestCase):
    def test_clone_and_skip_records(self):
        owner, entries, out, it = range(0x1801000, 0x1805000, 0x1000)
        vtable = 0x673220
        for source in ("rom", "cpp"):
            ram = bytearray(0x2000000)
            ram[vtable:vtable + 24] = rom_bytes(vtable, 24)
            for addr, size, unit in [(0x4B5C1C, 0x9C, "004B5C1C"),
                                     (0x4B5978, 0x88, "004B566C"),
                                     (0x4B5A2C, 0x114, "004B566C")]:
                image = rom_bytes(addr, size)
                if source == "cpp":
                    cpp = function_cpp(f"func_{addr:08X}", unit)
                    with tempfile.TemporaryDirectory() as wd:
                        image = A.compile_image(M.PRELUDE + cpp, wd, addr)
                    self.assertIsNotNone(image)
                ram[addr:addr + len(image)] = image
            cpu = ee.EE(ram)

            def allocate(c):
                self.assertEqual(c.gpr[4], 36)
                c.gpr[2] = it
                c.pc = c.gpr[31]

            cpu.hooks[0x3C7EA0] = allocate
            cpu.w32(owner + 8, 3)
            cpu.w32(owner + 12, entries)
            for i, length in enumerate((5, 6, 8, 0)):
                base = entries + 20 * i
                cpu.w32(base, length)
                ram[base + 4:base + 20] = bytes(range(16 * i, 16 * i + 16))

            self.assertEqual(cpu.call(0x4B5C1C, out, owner, sp=0x1F00000, limit=500), out)
            self.assertEqual(cpu.r32(out), it)
            # The next entry starts two units before the previous entry ends.
            for step, index, offset in [(0, 0, 0), (4, 0, 4), (5, 2, 2), (6, 3, 2)]:
                with self.subTest(source=source, step=step):
                    if step:
                        cpu.call(0x4B5A2C, it, step, sp=0x1F00000, limit=500)
                    self.assertEqual(cpu.r32(it), vtable)
                    self.assertEqual(cpu.r32(it + 4), owner)
                    self.assertEqual(cpu.r32(it + 8), index)
                    start = entries + index * 20
                    self.assertEqual(ram[it + 12:it + 32], ram[start:start + 20])
                    self.assertEqual(cpu.r32(it + 32), offset)
