#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B6614", func_004B6614);

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B66D8(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004B6614", func_004B6708);

extern "C" void func_004B6790(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK (**)(), 8)();
}

INCLUDE_ASM("asm/nonmatchings/cod/004B6614", func_004B67B0);

extern "C" void func_004B681C(void) {
}

extern "C" void func_004B6824(void) {
}

extern "C" void func_004B682C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004B6614", func_004B6834);
