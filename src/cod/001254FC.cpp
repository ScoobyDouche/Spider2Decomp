#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00126988__ext() __asm__("func_00126988");

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001254FC);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00125994);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00125DD4);

extern "C" void func_001262F0(void) {
}

extern "C" void func_001262F8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126300);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126350);

extern "C" M2C_UNK func_001249B8__001263B4(void *) __asm__("func_001249B8");
extern "C" M2C_UNK D_006278C0__001263B4 __asm__("D_006278C0");

extern "C" void func_001263B4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_006278C0__001263B4;
    func_001249B8__001263B4(arg0);
}

/* m2c --context */
extern "C" s32 func_00124E9C__001263DC(void *, s32, f32) __asm__("func_00124E9C");
extern "C" void *D_005E2710__001263DC __asm__("D_005E2710");

extern "C" s32 func_001263DC(void *arg0, s32 arg1, f32 fparg0) {
    s32 temp_18;
    u64 temp_3;
    void *temp_3_2;
    void *temp_4;
    void *var_16;

    if (func_00124E9C__001263DC(arg0, arg1, fparg0) != 0) {
        temp_4 = M2C_FIELD(D_005E2710__001263DC, void **, 0x50);
        temp_18 = M2C_FIELD(temp_4, s32 *, 4);
        var_16 = M2C_FIELD(temp_4, void **, 0);
        if ((s32) (var_16) != (s32) (temp_18)) {
            do {
                temp_3 = M2C_FIELD(var_16, u8 *, 0x24);
                if ((((u64) temp_3 >> 7) == 0) && (temp_3 & 0x20)) {
                    temp_3_2 = M2C_FIELD(arg0, void **, 0x7C);
                    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *), 0x1C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x18), var_16);
                }
                var_16 += 0x50;
            } while ((s32) (var_16) != (s32) (temp_18));
        }
    }
    return M2C_FIELD(arg0, s8 *, 0x74) != 0;
}

extern "C" void func_00126474(void) {
}

extern "C" void func_0012647C(void) {
}

extern "C" M2C_UNK func_00125274();

extern "C" void func_00126484(void) {
    func_00125274();
}

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001264A0);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001264EC);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001265E4);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126698);

extern "C" M2C_UNK func_00126820();

extern "C" void *func_00126728(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_00126820();
    return arg0;
}

/* m2c --context */
extern "C" void func_003C7EF0__0012676C(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_005DF140__0012676C __asm__("D_005DF140");

extern "C" void func_0012676C(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_003C7EF0__0012676C(temp_4);
    }
    if (arg1 & 1) {
        M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005DF140__0012676C; sm2_s; }), void **, 4);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005DF140__0012676C; sm2_s; }), void **, 4) = arg0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001267C4);

extern "C" M2C_UNK func_0040FDC8(s32);

extern "C" void func_00126804(s32 arg0) {
    func_0040FDC8(arg0 + 0x2C);
}

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126820);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126908);

extern "C" void func_00126988(void *arg0) {
    s32 var_2;
    void *var_4;

    M2C_FIELD(arg0, s32 *, 0x2BC) = 1;
    var_4 = arg0 + 0x160;
    var_2 = 0x1C;
    do {
        M2C_FIELD(var_4, s32 *, -0x15C) = 0;
        var_2 -= 1;
        M2C_FIELD(var_4, s32 *, -0x158) = 0;
        M2C_FIELD(var_4, s32 *, -0x154) = 0;
        M2C_FIELD(var_4, s32 *, 0) = 0;
        M2C_FIELD(var_4, s32 *, 4) = 0;
        M2C_FIELD(var_4, s32 *, 8) = 0;
        var_4 += 0xC;
    } while (var_2 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001269C4);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126D50);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126DF8);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126E8C);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00127090);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001271C0);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00127344);

INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001273F4);

extern "C" M2C_UNK func_001269C4();

extern "C" void func_001274DC(void) {
    func_001269C4();
}

extern "C" M2C_UNK func_00126988__ext() __asm__("func_00126988");

extern "C" void func_001274F8(s32 *arg0, s32, s32 arg2) {
    *arg0 = arg2;
    func_00126988__ext();
}
