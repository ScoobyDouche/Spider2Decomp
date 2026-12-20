"""Check the VIF header, payload address and post-call cursor against the EE."""
import tempfile
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class PacketWriter(unittest.TestCase):
    def test_unpack_count_and_cursor(self):
        addr = 0x5175F8
        cpp = function_cpp("func_005175F8", "00516378")
        with tempfile.TemporaryDirectory() as wd:
            draft = A.compile_image(M.PRELUDE + cpp, wd, addr)
        self.assertIsNotNone(draft)
        cursor, packet, source, info = range(0x1801000, 0x1805000, 0x1000)
        for image in (rom_bytes(addr, 0x8C), draft):
            ram = bytearray(0x2000000)
            ram[addr:addr + len(image)] = image
            cpu = ee.EE(ram)
            for count in (0, 1, 63, 64):
                cpu.w32(cursor, packet)
                cpu.w32(info + 8, count)
                ram[packet:packet + 16] = b"\xff" * 16
                calls = []

                def write_payload(c):
                    calls.append(tuple(c.gpr[4:7]))
                    self.assertEqual(c.r32(cursor), packet + 16)
                    # The original reloads both the cursor and count after the call.
                    c.w32(cursor, packet + 32)
                    c.w32(info + 8, count + 1)
                    c.pc = c.gpr[31]

                cpu.hooks[0x51F668] = write_payload
                cpu.call(addr, cursor, source, info, sp=0x1F00000, limit=200)
                self.assertEqual(calls, [(packet + 16, source, info)])
                self.assertEqual(ram[packet:packet + 12], bytes(12))
                self.assertEqual(cpu.r32(packet + 12),
                                 0x6C000000 | ((4 * count & 255) << 16) | (923 - 4 * count))
                self.assertEqual(cpu.r32(cursor), packet + 32 + 64 * (count + 1))
