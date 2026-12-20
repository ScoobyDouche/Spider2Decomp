import unittest

from tools.progress import equivalent_addresses


class EquivalentAddresses(unittest.TestCase):
    def test_nested_port_branches(self):
        source = """#ifdef NON_MATCHING
void example() {
#ifdef SM2_PORT
    portable();
#else
    ps2();
#endif
}
#else
INCLUDE_ASM("asm/example", func_00346240);
#endif
#ifdef NON_MATCHING
void another() {}
#else
INCLUDE_ASM("asm/example", func_00346244);
#endif
"""
        self.assertEqual(list(equivalent_addresses(source)), [0x346240, 0x346244])

    def test_unrelated_assembly_is_excluded(self):
        source = """#ifdef NON_MATCHING
#ifdef SM2_PORT
void example() {}
#else
INCLUDE_ASM("asm/example", func_00346240);
#endif
#endif
INCLUDE_ASM("asm/example", func_00346244);
"""
        self.assertEqual(list(equivalent_addresses(source)), [])
