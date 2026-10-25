#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014A098);

INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014A12C);

/* m2c --context */
extern "C" s32 func_0014A12C__0014A1A0(void *) __asm__("func_0014A12C");
extern "C" void func_001756A0__0014A1A0(void *, f32) __asm__("func_001756A0");
extern "C" void func_0014A1A0(void *arg0, f32 fparg0) {
    s32 temp_2;

    temp_2 = func_0014A12C__0014A1A0(arg0);
    if (temp_2 != 0) {
        func_001756A0__0014A1A0((void *) temp_2, fparg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014A1D4);

INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014A998);

INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014ACE4);

extern "C" void func_0014AE6C(void) {
}

extern "C" M2C_UNK func_00149340(s32);
extern "C" M2C_UNK func_001B12DC(s32);
extern "C" M2C_UNK func_002F122C(s32);
extern "C" M2C_UNK func_002F1498(s32);

extern "C" void func_0014AE74(s32 arg0) {
    func_002F122C(arg0 + 0x18);
    func_002F1498(arg0 + 0x20);
    func_00149340(arg0);
    func_001B12DC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014AEB4);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A08);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A10);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A18);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A28);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A38);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A48);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A58);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A68);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A78);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A88);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A98);

INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014AF2C);
