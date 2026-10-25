#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002200EC", func_002200EC);

INCLUDE_ASM("asm/nonmatchings/cod/002200EC", func_00220380);

/* m2c --context */
extern "C" s32 func_001C87AC__00220428(void *, s32, s32) __asm__("func_001C87AC");
extern "C" M2C_UNK func_002204DC__00220428(void *) __asm__("func_002204DC");
extern "C" s32 D_005E1CB8__00220428 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063DB10__00220428 __asm__("D_0063DB10");

extern "C" s32 *func_00220428(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__00220428(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063DB10__00220428;
    if (D_005E1CB8__00220428 == 0) {
        M2C_SFIELD(arg0, s32 *, 0x68) = 0;
        M2C_SFIELD(arg0, s32 *, 0x60) = 0;
        M2C_SFIELD(arg0, s32 *, 0x64) = 0;
        M2C_SFIELD(arg0, s32 *, 0x58) = 0;
        M2C_SFIELD(arg0, s32 *, 0x5C) = 0;
        func_002204DC__00220428(arg0);
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001C8888(void *, s32);
extern "C" M2C_UNK func_00220BC8();
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063DB10;

extern "C" void func_00220484(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063DB10;
    if (D_005E1CB8 == 0) {
        func_00220BC8();
    }
    func_001C8888(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002200EC", D_00639A40);
