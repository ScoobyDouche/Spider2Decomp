#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E11F8);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E16A8);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1760);

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A40(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003E1F68__003E1A40((s32) arg0, (void *) arg1, arg4, 0);
}

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A60(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E1F68__003E1A60((s32) arg0, (void *) arg1, arg3, 0);
}

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A80(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A80(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E1F68__003E1A80((s32) arg0, (void *) arg1, arg3, 0);
}

extern "C" s32 D_005E4FF4;
extern "C" u8 D_005E4FF8;

extern "C" void func_003E1AA0(void) {
    D_005E4FF4 = 0;
    D_005E4FF8 += 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1ABC);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1DA0);

extern "C" void func_003E1F48(s32, s32 arg1, s32 arg2) {
    func_003E2050(arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1F68);

extern "C" void func_003E2050(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2058);

extern "C" M2C_UNK func_003E2484(s32, s32);

extern "C" void func_003E2094(s32, s32 arg1, s32 arg2) {
    func_003E2484(arg1, arg2);
}

/* m2c --context */
extern "C" void func_003E2430__003E20B4(void *, s32, s32, s32) __asm__("func_003E2430");
extern "C" void func_003E20B4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003E2430__003E20B4(arg0, arg1, arg4, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E20D4);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E22EC);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2334);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2380);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E23F0);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2430);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2484);
