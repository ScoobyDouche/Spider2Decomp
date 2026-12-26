#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.99 */
/* hand repair: live a1-a3 tracked through every call; name buffer sp+0x10, handle sp+0x30; rodata -1.0 */
extern "C" u8 *func_001C0AD8__0024A630(void *) __asm__("func_001C0AD8");
extern "C" void func_00242914__0024A630(void *, void *) __asm__("func_00242914");
extern "C" void func_002F6DF4__0024A630(void *, void *, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__0024A630(void *, void *, s32, s32, s32, s32, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_003B2608__0024A630(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FCB8__0024A630(void *) __asm__("func_0040FCB8");
extern "C" s32 D_005E0790__0024A630 __asm__("D_005E0790");
extern "C" s32 D_005E0794__0024A630 __asm__("D_005E0794");
extern "C" u8 D_006385A0__0024A630[] __asm__("D_006385A0");
extern "C" u8 D_00638AD8__0024A630[] __asm__("D_00638AD8");
extern "C" u8 D_00638AF0__0024A630[] __asm__("D_00638AF0");
extern "C" u8 D_006828F0__0024A630[] __asm__("D_006828F0");
extern "C" u8 D_00682910__0024A630[] __asm__("D_00682910");
extern "C" u8 D_006829A0__0024A630[] __asm__("D_006829A0");
extern "C" f32 D_0063B190__0024A630 __asm__("D_0063B190");
typedef u8 *(*fn_0024A630)(void *, s32, s32, s32);

static inline u8 *vc_0024A630(u8 *o, s32 vto, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    return ((fn_0024A630)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}

extern "C" void func_0024A630(u8 *p, s32 id, s32 a2, s32 a3) {
    u8 f[0x40] __attribute__((aligned(16)));
    *(s32 *)(f + 0x30) = id;
    u8 *o = func_0040FCB8__0024A630(f + 0x30);
    if (o == 0) return;
    s32 k = 3;
    s32 r5 = 6, r6 = *(s32 *)(p + 0x78), r7 = a3;
    if (r6 != 0) k = 6;
    s32 q = 0, n = 0;
    if (vc_0024A630(o, 0, 0x218, r5, r6, r7) != 0) {
        q = (s32)(f32) * (s32 *)(p + 0x74);
        u8 *t = vc_0024A630(o, 0, 0x220, r5, r6, r7);
        u8 *u = vc_0024A630(p, 0x10, 0x68, r5, r6, r7);
        func_003B2608__0024A630(f + 0x10, D_006385A0__0024A630, 1);
        n = func_002F8A14__0024A630(t, u, q, k, a2, a3, 0, f + 0x10, D_006829A0__0024A630);
        r5 = (s32)u; r6 = q; r7 = k;
    }
    if (n <= 0) {
        if (vc_0024A630(o, 0, 0x218, r5, r6, r7) == 0) return;
        if (*(s8 *)(vc_0024A630(o, 0, 0x220, r5, r6, r7) + 0xAA) == 0) return;
    }
    if (vc_0024A630(o, 0, 0x18, r5, r6, r7) != 0) {
        f32 m1;
        if (*(s8 *)(vc_0024A630(o, 0, 0x220, r5, r6, r7) + 0xAA) != 0) {
            if (D_005E0790__0024A630 == 0) {
                func_003B2608__0024A630(D_006828F0__0024A630, D_00638AD8__0024A630, 0x18);
                r5 = (s32)D_00638AD8__0024A630; r6 = 0x18;
                D_005E0790__0024A630 = 1;
            }
            u8 *x = vc_0024A630(o, 0, 0x20, r5, r6, r7);
            m1 = D_0063B190__0024A630;
            func_002F6DF4__0024A630(x, D_006828F0__0024A630, r6, r7, m1, m1, m1, m1, m1);
            r5 = (s32)D_006828F0__0024A630;
        } else {
            if (D_005E0794__0024A630 == 0) {
                func_003B2608__0024A630(D_00682910__0024A630, D_00638AF0__0024A630, 0x18);
                r5 = (s32)D_00638AF0__0024A630; r6 = 0x18;
                D_005E0794__0024A630 = 1;
            }
            u8 *x = vc_0024A630(o, 0, 0x20, r5, r6, r7);
            m1 = D_0063B190__0024A630;
            func_002F6DF4__0024A630(x, D_00682910__0024A630, r6, r7, m1, m1, m1, m1, m1);
            r5 = (s32)D_00682910__0024A630;
        }
    }
    if (func_001C0AD8__0024A630(p) != 0) {
        u8 *c = func_001C0AD8__0024A630(p);
        u8 *vt = *(u8 **)(c + 0x10);
        s32 fp = *(s32 *)(vt + 0x11C);
        r5 = fp;
        if (((fn_0024A630)fp)(c + *(s16 *)(vt + 0x118), fp, r6, r7) != 0) {
            c = func_001C0AD8__0024A630(p);
            r5 = *(s32 *)(p + 0x30); r6 = q; r7 = k;
            vc_0024A630(c, 0x10, 0x120, r5, r6, r7);
        }
    }
    func_00242914__0024A630(vc_0024A630(p, 0x10, 0x60, r5, r6, r7), o);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024A630);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_001C0A84__0024A93C(void *) __asm__("func_001C0A84");
extern "C" void func_0022E5C8__0024A93C(void *, void *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__0024A93C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00232520__0024A93C(void *, s32) __asm__("func_00232520");
extern "C" s32 func_002380B4__0024A93C(s32, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__0024A93C(s32, s32) __asm__("func_00238174");
extern "C" void func_002384AC__0024A93C(s32, s32) __asm__("func_002384AC");
extern "C" void func_0037F6D0__0024A93C(s32, s32) __asm__("func_0037F6D0");
extern "C" u8 *D_005E20C0__0024A93C __asm__("D_005E20C0");

extern "C" void func_0024A93C(u8 *p) {
    u8 f[0x10] __attribute__((aligned(16)));
    func_001C0A84__0024A93C(p);
    func_00232520__0024A93C(*(void **)(p + 0x2C), *(s32 *)(p + 0x8C));
    s32 t = *(s32 *)(p + 0x94);
    if (func_00238174__0024A93C(t, func_002380B4__0024A93C(t, *(void **)(p + 0x2C))) == 0) {
        func_00230EA0__0024A93C(*(void **)(p + 0x2C), 0.0f, 0.5f);
        u8 *o = *(u8 **)(p + 0x2C);
        *(u32 *)(o + 0xC0) &= 0xFFFFFFFE;
        t = *(s32 *)(p + 0x94);
        func_002384AC__0024A93C(t, func_002380B4__0024A93C(t, *(void **)(p + 0x2C)));
    }
    f[0] = 0xFF; f[1] = 0xFF; f[2] = 0xFF; f[3] = 0;
    func_0022E5C8__0024A93C(*(void **)(p + 0x2C), f);
    *(s32 *)(p + 0x8C) = 0;
    func_0037F6D0__0024A93C(*(s32 *)(D_005E20C0__0024A93C + 0x14), *(s32 *)(p + 0x90));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024A93C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 413/413 seeds, cover 0.97; arm 24/24 states, cover 0.91 */
/* m2c --context */
extern "C" s32 func_00159C28__0024AA18(void *) __asm__("func_00159C28");
extern "C" s32 func_00159C7C__0024AA18(void *) __asm__("func_00159C7C");
extern "C" s32 func_00159CD4__0024AA18(void *) __asm__("func_00159CD4");
extern "C" void func_001C0AB0__0024AA18(void *) __asm__("func_001C0AB0");
extern "C" void func_0022E5C8__0024AA18(void *, void *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__0024AA18(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__0024AA18(void *, void *) __asm__("func_00231074");
extern "C" void * func_00231530__0024AA18(void *) __asm__("func_00231530");
extern "C" s32 func_00232450__0024AA18(void *, void *) __asm__("func_00232450");
extern "C" void * func_002351E0__0024AA18(void *, s32) __asm__("func_002351E0");
extern "C" void func_0023523C__0024AA18(void *, void *, void *, f32, f32, f32, f32, f32) __asm__("func_0023523C");
extern "C" s32 func_002380B4__0024AA18(s32, s32) __asm__("func_002380B4");
extern "C" void func_00238434__0024AA18(void *, s32) __asm__("func_00238434");
extern "C" s32 func_00238610__0024AA18(void *, void *, void *, void *) __asm__("func_00238610");
extern "C" void func_003B2608__0024AA18(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_00448F88__0024AA18(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__0024AA18(void *, void *, f32) __asm__("func_0044A548");
extern "C" void *func_003C7EA0__0024AA18(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0063AF60__0024AA18 __asm__("D_0063AF60");
extern "C" M2C_UNK D_006829A0__0024AA18 __asm__("D_006829A0");

extern "C" void func_0024AA18(void *arg0) {
    u8 _sm2f[0xC0] __attribute__((aligned(16)));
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
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    M2C_UNK &sp60 = *(M2C_UNK *)(_sm2f + 0x60);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    s8 &spA0 = *(s8 *)(_sm2f + 0xA0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 var_f13;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_4;
    s32 temp_17;
    s32 temp_2_5;
    s32 temp_3;
    void *temp_16_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3_2;
    void *temp_4;

    func_001C0AB0__0024AA18(arg0);
    temp_16 = M2C_FIELD(arg0, s32 *, 0x94);
    func_00238434__0024AA18((void *) temp_16, func_002380B4__0024AA18(temp_16, M2C_FIELD(arg0, s32 *, 0x2C)));
    spA0 = 0xFF;
    M2C_FIELD(&spA0, s8 *, 2) = 0xFF;
    M2C_FIELD(&spA0, s8 *, 1) = 0xFF;
    M2C_FIELD(&spA0, s8 *, 3) = 0;
    func_0022E5C8__0024AA18((void *) M2C_FIELD(arg0, s32 *, 0x2C), &spA0);
    temp_3 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_3, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_3, s32 *, 0xC0) | 1);
    M2C_FIELD(arg0, f32 *, 0x48) = 0.1f;
    func_00231074__0024AA18((void *) M2C_FIELD(arg0, s32 *, 0x2C), (void *)1);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x4C);
    var_f13 = temp_f2 * 0.333f;
    if (temp_f2 <= 0.0001f) {
        var_f13 = 0.33f;
    } else if (var_f13 > 0.5f) {
        var_f13 = 0.5f;
    }
    func_00230EA0__0024AA18((void *) M2C_FIELD(arg0, s32 *, 0x2C), 1.0f, var_f13);
    temp_2 = func_00231530__0024AA18((void *) M2C_FIELD(arg0, s32 *, 0x2C));
    temp_3_2 = arg0 + 0x34;
    temp_f5 = M2C_FIELD(temp_3_2, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
    temp_f3 = M2C_FIELD(temp_3_2, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
    temp_f4 = M2C_FIELD(arg0, f32 *, 0x34) - M2C_FIELD(temp_2, f32 *, 0);
    sp8 = temp_f5;
    sp4 = temp_f3;
    temp_f0 = (temp_f4 * temp_f4) + (temp_f3 * temp_f3) + (temp_f5 * temp_f5);
    sp0 = temp_f4;
    if (temp_f0 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f0);
        sp8 = temp_f5 * temp_f0_2;
        sp0 = temp_f4 * temp_f0_2;
        sp4 = temp_f3 * temp_f0_2;
    }
    temp_16_2 = func_002380B4__0024AA18(M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x2C));
    temp_2_2 = func_00159C28__0024AA18(arg0);
    temp_f0_3 = M2C_FIELD(temp_2_2, f32 *, 0);
    sp10 = temp_f0_3;
    temp_f1 = M2C_FIELD(temp_2_2, f32 *, 4);
    sp14 = temp_f1;
    temp_f2_2 = M2C_FIELD(temp_2_2, f32 *, 8);
    sp18 = temp_f2_2;
    if ((temp_16_2 == 1) || (temp_16_2 == 3)) {
        temp_f0_4 = -temp_f0_3;
        temp_f1_2 = -temp_f1;
        temp_f2_3 = -temp_f2_2;
        sp10 = temp_f0_4;
        sp14 = temp_f1_2;
        sp18 = temp_f2_3;
        sp20 = temp_f0_4;
        sp24 = temp_f1_2;
        sp28 = temp_f2_3;
    }
    temp_2_3 = func_00159C7C__0024AA18(arg0);
    temp_f3_2 = M2C_FIELD(temp_2_3, f32 *, 4) + sp14;
    temp_f1_3 = M2C_FIELD(temp_2_3, f32 *, 8) + sp18;
    temp_f4_2 = M2C_FIELD(temp_2_3, f32 *, 0) + sp10;
    sp24 = temp_f3_2;
    sp28 = temp_f1_3;
    temp_f2_4 = (temp_f4_2 * temp_f4_2) + (temp_f3_2 * temp_f3_2) + (temp_f1_3 * temp_f1_3);
    sp20 = temp_f4_2;
    if (temp_f2_4 > 9.9999994e-11f) {
        temp_f0_5 = 1.0f / sqrtf(temp_f2_4);
        sp28 = temp_f1_3 * temp_f0_5;
        sp20 = temp_f4_2 * temp_f0_5;
        sp24 = temp_f3_2 * temp_f0_5;
    }
    sp30 = sp20;
    sp34 = sp24;
    sp38 = sp28;
    sp40 = sp0;
    sp44 = sp4;
    sp48 = sp8;
    if (func_0044A548__0024AA18(&sp30, &sp40, 0.01f) != 0) {
        temp_2_4 = func_00159CD4__0024AA18(arg0);
        temp_f0_6 = -M2C_FIELD(temp_2_4, f32 *, 8);
        temp_f1_4 = -M2C_FIELD(temp_2_4, f32 *, 0);
        temp_f2_5 = -M2C_FIELD(temp_2_4, f32 *, 4);
        temp_f5_2 = temp_f1_4 + sp10;
        temp_f3_3 = temp_f0_6 + sp18;
        temp_f4_3 = temp_f2_5 + sp14;
        sp58 = temp_f0_6;
        sp50 = temp_f1_4;
        sp54 = temp_f2_5;
        sp28 = temp_f3_3;
        sp20 = temp_f5_2;
        sp24 = temp_f4_3;
        sp30 = temp_f5_2;
        sp34 = temp_f4_3;
        sp38 = temp_f3_3;
    }
    var_f22 = 1.0f;
    func_00448F88__0024AA18(&sp60, &sp20, sp, &D_006829A0__0024AA18);
    sp20 = sp80;
    sp24 = M2C_FIELD(&sp80, f32 *, 4);
    sp28 = M2C_FIELD(&sp80, f32 *, 8);
    if ((temp_16_2 == 0) || (temp_16_2 == 2)) {
        var_f22 = -1.0f;
    }
    temp_f2_6 = M2C_FIELD(arg0, f32 *, 0x4C);
    var_f21 = 1.0f;
    if (temp_f2_6 > 0.0f) {
        temp_f3_4 = M2C_FIELD(arg0, f32 *, 0x70);
        temp_f0_7 = 6.2831855f / temp_f2_6;
        var_f20 = temp_f0_7;
        if (temp_f3_4 <= 0.0f) {
            if (var_f20 < 18.849556f) {
                var_f20 *= (f32) (s32) ((18.849556f / var_f20) + 0.5f);
            }
        } else {
            var_f20 = temp_f0_7 * temp_f3_4;
            if (fabsf((temp_f3_4 - (f32) (s32) temp_f3_4) - 0.5f) < 0.25f) {
                var_f21 = -1.0f;
            }
        }
    } else {
        var_f20 = 18.849556f;
    }
    temp_16_3 = func_002351E0__0024AA18(func_003C7EA0__0024AA18(0x4C), M2C_FIELD(arg0, s32 *, 0x2C));
    temp_4 = temp_16_3;
    sp30 = var_f21 * sp10;
    sp34 = var_f21 * sp14;
    sp38 = var_f21 * sp18;
    func_0023523C__0024AA18(temp_4, &sp20, &sp30, 1.0f, 0.5f, 1.5f, var_f22, -var_f20 * var_f22);
    temp_2_5 = func_00232450__0024AA18((void *) M2C_FIELD(arg0, s32 *, 0x2C), temp_16_3);
    temp_17 = M2C_FIELD(arg0, s32 *, 0x2C);
    temp_16_4 = M2C_FIELD(arg0, s32 *, 0x94);
    M2C_FIELD(arg0, s32 *, 0x88) = 1;
    M2C_FIELD(arg0, s32 *, 0x8C) = temp_2_5;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    func_003B2608__0024AA18(&sp30, (s32) &D_0063AF60__0024AA18, 0x18);
    func_00238610__0024AA18((void *) temp_16_4, (void *) temp_17, &sp30, NULL);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024AA18);
#endif

/* m2c --context */
extern "C" s32 * func_00139810__0024AF84(s32) __asm__("func_00139810");
extern "C" s32 * func_001C7D78__0024AF84(void *, s32) __asm__("func_001C7D78");
extern "C" M2C_UNK D_0063BB30__0024AF84 __asm__("D_0063BB30");

extern "C" s32 *func_0024AF84(void *arg0, s32 arg1) {
    char sm2_pad[56];
    s32 *temp_2;
    s32 *temp_2_2;
    void *temp_17;
    void *temp_18;

    temp_17 = arg0 + 0x3C;
    temp_18 = arg0 + 0x44;
    func_001C7D78__0024AF84(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BB30__0024AF84;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__0024AF84(0x10);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(temp_18, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__0024AF84(0xC);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(temp_18, s32 **, 4) = temp_2_2;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 113/113 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__0024B004(s32) __asm__("func_00139810");
extern "C" void func_0024B004(void *arg0, void *arg1) {
    void *sp0;
    void **sp10;
    s32 *sp20;
    void *sp30;
    s32 *temp_2_4;
    s32 *temp_3;
    void **temp_2_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_4;

    temp_2 = arg0 + 0x44;
    temp_4 = *M2C_FIELD(temp_2, void ***, 4);
    sp0 = temp_4;
    temp_2_2 = M2C_FIELD(temp_2, void ***, 4);
    sp10 = temp_2_2;
    if (temp_4 != temp_2_2) {
loop_2:
        if ((s32) (M2C_FIELD(sp0, s32 *, 8)) != (s32) (arg1)) {
            temp_2_3 = M2C_FIELD(sp0, void **, 0);
            sp0 = temp_2_3;
            if (temp_2_3 == temp_2_2) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        sp30 = M2C_FIELD(arg0, void **, 0x48);
        temp_2_4 = func_00139810__0024B004(0xC);
        if ((temp_2_4 + 8) != 0) {
            M2C_FIELD(temp_2_4, void **, 8) = arg1;
        }
        temp_3 = M2C_FIELD(sp30, s32 **, 4);
        M2C_FIELD(temp_2_4, s32 *, 0) = (s32) sp30;
        M2C_FIELD(temp_2_4, s32 **, 4) = temp_3;
        *temp_3 = temp_2_4;
        M2C_FIELD(sp30, s32 **, 4) = temp_2_4;
        sp20 = temp_2_4;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B004);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 33/33 seeds, cover 1.00 */
struct Node_0024B0A4 { Node_0024B0A4 *next; Node_0024B0A4 *prev; s32 data; };
struct List_0024B0A4 { s32 pad; Node_0024B0A4 *head; };
extern "C" void func_001395AC__0024B0A4(void *, s32) __asm__("func_001395AC");

/* list.remove(key), first match only */
extern "C" void func_0024B0A4(u8 *o, s32 key) {
    List_0024B0A4 *l = (List_0024B0A4 *)(o + 0x44);
    Node_0024B0A4 *end = l->head;
    for (Node_0024B0A4 *it = l->head->next; it != end; it = it->next) {
        if (it->data == key) {
            Node_0024B0A4 *next = it->next, *prev = it->prev;
            prev->next = next;
            next->prev = prev;
            if (it)
                func_001395AC__0024B0A4(it, 0xC);
            return;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B0A4);
#endif

extern "C" M2C_UNK func_001C81FC();

extern "C" void func_0024B124(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_001C81FC();
}

#ifdef NON_MATCHING
/* equivalent: eq 304/304 seeds, cover 1.00; arm 24/24 states, cover 0.92 (drafted by LLM) */
extern "C" s32 func_00232520__0024B140(s32, s32) __asm__("func_00232520");
extern "C" s32 func_002380B4__0024B140(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_00238174__0024B140(s32, s32) __asm__("func_00238174");
extern "C" void func_00230EA0__0024B140(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_002384AC__0024B140(s32, s32) __asm__("func_002384AC");
extern "C" void func_001FAC40__0024B140(void *) __asm__("func_001FAC40");
extern "C" s32 func_0040FCB8__0024B140(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00302900__0024B140(void *) __asm__("func_00302900");
extern "C" void func_0056AFE8__0024B140(void *) __asm__("func_0056AFE8");
extern "C" void func_001FACA8__0024B140(void *) __asm__("func_001FACA8");
extern "C" void func_001C7E44__0024B140(void *) __asm__("func_001C7E44");
extern "C" f32 D_0063B1CC__0024B140[] __asm__("D_0063B1CC");

extern "C" void func_0024B140(void *arg0) {
    u8 *self = (u8 *)arg0;
    u8 *it;
    u8 *end;
    u8 *it2;
    u8 *end2;

    it = *(u8 **)*(u8 **)(self + 0x40);
    end = *(u8 **)(self + 0x40);
    while (it != end) {
        func_00232520__0024B140(*(s32 *)(it + 0xC), *(s32 *)(it + 8));
        s32 mgr = *(s32 *)(self + 0x38);
        s32 r = func_002380B4__0024B140(mgr, *(s32 *)(it + 0xC));
        if (func_00238174__0024B140(mgr, r) == 0) {
            u8 *obj = *(u8 **)(it + 0xC);
            *(s32 *)(obj + 0xC0) &= ~1;
            func_00230EA0__0024B140(*(u8 **)(it + 0xC), 0.0f, D_0063B1CC__0024B140[0]);
            s32 mgr2 = *(s32 *)(self + 0x38);
            s32 r2 = func_002380B4__0024B140(mgr2, *(s32 *)(it + 0xC));
            func_002384AC__0024B140(mgr2, r2);
        }
        it = *(u8 **)it;
    }

    func_001FAC40__0024B140(self + 0x3C);

    it2 = *(u8 **)*(u8 **)(self + 0x48);
    end2 = *(u8 **)(self + 0x48);
    while (it2 != end2) {
        u8 *obj = (u8 *)func_0040FCB8__0024B140(it2 + 8);
        if (obj != 0) {
            u8 *vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(obj + *(s16 *)(vt + 0x208)) != 0) {
                vt = *(u8 **)obj;
                u8 *p = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
                if (*(s32 *)(p + 0x20) & 1) {
                    vt = *(u8 **)obj;
                    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228)) != 0) {
                        vt = *(u8 **)obj;
                        u8 *q = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
                        if (*(s32 *)(q + 0xC) & 0x80000) {
                            vt = *(u8 **)obj;
                            u8 *q2 = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
                            u8 *x = (u8 *)func_00302900__0024B140(q2);
                            func_0056AFE8__0024B140(x);
                            *(s32 *)(x + 0x1A4C) = 0;
                        }
                    }
                    vt = *(u8 **)obj;
                    u8 *p2 = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
                    *(s32 *)(p2 + 0x20) &= -2;
                }
            }
        }
        it2 = *(u8 **)it2;
    }

    func_001FACA8__0024B140(self + 0x44);
    func_001C7E44__0024B140(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B140);
#endif

extern "C" M2C_UNK func_001C7E70();

extern "C" void func_0024B378(void) {
    func_001C7E70();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_001C8218 explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: passes its own param_1 on to func_001C8218 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 84/84 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0024B394(...);
extern "C" void func_001395AC__0024B394(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_001C8218__0024B394(int, f32) __asm__("func_001C8218");
extern "C" s32 func_0040FCB8__0024B394(void *) __asm__("func_0040FCB8");

struct func_0024B394_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_0024B394_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_0024B394_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_0024B394_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_0024B394_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" s32 func_0024B394(int param_1, f32 fparg0) {
  int *piVar1;
  int iVar2;
  s32 uVar3;
  s32 lVar4;
  int *piVar5;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_60 = *(int* *)(_frame + 0x0);
  
  uVar3 = func_001C8218__0024B394(param_1, fparg0);
  piStack_60 = (int *)**(int **)(param_1 + 0x48);
  if (piStack_60 != *(int **)(param_1 + 0x48)) {
    do {
      lVar4 = func_0040FCB8__0024B394(piStack_60 + 2);
      if (lVar4 == 0) {
LAB_0024b4c8:
        piStack_60 = (int *)*piStack_60;
      }
      else {
        piVar5 = (int *)lVar4;
        lVar4 = ((func_0024B394_GV1 *)(piVar5))->f();
        if ((lVar4 == 0) ||
           (iVar2 = ((func_0024B394_GV2 *)(piVar5))->f(),
           (*(u32 *)(iVar2 + 0x20) & 1) == 0)) goto LAB_0024b4c8;
        lVar4 = ((func_0024B394_GV3 *)(piVar5))->f();
        iVar2 = *piVar5;
        if (lVar4 != 0) {
          iVar2 = ((func_0024B394_GV4 *)(piVar5))->f();
          if ((*(u32 *)(iVar2 + 0xc) & 0x80000) != 0) goto LAB_0024b4c8;
          iVar2 = *piVar5;
        }
        iVar2 = ((func_0024B394_GV5 *)(piVar5))->f();
        *(u32 *)(iVar2 + 0x20) = *(u32 *)(iVar2 + 0x20) & 0xfffffffe;
        piVar5 = (int *)*piStack_60;
        piVar1 = (int *)piStack_60[1];
        *piVar1 = (int)piVar5;
        piVar5[1] = (int)piVar1;
        if (piStack_60 != (int *)0x0) {
          func_001395AC__0024B394(piStack_60,0xc);
        }
        piStack_60 = piVar5;
      }
    } while (piStack_60 != *(int **)(param_1 + 0x48));
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B394);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 536/536 seeds, cover 0.99; arm 24/24 states, cover 0.43 (drafted by LLM) */
extern "C" void *func_001599C8__0024B504(void *, s32) __asm__("func_001599C8");
extern "C" s32 func_001C7F9C__0024B504(void *, void *, s32) __asm__("func_001C7F9C");
extern "C" s32 func_00238174__0024B504(s32, s32) __asm__("func_00238174");
extern "C" s32 func_002381BC__0024B504(s32, s32) __asm__("func_002381BC");
extern "C" void func_00239200__0024B504(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__0024B504(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void *func_0040FCB8__0024B504(void *) __asm__("func_0040FCB8");
extern "C" f32 D_0063B1D0__0024B504[] __asm__("D_0063B1D0");

extern "C" s32 func_0024B504(u8 *obj, u8 *req, u8 *info)
{
    u8 *actor = (u8 *)func_0040FCB8__0024B504(req + 8);

    if (info != 0 && *(s8 *)(req + 0x25) == 0) {
        s32 blocked = 0;
        if (*(s32 *)(info + 0x2C) != 4) {
            if (func_002381BC__0024B504(*(s32 *)(obj + 0x38), *(s32 *)(info + 0x2C)) == 0) {
                blocked = func_00238174__0024B504(*(s32 *)(obj + 0x38), *(s32 *)(info + 0x2C)) == 0;
            }
        }
        if (blocked == 0) {
            if (*(s32 *)(info + 0x30) != 4) {
                if (func_002381BC__0024B504(*(s32 *)(obj + 0x38), *(s32 *)(info + 0x30)) == 0) {
                    blocked = func_00238174__0024B504(*(s32 *)(obj + 0x38), *(s32 *)(info + 0x30)) == 0;
                }
            }
        }
        switch (*(u32 *)info) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
            if (blocked != 0) {
                return 0;
            }
            break;
        case 5:
        case 9:
        case 10:
            break;
        }
    }

    switch (*(s32 *)req) {
    case 2: {
        u8 *first = (u8 *)func_001599C8__0024B504(obj, *(s32 *)(req + 4));
        u8 *second = (u8 *)func_001599C8__0024B504(obj, *(s32 *)(req + 0x34));
        s32 count = 0;
        if (first == 0 || *(u32 *)(first + 0x98) >= 2) {
            count = 1;
        }
        if (second == 0 || *(u32 *)(second + 0x98) >= 2) {
            count++;
        }
        return count == 2;
    }
    case 4:
        if (*(s8 *)(req + 0x50) != 0) {
            if (actor != 0) {
                u8 *vt = (u8 *)*(u32 *)actor;
                if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(actor + *(s16 *)(vt + 0x208)) != 0) {
                    u8 *vt2 = (u8 *)*(u32 *)actor;
                    u8 *state = ((u8 *(*)(void *))*(u32 *)(vt2 + 0x214))(actor + *(s16 *)(vt2 + 0x210));
                    if (*(s32 *)(state + 0x20) & 1) {
                        break;
                    }
                }
            }
            s32 id = *(s32 *)(req + 0x2C);
            if (id != 4) {
                s32 mgr = *(s32 *)(obj + 0x38);
                func_00239200__0024B504(mgr, id, 0.0f, D_0063B1D0__0024B504[0]);
                func_00239298__0024B504(mgr, id, 0.0f, D_0063B1D0__0024B504[0]);
            }
            s32 id2 = *(s32 *)(req + 0x30);
            if (id2 != 4) {
                s32 mgr2 = *(s32 *)(obj + 0x38);
                func_00239200__0024B504(mgr2, id2, 0.0f, D_0063B1D0__0024B504[0]);
                func_00239298__0024B504(mgr2, id2, 0.0f, D_0063B1D0__0024B504[0]);
            }
            return 1;
        }
        break;
    case 0:
        return 1;
    case 10:
        if (*(s8 *)(req + 0x54) != 0) {
            if (*(s32 *)(obj + 0xC) != 0) {
                return 0;
            }
        }
        return 1;
    }

    return func_001C7F9C__0024B504(obj, req, (s32)info);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B504);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B7C4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C7F40__0024C6B8(void *, s32) __asm__("func_001C7F40");
extern "C" s32 func_002380B4__0024C6B8(s32, s32) __asm__("func_002380B4");
extern "C" void func_0030AD58__0024C6B8(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0024C6B8(void *) __asm__("func_0040FCB8");
extern "C" void *func_003C7EA0__0024C6B8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0063BC10__0024C6B8 __asm__("D_0063BC10");
extern "C" M2C_UNK D_0063F6B8__0024C6B8 __asm__("D_0063F6B8");
extern "C" M2C_UNK D_006829A0__0024C6B8 __asm__("D_006829A0");

extern "C" void func_0024C6B8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, s32 arg_sp0) {
    s32 sp0;
    M2C_UNK *var_4;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;

    sp0 = arg7;
    temp_2 = func_003C7EA0__0024C6B8(0x58);
    M2C_FIELD(temp_2, s32 *, 0) = 2;
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063F6B8__0024C6B8;
    temp_3 = temp_2 + 0xC;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(&D_006829A0__0024C6B8, f32 *, 0);
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__0024C6B8, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__0024C6B8, f32 *, 4);
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063BC10__0024C6B8;
    M2C_FIELD(temp_2, s32 *, 0x30) = 4;
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, s32 *, 0x2C) = 4;
    M2C_FIELD(temp_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_2, f32 *, 0x38) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x40) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x44) = 0.0f;
    M2C_FIELD(temp_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_2, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    M2C_FIELD(temp_2, s8 *, 0x51) = 0;
    M2C_FIELD(temp_2, s8 *, 0x52) = 0;
    M2C_FIELD(temp_2, s8 *, 0x53) = 0;
    M2C_FIELD(temp_2, s8 *, 0x54) = 0;
    if (arg2 != 0) {
        var_2 = func_002380B4__0024C6B8(M2C_FIELD(arg0, s32 *, 0x38), arg2);
    } else {
        var_2 = 4;
    }
    M2C_FIELD(temp_2, s32 *, 0x2C) = var_2;
    var_3 = 4;
    if (arg3 != 0) {
        var_3 = func_002380B4__0024C6B8(M2C_FIELD(arg0, s32 *, 0x38), arg3);
    }
    M2C_FIELD(temp_2, s32 *, 0x30) = var_3;
    temp_4 = M2C_FIELD(temp_2, s32 *, 0x2C);
    if (temp_4 == 4) {
        M2C_FIELD(temp_2, s32 *, 0x2C) = var_3;
        M2C_FIELD(temp_2, s32 *, 0x30) = temp_4;
    }
    M2C_FIELD(temp_2, s32 *, 8) = arg4;
    temp_2_2 = func_0040FCB8__0024C6B8(temp_2 + 8);
    if (temp_2_2 != 0) {
        if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0024C6B8((void *) temp_2_2);
        }
        var_4 = M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30;
    } else {
        var_4 = &D_006829A0__0024C6B8;
    }
    temp_2_3 = temp_2 + 0xC;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(var_4, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(var_4, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(var_4, f32 *, 8);
    M2C_FIELD(temp_2, s32 *, 0x20) = arg1;
    M2C_FIELD(temp_2, f32 *, 0x38) = fparg0;
    M2C_FIELD(temp_2, f32 *, 0x3C) = fparg1;
    M2C_FIELD(temp_2, f32 *, 0x40) = fparg2;
    M2C_FIELD(temp_2, f32 *, 0x44) = fparg3;
    if (arg5 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x54) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x54) = 0;
    }
    if (arg6 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x51) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x51) = 0;
    }
    M2C_FIELD(temp_2, f32 *, 0x18) = fparg4;
    M2C_FIELD(temp_2, f32 *, 0x1C) = fparg5;
    if (sp0 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x50) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    }
    var_3_2 = 0;
    if ((M2C_FIELD(temp_2, s8 *, 0x50) != 0) || (arg_sp0 != 0)) {
        var_3_2 = 1;
    }
    if (var_3_2 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x24) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    }
    func_001C7F40__0024C6B8(arg0, (s32) temp_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024C6B8);
#endif
