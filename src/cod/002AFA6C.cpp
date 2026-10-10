#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002AFA6C);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002AFCDC);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002AFE08);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B00EC);

extern "C" void func_002B0170(s32 *arg0, s32, s32 arg2) {
    *arg0 = arg2;
    func_002B0190();
}

extern "C" void func_002B0190(void) {
}

extern "C" void func_002B0198(void) {
}

extern "C" void func_002B01A0(void) {
    func_002B0198();
}

extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_002B01BC(s32 arg0, s32 arg1) {
    func_002B0198();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_00644340);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0200);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0404);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0534);

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_00644388);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B08D0);

extern "C" M2C_UNK func_003C7EF0__002B094C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_002B094C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__002B094C(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0970);

extern "C" M2C_UNK func_002B0970();

extern "C" void func_002B0A30(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    func_002B0970();
}

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0A4C);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0B34);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0C00);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0D58);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0E08);

extern "C" M2C_UNK func_001C8888(void *, s32);
extern "C" s32 func_0040FE40(void *);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);
extern "C" s32 D_005E1CB8;
extern "C" s32 D_005E2710;
extern "C" M2C_UNK D_006472C8;

extern "C" void func_002B0F64(void *arg0, s32 arg1) {
    s32 temp_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006472C8;
    if (D_005E1CB8 == 0) {
        temp_2 = func_0040FE40(arg0 + 0xAC);
        if (temp_2 != 0) {
            func_00430ACC(D_005E2710 + 0xA8, temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    func_00457DD0(arg0 + 0xC4, 2);
    func_00457DD0(arg0 + 0xB8, 2);
    func_001C8888(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0FF0);

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_006443C8);

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_006443D8);

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_006443E0);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B10B8);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B1C6C);

INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B1D5C);

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_00644418);
