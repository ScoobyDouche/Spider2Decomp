"""Check virtual dispatch, accumulated status and early termination on the EE."""
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class ListVisitor(unittest.TestCase):
    def test_visit_status(self):
        addr = 0x3D48E0
        cpp = function_cpp("func_003D48E0", "003D0B8C")
        with tempfile.TemporaryDirectory() as wd:
            draft = A.compile_image(M.PRELUDE + cpp, wd, addr)
        self.assertIsNotNone(draft)
        nodes, visitor, table = 0x1801000, 0x1802000, 0x1803000
        cursor = 0x1804001
        for image in (rom_bytes(addr, 0x94), draft):
            ram = bytearray(0x2000000)
            ram[addr:addr + len(image)] = image
            cpu = ee.EE(ram)
            cpu.w32(visitor + 4, table)
            cpu.w32(table + 8, 0xFFFC)
            cpu.w32(table + 12, 0x3D4000)
            for statuses, expected, visits in [((), 0, 0), ((0, 0), 0, 2),
                                                ((1, 0), 2, 2), ((2, 3, 0), 3, 2)]:
                head = nodes if statuses else 0
                ram[cursor + 4:cursor + 8] = head.to_bytes(4, "little")
                for i in range(len(statuses)):
                    node = nodes + 8 * i
                    cpu.w32(node, 100 + i)
                    cpu.w32(node + 4, node + 8 if i + 1 < len(statuses) else 0)
                seen = []

                def visit(c):
                    self.assertEqual(c.gpr[4], visitor - 4)
                    c.gpr[2] = statuses[len(seen)]
                    seen.append(c.gpr[5])
                    c.pc = c.gpr[31]

                cpu.hooks[0x3D4000] = visit
                result = cpu.call(addr, 0, cursor, visitor, sp=0x1F00000, limit=500)
                self.assertEqual(result, expected)
                self.assertEqual(seen, list(range(100, 100 + visits)))
