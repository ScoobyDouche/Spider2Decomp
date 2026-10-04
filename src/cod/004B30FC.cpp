#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B30FC", func_004B30FC);

INCLUDE_ASM("asm/nonmatchings/cod/004B30FC", func_004B312C);

INCLUDE_ASM("asm/nonmatchings/cod/004B30FC", func_004B315C);

INCLUDE_ASM("asm/nonmatchings/cod/004B30FC", func_004B318C);

extern "C" void func_004B31BC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004B30FC", func_004B31C4);

extern "C" M2C_UNK func_003C7EF0__004B3648(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B3648 __asm__("D_006744A0");

extern "C" void func_004B3648(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B3648;
    if (temp_5 != 0) {
        func_003C7EF0__004B3648(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B3678(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B3678 __asm__("D_006744C8");

extern "C" void func_004B3678(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B3678;
    if (temp_5 != 0) {
        func_003C7EF0__004B3678(arg0, temp_5);
    }
}
