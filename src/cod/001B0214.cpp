#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001B0214", func_001B0214);

extern "C" void func_001B0524(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__001B052C(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__001B052C(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_00142768__001B052C() __asm__("func_00142768");

extern "C" void func_001B052C(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 var_f0;
    f32 var_f1;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;

    func_00142768__001B052C();
    temp_2 = func_0013E0E4__001B052C(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__001B052C(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_2, f32 *, 0);
    spv0.x = temp_f2;
    spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f3 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1);
    spv0.y = 0.0f;
    spv0.z = temp_f1;
    if (temp_f3 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f3);
        spv0.x = temp_f2 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    temp_2_3 = func_0013E0E4__001B052C(arg0);
    if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
        func_0030AD58__001B052C(temp_2_3);
    }
    temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
    temp_f2_2 = M2C_FIELD(temp_2_4, f32 *, 0x20);
    spv10.x = temp_f2_2;
    temp_2_5 = temp_2_4 + 0x20;
    spv10.y = M2C_FIELD(temp_2_5, f32 *, 4);
    temp_f1_2 = M2C_FIELD(temp_2_5, f32 *, 8);
    temp_f3_2 = (temp_f2_2 * temp_f2_2) + (temp_f1_2 * temp_f1_2);
    spv10.y = spv0.y;
    spv10.z = temp_f1_2;
    if (temp_f3_2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f3_2);
        spv10.x = temp_f2_2 * temp_f0_2;
        spv10.z = temp_f1_2 * temp_f0_2;
    }
    M2C_FIELD(arg0, f32 *, 0x15C) = (f32) (M2C_FIELD(arg0, f32 *, 0x158) * ((M2C_FIELD(arg1, f32 *, 0) * spv0.x) + (M2C_FIELD(arg1, f32 *, 4) * spv0.y) + (M2C_FIELD(arg1, f32 *, 8) * spv0.z)) * M2C_FIELD(arg0, f32 *, 0x164));
    if (M2C_FIELD(arg0, s8 *, 0x1DE) != 0) {
        var_f0 = -M2C_FIELD(arg0, f32 *, 0x1E8);
        var_f1 = (M2C_FIELD(arg1, f32 *, 0) * spv10.x) + (M2C_FIELD(arg1, f32 *, 4) * spv10.y) + (M2C_FIELD(arg1, f32 *, 8) * spv10.z);
    } else {
        var_f1 = M2C_FIELD(arg1, f32 *, 4);
        var_f0 = M2C_FIELD(arg0, f32 *, 0x1E8);
    }
    M2C_FIELD(arg0, f32 *, 0x170) = (f32) (var_f0 * var_f1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B0214", func_001B052C);
#endif

extern "C" s32 func_001ABCD8__001B0714(void *, s64 *, s32, f32) __asm__("func_001ABCD8");
extern "C" M2C_UNK func_003B2608__001B0714(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00630D40__001B0714 __asm__("D_00630D40");
extern "C" M2C_UNK D_00630D50__001B0714 __asm__("D_00630D50");

extern "C" s32 func_001B0714(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__001B0714(sp, &D_00630D40__001B0714, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x1E8) = fparg0;
    goto block_16;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001B0714(sp, &D_00630D50__001B0714, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_14;
    }
    M2C_FIELD(arg0, f32 *, 0x1EC) = fparg0;
    goto block_16;
block_14:
    return func_001ABCD8__001B0714(arg0, arg1, arg2, fparg0);
block_16:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001B0214", D_00630D40);

INCLUDE_RODATA("asm/nonmatchings/cod/001B0214", D_00630D50);

INCLUDE_RODATA("asm/nonmatchings/cod/001B0214", D_00630D78);
