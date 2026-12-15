#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002926B8", func_002926B8);

INCLUDE_ASM("asm/nonmatchings/cod/002926B8", func_00292FF4);

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0030AD58__0029312C(void *) __asm__("func_0030AD58");
extern "C" void func_003153C4__0029312C(void *, void *) __asm__("func_003153C4");
extern "C" s32 func_00324558__0029312C(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__0029312C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0029312C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__0029312C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0041525C__0029312C(s32, void *, void *) __asm__("func_0041525C");
extern "C" void * func_00449180__0029312C(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK D_006429A0__0029312C __asm__("D_006429A0");
extern "C" M2C_UNK D_006429B8__0029312C __asm__("D_006429B8");
extern "C" f32 D_006429D8__0029312C __asm__("D_006429D8");

extern "C" s32 func_0029312C(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, f32 fparg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    struct { f32 x, y, z; } spvA0;
    struct { f32 x, y, z; } spvB0;
    struct { f32 x, y, z; } spvC0;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f7;
    f32 temp_f8;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    s32 temp_2_3;
    s32 temp_2_4;
    void *temp_17;
    void *temp_18;
    void *temp_20;
    void *temp_21;
    void *temp_2;
    void *temp_2_2;

    func_003153C4__0029312C((void *) arg1, sp);
    func_003B239C__0029312C(&spv10.x);
    func_003B2608__0029312C(&spv10.x, (s32) &D_006429A0__0029312C, 0x2C);
    temp_2 = func_00324558__0029312C((void *) arg1, (s32) &spv10.x, 1);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0029312C(temp_2);
    }
    temp_21 = M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    func_003B239C__0029312C(&spv10.x);
    func_003B2608__0029312C(&spv10.x, (s32) &D_006429B8__0029312C, 0x2C);
    temp_2_2 = func_00324558__0029312C((void *) arg1, (s32) &spv10.x, 1);
    if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0029312C(temp_2_2);
    }
    temp_17 = arg2 + 0x10;
    temp_20 = M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30;
    temp_2_3 = func_0040FCB8__0029312C(arg2);
    if (temp_2_3 != 0) {
        if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029312C((void *) temp_2_3);
        }
        func_00449180__0029312C(&spv20.x, M2C_FIELD(temp_2_3, void **, 0x30), arg2 + 4);
        M2C_FIELD(arg2, f32 *, 0x10) = spv20.x;
        M2C_FIELD(temp_17, f32 *, 4) = spv20.y;
        M2C_FIELD(temp_17, f32 *, 8) = spv20.z;
    }
    temp_18 = arg3 + 0x10;
    spv10.x = M2C_FIELD(arg2, f32 *, 0x10);
    spv10.y = M2C_FIELD(temp_17, f32 *, 4);
    spv10.z = M2C_FIELD(temp_17, f32 *, 8);
    temp_2_4 = func_0040FCB8__0029312C(arg3);
    if (temp_2_4 != 0) {
        if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029312C((void *) temp_2_4);
        }
        func_00449180__0029312C(&spv30.x, M2C_FIELD(temp_2_4, void **, 0x30), arg3 + 4);
        M2C_FIELD(arg3, f32 *, 0x10) = spv30.x;
        M2C_FIELD(temp_18, f32 *, 4) = spv30.y;
        M2C_FIELD(temp_18, f32 *, 8) = spv30.z;
    }
    temp_f8 = M2C_FIELD(arg3, f32 *, 0x10);
    spv20.x = temp_f8;
    spv20.y = M2C_FIELD(temp_18, f32 *, 4);
    spv20.z = M2C_FIELD(temp_18, f32 *, 8);
    temp_f2 = M2C_FIELD(temp_21, f32 *, 0) + M2C_FIELD(temp_20, f32 *, 0);
    temp_f0 = M2C_FIELD(temp_21, f32 *, 4) + M2C_FIELD(temp_20, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_21, f32 *, 8) + M2C_FIELD(temp_20, f32 *, 8);
    spv40.x = temp_f2;
    spv40.y = temp_f0;
    spv40.z = temp_f1;
    spv30.x = temp_f2 * 0.5f;
    spv30.y = temp_f0 * 0.5f;
    spv30.z = temp_f1 * 0.5f;
    spv40.x = spv10.x - M2C_FIELD(temp_21, f32 *, 0);
    spv40.y = spv10.y - M2C_FIELD(temp_21, f32 *, 4);
    spv40.z = spv10.z - M2C_FIELD(temp_21, f32 *, 8);
    spv50.x = temp_f8 - M2C_FIELD(temp_20, f32 *, 0);
    spv50.y = M2C_FIELD(&spv20.x, f32 *, 4) - M2C_FIELD(temp_20, f32 *, 4);
    spv50.z = M2C_FIELD(&spv20.x, f32 *, 8) - M2C_FIELD(temp_20, f32 *, 8);
    func_0041525C__0029312C((s32) &spv60.x, &spv40.x, arg4);
    spv40.x = spv60.x;
    spv40.y = spv60.y;
    spv40.z = spv60.z;
    func_0041525C__0029312C((s32) &spv60.x, &spv50.x, arg4);
    temp_f6 = (spv40.x * spv40.x) + (spv40.y * spv40.y) + (spv40.z * spv40.z);
    spv50.x = spv60.x;
    spv50.y = spv60.y;
    spv50.z = spv60.z;
    if (temp_f6 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f6);
        spv40.z *= temp_f0_2;
        spv40.x *= temp_f0_2;
        spv40.y *= temp_f0_2;
    }
    temp_f4 = (spv50.x * spv50.x) + (spv50.y * spv50.y) + (spv50.z * spv50.z);
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0_3 = 1.0f / sqrtf(temp_f4);
        spv50.z *= temp_f0_3;
        spv50.x *= temp_f0_3;
        spv50.y *= temp_f0_3;
    }
    spv60.x = spv20.x - spv10.x;
    spv60.y = M2C_FIELD(&spv20.x, f32 *, 4) - spv10.y;
    spv60.z = M2C_FIELD(&spv20.x, f32 *, 8) - spv10.z;
    func_0041525C__0029312C((s32) &spv70.x, &spv60.x, arg4);
    temp_f3 = M2C_FIELD(arg4, f32 *, 4);
    temp_f5 = M2C_FIELD(arg4, f32 *, 8);
    temp_f7 = (spv70.y * temp_f5) - (spv70.z * temp_f3);
    temp_f4_2 = M2C_FIELD(arg4, f32 *, 0);
    spv60.z = spv70.z;
    temp_f6_2 = (spv70.x * temp_f3) - (spv70.y * temp_f4_2);
    temp_f3_2 = (spv70.z * temp_f4_2) - (spv70.x * temp_f5);
    spv60.x = spv70.x;
    spv60.y = spv70.y;
    temp_f1_2 = (temp_f7 * temp_f7) + (temp_f3_2 * temp_f3_2) + (temp_f6_2 * temp_f6_2);
    spv80.x = temp_f7;
    spv70.x = temp_f7;
    spv80.z = temp_f6_2;
    temp_f0_4 = sqrtf(temp_f1_2);
    spv70.z = temp_f6_2;
    spv80.y = temp_f3_2;
    spv70.y = temp_f3_2;
    if (temp_f0_4 < 1.0f) {
        var_f0 = (*(f32 *)((u8 *)sp + 0x0));
        var_f1 = (*(f32 *)((u8 *)sp + 0x4));
        var_f2 = (*(f32 *)((u8 *)sp + 0x8));
        goto block_26;
    }
    if (temp_f1_2 > 9.9999994e-11f) {
        temp_f0_5 = 1.0f / temp_f0_4;
        spv70.x = temp_f7 * temp_f0_5;
        spv70.y = temp_f3_2 * temp_f0_5;
        spv70.z = temp_f6_2 * temp_f0_5;
    }
    temp_f2_2 = spv40.x + spv50.x;
    temp_f5_2 = spv40.z + spv50.z;
    temp_f0_6 = spv40.y + spv50.y;
    spv90.x = temp_f2_2;
    spv90.y = temp_f0_6;
    spv90.z = temp_f5_2;
    spv80.x = temp_f2_2 * 0.5f;
    spv80.y = temp_f0_6 * 0.5f;
    temp_f20 = fabsf((spv40.x * spv50.x) + (spv40.y * spv50.y) + (spv40.z * spv50.z));
    spv80.z = temp_f5_2 * 0.5f;
    func_0041525C__0029312C((s32) &spv90.x, &spv80.x, arg4);
    spv80.x = spv90.x;
    spv80.y = spv90.y;
    temp_f0_7 = sqrtf((spv90.x * spv90.x) + (spv90.y * spv90.y) + (spv90.z * spv90.z));
    spv80.z = spv90.z;
    if (D_006429D8__0029312C < temp_f0_7) {
        temp_f0_8 = 1.0f / temp_f0_7;
        spv80.x = spv90.x * temp_f0_8;
        spv80.y = spv90.y * temp_f0_8;
        spv80.z = spv90.z * temp_f0_8;
    }
    if (((spv70.x * spv80.x) + (spv70.y * spv80.y) + (spv70.z * spv80.z)) < 0.0f) {
        temp_f0_9 = -spv80.x;
        temp_f1_3 = -spv80.y;
        temp_f2_3 = -spv80.z;
        spv80.x = temp_f0_9;
        spv80.y = temp_f1_3;
        spv80.z = temp_f2_3;
        spv90.x = temp_f0_9;
        spv90.y = temp_f1_3;
        spv90.z = temp_f2_3;
    }
    temp_f0_10 = 1.0f - temp_f20;
    temp_f2_4 = temp_f0_10 * spv80.z;
    temp_f1_4 = temp_f0_10 * spv80.x;
    temp_f0_11 = temp_f0_10 * spv80.y;
    temp_f3_3 = temp_f20 * spv70.x;
    temp_f5_3 = temp_f20 * spv70.y;
    temp_f4_3 = temp_f20 * spv70.z;
    spvB0.x = temp_f1_4;
    spvB0.y = temp_f0_11;
    temp_f1_5 = temp_f1_4 + temp_f3_3;
    temp_f0_12 = temp_f0_11 + temp_f5_3;
    temp_f6_3 = temp_f2_4 + temp_f4_3;
    spvB0.z = temp_f2_4;
    spvC0.x = temp_f3_3;
    spvC0.y = temp_f5_3;
    temp_f2_5 = -temp_f0_12;
    temp_f5_4 = -temp_f6_3;
    temp_f3_4 = -temp_f1_5;
    spvA0.y = temp_f0_12;
    spvC0.z = temp_f4_3;
    spvA0.x = temp_f1_5;
    spvA0.z = temp_f6_3;
    spv90.x = temp_f3_4;
    spv90.y = temp_f2_5;
    spv90.z = temp_f5_4;
    spv80.x = temp_f3_4;
    spv80.y = temp_f2_5;
    spv80.z = temp_f5_4;
    if (((temp_f3_4 * (*(f32 *)((u8 *)sp + 0x0))) + (temp_f2_5 * (*(f32 *)((u8 *)sp + 0x4))) + (temp_f5_4 * (*(f32 *)((u8 *)sp + 0x8)))) < 0.0f) {
        var_f0 = -(*(f32 *)((u8 *)sp + 0x0));
        var_f1 = -(*(f32 *)((u8 *)sp + 0x4));
        var_f2 = -(*(f32 *)((u8 *)sp + 0x8));
block_26:
        M2C_FIELD(arg0, f32 *, 0) = var_f0;
        M2C_FIELD(arg0, f32 *, 4) = var_f1;
        M2C_FIELD(arg0, f32 *, 8) = var_f2;
    } else {
        M2C_FIELD(arg0, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
        M2C_FIELD(arg0, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
        M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    }
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002926B8", func_0029312C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002926B8", D_006429D8);
