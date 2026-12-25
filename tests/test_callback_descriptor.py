"""Check the stack descriptor shared by the virtual calls in func_004FDF10."""
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class CallbackDescriptor(unittest.TestCase):
    def test_entry_and_cursors(self):
        addr = 0x4FDF10
        cpp = function_cpp("func_004FDF10", "004F8DC8")
        with tempfile.TemporaryDirectory() as wd:
            draft = A.compile_image(M.PRELUDE + cpp, wd, addr)
        self.assertIsNotNone(draft)
        owner, layout, entries, table, pages, data = range(0x1801000, 0x1807000, 0x1000)
        for image in (rom_bytes(addr, 0x1CC), draft):
            ram = bytearray(0x2000000)
            ram[addr:addr + len(image)] = image
            cpu = ee.EE(ram)
            cpu.w32(owner + 0x30, layout)
            cpu.w32(owner + 0x44, 2)
            cpu.w32(owner + 0x5C, 100)
            cpu.w32(owner + 0x64, 1)
            cpu.w32(owner + 0x68, 2)
            cpu.w32(owner + 0x6C, pages + 16)
            cpu.w32(owner + 0x70, 64)
            cpu.w32(owner + 0x78, pages)
            cpu.w32(pages, data)
            cpu.w32(layout + 0x88, 2)
            cpu.w32(layout + 0x8C, entries)
            cpu.w32(layout + 0xC8, 200)
            cpu.w32(table + 0x78, 4)
            cpu.w32(table + 0x7C, 0x3D4000)
            for i in range(2):
                obj = table + 0x100 + 16 * i
                cpu.w32(entries + 48 * i + 32, obj)
                cpu.w32(obj, table)
            calls = []

            def visit(c):
                obj, desc, cursor = c.gpr[4:7]
                row, col = divmod(len(calls), 2)
                self.assertEqual(obj, table + 0x104 + 16 * col)
                self.assertEqual(c.r32(desc), owner)
                self.assertEqual(c.r32(desc + 4), entries + 48 * col)
                for offset, initial in ((8, 200), (12, 100)):
                    pointer = c.r32(desc + offset)
                    self.assertEqual(c.r32(pointer), initial + col)
                    c.w32(pointer, initial + col + 1)
                self.assertEqual(c.r32(cursor), data + 64 * row + 8 * col)
                c.w32(cursor, c.r32(cursor) + 8)
                calls.append(obj)
                c.pc = c.gpr[31]

            def release(c):
                c.pc = c.gpr[31]

            cpu.hooks[0x3D4000] = visit
            cpu.hooks[0x4F9488] = release
            cpu.hooks[0x4D3514] = release
            cpu.call(addr, owner, sp=0x1F00000, limit=2000)
            self.assertEqual(len(calls), 4)
