#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_00295B74);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_00299EFC);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A158);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_0029A470(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    s32 var_5;
    void *temp_2;

    if (!(M2C_FIELD(arg0, f32 *, 0x69C) > 0.0f)) {
        if (arg1 == NULL) {
            var_5 = 0;
        } else {
            var_5 = M2C_FIELD(arg1, s32 *, 0x38);
        }
        M2C_FIELD(arg0, s32 *, 0x6B8) = var_5;
        temp_2 = arg0 + 0x6BC;
        M2C_FIELD(arg0, f32 *, 0x6BC) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(arg0, s8 *, 0x6CC) = 1;
        M2C_FIELD(arg0, f32 *, 0x6C8) = fparg0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A470);
#endif

/* m2c --context */
extern "C" void func_0029A4C4(void *arg0) {
    if (!(M2C_FIELD(arg0, f32 *, 0x69C) > 0.0f)) {
        M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
        M2C_FIELD(arg0, s32 *, 0x6A4) = 0;
        M2C_FIELD(arg0, s8 *, 0x6CC) = 0;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00295B74", D_00642C14);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0029A4EC(void *) __asm__("func_0013E0E4");
extern "C" f32 func_0029B270__0029A4EC(s32, void *, void *, void *) __asm__("func_0029B270");
extern "C" void func_0030AD58__0029A4EC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0029A4EC(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__0029A4EC(void *, void *, void *) __asm__("func_00449180");
extern "C" void func_00584E48__0029A4EC(f32, f32) __asm__("func_00584E48");
extern "C" s32 D_00605CB0__0029A4EC __asm__("D_00605CB0");

extern "C" void func_0029A4EC(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f12;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_f1_4;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *var_18;
    void *var_2;

    if (M2C_FIELD(arg0, s8 *, 0x1F1C) != 0) {
        var_18 = arg0 + 0x5EC;
        if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
            temp_2 = func_0040FCB8__0029A4EC(var_18);
            if (temp_2 != 0) {
                if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0029A4EC((void *) temp_2);
                }
                func_00449180__0029A4EC(&spv20.x, M2C_FIELD(temp_2, void **, 0x30), arg0 + 0x5F0);
                var_2 = arg0 + 0x5FC;
                M2C_FIELD(arg0, f32 *, 0x5FC) = spv20.x;
                M2C_FIELD(var_2, f32 *, 4) = spv20.y;
                var_f0 = spv20.z;
                goto block_11;
            }
            goto block_12;
        }
        var_18 = arg0 + 0x644;
        if (M2C_FIELD(arg0, s8 *, 0x674) != 0) {
            temp_2_2 = func_0040FCB8__0029A4EC(var_18);
            if (temp_2_2 != 0) {
                if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0029A4EC((void *) temp_2_2);
                }
                func_00449180__0029A4EC(&spv30.x, M2C_FIELD(temp_2_2, void **, 0x30), arg0 + 0x648);
                var_2 = arg0 + 0x654;
                M2C_FIELD(arg0, f32 *, 0x654) = spv30.x;
                M2C_FIELD(var_2, f32 *, 4) = spv30.y;
                var_f0 = spv30.z;
block_11:
                M2C_FIELD(var_2, f32 *, 8) = var_f0;
            }
block_12:
            temp_f2 = M2C_FIELD(var_18, f32 *, 0x10);
            temp_2_3 = var_18 + 0x10;
            spv10.x = temp_f2;
            temp_f0 = M2C_FIELD(temp_2_3, f32 *, 4);
            spv10.y = temp_f0;
            temp_f1 = M2C_FIELD(temp_2_3, f32 *, 8);
            spv0.x = temp_f2;
            spv0.y = temp_f0;
            spv0.z = temp_f1;
            spv10.z = temp_f1;
        }
        temp_2_4 = func_0013E0E4__0029A4EC(arg0);
        if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029A4EC(temp_2_4);
        }
        temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
        temp_f1_2 = spv0.x - M2C_FIELD(temp_2_5, f32 *, 0x30);
        temp_2_6 = temp_2_5 + 0x30;
        temp_f0_2 = spv0.z - M2C_FIELD(temp_2_6, f32 *, 8);
        spv10.x = temp_f1_2;
        temp_f2_2 = spv0.y - M2C_FIELD(temp_2_6, f32 *, 4);
        var_f12 = 0.0f;
        spv10.z = temp_f0_2;
        temp_f1_3 = sqrtf((temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2));
        spv10.y = temp_f2_2;
        if ((temp_f2_2 != 0.0f) || (temp_f1_3 != 0.0f)) {
            temp_f12 = temp_f1_3 / sqrtf((temp_f2_2 * temp_f2_2) + (temp_f1_3 * temp_f1_3));
            if (temp_f12 > 1.0f) {
                var_f12 = 0.0f;
            } else if (temp_f12 < -1.0f) {
                var_f12 = 3.1415927f;
            } else {
                temp_f1_4 = (s32) (temp_f12 * 3071.0f);
                if (temp_f12 < 0.0f) {
                    var_f0_2 = -*(s32 *)(D_00605CB0__0029A4EC - (temp_f1_4 * 4));
                } else {
                    var_f0_2 = *(s32 *)((temp_f1_4 * 4) + D_00605CB0__0029A4EC);
                }
                var_f12 = fabsf(var_f0_2 - 1.5707964f);
            }
            if (temp_f2_2 < 0.0f) {
                var_f12 = -var_f12;
            }
        }
        temp_f0_3 = var_f12 + 4.712389f;
        if (temp_f0_3 >= 0.0f) {
            func_00584E48__0029A4EC(temp_f0_3, 6.2831855f);
            return;
        }
        func_00584E48__0029A4EC(-temp_f0_3, 6.2831855f);
        return;
    }
    func_0029B270__0029A4EC((s32) (arg0 + 0x185C), func_0013E0E4__0029A4EC(arg0), NULL, NULL);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A4EC);
#endif

/* m2c --context */
extern "C" s32 func_0013E0E4__0029A814(void *) __asm__("func_0013E0E4");
extern "C" void func_0026033C__0029A814(s32, s32) __asm__("func_0026033C");
extern "C" M2C_UNK func_0029B5C0__0029A814(s32, s32, s32, M2C_UNK, s32, f32) __asm__("func_0029B5C0");

extern "C" void func_0029A814(s32 arg0, s32 arg1, f32 fparg0) {
    if (arg1 != 0) {
        func_0026033C__0029A814(arg0, 3);
    }
    func_0029B5C0__0029A814(arg0 + 0x185C, arg0, func_0013E0E4__0029A814((void *) arg0), 2, arg1, fparg0);
}

/* m2c --context */
extern "C" s32 func_0013E0E4__0029A888(void *) __asm__("func_0013E0E4");
extern "C" void func_0029C7BC__0029A888(void *, void *, s32, void *, f32) __asm__("func_0029C7BC");
extern "C" void func_0029A888(s32 arg0, s32 arg1, f32 fparg0) {
    func_0029C7BC__0029A888(arg0 + 0x185C, func_0013E0E4__0029A888((void *) arg0), 2, (void *) arg1, fparg0);
}
