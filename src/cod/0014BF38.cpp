#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_0014BBF4 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" M2C_UNK func_0014BBF4__0014BF38(void *, s32) __asm__("func_0014BBF4");
extern "C" M2C_UNK func_003B239C__0014BF38(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B23C4__0014BF38(void *, void *) __asm__("func_003B23C4");
extern "C" M2C_UNK func_003B2514__0014BF38(void *, M2C_UNK *) __asm__("func_003B2514");
extern "C" M2C_UNK func_003B2608__0014BF38(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_003FCC74__0014BF38(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_00629580__0014BF38 __asm__("D_00629580");
extern "C" M2C_UNK D_00629AE8__0014BF38 __asm__("D_00629AE8");
extern "C" M2C_UNK D_00629AF0__0014BF38 __asm__("D_00629AF0");
extern "C" M2C_UNK D_00629AF8__0014BF38 __asm__("D_00629AF8");
extern "C" M2C_UNK D_00629B00__0014BF38 __asm__("D_00629B00");
extern "C" M2C_UNK D_00629B08__0014BF38 __asm__("D_00629B08");
extern "C" M2C_UNK D_0062F4C8__0014BF38 __asm__("D_0062F4C8");
extern "C" M2C_UNK D_006817B8__0014BF38 __asm__("D_006817B8");
extern "C" M2C_UNK D_006817C8__0014BF38 __asm__("D_006817C8");

extern "C" void *func_0014BF38(void *arg0, s32 arg1) {
    s64 sp[4];
    void *sp20;
    void *sp24;
    void *sp28;
    void *sp2C;
    void *sp30;
    void *sp34;
    void *sp38;
    void *sp3C;
    void *sp40;
    s32 var_18;
    s32 var_19;
    void *temp_18;
    void *temp_21;
    void *temp_23;
    void *temp_30;
    void *var_16;
    void *var_16_2;

    var_16 = arg0 + 0x80;
    var_18 = 2;
    func_0014BBF4__0014BF38(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F4C8__0014BF38;
    do {
        var_18 -= 1;
        func_003B239C__0014BF38(var_16);
        var_16 += 0x20;
    } while (var_18 != -1);
    sp24 = arg0 + 0x80;
    var_16_2 = arg0 + 0xE0;
    sp38 = arg0 + 0x190;
    var_19 = 3;
    sp2C = var_16_2;
    sp40 = arg0 + 0x19C;
    sp34 = arg0 + 0x18;
    temp_18 = arg0 + 0x160;
    temp_21 = arg0 + 0x16C;
    sp30 = arg0 + 0xA0;
    sp20 = arg0 + 0xC0;
    temp_23 = arg0 + 0x184;
    temp_30 = arg0 + 0x178;
    sp3C = arg0 + 0x100;
    sp28 = arg0 + 0x120;
    do {
        var_19 -= 1;
        func_003B239C__0014BF38(var_16_2);
        var_16_2 += 0x20;
    } while (var_19 != -1);
    M2C_FIELD(arg0, f32 *, 0x160) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 0);
    M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 4);
    M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x16C) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 0);
    M2C_FIELD(temp_21, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 4);
    M2C_FIELD(temp_21, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C2) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C3) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C1) = 0;
    M2C_FIELD(temp_18, s32 *, 0x58) = 0;
    M2C_FIELD(temp_18, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) M2C_FIELD(&D_006817B8__0014BF38, f32 *, 0);
    M2C_FIELD(temp_23, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__0014BF38, f32 *, 4);
    M2C_FIELD(temp_23, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__0014BF38, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x178) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 0);
    M2C_FIELD(temp_30, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 4);
    M2C_FIELD(temp_30, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x190) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 0);
    M2C_FIELD(sp38, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 4);
    M2C_FIELD(sp38, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0014BF38, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x19C) = (f32) M2C_FIELD(&D_006817B8__0014BF38, f32 *, 0);
    M2C_FIELD(sp40, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__0014BF38, f32 *, 4);
    M2C_FIELD(sp40, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__0014BF38, f32 *, 8);
    M2C_FIELD(temp_18, s32 *, 0x48) = 0;
    M2C_FIELD(temp_18, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1C2) != 0) {
        func_003FCC74__0014BF38(temp_18);
    }
    M2C_FIELD(arg0, s8 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D2) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D3) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D4) = 0;
    func_003B239C__0014BF38(sp);
    func_003B2608__0014BF38(sp, &D_00629580__0014BF38, 0x2F);
    if (sp != sp34) {
        func_003B23C4__0014BF38(sp34, sp);
    }
    M2C_FIELD(arg0, f32 *, 0x1C8) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    func_003B2514__0014BF38(sp24, &D_00629AE8__0014BF38);
    func_003B2514__0014BF38(sp30, &D_00629AF0__0014BF38);
    func_003B2514__0014BF38(sp20, &D_00629AF8__0014BF38);
    func_003B239C__0014BF38(sp2C);
    func_003B2514__0014BF38(sp3C, &D_00629B00__0014BF38);
    func_003B2514__0014BF38(sp28, &D_00629B08__0014BF38);
    M2C_FIELD(arg0, s8 *, 0x1D0) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014BF38", func_0014BF38);
#endif
