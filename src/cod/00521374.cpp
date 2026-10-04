#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__00521374(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__00521374 __asm__("D_006744C8");

extern "C" void func_00521374(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__00521374;
    if (temp_5 != 0) {
        func_003C7EF0__00521374(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00521374", func_005213A4);

extern "C" void func_0052147C(void) {
}

extern "C" void func_00521484(void) {
}

extern "C" void func_0052148C(void) {
}

extern "C" void func_00521494(void) {
}

extern "C" void func_0052149C(void) {
}
