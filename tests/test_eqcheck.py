import struct
from pathlib import Path
import tempfile
import re
import unittest

from tests.util import function_cpp, rom_bytes
import autodecomp as A
import m2c_batch as M


class CompileImage(unittest.TestCase):
    def test_compile_image_text_matches_rom(self):
        cpp = function_cpp("func_001A65DC", "001A5E50")
        with tempfile.TemporaryDirectory() as wd:
            img = A.compile_image(M.PRELUDE + cpp, wd, 0x1A65DC)
        self.assertIsNotNone(img)
        self.assertEqual(img[:0x58], rom_bytes(0x1A65DC, 0x58))

    def test_compile_image_has_rodata(self):
        cpp = 'extern "C" const char *f() { return "abc"; }\n'
        with tempfile.TemporaryDirectory() as wd:
            img = A.compile_image(M.PRELUDE + cpp, wd, 0x01A00000)
        self.assertIsNotNone(img)
        at = img.find(b"abc\0")
        self.assertGreater(at, 0)
        words = struct.unpack_from("<4I", img, 0)
        hi = next(w for w in words if w >> 26 == 0x0F) & 0xFFFF       # lui
        lo = next(w for w in words if w >> 26 == 0x09) & 0xFFFF       # addiu
        self.assertEqual(((hi << 16) + (lo - 0x10000 if lo & 0x8000 else lo)) & 0xFFFFFFFF, 0x01A00000 + at)



import eqcheck as Q

F65 = ("func_001A65DC", "001A5E50")
F67 = ("func_00367194", "00366080")


class Checker(unittest.TestCase):
    def test_self_pass(self):
        r = Q.check(F65[0], function_cpp(*F65), seeds=16)
        self.assertEqual(r.status, "pass", r.detail)
        self.assertGreater(r.cover, 0.9)

    def test_broken_fails(self):
        cpp = function_cpp(*F65)
        for bad in (cpp.replace("0x118", "0x11C"),                                   # wrong field
                    cpp.replace("M2C_FIELD(arg0, s32 *, 0xF0) = 0;", ""),            # dropped store
                    cpp.replace("(temp_16, 0,", "(temp_16, 1,")):                    # wrong call argument
            self.assertNotEqual(bad, cpp)
            r = Q.check(F65[0], bad, seeds=8)
            self.assertEqual(r.status, "fail", bad)

    def test_callee_stack_args_compared(self):
        # func_00328940 takes 10 arguments: the 9th and 10th go in the caller's
        # stack slots; 0 there instead of the caller's $t2/$t3 crashed the boot
        F = ("func_0033EE5C", "0033E188")
        cpp = function_cpp(*F)
        self.assertEqual(Q.check(F[0], cpp, seeds=8).status, "pass")
        bad = cpp.replace("parg6, parg7);", "(s32)0, (s32)0);")
        self.assertNotEqual(bad, cpp)
        self.assertEqual(Q.check(F[0], bad, seeds=8).status, "fail")

    def test_stack_slots_the_callee_never_reads(self):
        # the 9th read through the address of the stack arguments (`addiu $5, $sp, frame; lw $3, 0($5)`):
        # the callers do write it (sw 0($sp)); a draft that dropped func_00439C14's froze the game (func_003FC2C8)
        self.assertEqual(Q.stack_arity("func_00106CC4"), 1)
        self.assertEqual(Q.stack_arity("func_00439C14"), 1)
        self.assertEqual(Q.stack_arity("func_00141BDC"), 0)
        self.assertEqual(Q.stack_arity("func_00328940"), 2)

    def test_names_hardware(self):
        # the upper half used as an address names hardware (DMA set-up, VU0 memory); used as a flag mask
        # (`& 0x10000000`) or stored as a packet word it does not, and register order is then not compared
        for n in ("func_0050BEDC", "func_00517684", "func_003D311C", "func_00518BF0"):
            self.assertTrue(Q.names_hardware(n), n)
        for n in ("func_00132340", "func_0050D414", "func_00572844", "func_00517998"):
            self.assertFalse(Q.names_hardware(n), n)

    def test_stack_arg_by_content(self):
        cpp = function_cpp(*F67).replace("    s64 sp[2];", "    s64 pad[2];\n    s64 sp[2];\n    pad[0] = 0;")
        r = Q.check(F67[0], cpp, seeds=8)
        self.assertEqual(r.status, "pass", r.detail)

    def test_unused_arg_reg(self):
        cpp = function_cpp(*F67)
        cpp = ('extern "C" void g4__X(void *, s32, s32, s32) __asm__("func_00366614");\n'
               + cpp.replace("func_00366614__00367194(temp_16, (s32) sp);", "g4__X(temp_16, (s32) sp, 7, 9);"))
        r = Q.check(F67[0], cpp, seeds=8)
        self.assertEqual(r.status, "pass", r.detail)

    def test_recursion_terminates(self):
        r = Q.check("func_0030B684", function_cpp("func_0030B684", "0030AA60"), seeds=4)
        self.assertIn(r.status, ("pass", "unsupported"), r.detail)
        self.assertEqual(r.status, "pass", r.detail)

    def test_load_hoisted_across_call_fails(self):
        # the game reads arg0->0x60 after the first call (which may change it); reading it before must fail
        cpp = function_cpp(*F67).replace(
            "    func_003676E4__00367194(arg0, 0);\n    temp_16 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), void **, 0xC);",
            "    void *early = M2C_FIELD(arg0, void **, 0x60);\n    func_003676E4__00367194(arg0, 0);\n"
            "    temp_16 = M2C_FIELD(M2C_FIELD(early, void **, 0xC), void **, 0xC);")
        self.assertIn("early", cpp)
        r = Q.check(F67[0], cpp, seeds=8)
        self.assertEqual(r.status, "fail", r.detail)

    def test_whole_file_draft(self):
        text = (Path(__file__).resolve().parent.parent / f"src/cod/{F65[1]}.cpp").read_text()
        r = Q.check(F65[0], text, seeds=4)
        self.assertEqual(r.status, "pass", r.detail)

    def test_undefined_callee_is_no_compile(self):
        cpp = re.sub(r'extern "C" M2C_UNK func_002B3A00__001A65DC(\([^)]*\)) __asm__\("func_002B3A00"\);',
                     r'M2C_UNK mangled_callee\1;', function_cpp(*F65)).replace("func_002B3A00__001A65DC(", "mangled_callee(")
        self.assertNotIn("func_002B3A00", cpp)
        r = Q.check(F65[0], cpp, seeds=2)
        self.assertEqual(r.status, "no_compile", r.detail)


if __name__ == "__main__":
    unittest.main()


class TargetWildcard(unittest.TestCase):
    def test_target_register_is_a_wildcard(self):
        import eqcheck as Q
        x = (0x1000, (("heap", 1, "a"), Q.TGT, 7, 0), ())
        y = (0x1000, (("heap", 1, "a"), ("heap", 2, "b"), 7, 0), ())
        self.assertTrue(Q.same_call(x, y))

    def test_other_args_still_compared(self):
        import eqcheck as Q
        x = (0x1000, (("heap", 1, "a"), Q.TGT, 7, 0), ())
        y = (0x1000, (("heap", 1, "a"), ("heap", 2, "b"), 8, 0), ())
        self.assertFalse(Q.same_call(x, y))
        self.assertFalse(Q.same_call(x, (0x2000,) + x[1:]))


class StackPrefix(unittest.TestCase):
    """A stack object's bytes stop at the frame's first saved-register slot,
    which differs between the two frames: only the common part counts."""

    def test_shorter_capture_same_prefix(self):
        import eqcheck as Q
        x = (0x1000, (("stack", 0, b"\xa5" * 32), 2), ())
        y = (0x1000, (("stack", 0, b"\xa5" * 16), 2), ())
        self.assertTrue(Q.same_call(x, y))

    def test_prefix_bytes_still_compared(self):
        import eqcheck as Q
        x = (0x1000, (("stack", 0, b"\x01" + b"\xa5" * 31),), ())
        y = (0x1000, (("stack", 0, b"\x02" + b"\xa5" * 15),), ())
        self.assertFalse(Q.same_call(x, y))
        self.assertFalse(Q.same_call(x, (0x1000, (("stack", 1, b"\x01"),), ())))


class LowFault(unittest.TestCase):
    def test_kernel_ram_faults_when_asked(self):
        import ee as E
        cpu = E.EE(bytearray(0x2000000))
        self.assertEqual(cpu.r32(0x8), 0)                  # off by default (other tools)
        cpu.low_fault = True
        with self.assertRaises(E.MemoryFault):
            cpu.r32(0x8)
        cpu.w32(0x100000, 5)                               # user RAM still fine
        self.assertEqual(cpu.r32(0x100000), 5)
