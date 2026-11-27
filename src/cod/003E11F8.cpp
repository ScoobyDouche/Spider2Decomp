#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E11F8);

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
