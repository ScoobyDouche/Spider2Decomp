#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00135B54", func_00135B54);

extern "C" s32 func_0040FE40(s32);

extern "C" void func_001363F8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    if (func_0040FE40(arg0 + 0x10) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x45) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x45) = 0;
}

extern "C" void func_0013644C(void *arg0) {
    if (func_0040FE40(arg0 + 0x10) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00135B54", func_0013647C);

struct Unk00136504_0;
struct Unk00136504_0 {
    char pad0[0x46];
    char f46;
};

extern "C" void func_00136504(Unk00136504_0* a4) {
    a4->f46 = 0;
}

extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_00627888;

extern "C" void *func_0013650C(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00627888;
    if (D_005E1CB8 == 0) {
        M2C_FIELD(arg0, s32 *, 0) = 8;
        M2C_FIELD(arg0, s8 *, 4) = 1;
    }
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__00136540(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00627888__00136540 __asm__("D_00627888");

extern "C" void func_00136540(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00627888__00136540;
    if (temp_5 != 0) {
        func_003C7EF0__00136540(arg0, temp_5);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00135B54", D_0062742C);
