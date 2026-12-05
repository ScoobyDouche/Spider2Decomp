#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* m2c --context */
extern "C" void func_003E1760__003E11F8(s32, s32, f32, f32, f32, f32) __asm__("func_003E1760");
extern "C" s32 D_005E5008__003E11F8 __asm__("D_005E5008");
extern "C" s32 D_005E500C__003E11F8 __asm__("D_005E500C");
extern "C" M2C_UNK D_005E5928__003E11F8 __asm__("D_005E5928");
extern "C" M2C_UNK D_005F2A40__003E11F8 __asm__("D_005F2A40");
extern "C" f32 D_006093AC__003E11F8 __asm__("D_006093AC");
extern "C" s32 D_0060A4E4__003E11F8 __asm__("D_0060A4E4");

extern "C" void func_003E11F8(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 sp1C;
    f32 *var_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 var_f2;
    f32 var_f4;
    s16 var_4;
    s16 var_4_2;
    s16 var_4_3;
    s32 *temp_3_5;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_7_2;
    s32 temp_7_3;
    s32 temp_9;
    s32 var_10;
    s32 var_7;
    s32 var_9;
    s32 var_9_2;
    u16 temp_2;
    u32 temp_3_6;
    u8 temp_2_2;
    u8 temp_3;
    u8 temp_3_2;
    u8 temp_7;
    void *temp_2_3;
    void *temp_3_7;
    void *temp_4;
    void *temp_5;

    temp_5 = arg1 + 4;
    temp_f3 = M2C_FIELD(temp_5, f32 *, 4);
    spv0.x = M2C_FIELD(arg1, f32 *, 4);
    spv0.z = M2C_FIELD(temp_5, f32 *, 8);
    spv0.y = temp_f3;
    if (M2C_FIELD(arg1, u8 *, 0x22) == 0) {
        goto block_27;
    }
    temp_2 = M2C_FIELD(arg1, u16 *, 0x32);
    var_9 = 0;
    if (!(temp_2 & 0x200)) {
        goto block_3;
    }
    var_4 = M2C_FIELD(arg1, s16 *, 0x2C);
    goto block_5;
block_3:
    temp_2_2 = M2C_FIELD(arg1, u8 *, 0x2F);
    var_4 = -1;
    if (temp_2_2 == 0xFF) {
        goto block_5;
    }
    var_4 = (s16) temp_2_2;
block_5:
    if (var_4 == -1) {
        goto block_7;
    }
    var_4 = (temp_2 & 0x100) ? (var_4 + 0x100) : var_4;
block_7:
    if (var_4 < 0) {
        goto block_22;
    }
    var_9 = 1;
    if (!(temp_2 & 0x200)) {
        goto block_10;
    }
    var_4_2 = M2C_FIELD(arg1, s16 *, 0x2C);
    goto block_12;
block_10:
    temp_3 = M2C_FIELD(arg1, u8 *, 0x30);
    var_4_2 = -1;
    if (temp_3 == 0xFF) {
        goto block_12;
    }
    var_4_2 = (s16) temp_3;
block_12:
    if (var_4_2 == -1) {
        goto block_14;
    }
    var_4_2 = (temp_2 & 0x100) ? (var_4_2 + 0x100) : var_4_2;
block_14:
    if (var_4_2 < 0) {
        goto block_22;
    }
    if (!(temp_2 & 0x200)) {
        goto block_17;
    }
    var_4_3 = M2C_FIELD(arg1, s16 *, 0x2C);
    goto block_19;
block_17:
    temp_3_2 = M2C_FIELD(arg1, u8 *, 0x31);
    var_4_3 = -1;
    if (temp_3_2 == 0xFF) {
        goto block_19;
    }
    var_4_3 = (s16) temp_3_2;
block_19:
    if (var_4_3 == -1) {
        goto block_21;
    }
    var_4_3 = (temp_2 & 0x100) ? (var_4_3 + 0x100) : var_4_3;
block_21:
    var_9 = (var_4_3 >= 0) ? 3 : 2;
block_22:
    temp_f1 = (f32) var_9 * -5.0f;
    spv10.x = temp_f1;
    if (!(M2C_FIELD(arg1, u16 *, 0x32) & 0x40)) {
        goto block_24;
    }
    spv10.x = temp_f1 - 2.0f;
block_24:
    temp_f1_2 = (f32) M2C_FIELD(arg1, u16 *, 0x20);
    spv10.y = temp_f1_2;
    if (!(M2C_FIELD(arg1, u16 *, 0x32) & 0x80)) {
        goto block_26;
    }
    spv10.y = temp_f1_2 + 2.0f;
block_26:
    temp_f2 = M2C_FIELD(arg1, f32 *, 8);
    spv10.x += temp_f2;
    spv10.y += temp_f2;
    goto block_28;
block_27:
    temp_2_3 = M2C_FIELD(arg1, void **, 0x10);
    spv10.x = temp_f3 - (M2C_FIELD(temp_2_3, f32 *, 0x30) + 0.5f);
    spv10.y = temp_f3 + (M2C_FIELD(temp_2_3, f32 *, 0x30) + 0.5f);
block_28:
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0xA4);
    var_2 = &spv10.z;
    temp_f1_3 = temp_f2_2 - spv10.y;
    temp_f0 = spv10.x - temp_f2_2;
    spv10.z = temp_f1_3;
    sp1C = temp_f0;
    if (!(temp_f1_3 < temp_f0)) {
        goto block_30;
    }
    var_2 = &sp1C;
block_30:
    var_f4 = *var_2;
    if (!(var_f4 < 0.0f)) {
        goto block_32;
    }
    var_f4 = 0.0f;
block_32:
    temp_f1_4 = spv0.x - M2C_FIELD(arg0, f32 *, 0xA0);
    temp_f0_2 = spv0.z - M2C_FIELD(arg0, f32 *, 0xA8);
    temp_f13 = (temp_f1_4 * temp_f1_4) + (temp_f0_2 * temp_f0_2) + (var_f4 * var_f4);
    temp_7 = M2C_FIELD(arg1, u8 *, 1);
    if (!(M2C_FIELD((&D_005E5928__003E11F8 + ((M2C_FIELD(arg1, u16 *, 0x32) & 0xF) * 0x18)), f32 *, 0xC) <= temp_f13)) {
        goto block_36;
    }
    temp_3_3 = arg2 >> 5;
    var_10 = temp_3_3;
    temp_6 = arg2 & 0x1F;
    var_9_2 = temp_6;
    if (!(M2C_FIELD((D_005E5008__003E11F8 + (temp_3_3 * 4)), s32 *, 4) & (1 << temp_6))) {
        goto block_35;
    }
    temp_7_2 = temp_7 - 0xA;
    var_7 = (temp_7_2 <= -1) ? 0 : temp_7_2;
    goto block_39;
block_35:
    var_7 = 0;
    goto block_39;
block_36:
    temp_3_4 = arg2 >> 5;
    var_10 = temp_3_4;
    temp_6_2 = arg2 & 0x1F;
    var_9_2 = temp_6_2;
    if (!(M2C_FIELD((D_005E5008__003E11F8 + (temp_3_4 * 4)), s32 *, 4) & (1 << temp_6_2))) {
        goto block_38;
    }
    temp_7_3 = temp_7 + 0xA;
    var_7 = (temp_7_3 >= 0x100) ? 0xFF : temp_7_3;
    goto block_39;
block_38:
    var_7 = 0xFF;
block_39:
    if (M2C_FIELD(arg1, u8 *, 0x22) == 0) {
        goto block_46;
    }
    var_f2 = 0.0f;
    temp_f0_3 = (temp_f13 - 48400.0f) * -0.00015686275f;
    if (temp_f0_3 < 0.0f) {
        goto block_43;
    }
    var_f2 = temp_f0_3;
    if (!(temp_f0_3 > 1.0f)) {
        goto block_43;
    }
    var_f2 = 1.0f;
block_43:
    var_7 = (s32) ((f32) var_7 * var_f2);
    if (var_7 != 0) {
        goto block_47;
    }
    if (!(temp_f13 < D_006093AC__003E11F8)) {
        goto block_46;
    }
    var_7 = 1;
block_46:
block_47:
    temp_3_5 = D_005E500C__003E11F8 + 4 + (var_10 * 4);
    *temp_3_5 |= 1 << var_9_2;
    M2C_FIELD(arg1, u8 *, 1) = (u8) var_7;
    if (var_7 <= 0) {
        goto block_55;
    }
    temp_9 = (M2C_FIELD(&D_005F2A40__003E11F8, s32 *, 4) + 0x1F) & -M2C_FIELD(&D_005F2A40__003E11F8, s32 *, 4);
    temp_3_6 = M2C_FIELD(&D_005F2A40__003E11F8, u32 *, 0xC) + temp_9;
    if (temp_3_6 < (u32) (M2C_FIELD(&D_005F2A40__003E11F8, s32 *, 8) + M2C_FIELD(&D_005F2A40__003E11F8, s32 *, 0))) {
        goto block_50;
    }
    goto block_54;
block_50:
    if (M2C_FIELD(&D_005F2A40__003E11F8, u32 *, 0xC) != M2C_FIELD(&D_005F2A40__003E11F8, s32 *, 8)) {
        goto block_53;
    }
    D_0060A4E4__003E11F8 = 1;
block_53:
    M2C_FIELD(&D_005F2A40__003E11F8, u32 *, 0xC) = temp_3_6;
    temp_3_7 = temp_3_6 - temp_9;
    M2C_FIELD(arg0, void **, 0xB4) = temp_3_7;
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) + 1);
    temp_4 = temp_3_7 + 0x10;
    M2C_FIELD(temp_3_7, f32 *, 0x10) = spv0.x;
    M2C_FIELD(temp_4, f32 *, 4) = spv0.y;
    M2C_FIELD(temp_4, f32 *, 8) = spv0.z;
    M2C_FIELD(temp_3_7, f32 *, 0x1C) = (f32) ((f32) var_7 * 0.003921569f);
    M2C_FIELD(temp_3_7, void **, 0) = arg1;
    M2C_FIELD(temp_3_7, f32 *, 4) = temp_f13;
    M2C_FIELD(temp_3_7, f32 *, 8) = spv10.x;
    M2C_FIELD(temp_3_7, f32 *, 0xC) = spv10.y;
    return;
block_54:
    func_003E1760__003E11F8((s32) arg0, (s32) arg1, (f32) var_7 * 0.003921569f, temp_f13, spv10.x, spv10.y);
block_55:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E11F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_003E1760__003E16A8(void *, s32, void *, f32, f32, f32, f32) __asm__("func_003E1760");
extern "C" M2C_UNK D_005F2A40__003E16A8 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E16A8 __asm__("D_0060A4E4");

extern "C" void func_003E16A8(void *arg0) {
    s32 temp_3;
    s32 var_18;
    void *var_16;

    var_18 = 0;
    var_16 = M2C_FIELD(arg0, void **, 0xB4);
    if (M2C_FIELD(arg0, s32 *, 0xB8) > 0) {
        do {
            func_003E1760__003E16A8(arg0, M2C_FIELD(var_16, s32 *, 0), var_16 + 0x10, M2C_FIELD(var_16, f32 *, 0x1C), M2C_FIELD(var_16, f32 *, 4), M2C_FIELD(var_16, f32 *, 8), M2C_FIELD(var_16, f32 *, 0xC));
            temp_3 = M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 0xC) - ((M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 4) + 0x1F) & -M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 4));
            M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 0xC) = temp_3;
            if (temp_3 == M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 8)) {
                D_0060A4E4__003E16A8 = 0;
            }
            var_18 += 1;
            var_16 -= 0x20;
        } while (var_18 < M2C_FIELD(arg0, s32 *, 0xB8));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E16A8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1760);

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A40(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003E1F68__003E1A40((s32) arg0, (void *) arg1, arg4, 0);
}

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A60(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E1F68__003E1A60((s32) arg0, (void *) arg1, arg3, 0);
}

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A80(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A80(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E1F68__003E1A80((s32) arg0, (void *) arg1, arg3, 0);
}

extern "C" s32 D_005E4FF4;
extern "C" u8 D_005E4FF8;

extern "C" void func_003E1AA0(void) {
    D_005E4FF4 = 0;
    D_005E4FF8 += 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" void func_00411994__003E1ABC(void *) __asm__("func_00411994");
extern "C" M2C_UNK func_0058BBD4__003E1ABC(s32 *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" s32 D_005E4FFC__003E1ABC __asm__("D_005E4FFC");
extern "C" s32 D_005E5000__003E1ABC __asm__("D_005E5000");
extern "C" s32 D_005E5004__003E1ABC __asm__("D_005E5004");
extern "C" s32 D_005E5008__003E1ABC __asm__("D_005E5008");
extern "C" s32 *D_005E500C__003E1ABC __asm__("D_005E500C");
extern "C" void *D_005E5010__003E1ABC __asm__("D_005E5010");
extern "C" s32 *D_005E5014__003E1ABC __asm__("D_005E5014");
extern "C" M2C_UNK D_005F2A40__003E1ABC __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E1ABC __asm__("D_0060A4E4");

extern "C" void func_003E1ABC(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_2_4;
    s32 *temp_3_6;
    s32 *var_4;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_2;
    s32 var_3;
    s32 var_5;
    s32 var_6;

    D_005E4FFC__003E1ABC = arg1;
    D_005E5000__003E1ABC = arg0;
    temp_6 = ((s32) ((arg0 > -1) ? arg0 : (arg0 + 0x3F)) >> 6) + 1;
    if (M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) == M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 8)) {
        D_0060A4E4__003E1ABC = 1;
    }
    var_5 = 0;
    temp_18 = arg2 + 0x100;
    temp_3 = (((temp_6 * 8) + M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 4)) - 1) & -M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 4);
    temp_2 = M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) + temp_3;
    M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) = temp_2;
    D_005E5004__003E1ABC = temp_2 - temp_3;
    if (temp_6 > 0) {
        do {
            temp_3_2 = var_5 * 8;
            var_5 += 1;
            *(s32 *)(temp_3_2 + D_005E5004__003E1ABC) = 0;
        } while (var_5 < temp_6);
    }
    if (M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) == M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 8)) {
        D_0060A4E4__003E1ABC = 1;
    }
    temp_6_2 = -M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 4);
    temp_2_2 = (M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 4) + 0x3F) & temp_6_2;
    temp_4 = M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) + temp_2_2;
    M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) = temp_4;
    D_005E5010__003E1ABC = temp_4 - temp_2_2;
    if (temp_4 == M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 8)) {
        D_0060A4E4__003E1ABC = 1;
    }
    temp_2_3 = (M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 4) + 0x2F) & temp_6_2;
    temp_3_3 = temp_4 + temp_2_3;
    temp_2_4 = temp_3_3 - temp_2_3;
    M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) = temp_3_3;
    if (temp_2_4 != NULL) {
        *temp_2_4 = 0;
    }
    D_005E5014__003E1ABC = temp_2_4;
    func_00411994__003E1ABC(D_005E5010__003E1ABC);
    func_0058BBD4__003E1ABC(D_005E5014__003E1ABC, 0, 0x30);
    *D_005E5014__003E1ABC |= 0x40;
    if (M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) == M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 8)) {
        D_0060A4E4__003E1ABC = 1;
    }
    var_6 = arg2;
    temp_3_4 = (M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 4) + 0x107) & -M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 4);
    temp_4_2 = M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) + temp_3_4;
    M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) = temp_4_2;
    var_3 = temp_4_2 - temp_3_4;
    D_005E5008__003E1ABC = var_3;
    if ((var_6 | var_3) & 7) {
        do {
            M2C_UCOPY(var_3, 0, var_6, 0, 32);
            var_6 += 0x20;
            var_3 += 0x20;
        } while (var_6 != temp_18);
    } else {
        do {
            M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_6, s64 *, 0);
            M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_6, s64 *, 8);
            M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_6, s64 *, 0x10);
            M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_6, s64 *, 0x18);
            var_6 += 0x20;
            var_3 += 0x20;
        } while (var_6 != temp_18);
    }
    M2C_UFIELD(var_3, 0) = M2C_UFIELD(var_6, 0);
    if (M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) == M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 8)) {
        D_0060A4E4__003E1ABC = 1;
    }
    temp_2_5 = (M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 4) + 0x107) & -M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 4);
    temp_3_5 = M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) + temp_2_5;
    M2C_FIELD(&D_005F2A40__003E1ABC, s32 *, 0xC) = temp_3_5;
    temp_3_6 = temp_3_5 - temp_2_5;
    if (temp_3_6 != NULL) {
        var_4 = temp_3_6 + 0x104;
        *temp_3_6 = 0x820;
        var_2 = 0x40;
        do {
            *var_4 = 0;
            var_2 -= 1;
            var_4 -= 1;
        } while (var_2 >= 0);
    }
    D_005E500C__003E1ABC = temp_3_6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1ABC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E5000__003E1DA0 __asm__("D_005E5000");
extern "C" s32 D_005E5008__003E1DA0 __asm__("D_005E5008");
extern "C" s32 D_005E500C__003E1DA0 __asm__("D_005E500C");
extern "C" s32 D_005E5010__003E1DA0 __asm__("D_005E5010");
extern "C" M2C_UNK D_005F2A40__003E1DA0 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E1DA0 __asm__("D_0060A4E4");

extern "C" void func_003E1DA0(s32 arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_9;
    s32 var_4;
    s32 var_5;

    var_4 = arg0;
    var_5 = D_005E500C__003E1DA0;
    if ((var_5 | var_4) & 7) {
        temp_2 = var_5 + 0x100;
        do {
            M2C_UCOPY(var_4, 0, var_5, 0, 32);
            var_5 += 0x20;
            var_4 += 0x20;
        } while (var_5 != temp_2);
    } else {
        temp_2_2 = var_5 + 0x100;
        do {
            M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_5, s64 *, 0);
            M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_5, s64 *, 8);
            M2C_FIELD(var_4, s64 *, 0x10) = (s64) M2C_FIELD(var_5, s64 *, 0x10);
            M2C_FIELD(var_4, s64 *, 0x18) = (s64) M2C_FIELD(var_5, s64 *, 0x18);
            var_5 += 0x20;
            var_4 += 0x20;
        } while (var_5 != temp_2_2);
    }
    M2C_UFIELD(var_4, 0) = M2C_UFIELD(var_5, 0);
    temp_9 = -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4);
    temp_4 = (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4) + 0x107) & temp_9;
    temp_3 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) - temp_4;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_3;
    if (temp_3 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    temp_3_2 = temp_3 - temp_4;
    D_005E500C__003E1DA0 = 0;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_3_2;
    if (temp_3_2 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    D_005E5008__003E1DA0 = 0;
    temp_5 = temp_3_2 - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4) + 0x2F) & temp_9);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_5;
    if (temp_5 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    temp_3_3 = temp_5 - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4) + 0x3F) & temp_9);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_3_3;
    if (temp_3_3 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    temp_2_3 = temp_3_3 - (((((((s32) ((D_005E5000__003E1DA0 > -1) ? D_005E5000__003E1DA0 : (D_005E5000__003E1DA0 + 0x3F)) >> 6) + 1) * 8) + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 4)) - 1) & temp_9);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 0xC) = temp_2_3;
    if (temp_2_3 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E1DA0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E1DA0 = 0;
    }
    D_005E5010__003E1DA0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1DA0);
#endif

extern "C" void func_003E2050__003E1F48(s32, s32) __asm__("func_003E2050");

extern "C" void func_003E1F48(s32, s32 arg1, s32 arg2) {
    func_003E2050__003E1F48(arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1F68);

extern "C" void func_003E2050(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003DE03C__003E2058(s32, void *, void *) __asm__("func_003DE03C");

extern "C" void **func_003E2058(void **arg0, void *arg1) {
    *arg0 = arg1;
    func_003DE03C__003E2058(M2C_FIELD(arg1, s32 *, 0x70), arg0 + 1, arg0 + 4);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2058);
#endif

extern "C" M2C_UNK func_003E2484__ext(s32, s32) __asm__("func_003E2484");

extern "C" void func_003E2094(s32, s32 arg1, s32 arg2) {
    func_003E2484__ext(arg1, arg2);
}

/* m2c --context */
extern "C" void func_003E2430__003E20B4(void *, s32, s32, s32) __asm__("func_003E2430");
extern "C" void func_003E20B4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003E2430__003E20B4(arg0, arg1, arg4, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E20D4);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E22EC);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2334);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E5018__003E2380 __asm__("D_005E5018");
extern "C" M2C_UNK D_005F2A40__003E2380 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E2380 __asm__("D_0060A4E4");

extern "C" void func_003E2380() {
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_5;

    if (M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) != M2C_FIELD(&D_005F2A40__003E2380, s32 *, 8)) {
        goto block_2;
    }
    D_0060A4E4__003E2380 = 1;
block_2:
    var_5 = 0;
    temp_2 = (M2C_FIELD(&D_005F2A40__003E2380, s32 *, 4) + 0x3F) & -M2C_FIELD(&D_005F2A40__003E2380, s32 *, 4);
    temp_3 = M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) + temp_2;
    M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) = temp_3;
    D_005E5018__003E2380 = temp_3 - temp_2;
loop_3:
    temp_3_2 = var_5 * 4;
    var_5 += 1;
    *(s32 *)(temp_3_2 + D_005E5018__003E2380) = 0;
    if (var_5 < 0x10) {
        goto loop_3;
    }
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2380);
#endif

/* m2c --context */
extern "C" s32 D_005E5018__003E23F0 __asm__("D_005E5018");
extern "C" M2C_UNK D_005F2A40__003E23F0 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E23F0 __asm__("D_0060A4E4");

extern "C" void func_003E23F0() {
    s32 temp_4;

    temp_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 0xC) - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 4) + 0x3F) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 4));
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 0xC) = temp_4;
    if (temp_4 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E23F0 = 0;
    }
    D_005E5018__003E23F0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2430);

struct S3E2 { u8 b0; u8 n; u16 a[1]; };
extern "C" u16 func_003B2374__003E2484(u16, s32) __asm__("func_003B2374");
extern "C" void func_003E2484(S3E2 *s, s32 arg1) {
    s32 i;
    for (i = 0; i < s->n; i++) {
        u16 *p = &s->a[i];
        *p = func_003B2374__003E2484(*p, arg1);
    }
}
