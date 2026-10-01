#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030A3C8", func_0030A3C8);

INCLUDE_ASM("asm/nonmatchings/cod/0030A3C8", func_0030A43C);

extern "C" s32 func_002F5D64(s32, void *);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_0030A4DC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x54) = func_002F5D64(func_003C7EA0(0x78), arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0030A3C8", func_0030A514);

INCLUDE_ASM("asm/nonmatchings/cod/0030A3C8", func_0030A57C);
