"""Exercise the success path that random handles almost never reach."""
import tempfile
import unittest

from tests.util import ROOT, rom_bytes
import autodecomp as A
import ee
import m2c_batch as M


class BankLookup(unittest.TestCase):
    def test_handle_and_inclusive_last_index(self):
        original, draft = 0x570EE8, 0x1000000
        source = (ROOT / "src/cod/00570BAC.cpp").read_text()
        block = A.NM_BLOCK_RE("func_00570EE8").search(source)
        cpp = block.group().split("\n", 1)[1].rsplit("#else", 1)[0]
        with tempfile.TemporaryDirectory() as wd:
            image = A.compile_image(M.PRELUDE + cpp, wd, draft)
        self.assertIsNotNone(image)
        ram = bytearray(0x2000000)
        ram[original:original + 0x74] = rom_bytes(original, 0x74)
        ram[draft:draft + len(image)] = image
        cpu = ee.EE(ram)
        data, entries = 0x1802000, 0x1804000
        cpu.w32(data + 0x40, 4)
        cpu.w32(data + 0x44, entries)
        for number in (0, 1, 31):
            slot = 0x619958 + number * 0x1C
            handle = (0x8020 | number) << 16
            # The EE calling convention sign-extends even unsigned 32-bit arguments.
            arg = ee.sx32(handle)
            cpu.w32(slot, handle | 0xFFFF)
            cpu.w32(slot + 0x18, data)
            for address in (original, draft):
                with self.subTest(number=number, address=hex(address)):
                    cpu.w32(slot + 4, 3)
                    self.assertEqual(cpu.call(address, arg), entries)
                    self.assertEqual(cpu.call(address, arg | 4), entries + 4 * 0x28)
                    self.assertEqual(cpu.call(address, arg | 5), 0)
                    self.assertEqual(cpu.call(address, arg ^ 0x200000), 0)
                    cpu.w32(slot + 4, 2)
                    self.assertEqual(cpu.call(address, arg), 0)
