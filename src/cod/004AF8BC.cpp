#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004AF8BC", func_004AF8BC);

INCLUDE_ASM("asm/nonmatchings/cod/004AF8BC", func_004AF9A0);

extern "C" void func_004AFA84(void) {
}

extern "C" void func_004AFA8C(void) {
}

extern "C" void func_004AFA94(void) {
}

extern "C" M2C_UNK func_003C7EF0__004AFA9C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004AFA9C __asm__("D_006744A0");

extern "C" void func_004AFA9C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004AFA9C;
    if (temp_5 != 0) {
        func_003C7EF0__004AFA9C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004AFACC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004AFACC __asm__("D_006744C8");

extern "C" void func_004AFACC(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004AFACC;
    if (temp_5 != 0) {
        func_003C7EF0__004AFACC(arg0, temp_5);
    }
}
