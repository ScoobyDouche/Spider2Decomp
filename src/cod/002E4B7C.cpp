#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E4B7C);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5B10);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5DB4);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5F9C);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E60F8);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E6248);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E62C4);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E6714);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E67C0);

extern "C" M2C_UNK func_002E2BA8(void *);

extern "C" void *func_002E6B18(void *arg0, void *arg1) {
    void *temp_2;

    if (M2C_FIELD(arg1, s8 *, 0xF1) != 0) {
        temp_2 = arg1 + 0xF4;
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0xF4);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    } else {
        func_002E2BA8(arg0);
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E6B6C);

extern "C" void func_002E6C10(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x100);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xFC) + fparg0;
    M2C_FIELD(arg0, f32 *, 0xFC) = temp_f0;
    if (temp_f1 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 0xFC) = temp_f1;
    }
}
