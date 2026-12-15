import unittest
from tests import util  # noqa: F401  (tools/ on the path)
import portvirt as P


class PortVirt(unittest.TestCase):
    def test_slot_and_argument(self):
        o = P.port("struct X_V1B { char pad[28]; };\nstruct X_V1 : X_V1B { virtual void v0(); virtual void v1(); virtual s32 f(s32); };\n")
        self.assertIn("struct X_V1 : X_V1B { SM2_VENTRY *sm2_vptr; s32 f(s32 a0_) { SM2_VENTRY &e_ = sm2_vptr[3]; "
                      "return ((s32 (*)(void *, s32))e_.pfn)((char *)this + e_.delta, a0_); } };", " ".join(o.split()))

    def test_destructor_takes_3_and_frees_nothing(self):
        o = P.port("struct X_V1 { virtual ~X_V1(); };\n")
        self.assertIn("sm2_vptr[1]", o)
        self.assertIn("e_.delta, 3); }", o)
        self.assertIn("void operator delete(void *) {}", o)

    def test_named_parameters_and_data(self):
        o = P.port("struct M { char pad0[0x10]; virtual void a0(); virtual s32 find(s64 *k); };\n")
        self.assertIn("char pad0[0x10]; SM2_VENTRY *sm2_vptr; s32 find(s64 * k)", " ".join(o.split()))

    def test_no_virtuals_untouched(self):
        t = "struct A { int x; };\n"
        self.assertEqual(P.port(t), t)


if __name__ == "__main__":
    unittest.main()
