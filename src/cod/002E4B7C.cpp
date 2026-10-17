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

/* m2c --context */
extern "C" void func_002E2410__002E6B6C(void *, s32) __asm__("func_002E2410");
extern "C" M2C_UNK D_00645BA0__002E6B6C __asm__("D_00645BA0");
extern "C" M2C_UNK D_00683F10__002E6B6C __asm__("D_00683F10");

extern "C" void *func_002E6B6C(void *arg0, s32 arg1) {
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;

    func_002E2410__002E6B6C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00645BA0__002E6B6C;
    temp_5 = arg0 + 0xFC;
    temp_6 = arg0 + 0x104;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    temp_7 = arg0 + 0x110;
    temp_8 = arg0 + 0xF0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0x104) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E6B6C, f32 *, 8);
    return arg0;
}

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
