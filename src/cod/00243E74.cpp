#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00243E74);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_0024424C);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244324);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002446EC);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002449A0);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244B68);

/* m2c --context */
extern "C" void * func_001C09C8__00244C5C(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063C020__00244C5C __asm__("D_0063C020");

extern "C" void *func_00244C5C(void *arg0, s32 arg1) {
    func_001C09C8__00244C5C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C020__00244C5C;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244C94);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244D68);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0010B3AC__00244FE8(void *, s32, M2C_UNK) __asm__("func_0010B3AC");
extern "C" void *func_00159BD0__00244FE8(void *, s32) __asm__("func_00159BD0");
extern "C" void *func_00159CD4__00244FE8(void *) __asm__("func_00159CD4");
extern "C" s32 func_0040FCB8__00244FE8(s32) __asm__("func_0040FCB8");

extern "C" void func_00244FE8(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    struct { f32 x, y, z; } spv0;
    s32 sp[8];
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
    M2C_FIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x44) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x50) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x54) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg4;
    temp_2 = func_0040FCB8__00244FE8(arg0 + 0x30);
    if (temp_2 != 0) {
        func_0010B3AC__00244FE8(sp, temp_2, 1);
        temp_2_2 = arg0 + 0x34;
        M2C_FIELD(arg0, f32 *, 0x34) = spv0.x;
        M2C_FIELD(temp_2_2, f32 *, 4) = spv0.y;
        M2C_FIELD(temp_2_2, f32 *, 8) = spv0.z;
        return;
    }
    temp_16 = func_00159BD0__00244FE8(arg0, temp_2);
    temp_2_3 = func_00159CD4__00244FE8(arg0);
    temp_f5 = M2C_FIELD(temp_2_3, f32 *, 8) * 5.0f;
    temp_3 = arg0 + 0x34;
    temp_f3 = M2C_FIELD(temp_2_3, f32 *, 0) * 5.0f;
    temp_f4 = M2C_FIELD(temp_2_3, f32 *, 4) * 5.0f;
    spv10.z = temp_f5;
    spv10.x = temp_f3;
    spv10.y = temp_f4;
    temp_f0 = M2C_FIELD(temp_16, f32 *, 0) + temp_f3;
    temp_f2 = M2C_FIELD(temp_16, f32 *, 4) + temp_f4;
    spv0.z = M2C_FIELD(temp_16, f32 *, 8) + temp_f5;
    M2C_FIELD(arg0, f32 *, 0x34) = temp_f0;
    spv0.x = temp_f0;
    spv0.y = temp_f2;
    M2C_FIELD(temp_3, f32 *, 4) = temp_f2;
    M2C_FIELD(temp_3, f32 *, 8) = spv0.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244FE8);
#endif

extern "C" void func_002450E8(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    temp_2 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x44) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x50) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x54) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg4;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00245128);

/* m2c --context */
extern "C" void func_002432FC__002456BC(void *, s32) __asm__("func_002432FC");
extern "C" M2C_UNK D_0063BF50__002456BC __asm__("D_0063BF50");

extern "C" void *func_002456BC(void *arg0, s32 arg1) {
    func_002432FC__002456BC(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BF50__002456BC;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00243398__002456F4(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_00243398");
extern "C" void func_002456F4(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1, f32 fparg2) {
    func_00243398__002456F4(arg0, arg1, 0, arg2, arg3, 0, fparg0, fparg1, fparg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002456F4);
#endif

extern "C" s32 func_002380B4__0024571C(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_00238174__0024571C(s32, s32) __asm__("func_00238174");
extern "C" s32 func_0024351C__0024571C(void *, f32) __asm__("func_0024351C");

extern "C" s32 func_0024571C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    s32 temp_16;
    s32 var_2;
    s32 var_4;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x9C);
    var_2 = 1;
    if (!(func_00238174__0024571C(temp_16, func_002380B4__0024571C(temp_16, M2C_FIELD(arg0, s32 *, 0x50))) == 0)) {
        return var_2;
    }
    var_4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 3) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xA0) - fparg0;
        M2C_FIELD(arg0, f32 *, 0xA0) = temp_f0;
        if (temp_f0 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
        }
        if (M2C_FIELD(arg0, f32 *, 0xA0) <= 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x78) = 2;
        }
    } else {
        var_4 = func_0024351C__0024571C(arg0, fparg0);
    }
    var_2 = var_4;
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002457D4);

extern "C" M2C_UNK func_0024424C();

extern "C" void func_00246830(void) {
    func_0024424C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002380B4__0024684C(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__0024684C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__0024684C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_00244B68__0024684C(void *, s32) __asm__("func_00244B68");
extern "C" s32 func_0040FCB8__0024684C(void *) __asm__("func_0040FCB8");
extern "C" void func_0024684C(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_3;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    func_00244B68__0024684C(arg0, arg1);
    temp_2 = func_0040FCB8__0024684C(arg0 + 0x54);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
            M2C_FIELD(temp_2_2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x20) & ~1);
        }
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 0x9C);
    temp_2_3 = func_002380B4__0024684C(temp_16, M2C_FIELD(arg0, s32 *, 0x50));
    func_00239200__0024684C(temp_16, temp_2_3, 0.8f, 0.5f);
    func_00239298__0024684C(temp_16, temp_2_3, 0.8f, 0.5f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_0024684C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" M2C_UNK func_001C09C8__00246928(void *) __asm__("func_001C09C8");
extern "C" M2C_UNK func_003FCC74__00246928(void *, M2C_UNK *, void *, void *, void *, void *, void *, void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_0063BE88__00246928 __asm__("D_0063BE88");
extern "C" M2C_UNK D_00682990__00246928 __asm__("D_00682990");
extern "C" M2C_UNK D_006829A0__00246928 __asm__("D_006829A0");

extern "C" void *func_00246928(void *arg0) {
    void *temp_10;
    void *temp_11;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_001C09C8__00246928(arg0);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BE88__00246928;
    temp_11 = arg0 + 0x34;
    temp_6 = arg0 + 0x40;
    temp_7 = arg0 + 0x58;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 0);
    temp_8 = arg0 + 0x4C;
    temp_9 = arg0 + 0x64;
    temp_10 = arg0 + 0x70;
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s8 *, 0x96) = 0;
    M2C_FIELD(arg0, s8 *, 0x97) = 0;
    M2C_FIELD(arg0, s8 *, 0x94) = 0;
    M2C_FIELD(arg0, s8 *, 0x95) = 0;
    M2C_FIELD(temp_11, s32 *, 0x58) = 0;
    M2C_FIELD(temp_11, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 8);
    M2C_FIELD(temp_11, s32 *, 0x48) = 0;
    M2C_FIELD(temp_11, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x96) != 0) {
        func_003FCC74__00246928(temp_11, &D_00682990__00246928, temp_6, temp_7, temp_8, temp_9, temp_10, temp_11);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00246928);
#endif

/* m2c --context */
extern "C" void func_003FCC74__00246A54(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_00682990__00246A54 __asm__("D_00682990");
extern "C" M2C_UNK D_006829A0__00246A54 __asm__("D_006829A0");

extern "C" void func_00246A54(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_10;
    void *temp_11;
    void *temp_6;
    void *temp_7;
    void *temp_8;

    temp_11 = arg0 + 0x34;
    temp_10 = arg0 + 0x70;
    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x98) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x30) = arg4;
    temp_6 = arg0 + 0x58;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    temp_7 = arg0 + 0x4C;
    M2C_FIELD(arg0, s8 *, 0x94) = 0;
    temp_8 = arg0 + 0x64;
    M2C_FIELD(arg0, s8 *, 0x95) = 0;
    M2C_FIELD(temp_11, s32 *, 0x58) = 0;
    M2C_FIELD(temp_11, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 8);
    M2C_FIELD(temp_11, s32 *, 0x48) = 0;
    M2C_FIELD(temp_11, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x96) != 0) {
        func_003FCC74__00246A54(temp_11);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00246B30);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_0024799C);

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00247A70);

/* m2c --context */
extern "C" void * func_001C09C8__00247B74(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063BDC0__00247B74 __asm__("D_0063BDC0");

extern "C" void *func_00247B74(void *arg0, s32 arg1) {
    func_001C09C8__00247B74(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BDC0__00247B74;
    return arg0;
}
