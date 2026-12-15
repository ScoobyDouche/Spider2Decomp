#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0010B3AC__0020260C(void *, void *, M2C_UNK) __asm__("func_0010B3AC");
extern "C" void func_00457E60__0020260C(void *, M2C_UNK *) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__0020260C __asm__("D_006385A0");

extern "C" void func_0020260C(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s64 sp[2];
    s32 var_2;
    void *temp_2;

    M2C_FIELD(arg0, void **, 0x44) = arg1;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0x384);
    var_2 = 0;
    if (arg2 != NULL) {
        var_2 = M2C_FIELD(arg2, s32 *, 0x38);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_2;
    func_0010B3AC__0020260C(sp, arg2, 1);
    temp_2 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x38) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(temp_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(temp_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    M2C_FIELD(arg0, s8 *, 0x65) = 1;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x64) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x64) = 0;
    }
    func_00457E60__0020260C(arg0 + 0x50, &D_006385A0__0020260C);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_0020260C);
#endif

/* m2c --context */
extern "C" s32 func_00457E60__002026B0(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__002026B0 __asm__("D_006385A0");

extern "C" void func_002026B0(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *temp_2;

    M2C_FIELD(arg0, void **, 0x44) = arg1;
    temp_2 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0x384);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x65) = 1;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x64) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x64) = 0;
    }
    func_00457E60__002026B0((s32) (arg0 + 0x50), (s32) &D_006385A0__002026B0);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 109/109 seeds, cover 0.79 */
extern "C" M2C_UNK func_0010B3AC__0020272C(f32 *, s32, M2C_UNK) __asm__("func_0010B3AC");
extern "C" M2C_UNK func_001596C4__0020272C(void *) __asm__("func_001596C4");
extern "C" void *func_00159BD0__0020272C(void *) __asm__("func_00159BD0");
extern "C" M2C_UNK func_0030AD58__0020272C(void **) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__0020272C(void **) __asm__("func_003108AC");
extern "C" void **func_00339458__0020272C(void *) __asm__("func_00339458");
extern "C" M2C_UNK func_0039C9A4__0020272C(f32 *, void *, void *) __asm__("func_0039C9A4");
extern "C" s32 func_0040FD8C__0020272C(void *, s32, void *) __asm__("func_0040FD8C");
extern "C" s32 func_00439C14__0020272C(void *, void *, s32, M2C_UNK, f32 *, f32 *, M2C_UNK, M2C_UNK, s32) __asm__("func_00439C14");
extern "C" s32 D_005E26BC__0020272C __asm__("D_005E26BC");
extern "C" s32 D_005E26C0__0020272C __asm__("D_005E26C0");
extern "C" M2C_UNK D_005E26C8__0020272C __asm__("D_005E26C8");
extern "C" M2C_UNK D_005E26D8__0020272C __asm__("D_005E26D8");
extern "C" M2C_UNK D_006829A0__0020272C __asm__("D_006829A0");

extern "C" void func_0020272C(void *arg0) {
    f32 sp10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    M2C_UNK (*temp_6_3)(void *, M2C_UNK);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    s32 (*temp_6)(void *, M2C_UNK, M2C_UNK);
    s32 temp_2_3;
    s32 temp_3_6;
    s32 temp_5;
    void **temp_16_3;
    void **temp_2;
    void **temp_2_11;
    void **temp_2_4;
    void **temp_5_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_4;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_19;
    void *temp_20;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_4_2;
    void *temp_5_2;
    void *temp_6_2;
    void *var_4;
    void *var_6;

    func_001596C4__0020272C(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s8 *, 0x67) != 0) {
        goto block_36;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), s32 *, 0x68) & 0x04000000) {
        goto block_3;
    }
    temp_2 = M2C_FIELD(temp_3_2, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    temp_3_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK, M2C_UNK), 0x46C);
    if (temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x468), 7, temp_6) == 0) {
        goto block_36;
    }
block_3:
    temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    M2C_FIELD(temp_2_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x68) & 0xFBFFFFFF);
    temp_2_3 = M2C_FIELD(arg0, s32 *, 0x60) + 1;
    M2C_FIELD(arg0, s32 *, 0x60) = temp_2_3;
    if (M2C_FIELD(arg0, s32 *, 0x5C) >= temp_2_3) {
        goto block_35;
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0x44);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x4C);
    temp_6_2 = arg0 + 0x4C;
    temp_4 = temp_3_4 + 0x378;
    temp_19 = arg0 + 0x38;
    sp10 = M2C_FIELD(temp_3_4, f32 *, 0x378);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
    temp_f20 = M2C_FIELD(temp_3_4, f32 *, 0x384);
    if (temp_5 == 0) {
        goto block_6;
    }
    func_0010B3AC__0020272C(&spv20.x, func_0040FD8C__0020272C(temp_6_2, temp_5, temp_6_2), 1);
    M2C_FIELD(arg0, f32 *, 0x38) = spv20.x;
    M2C_FIELD(temp_19, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_19, f32 *, 8) = spv20.z;
block_6:
    var_6 = arg0 + 0x2C;
    if (M2C_FIELD(arg0, s8 *, 0x66) != 0) {
        goto block_14;
    }
    if (func_00339458__0020272C(M2C_FIELD(arg0, void **, 0x44)) == NULL) {
        goto block_11;
    }
    temp_2_4 = func_00339458__0020272C(M2C_FIELD(arg0, void **, 0x44));
    if (!(M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000)) {
        goto block_10;
    }
    func_0030AD58__0020272C(temp_2_4);
block_10:
    var_4 = M2C_FIELD(temp_2_4, s32 *, 0x30) + 0x30;
    goto block_12;
block_11:
    var_4 = func_00159BD0__0020272C(arg0);
block_12:
    temp_2_5 = arg0 + 0x2C;
    temp_f2 = M2C_FIELD(temp_19, f32 *, 4) - M2C_FIELD(var_4, f32 *, 4);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x38) - M2C_FIELD(var_4, f32 *, 0);
    spv20.y = temp_f2;
    spv20.z = M2C_FIELD(temp_19, f32 *, 8) - M2C_FIELD(var_4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f0;
    spv20.x = temp_f0;
    M2C_FIELD(temp_2_5, f32 *, 4) = temp_f2;
    M2C_FIELD(temp_2_5, f32 *, 8) = spv20.z;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x2C);
    temp_f5 = (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (spv20.z * spv20.z);
    var_6 = temp_2_5;
    if (!(temp_f5 > 9.9999994e-11f)) {
        goto block_14;
    }
    temp_f2_2 = 1.0f / sqrtf(temp_f5);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (temp_f1 * temp_f2_2);
    M2C_FIELD(var_6, f32 *, 4) = (f32) (M2C_FIELD(var_6, f32 *, 4) * temp_f2_2);
    M2C_FIELD(var_6, f32 *, 8) = (f32) (M2C_FIELD(var_6, f32 *, 8) * temp_f2_2);
block_14:
    if (M2C_FIELD(arg0, s8 *, 0x65) != 0) {
        goto block_16;
    }
    goto block_18;
block_16:
    func_0039C9A4__0020272C(&spv20.x, M2C_FIELD(arg0, void **, 0x44), var_6);
    goto block_19;
block_18:
    spv20.x = M2C_FIELD(arg0, f32 *, 0x2C);
    spv20.y = M2C_FIELD(var_6, f32 *, 4);
    spv20.z = M2C_FIELD(var_6, f32 *, 8);
block_19:
    if (M2C_FIELD(arg0, s8 *, 0x64) != 0) {
        goto block_23;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x44);
    temp_2_6 = temp_3_5 + 0x378;
    M2C_FIELD(temp_3_5, f32 *, 0x378) = spv20.x;
    M2C_FIELD(temp_2_6, f32 *, 4) = spv20.y;
    M2C_FIELD(temp_2_6, f32 *, 8) = spv20.z;
    temp_f3 = M2C_FIELD(temp_3_5, f32 *, 0x378);
    temp_f0_2 = (temp_f3 * temp_f3) + (spv20.y * spv20.y) + (spv20.z * spv20.z);
    if (!(temp_f0_2 > 9.9999994e-11f)) {
        goto block_22;
    }
    temp_f2_3 = 1.0f / sqrtf(temp_f0_2);
    M2C_FIELD(temp_3_5, f32 *, 0x378) = (f32) (temp_f3 * temp_f2_3);
    M2C_FIELD(temp_2_6, f32 *, 4) = (f32) (M2C_FIELD(temp_2_6, f32 *, 4) * temp_f2_3);
    M2C_FIELD(temp_2_6, f32 *, 8) = (f32) (M2C_FIELD(temp_2_6, f32 *, 8) * temp_f2_3);
block_22:
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), f32 *, 0x384) = (f32) M2C_FIELD(arg0, f32 *, 0x48);
block_23:
    D_005E26C0__0020272C = M2C_FIELD(arg0, s32 *, 0x4C);
    M2C_FIELD(&D_005E26C8__0020272C, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
    M2C_FIELD(&D_005E26C8__0020272C, f32 *, 4) = (f32) M2C_FIELD(temp_19, f32 *, 4);
    M2C_FIELD(&D_005E26D8__0020272C, f32 *, 0) = (f32) M2C_FIELD(&D_006829A0__0020272C, f32 *, 0);
    M2C_FIELD(&D_005E26C8__0020272C, f32 *, 8) = (f32) M2C_FIELD(temp_19, f32 *, 8);
    M2C_FIELD(&D_005E26D8__0020272C, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__0020272C, f32 *, 8);
    M2C_FIELD(&D_005E26D8__0020272C, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__0020272C, f32 *, 4);
    D_005E26BC__0020272C = 1;
    temp_17 = M2C_FIELD(arg0, void **, 0x44);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_17, void **, 0);
    temp_17_2 = (void *)temp_17 + M2C_FIELD(temp_16, s16 *, 0x588);
    temp_16_2 = temp_16 + 0x588;
    M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, void **), 4)(temp_17_2, M2C_FIELD(temp_5_2, void **(**)(void *, void *, M2C_UNK *, s32 *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5_2, s16 *, 0x68), temp_5_2, &D_005E26C8__0020272C, &D_005E26BC__0020272C));
    temp_4_2 = M2C_FIELD(arg0, void **, 0x44);
    temp_3_6 = M2C_FIELD(temp_4_2, s32 *, 0x11C);
    if (temp_3_6 & 0x10000) {
        goto block_25;
    }
    if (temp_3_6 >= 0) {
        goto block_32;
    }
block_25:
    temp_5_3 = M2C_FIELD(temp_4_2, void ***, 0x394);
    temp_3_7 = *temp_5_3;
    temp_20 = M2C_FIELD(M2C_FIELD(temp_3_7, void *(**)(void *, void **), 0x234)((void *)temp_5_3 + M2C_FIELD(temp_3_7, s16 *, 0x230), temp_5_3), void **, 0xD0);
    if (temp_20 == NULL) {
        goto block_32;
    }
    if (M2C_FIELD(arg0, s8 *, 0x65) != 0) {
        goto block_31;
    }
    temp_17_3 = func_00159BD0__0020272C(arg0);
    temp_16_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), void ***, 0x394);
    if (!(M2C_FIELD(temp_16_3, s32 *, 8) & 0x10000000)) {
        goto block_29;
    }
    func_0030AD58__0020272C(temp_16_3);
block_29:
    temp_2_7 = M2C_FIELD(temp_16_3, void **, 0x30);
    temp_2_8 = temp_2_7 + 0x20;
    temp_f5_2 = M2C_FIELD(temp_2_7, f32 *, 0x20) * 1000.0f;
    temp_f2_4 = M2C_FIELD(temp_2_8, f32 *, 8) * 1000.0f;
    temp_f4 = M2C_FIELD(temp_2_8, f32 *, 4) * 1000.0f;
    spv40.x = temp_f5_2;
    spv40.y = temp_f4;
    spv40.z = temp_f2_4;
    temp_f0_3 = M2C_FIELD(temp_17_3, f32 *, 8) + temp_f2_4;
    temp_f3_2 = M2C_FIELD(temp_17_3, f32 *, 0) + temp_f5_2;
    temp_f1_2 = M2C_FIELD(temp_17_3, f32 *, 4) + temp_f4;
    spv30.z = temp_f0_3;
    M2C_FIELD(arg0, f32 *, 0x38) = temp_f3_2;
    M2C_FIELD(temp_19, f32 *, 4) = temp_f1_2;
    M2C_FIELD(temp_19, f32 *, 8) = temp_f0_3;
    spv30.x = temp_f3_2;
    spv30.y = temp_f1_2;
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_16_4 = func_00159BD0__0020272C(arg0);
    if (func_00439C14__0020272C(temp_16_4, temp_19, func_003108AC__0020272C(M2C_FIELD(temp_3_8, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68))), 5, &spv30.x, &spv50.x, 0, 0, 0) == 0) {
        goto block_31;
    }
    temp_f4_2 = spv30.x - spv50.x;
    spv60.z = spv30.z - spv50.z;
    temp_f2_5 = spv30.y - spv50.y;
    M2C_FIELD(arg0, f32 *, 0x38) = temp_f4_2;
    M2C_FIELD(temp_19, f32 *, 4) = temp_f2_5;
    M2C_FIELD(temp_19, f32 *, 8) = spv60.z;
    spv60.x = temp_f4_2;
    spv60.y = temp_f2_5;
block_31:
    temp_2_9 = temp_20 + 0x20;
    M2C_FIELD(temp_20, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
    M2C_FIELD(temp_2_9, f32 *, 4) = (f32) M2C_FIELD(temp_19, f32 *, 4);
    M2C_FIELD(temp_2_9, f32 *, 8) = (f32) M2C_FIELD(temp_19, f32 *, 8);
block_32:
    temp_3_9 = M2C_FIELD(arg0, void **, 0x44);
    temp_2_10 = temp_3_9 + 0x378;
    M2C_FIELD(temp_3_9, f32 *, 0x378) = sp10;
    temp_f1_3 = M2C_FIELD(&sp10, f32 *, 4);
    M2C_FIELD(temp_2_10, f32 *, 4) = temp_f1_3;
    temp_f0_4 = M2C_FIELD(&sp10, f32 *, 8);
    M2C_FIELD(temp_2_10, f32 *, 8) = temp_f0_4;
    temp_f3_3 = M2C_FIELD(temp_3_9, f32 *, 0x378);
    temp_f0_5 = (temp_f3_3 * temp_f3_3) + (temp_f1_3 * temp_f1_3) + (temp_f0_4 * temp_f0_4);
    if (!(temp_f0_5 > 9.9999994e-11f)) {
        goto block_34;
    }
    temp_f2_6 = 1.0f / sqrtf(temp_f0_5);
    M2C_FIELD(temp_3_9, f32 *, 0x378) = (f32) (temp_f3_3 * temp_f2_6);
    M2C_FIELD(temp_2_10, f32 *, 4) = (f32) (M2C_FIELD(temp_2_10, f32 *, 4) * temp_f2_6);
    M2C_FIELD(temp_2_10, f32 *, 8) = (f32) (M2C_FIELD(temp_2_10, f32 *, 8) * temp_f2_6);
block_34:
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), f32 *, 0x384) = temp_f20;
    M2C_FIELD(arg0, s8 *, 0x67) = 1;
block_35:
block_36:
    temp_2_11 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_10 = *temp_2_11;
    temp_6_3 = M2C_FIELD(temp_3_10, M2C_UNK (**)(void *, M2C_UNK), 0x46C);
    temp_6_3((void *)temp_2_11 + M2C_FIELD(temp_3_10, s16 *, 0x468), 7);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_0020272C);
#endif

extern "C" M2C_UNK func_001C0A84__00202D4C(void *) __asm__("func_001C0A84");

extern "C" void func_00202D4C(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 7);
    func_001C0A84__00202D4C(arg0);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__00202DA0(...);
extern "C" s32 func_00106CC4__00202DA0(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00110F30__00202DA0(s32, s32, s32, s32) __asm__("func_00110F30");
extern "C" void func_001C0AB0__00202DA0(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00202DA0(s32, s32, u8) __asm__("func_003B2608");
extern "C" void func_00457DD0__00202DA0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__00202DA0(s32, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00638C40__00202DA0 __asm__("D_00638C40");
extern "C" void func_00202DA0(int param_1) {
  int iVar1;
  s32 uVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x20);
  
  func_001C0AB0__00202DA0(param_1);
  uVar2 = (**(code__00202DA0 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  func_004583F4__00202DA0(auStack_60,param_1 + 0x50,((s32)&D_00638C40__00202DA0));
  func_00110F30__00202DA0(auStack_70,uVar2,*(u32 *)(param_1 + 0x44),auStack_60);
  func_00457DD0__00202DA0(auStack_60,2);
  uVar2 = (**(code__00202DA0 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00202DA0(auStack_50,auStack_70[0],1);
  func_00106CC4__00202DA0(uVar2,auStack_50,7,0xa01,0,0,0,0);
  iVar1 = (**(code__00202DA0 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  *(u32 *)(param_1 + 0x60) = 0;
  *(u8 *)(param_1 + 0x67) = 0;
  func_00457DD0__00202DA0(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_00202DA0);
#endif
