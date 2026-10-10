#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00150010", func_00150010);

extern "C" void func_001503FC__0015015C(void *) __asm__("func_001503FC");

extern "C" void func_0015015C(void *arg0) {
    func_001503FC__0015015C(arg0);
    M2C_FIELD(arg0, s8 *, 0x80) = 1;
}

extern "C" M2C_UNK func_00150438();

extern "C" void func_00150188(void) {
    func_00150438();
}

extern "C" M2C_UNK func_001514D0();

extern "C" s32 func_001501A4(void *arg0) {
    s32 var_2;

    func_001514D0();
    var_2 = 1;
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 0xC) <= 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}
