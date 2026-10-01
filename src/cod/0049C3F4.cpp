#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0049C3F4", func_0049C3F4);

INCLUDE_ASM("asm/nonmatchings/cod/0049C3F4", func_0049CC8C);

extern "C" s32 D_006093D8;

extern "C" void func_0049CD14(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (D_006093D8 << 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0049C3F4", D_00672608);

INCLUDE_RODATA("asm/nonmatchings/cod/0049C3F4", D_00672610);
