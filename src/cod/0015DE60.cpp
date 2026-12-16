#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2608__0015DE60(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062A310__0015DE60 __asm__("D_0062A310");
extern "C" M2C_UNK D_0062A338__0015DE60 __asm__("D_0062A338");
extern "C" M2C_UNK D_0062A360__0015DE60 __asm__("D_0062A360");
extern "C" M2C_UNK D_0062A370__0015DE60 __asm__("D_0062A370");
extern "C" M2C_UNK D_0062A390__0015DE60 __asm__("D_0062A390");
extern "C" M2C_UNK D_0062A3A8__0015DE60 __asm__("D_0062A3A8");
extern "C" M2C_UNK D_0062A3B8__0015DE60 __asm__("D_0062A3B8");
extern "C" M2C_UNK D_0062A3D0__0015DE60 __asm__("D_0062A3D0");

extern "C" s32 func_0015DE60(void *arg0, s64 *arg1, f32 *arg2) {
    s64 sp[4];
    f32 var_f0;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;

    func_003B2608__0015DE60(sp, &D_0062A310__0015DE60, 0x33);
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
    var_f0 = M2C_FIELD(arg0, f32 *, 0x14);
    goto block_58;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__0015DE60(sp, &D_0062A338__0015DE60, 0x33);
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
        goto block_15;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x34);
    goto block_58;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__0015DE60(sp, &D_0062A360__0015DE60, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    return 1;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__0015DE60(sp, &D_0062A370__0015DE60, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_29;
    }
    return 1;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__0015DE60(sp, &D_0062A390__0015DE60, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    if (var_2_5 == 0) {
        goto block_36;
    }
    return 1;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__0015DE60(sp, &D_0062A3A8__0015DE60, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_37:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_35;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_37;
    }
    var_2_6 = 1;
block_40:
    if (var_2_6 == 0) {
        goto block_43;
    }
    return 1;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__0015DE60(sp, &D_0062A3B8__0015DE60, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_44:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_42;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_44;
    }
    var_2_7 = 1;
block_47:
    if (var_2_7 == 0) {
        goto block_50;
    }
    return 1;
block_49:
    var_2_8 = 0;
    goto block_54;
block_50:
    func_003B2608__0015DE60(sp, &D_0062A3D0__0015DE60, 0x33);
    var_5_8 = arg1;
    var_6_8 = 0;
    var_4_8 = sp;
loop_51:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_49;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_51;
    }
    var_2_8 = 1;
block_54:
    if (var_2_8 == 0) {
        goto block_56;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x4C);
    goto block_58;
block_56:
    return 0;
block_58:
    *arg2 = var_f0;
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 209/209 seeds, cover 0.81 */
extern "C" M2C_UNK func_003B2608__0015E178(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062A410__0015E178 __asm__("D_0062A410");

extern "C" s32 func_0015E178(void *arg0, s64 *arg1, void *arg2) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    s64 (&sp)[4] = *(s64 (*)[4])(_sm2f + 0x0);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;
    void *temp_3;

    var_16 = arg1;
    func_003B2608__0015E178(sp, &D_0062A410__0015E178, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_9;
    }
    temp_f0 = M2C_FIELD(arg2, f32 *, 8);
    temp_f3 = M2C_FIELD(arg2, f32 *, 0);
    temp_f1 = M2C_FIELD(arg2, f32 *, 4);
    temp_f4 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    sp20 = temp_f3;
    sp24 = temp_f1;
    sp28 = temp_f0;
    if (!(temp_f4 > 9.9999994e-11f)) {
        goto block_7;
    }
    temp_f2 = 1.0f / sqrtf(temp_f4);
    sp20 = temp_f3 * temp_f2;
    M2C_FIELD(&sp20, f32 *, 4) = (f32) (M2C_FIELD(&sp20, f32 *, 4) * temp_f2);
    M2C_FIELD(&sp20, f32 *, 8) = (f32) (M2C_FIELD(&sp20, f32 *, 8) * temp_f2);
block_7:
    temp_3 = arg0 + 0x74;
    M2C_FIELD(arg0, f32 *, 0x74) = sp20;
    M2C_FIELD(temp_3, f32 *, 4) = sp24;
    M2C_FIELD(temp_3, f32 *, 8) = sp28;
    return 1;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015DE60", func_0015E178);
#endif
