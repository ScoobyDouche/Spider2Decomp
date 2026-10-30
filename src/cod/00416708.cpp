#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00416708);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004168A4);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004170A8);

extern "C" void func_00417238(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4, f32 fparg0) {
    void *temp_2;
    void *temp_3;

    M2C_UCOPY(arg0, 0, arg1, 0, 16);
    M2C_UCOPY(arg0, 0x10, arg2, 0, 16);
    temp_2 = arg0 + 0x20;
    temp_3 = arg0 + 0x2C;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = fparg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004172B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00666FE8);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00417410);

extern "C" M2C_UNK func_00417410();

extern "C" void *func_00417484(void *arg0) {
    f32 temp_f1;
    void *temp_3;

    func_00417410();
    temp_3 = arg0 + 0x10;
    temp_f1 = -M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) -M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 4) = temp_f1;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004174C8);

extern "C" M2C_UNK func_004174C8();

extern "C" void *func_0041755C(void *arg0) {
    f32 temp_f1;
    void *temp_3;

    func_004174C8();
    temp_3 = arg0 + 0x10;
    temp_f1 = -M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) -M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 4) = temp_f1;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004175A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667030);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667040);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667050);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004179AC);

extern "C" s32 func_00414804(s32);
extern "C" M2C_UNK func_00414F88(void *);

extern "C" void func_004191D8(void *arg0) {
    void *temp_2;
    void *temp_3;

    if (func_00414804(arg0 + 0xD4) != 0) {
        M2C_FIELD(arg0, s8 *, 0x528) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x528) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x504;
        temp_3 = arg0 + 0x1C8;
        M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) M2C_FIELD(arg0, f32 *, 0x504);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x18C);
    }
}

extern "C" void func_00419248(void *arg0) {
    void *temp_2;
    void *temp_3;

    if (func_00414804(arg0 + 0x130) != 0) {
        M2C_FIELD(arg0, s8 *, 0x529) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x529) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x4F8;
        temp_3 = arg0 + 0x218;
        M2C_FIELD(arg0, f32 *, 0x218) = (f32) M2C_FIELD(arg0, f32 *, 0x4F8);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x1DC);
    }
}

extern "C" void func_004192B8(void *arg0) {
    void *temp_2;
    void *temp_3;

    func_00414804(arg0 + 0x2CC);
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x51C;
        temp_3 = arg0 + 0x268;
        M2C_FIELD(arg0, f32 *, 0x268) = (f32) M2C_FIELD(arg0, f32 *, 0x51C);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x22C);
    }
}

extern "C" void func_00419314(void *arg0) {
    void *temp_2;
    void *temp_3;

    func_00414804(arg0 + 0x328);
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x510;
        temp_3 = arg0 + 0x2B8;
        M2C_FIELD(arg0, f32 *, 0x2B8) = (f32) M2C_FIELD(arg0, f32 *, 0x510);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x27C);
    }
}

extern "C" s32 func_004168A4__00419370(s32, s32, s32, s32, void *, f32, f32) __asm__("func_004168A4");
extern "C" M2C_UNK func_00419248__00419370(void *) __asm__("func_00419248");
extern "C" f32 D_00605D18__00419370 __asm__("D_00605D18");

extern "C" void func_00419370(void *arg0, s32 arg1, f32 fparg0) {
    if (func_004168A4__00419370(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), arg1, arg0 + 0x53C, fparg0, D_00605D18__00419370) != 0) {
        M2C_FIELD(arg0, s8 *, 0x52B) = 1;
    }
    func_00419248__00419370(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004193C4);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004194C0);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004195A8);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419690);

/* m2c --context */
extern "C" void func_004191D8__00419778(void *) __asm__("func_004191D8");
extern "C" s32 func_004168A4__00419778(s32, s32, s32, s32, void *, f32, f32) __asm__("func_004168A4");
extern "C" f32 D_00605D18__00419778 __asm__("D_00605D18");

extern "C" void func_00419778(void *arg0, s32 arg1, f32 fparg0) {
    if (func_004168A4__00419778(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x1C), arg1, arg0 + 0x530, fparg0, D_00605D18__00419778) != 0) {
        M2C_FIELD(arg0, s8 *, 0x52A) = 1;
    }
    func_004191D8__00419778(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004197CC);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004198C0);

extern "C" s32 func_00324558__004199B4(s32, void *, M2C_UNK) __asm__("func_00324558");
extern "C" M2C_UNK func_003B239C__004199B4(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__004199B4(void *, s32, M2C_UNK) __asm__("func_003B2608");

extern "C" void func_004199B4(void *arg0, s32 *arg1) {
    s64 sp[4];
    s32 temp_17;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x52C);
    func_003B239C__004199B4(sp);
    func_003B2608__004199B4(sp, *arg1, 0x2C);
    if (func_00324558__004199B4(temp_17, sp, 1) == 0) {
        M2C_FIELD(arg0, s8 *, 0x4F5) = 0;
    }
}

extern "C" M2C_UNK func_0030B3C0(void *, M2C_UNK);

extern "C" void func_00419A1C(void *arg0) {
    s32 temp_4;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_3 != NULL) {
        temp_4 = M2C_FIELD(temp_3, s32 *, 8);
        if (!(temp_4 & 0x20000000)) {
            M2C_FIELD(temp_3, s32 *, 8) = (s32) (temp_4 | 0x20000000);
            temp_16 = M2C_FIELD(arg0, void **, 0x48);
            if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
                func_0030B3C0(temp_16, 0x20000000);
            }
            temp_2 = M2C_FIELD(temp_16, void **, 0xC);
            temp_3_2 = arg0 + 0x560;
            M2C_FIELD(arg0, f32 *, 0x560) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
            temp_2_2 = temp_2 + 0x30;
            M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
            M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419AA8);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419AD8);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419C68);

extern "C" M2C_UNK func_003A8EB4__00419D04(s32, s32) __asm__("func_003A8EB4");
extern "C" s32 D_005E2710__00419D04 __asm__("D_005E2710");

extern "C" void func_00419D04(s32 *arg0) {
    s32 v = *arg0;
    func_003A8EB4__00419D04(D_005E2710__00419D04, v);
}

extern "C" s32 func_00419D04__ext() __asm__("func_00419D04");

extern "C" s32 func_00419D28(void) {
    return func_00419D04__ext() != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419D48);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419DE0);

extern "C" void func_00419E3C(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x60) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x64) = fparg1;
    if (fparg1 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x68) = fparg2;
    if (fparg2 < 0.0f) {
        temp_2 = M2C_FIELD(arg0, void **, 0x70);
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(temp_2, f32 (**)(void *), 0x34)(arg0 + M2C_FIELD(temp_2, s16 *, 0x30));
    }
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667070);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667080);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667090);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667110);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667128);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667138);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667148);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667160);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667178);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667190);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671CC);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671D4);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671DC);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671E4);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671F0);
