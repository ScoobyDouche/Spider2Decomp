#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE2F4);

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE39C);

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE3F8);

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE51C);

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE598);

extern "C" M2C_UNK func_001AE28C();
extern "C" s32 func_001AE2F4(void *, M2C_UNK *);
extern "C" M2C_UNK D_00682398;

extern "C" void func_001AE614(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x20E) == 0) {
        func_001AE28C();
        if (func_001AE2F4(arg0, &D_00682398) != 0) {
            M2C_FIELD(arg0, s8 *, 0x20E) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x20E) = 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE670);

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE6D8);

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE740);

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE7A8);

extern "C" M2C_UNK func_001AE6D8();

extern "C" void func_001AE7D0(void) {
    func_001AE6D8();
}

extern "C" s32 func_001A9AFC();

extern "C" s32 func_001AE7EC(void) {
    return func_001A9AFC() != 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001AE2F4", D_00630CAC);
