#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B6198);

INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B62D4);

extern "C" void func_002B6310(void) {
}

extern "C" void func_002B6318(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B6320);

extern "C" M2C_UNK func_00232520(s32, s32);
extern "C" M2C_UNK func_002325CC(s32);

extern "C" void func_002B6480(void *arg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_5 != 0) {
        func_00232520(M2C_FIELD(arg0, s32 *, 0x14), temp_5);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_002325CC(M2C_FIELD(arg0, s32 *, 0x14));
}

INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B64C0);

INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B65B8);

INCLUDE_ASM("asm/nonmatchings/cod/002B6198", func_002B67C0);
