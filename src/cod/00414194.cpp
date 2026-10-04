#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004144A8__ext() __asm__("func_004144A8");

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414194);

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_004141F0);

extern "C" void func_004143C4(void) {
}

extern "C" void func_004143CC(void) {
}

extern "C" void func_004143D4(void) {
}

extern "C" M2C_UNK D_00686EA0;
extern "C" M2C_UNK D_00686EB0;
extern "C" M2C_UNK D_00686EC0;
extern "C" M2C_UNK D_00686ED0;

extern "C" void *func_004143DC(void *arg0) {
    void *temp_12;
    void *temp_14;
    void *temp_5;
    void *temp_9;

    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_5 = arg0 + 0xC;
    temp_9 = arg0 + 0x18;
    temp_12 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_00686ED0, f32 *, 0);
    temp_14 = arg0 + 0x30;
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_00686ED0, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_00686ED0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_00686EA0, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00686EA0, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00686EA0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_00686EB0, f32 *, 0);
    M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(&D_00686EB0, f32 *, 4);
    M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(&D_00686EB0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_00686EC0, f32 *, 0);
    M2C_FIELD(temp_14, f32 *, 4) = (f32) M2C_FIELD(&D_00686EC0, f32 *, 4);
    M2C_FIELD(temp_14, f32 *, 8) = (f32) M2C_FIELD(&D_00686EC0, f32 *, 8);
    return arg0;
}

extern "C" M2C_UNK func_004144A8__ext() __asm__("func_004144A8");

extern "C" s32 func_00414480(s32 arg0) {
    func_004144A8__ext();
    return arg0;
}

extern "C" M2C_UNK func_004144D0__004144A8(void *) __asm__("func_004144D0");

extern "C" void func_004144A8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    func_004144D0__004144A8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_004144D0);

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414804);

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414AC8);

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414C34);

INCLUDE_RODATA("asm/nonmatchings/cod/00414194", D_00666F48);

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414DBC);

extern "C" M2C_UNK func_004144D0();
extern "C" f32 func_00414DBC(void *);
extern "C" M2C_UNK func_00415964(s32, void *, f32);

extern "C" s32 func_00414F88(void *arg0) {
    f32 temp_f0;

    func_004144D0();
    temp_f0 = func_00414DBC(arg0);
    if (fabsf(temp_f0) > 0.0f) {
        func_00415964(M2C_FIELD(arg0, s32 *, 0x4C), arg0 + 0x18, -temp_f0);
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414FE4);

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_0041525C);

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_004152D8);

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_0041561C);

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_004158AC);

INCLUDE_RODATA("asm/nonmatchings/cod/00414194", D_00666FBC);

INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00415964);
