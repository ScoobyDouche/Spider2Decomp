#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004A9C88", func_004A9C88);

INCLUDE_ASM("asm/nonmatchings/cod/004A9C88", func_004AA258);

extern "C" void func_004AA2C4(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A9C88", D_00672A38);

INCLUDE_RODATA("asm/nonmatchings/cod/004A9C88", D_00672A48);

INCLUDE_RODATA("asm/nonmatchings/cod/004A9C88", D_00672A58);
