#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_004D34D4__004E0A9C(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK D_00678300__004E0A9C __asm__("D_00678300");

extern "C" void *func_004E0A9C(s32 arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_004D34D4__004E0A9C(0xC, 4, 0);
    temp_16 = arg0 + 4;
    M2C_FIELD(temp_2, void **, 4) = temp_16;
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00678300__004E0A9C;
    temp_2_2 = M2C_FIELD(temp_16, void **, 8);
    temp_4 = temp_2 + 4;
    if (temp_2_2 != NULL) {
        M2C_FIELD(temp_4, s32 *, 4) = (s32) M2C_FIELD(temp_2_2, s32 *, 4);
    } else {
        M2C_FIELD(temp_4, s32 *, 4) = 0;
    }
    return temp_2;
}

extern "C" M2C_UNK func_004DD748__004E0B04(s32 *, s32) __asm__("func_004DD748");
extern "C" void func_004E0B04(s32, char *arg1, s32 *arg2, s32 arg3) {
    s32 i;
    *arg2 = (*arg2 + 3) & ~3;
    for (i = 0; i < *(s32 *)(arg1 + 0x28); i++) func_004DD748__004E0B04(arg2, arg3);
}

INCLUDE_ASM("asm/nonmatchings/cod/004E0A9C", func_004E0B84);
