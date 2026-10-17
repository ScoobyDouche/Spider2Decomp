#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_0020083C);

INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_002008B0);

/* m2c --context */
extern "C" void func_002008B0__0020096C(void *, s32, s32, s32, s32, s32, s32, f32) __asm__("func_002008B0");
extern "C" void func_0020096C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0) {
    func_002008B0__0020096C(arg0, arg1, arg2, arg4, arg5, arg6, arg7, fparg0);
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_002009B0);

INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_00200AA8);

INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_00200CFC);
