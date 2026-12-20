"""Exercise the handle returned through both helpers and stored in the map."""
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class HandleInsertion(unittest.TestCase):
    def test_handle_and_map(self):
        owner, end, root, new, slots, obj = range(0x1801000, 0x1807000, 0x1000)
        for source in ("rom", "cpp"):
            ram = bytearray(0x2000000)
            for addr, size, unit in [(0x38A83C, 0xFC, "00388340"),
                                     (0x38E7AC, 0x1C, "0038D5D8"),
                                     (0x38E7C8, 0x58, "0038D5D8")]:
                image = rom_bytes(addr, size)
                if source == "cpp":
                    cpp = function_cpp(f"func_{addr:08X}", unit)
                    with tempfile.TemporaryDirectory() as wd:
                        image = A.compile_image(M.PRELUDE + cpp, wd, addr)
                    self.assertIsNotNone(image)
                    if addr == 0x38E7AC:
                        self.assertLessEqual(len(image), size)
                ram[addr:addr + len(image)] = image

            def result(c, value):
                c.gpr[2] = value
                c.pc = c.gpr[31]

            def insert(c):
                dest, tree, hint, entry = c.gpr[4:8]
                self.assertEqual(tree, owner)
                seen.append((c.r32(hint), c.r32(entry), c.r32(entry + 4)))
                c.w32(dest, new)
                result(c, dest)

            cpu = ee.EE(ram)
            cpu.hooks.update({0x3C7EA0: lambda c: result(c, obj),
                              0x389FC0: lambda c: result(c, obj),
                              0x38E760: lambda c: result(c, 1),
                              0x38EA70: insert})
            for key, hint in [(0x80000000, None), (7, root), (0xFFFFFFFF, end)]:
                with self.subTest(source=source, key=key):
                    seen = []
                    cpu.w32(owner + 4, end)
                    cpu.w32(end + 4, root)
                    cpu.w32(root + 16, 0x80000000)
                    cpu.w32(owner + 20, 3)
                    cpu.w32(owner + 24, 0x80000000)
                    cpu.w32(owner + 28, slots)
                    cpu.w32(owner + 32, 0)
                    cpu.w32(slots + 8, 0x40)
                    cpu.w32(new + 20, 0)
                    cpu.w32(root + 20, 0)
                    handle = cpu.call(0x38A83C, owner, key, sp=0x1F00000, limit=500)
                    self.assertEqual(seen, [(hint, key, 0)] if hint else [])
                    self.assertEqual(handle, 0x80000043)
                    self.assertEqual(cpu.r32(slots + 8), handle)
                    self.assertEqual(cpu.r32(slots + 12), obj)
                    self.assertEqual(cpu.r32(owner + 32), 1)
                    self.assertEqual(cpu.r32((new if hint else root) + 20), handle)
