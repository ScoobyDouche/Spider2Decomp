#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004DE190", func_004DE190);

extern "C" void func_004DE214(void *arg0, void *arg1) {
    s32 *temp_3;

    temp_3 = M2C_FIELD(arg1, s32 **, 8);
    M2C_FIELD(arg0, s32 **, 8) = temp_3;
    *temp_3 += 1;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
}

extern "C" int func_004DE234(void) {
    return 1;
}

extern "C" int func_004DE23C(int a4) {
    return a4;
}

INCLUDE_ASM("asm/nonmatchings/cod/004DE190", func_004DE244);

INCLUDE_RODATA("asm/nonmatchings/cod/004DE190", D_00677F10);
