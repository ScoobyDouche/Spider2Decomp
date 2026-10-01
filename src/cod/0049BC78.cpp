#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0049BC78", func_0049BC78);

INCLUDE_ASM("asm/nonmatchings/cod/0049BC78", func_0049C304);

INCLUDE_ASM("asm/nonmatchings/cod/0049BC78", func_0049C378);

extern "C" void func_0049C3E4(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0049BC78", D_006725F8);
