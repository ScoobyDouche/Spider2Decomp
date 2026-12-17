#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00682990__0023523C __asm__("D_00682990");

extern "C" void func_0023523C(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    void *temp_2;
    void *temp_3;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x1C);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
    M2C_FIELD(arg0, f32 *, 0x34) = fparg0;
    temp_3 = arg0 + 0x28;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x40) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x48) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x38) = fparg4;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg2, f32 *, 0);
    temp_f1_2 = M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 4) = temp_f1_2;
    temp_f0_3 = M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 8) = temp_f0_3;
    temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x28);
    temp_f0_4 = (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2) + (temp_f0_3 * temp_f0_3);
    if (temp_f0_4 > 0.0001f) {
        temp_f2_2 = 1.0f / sqrtf(temp_f0_4);
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_f3_2 * temp_f2_2);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) * temp_f2_2);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) * temp_f2_2);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(&D_00682990__0023523C, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00682990__0023523C, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00682990__0023523C, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_0023523C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 126/126 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00231520__00235374(void *) __asm__("func_00231520");
extern "C" void * func_00231530__00235374(void *) __asm__("func_00231530");
extern "C" void func_002315B8__00235374(void *, s32, void *) __asm__("func_002315B8");
extern "C" void func_002315E8__00235374(void *, void *) __asm__("func_002315E8");
extern "C" void func_002321D4__00235374(void *, void *) __asm__("func_002321D4");
extern "C" void func_00233320__00235374(void *, f32) __asm__("func_00233320");
extern "C" void func_00448F88__00235374(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void * func_00449214__00235374(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__00235374(void *, void *, f32) __asm__("func_004496C0");
extern "C" s32 func_0044A548__00235374(void *, void *, f32) __asm__("func_0044A548");
extern "C" f32 func_00584E48__00235374(f32, f32) __asm__("func_00584E48");
extern "C" M2C_UNK D_00682970__00235374 __asm__("D_00682970");
extern "C" M2C_UNK D_00682990__00235374 __asm__("D_00682990");
extern "C" M2C_UNK D_006829A0__00235374 __asm__("D_006829A0");

extern "C" s32 func_00235374(void *arg0, f32 fparg0) {
    u8 _sm2f[0xE0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    M2C_UNK &sp40 = *(M2C_UNK *)(_sm2f + 0x40);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    s32 &sp84 = *(s32 *)(_sm2f + 0x84);
    s32 &sp88 = *(s32 *)(_sm2f + 0x88);
    s32 &sp8C = *(s32 *)(_sm2f + 0x8C);
    s32 &sp90 = *(s32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    s32 &sp98 = *(s32 *)(_sm2f + 0x98);
    s32 &sp9C = *(s32 *)(_sm2f + 0x9C);
    s32 &spA0 = *(s32 *)(_sm2f + 0xA0);
    s32 &spA4 = *(s32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    s32 &spAC = *(s32 *)(_sm2f + 0xAC);
    s32 &spB0 = *(s32 *)(_sm2f + 0xB0);
    s32 &spB4 = *(s32 *)(_sm2f + 0xB4);
    s32 &spB8 = *(s32 *)(_sm2f + 0xB8);
    f32 &spBC = *(f32 *)(_sm2f + 0xBC);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f22;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f20;
    s32 temp_2_2;
    s32 temp_5;
    s32 var_17;
    void *temp_21;
    void *temp_2;
    void *temp_3;

    temp_21 = func_00231530__00235374(M2C_FIELD(arg0, void **, 0x10));
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x44) + (M2C_FIELD(arg0, f32 *, 0x38) * fparg0);
    M2C_FIELD(arg0, f32 *, 0x44) = temp_f1;
    if (temp_f1 >= 0.0f) {
        var_f0 = func_00584E48__00235374(temp_f1, 6.2831855f);
    } else {
        var_f0 = 6.2831855f - func_00584E48__00235374(-temp_f1, 6.2831855f);
    }
    M2C_FIELD(arg0, f32 *, 0x44) = var_f0;
    temp_2 = arg0 + 0x28;
    temp_f4 = M2C_FIELD(arg0, f32 *, 0x28);
    temp_3 = arg0 + 0x1C;
    sp0 = temp_f4;
    temp_f3 = M2C_FIELD(temp_2, f32 *, 4);
    sp4 = temp_f3;
    temp_f2 = M2C_FIELD(temp_2, f32 *, 8);
    sp10 = M2C_FIELD(arg0, f32 *, 0x1C);
    sp8 = temp_f2;
    sp14 = M2C_FIELD(temp_3, f32 *, 4);
    sp20 = temp_f4;
    sp18 = M2C_FIELD(temp_3, f32 *, 8);
    sp24 = temp_f3;
    sp28 = temp_f2;
    if (func_0044A548__00235374(&sp10, &sp20, 0.01f) != 0) {
        sp10 = M2C_FIELD(arg0, f32 *, 0x1C);
        sp14 = M2C_FIELD(temp_3, f32 *, 4);
        sp18 = M2C_FIELD(temp_3, f32 *, 8);
        sp30 = M2C_FIELD(&D_00682990__00235374, f32 *, 0);
        sp34 = M2C_FIELD(&D_00682990__00235374, f32 *, 4);
        sp38 = M2C_FIELD(&D_00682990__00235374, f32 *, 8);
        sp0 = M2C_FIELD(&D_00682990__00235374, f32 *, 0);
        sp4 = M2C_FIELD(&D_00682990__00235374, f32 *, 4);
        sp8 = M2C_FIELD(&D_00682990__00235374, f32 *, 8);
        if (func_0044A548__00235374(&sp10, &sp30, 0.01f) != 0) {
            sp0 = M2C_FIELD(&D_00682970__00235374, f32 *, 0);
            sp4 = M2C_FIELD(&D_00682970__00235374, f32 *, 4);
            sp8 = M2C_FIELD(&D_00682970__00235374, f32 *, 8);
        }
    }
    func_00448F88__00235374(&sp40, sp, temp_3, &D_006829A0__00235374);
    M2C_FIELD(arg0, f32 *, 0x28) = sp60;
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&sp60, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&sp60, f32 *, 4);
    sp80 = 1.0f;
    sp84 = 0;
    sp88 = 0;
    sp8C = 0;
    sp90 = 0;
    sp94 = 1.0f;
    sp98 = 0;
    sp9C = 0;
    spA0 = 0;
    spA4 = 0;
    spA8 = 1.0f;
    spAC = 0;
    spB0 = 0;
    spB4 = 0;
    spB8 = 0;
    spBC = 1.0f;
    func_004496C0__00235374(&sp80, temp_3, M2C_FIELD(arg0, f32 *, 0x44));
    func_00449214__00235374(&sp10, &sp80, temp_2);
    sp0 = sp10;
    sp4 = sp14;
    sp8 = sp18;
    temp_2_2 = func_00231520__00235374(M2C_FIELD(arg0, void **, 0x10));
    if (temp_2_2 > 0) {
        temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x3C);
        temp_f1_2 = 1.0f / (f32) temp_2_2;
        var_f20 = temp_f2_2;
        temp_f22 = (M2C_FIELD(arg0, f32 *, 0x40) - temp_f2_2) * temp_f1_2;
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x48) * (temp_f1_2 * 6.2831855f);
        if (temp_f0 >= 0.0f) {
            var_f0_2 = func_00584E48__00235374(temp_f0, 6.2831855f);
        } else {
            var_f0_2 = 6.2831855f - func_00584E48__00235374(-temp_f0, 6.2831855f);
        }
        var_17 = 0;
        func_004496C0__00235374(&sp80, temp_3, var_f0_2);
        func_00449214__00235374(&sp10, &sp80, sp);
        sp0 = sp10;
        sp4 = sp14;
        sp8 = sp18;
        if (temp_2_2 > 0) {
            do {
                temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x34);
                temp_5 = var_17;
                var_17 += 1;
                temp_f8 = temp_f3_2 * M2C_FIELD(temp_3, f32 *, 8);
                temp_f4_2 = temp_f3_2 * M2C_FIELD(arg0, f32 *, 0x1C);
                sp28 = temp_f8;
                temp_f3_3 = temp_f3_2 * M2C_FIELD(temp_3, f32 *, 4);
                sp20 = temp_f4_2;
                temp_f6 = var_f20 * sp0;
                sp24 = temp_f3_3;
                temp_f5 = var_f20 * sp4;
                temp_f0_2 = M2C_FIELD(temp_21, f32 *, 0) + temp_f4_2;
                spC0 = temp_f6;
                temp_f7 = var_f20 * sp8;
                temp_f1_3 = M2C_FIELD(temp_21, f32 *, 4) + temp_f3_3;
                temp_f2_3 = M2C_FIELD(temp_21, f32 *, 8) + temp_f8;
                spC4 = temp_f5;
                sp10 = temp_f0_2;
                sp14 = temp_f1_3;
                sp18 = temp_f2_3;
                spC8 = temp_f7;
                sp28 = temp_f2_3 + temp_f7;
                sp20 = temp_f0_2 + temp_f6;
                sp24 = temp_f1_3 + temp_f5;
                var_f20 += temp_f22;
                func_002315B8__00235374(M2C_FIELD(arg0, void **, 0x10), temp_5, &sp20);
                func_00449214__00235374(&spC0, &sp80, sp);
                sp0 = spC0;
                sp4 = spC4;
                sp8 = spC8;
            } while (var_17 < temp_2_2);
        }
        temp_f3_4 = M2C_FIELD(arg0, f32 *, 0x34);
        temp_f7_2 = temp_f3_4 * M2C_FIELD(temp_3, f32 *, 8);
        temp_f5_2 = temp_f3_4 * M2C_FIELD(arg0, f32 *, 0x1C);
        sp18 = temp_f7_2;
        temp_f3_5 = temp_f3_4 * M2C_FIELD(temp_3, f32 *, 4);
        sp10 = temp_f5_2;
        temp_f6_2 = var_f20 * sp0;
        sp14 = temp_f3_5;
        temp_f4_3 = var_f20 * sp4;
        temp_f2_4 = M2C_FIELD(temp_21, f32 *, 4) + temp_f3_5;
        temp_f8_2 = var_f20 * sp8;
        temp_f0_3 = M2C_FIELD(temp_21, f32 *, 8) + temp_f7_2;
        temp_f1_4 = M2C_FIELD(temp_21, f32 *, 0) + temp_f5_2;
        sp20 = temp_f6_2;
        sp24 = temp_f4_3;
        spC8 = temp_f0_3;
        spC0 = temp_f1_4;
        spC4 = temp_f2_4;
        sp28 = temp_f8_2;
        sp18 = temp_f0_3 + temp_f8_2;
        sp10 = temp_f1_4 + temp_f6_2;
        sp14 = temp_f2_4 + temp_f4_3;
        func_002315E8__00235374(M2C_FIELD(arg0, void **, 0x10), &sp10);
        func_002321D4__00235374(M2C_FIELD(arg0, void **, 0x10), NULL);
    }
    func_00233320__00235374(arg0, fparg0);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_00235374);
#endif

/* m2c --context */
extern "C" s32 * func_00233200__00235864(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F7C8__00235864 __asm__("D_0063F7C8");

extern "C" s32 *func_00235864(void *arg0, s32 arg1) {
    func_00233200__00235864(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F7C8__00235864;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_0023324C(void *, s32);
extern "C" M2C_UNK func_003C13F0(s32, M2C_UNK);
extern "C" M2C_UNK D_0063F7C8;

extern "C" void func_002358A8(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F7C8;
    if (temp_4 != 0) {
        func_003C13F0(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    func_0023324C(arg0, arg1);
}

/* m2c --context */
extern "C" void * func_0022E560__00235900(void *) __asm__("func_0022E560");
extern "C" s32 func_00231520__00235900(void *) __asm__("func_00231520");
extern "C" s32 func_00231528__00235900(void *) __asm__("func_00231528");
extern "C" void * func_00231530__00235900(void *) __asm__("func_00231530");
extern "C" s32 func_0023167C__00235900(s32) __asm__("func_0023167C");
extern "C" s32 * func_003C1354__00235900(void *) __asm__("func_003C1354");
extern "C" void func_003C1AEC__00235900(void *, void *, void *, void *, s32, void *, s32, f32) __asm__("func_003C1AEC");
extern "C" void *func_003C7EA0__00235900(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00235900(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 *temp_3;
    s32 temp_16;
    s32 temp_17;
    s32 temp_18;
    void *temp_19;

    M2C_FIELD(arg0, s32 **, 0x1C) = func_003C1354__00235900(func_003C7EA0__00235900(0x24));
    temp_19 = func_00231530__00235900(M2C_FIELD(arg0, void **, 0x10));
    temp_18 = func_0023167C__00235900((s32) M2C_FIELD(arg0, void **, 0x10));
    temp_17 = func_00231528__00235900(M2C_FIELD(arg0, void **, 0x10));
    temp_16 = func_00231520__00235900(M2C_FIELD(arg0, void **, 0x10));
    func_003C1AEC__00235900(M2C_FIELD(arg0, s32 **, 0x1C), temp_19, (void *) temp_18, (void *) temp_17, temp_16, (void *) arg1, M2C_FIELD(func_0022E560__00235900(M2C_FIELD(arg0, void **, 0x10)), s32 *, 0x38), fparg0);
    temp_3 = M2C_FIELD(arg0, s32 **, 0x1C);
    if (arg3 != 0) {
        M2C_FIELD(temp_3, s8 *, 0x20) = 1;
    } else {
        M2C_FIELD(temp_3, s8 *, 0x20) = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x1C), s8 *, 0x21) = 1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00230A68__00235A10(void *, void *, s32) __asm__("func_00230A68");
extern "C" s32 func_00231520__00235A10(void *) __asm__("func_00231520");
extern "C" s32 func_00231528__00235A10(void *) __asm__("func_00231528");
extern "C" void * func_00231530__00235A10(void *) __asm__("func_00231530");
extern "C" void func_002315E8__00235A10(void *, void *) __asm__("func_002315E8");
extern "C" s32 func_00231870__00235A10(void *, void *) __asm__("func_00231870");
extern "C" void func_002321D4__00235A10(void *, void *) __asm__("func_002321D4");
extern "C" void func_00233320__00235A10(void *, f32) __asm__("func_00233320");
extern "C" void func_003C2238__00235A10(s32, f32) __asm__("func_003C2238");
extern "C" void func_003C2F5C__00235A10(s32, void *, M2C_UNK *, s32, s32) __asm__("func_003C2F5C");
extern "C" void func_003C307C__00235A10(s32, s32, void *) __asm__("func_003C307C");

extern "C" s32 func_00235A10(void *arg0, s32 arg1, f32 fparg0) {
    s64 sp[2];
    M2C_UNK sp10[4];
    s32 temp_16;
    s32 temp_5_2;
    s32 temp_6;
    s32 var_16;
    s32 var_18;
    void *temp_5;

    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        goto block_2;
    }
    return 1;
block_2:
    temp_5 = func_00231530__00235A10(M2C_FIELD(arg0, void **, 0x10));
    func_003C307C__00235A10(M2C_FIELD(arg0, s32 *, 0x1C), 0, temp_5);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        goto block_7;
    }
    var_18 = 1;
    var_16 = 0;
    goto loop_5;
block_4:
    temp_6 = var_16;
    var_16 += 1;
    func_00230A68__00235A10(sp, temp_5, temp_6);
    temp_5_2 = var_18;
    var_18 += 1;
    func_003C307C__00235A10(M2C_FIELD(arg0, s32 *, 0x1C), temp_5_2, sp);
loop_5:
    temp_6 = func_00231520__00235A10(M2C_FIELD(arg0, void **, 0x10));
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    if (var_16 < temp_6) {
        goto block_4;
    }
    func_00231870__00235A10(sp, temp_5);
    func_003C307C__00235A10(M2C_FIELD(arg0, s32 *, 0x1C), var_18, sp);
block_7:
    func_003C2238__00235A10(M2C_FIELD(arg0, s32 *, 0x1C), fparg0);
    temp_16 = func_00231528__00235A10(M2C_FIELD(arg0, void **, 0x10));
    temp_6 = func_00231520__00235A10(M2C_FIELD(arg0, void **, 0x10));
    func_003C2F5C__00235A10(M2C_FIELD(arg0, s32 *, 0x1C), sp, sp10, temp_16, temp_6);
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        goto block_9;
    }
    func_002315E8__00235A10(M2C_FIELD(arg0, void **, 0x10), sp10);
    func_002321D4__00235A10(M2C_FIELD(arg0, void **, 0x10), NULL);
block_9:
    func_00233320__00235A10(arg0, fparg0);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_00235A10);
#endif

struct V3_00235B50 { f32 x, y, z; };
struct O_00235B50 { char pad[0x10]; V3_00235B50 v; };
extern "C" void func_00235B50(char *arg0, V3_00235B50 *src) {
    O_00235B50 *o = *(O_00235B50 **)(arg0 + 0x1C);
    if (o != 0) {
        V3_00235B50 *d = &o->v;
        d->x = src->x;
        d->y = src->y;
        d->z = src->z;
    }
}
