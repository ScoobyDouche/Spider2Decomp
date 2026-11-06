#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002C7024", func_002C7024);

extern "C" void func_002C8BFC(s32 arg0, s32 arg1, s32 arg2) {
    s8 *p = (s8 *)arg1 + arg0; p += 0x524; if (arg2 != 0) *p = 1; else *p = 0;
}

extern "C" s32 func_002C8C1C(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg1 + arg0), s8 *, 0x524) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002C7024", func_002C8C2C);

INCLUDE_ASM("asm/nonmatchings/cod/002C7024", func_002C8E9C);

INCLUDE_ASM("asm/nonmatchings/cod/002C7024", func_002C8EE4);
