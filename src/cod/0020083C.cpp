#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void * func_001C09C8__0020083C(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__0020083C(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__0020083C(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__0020083C __asm__("D_006385A0");
extern "C" M2C_UNK D_0063F390__0020083C __asm__("D_0063F390");

extern "C" s32 *func_0020083C(void *arg0, s32 arg1) {
    void *temp_17;

    temp_17 = arg0 + 0x34;
    func_001C09C8__0020083C(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063F390__0020083C;
    func_00457A7C__0020083C((s32) temp_17);
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x49) = 0;
    M2C_FIELD(arg0, s8 *, 0x4A) = 0;
    M2C_FIELD(arg0, s8 *, 0x4B) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_00457E60__0020083C((s32) temp_17, (s32) &D_006385A0__0020083C);
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" s32 func_00457E14__002008B0(s32, void *) __asm__("func_00457E14");
extern "C" void func_002008B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0) {
    func_00457E14__002008B0((s32) (arg0 + 0x34), (void *) arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x4A) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x4A) = 0;
    }
    if (arg6 != 0) {
        M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = fparg0;
    if (arg4 != 0) {
        M2C_FIELD(arg0, s8 *, 0x4D) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
}

/* m2c --context */
extern "C" void func_002008B0__0020096C(void *, s32, s32, s32, s32, s32, s32, f32) __asm__("func_002008B0");
extern "C" void func_0020096C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0) {
    func_002008B0__0020096C(arg0, arg1, arg2, arg4, arg5, arg6, arg7, fparg0);
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_002009B0);

INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_00200AA8);

INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_00200CFC);
