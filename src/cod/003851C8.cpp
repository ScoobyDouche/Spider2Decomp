#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_003851C8);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385268);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_003852B4);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385330);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_003853C0);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385820);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385888);

extern "C" M2C_UNK func_00385D48__00385904(void *) __asm__("func_00385D48");

extern "C" void func_00385904(void *arg0, f32 fparg0) {
    if ((M2C_FIELD(arg0, s8 *, 0xC4) != 0) && (M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s8 *, 0xC5) != 0)) {
        M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (M2C_FIELD(arg0, f32 *, 0xC0) + fparg0);
        func_00385D48__00385904(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385950);

extern "C" void *D_00608314;

extern "C" void func_003859A4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0xC4) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0xC4) = 0;
    }
    M2C_FIELD(D_00608314, s32 *, 0x200) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_003859C8);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385BE8);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385C5C);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385CD4);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385D48);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385DC4);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385E38);

extern "C" M2C_UNK func_00385D48();

extern "C" void func_00385EA4(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0xC0) = fparg0;
    func_00385D48();
}

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385EC0);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385F14);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385F6C);

INCLUDE_ASM("asm/nonmatchings/cod/003851C8", func_00385FBC);
