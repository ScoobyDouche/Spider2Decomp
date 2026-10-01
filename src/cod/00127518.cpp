#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127518);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127630);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127778);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001277F4);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001281B4);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00128470);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00128610);

extern "C" M2C_UNK func_0012879C(void *);
extern "C" M2C_UNK func_003B239C();

extern "C" void *func_001286F4(void *arg0, s32 arg1) {
    func_003B239C();
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s8 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x3F) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
    func_0012879C(arg0);
    return arg0;
}

extern "C" M2C_UNK func_0012887C();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_00128758(s32 arg0, s32 arg1) {
    func_0012887C();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}
