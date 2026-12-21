#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 259/259 seeds, cover 1.00; arm 24/24 states, cover 0.97 */
extern "C" void func_00138EA0__00227480(M2C_UNK **, void *, s32, s32) __asm__("func_00138EA0");
extern "C" void func_0044AB7C__00227480(M2C_UNK **, s32) __asm__("func_0044AB7C");
extern "C" void func_00457AD8__00227480(s32, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32) __asm__("func_00457AD8");
extern "C" void func_00457DD0__00227480(M2C_UNK **, M2C_UNK) __asm__("func_00457DD0");
extern "C" s64 func_0059FDF0__00227480(f32) __asm__("func_0059FDF0");
extern "C" M2C_UNK D_006385A0__00227480 __asm__("D_006385A0");
extern "C" M2C_UNK D_00639FE0__00227480 __asm__("D_00639FE0");

extern "C" s32 func_00227480(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    M2C_UNK * &sp30 = *(M2C_UNK * *)(_sm2f + 0x30);
    M2C_UNK * &sp40 = *(M2C_UNK * *)(_sm2f + 0x40);
    s32 &sp44 = *(s32 *)(_sm2f + 0x44);
    M2C_UNK *var_22;
    s32 temp_16;
    s32 temp_18;

    func_0044AB7C__00227480(&sp30, arg3);
    func_00138EA0__00227480(&sp40, arg1, arg2, arg3);
    if (sp44 >= 3) {
        var_22 = sp40;
    } else {
        var_22 = &D_006385A0__00227480;
    }
    temp_18 = (M2C_FIELD(arg1, s8 *, 0xC) != 0) ? 1 : 0;
    temp_16 = (M2C_FIELD(arg1, s8 *, 0xD) == 0) ? 0 : 1;
    func_00457AD8__00227480(arg0, 0, &D_00639FE0__00227480, var_22, sp30, func_0059FDF0__00227480(M2C_FIELD(arg1, f32 *, 8)), arg2, sp30, temp_18, arg2, sp30, temp_16, arg2);
    func_00457DD0__00227480(&sp40, 2);
    func_00457DD0__00227480(&sp30, 2);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00227480", func_00227480);
#endif

extern "C" void func_0022725C__002275B4(void *) __asm__("func_0022725C");
extern "C" M2C_UNK D_0063D6E0__002275B4 __asm__("D_0063D6E0");
extern "C" M2C_UNK D_006829A0__002275B4 __asm__("D_006829A0");

extern "C" void *func_002275B4(void *arg0) {
    void *temp_5;
    void *temp_6;

    func_0022725C__002275B4(arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D6E0__002275B4;
    temp_5 = arg0 + 0x10;
    temp_6 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 0);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 8);
    return arg0;
}

extern "C" M2C_UNK func_002272AC__00227630(void *, s32) __asm__("func_002272AC");
extern "C" M2C_UNK D_0063D6E0__00227630 __asm__("D_0063D6E0");

extern "C" void func_00227630(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D6E0__00227630;
    func_002272AC__00227630(arg0, arg1);
}

extern "C" M2C_UNK func_002272D4();

extern "C" void func_00227658(void) {
    func_002272D4();
}

extern "C" M2C_UNK func_002272F0();

extern "C" void func_00227674(void) {
    func_002272F0();
}

/* m2c --context */
extern "C" void func_0022730C__00227690(void *, void *) __asm__("func_0022730C");
extern "C" void func_00227690(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;

    func_0022730C__00227690(arg0, arg1);
    temp_2 = arg1 + 0x10;
    temp_3 = arg0 + 0x10;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg1, f32 *, 0x28);
    temp_5 = arg1 + 0x1C;
    temp_4 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg1, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
}

extern "C" void func_00227710(void) {
}
