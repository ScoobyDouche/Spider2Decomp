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

extern "C" void func_002C7024__002C8E9C(void *, f32) __asm__("func_002C7024");
extern "C" void func_002C8E9C(void *arg0, f32 fparg0) {
    func_002C7024__002C8E9C(arg0, fparg0);
    if (M2C_FIELD(arg0, s8 *, 0x7CD) != 0) M2C_FIELD(arg0, f32 *, 0x4C) = 4.506f; else M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/002C7024", func_002C8EE4);
