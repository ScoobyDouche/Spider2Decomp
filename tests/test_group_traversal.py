"""Exercise the root and recursive passes together on two levels of children."""
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class GroupTraversal(unittest.TestCase):
    def test_clear_groups_then_visit_siblings_before_children(self):
        owner, groups, slots, nodes, objects = range(0x1801000, 0x1806000, 0x1000)
        for source in ("rom", "cpp"):
            ram = bytearray(0x2000000)
            root = 0x3B7810 if source == "rom" else 0x1000000
            for addr, size, entry in [(0x3B7810, 0x150, root), (0x3B772C, 0xE4, 0x3B772C)]:
                image = rom_bytes(addr, size)
                if source == "cpp":
                    cpp = function_cpp(f"func_{addr:08X}", "003B6524")
                    with tempfile.TemporaryDirectory() as wd:
                        image = A.compile_image(M.PRELUDE + cpp, wd, entry)
                    self.assertIsNotNone(image)
                ram[entry:entry + len(image)] = image
            cpu = ee.EE(ram)
            cpu.w32(owner + 0x1C, 2)
            cpu.w32(owner + 0x20, groups)
            for i in range(2):
                cpu.w32(groups + i * 12 + 4, 2)
                cpu.w32(groups + i * 12 + 8, slots + 8 * i)
            ram[slots:slots + 16] = bytes([0xAA]) * 16

            def children(field, end, indices):
                cpu.w32(field, end)
                node = end
                for index in indices:
                    cpu.w32(node, node + 12)
                    node += 12
                    cpu.w32(node + 8, objects + 128 * index)
                cpu.w32(node, end)

            children(owner + 0x18, nodes, (0, 1))
            for index, nested in enumerate(((2, 3), (4,), (), (), ())):
                item = objects + 128 * index
                cpu.w32(item + 0x28, index % 2)
                children(item + 0x38, nodes + 64 * (index + 1), nested)

            visits = []

            def enabled(c):
                c.gpr[2] = int(c.gpr[5] == objects)
                c.pc = c.gpr[31]

            def register(c):
                if not visits:
                    self.assertEqual(ram[slots:slots + 16], bytes(16))
                index = (c.gpr[5] - objects) // 128
                self.assertEqual(c.gpr[4], owner)
                self.assertEqual(c.gpr[6], 2)
                self.assertEqual(c.gpr[7], slots + 8 * (index % 2))
                visits.append(index)
                c.pc = c.gpr[31]

            cpu.hooks[0x3B71A0] = enabled
            cpu.hooks[0x3B729C] = register
            cpu.call(root, owner, sp=0x1F00000, limit=3000)
            self.assertEqual(visits, [0, 1, 2, 3], source)
            self.assertEqual(cpu.r32(owner + 4), 1)
