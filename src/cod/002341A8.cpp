#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 146/146 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00231520__002341A8(void *) __asm__("func_00231520");
extern "C" void * func_00231530__002341A8(void *) __asm__("func_00231530");
extern "C" void func_002315B8__002341A8(void *, s32, void *) __asm__("func_002315B8");
extern "C" void func_002315E8__002341A8(void *, void *) __asm__("func_002315E8");
extern "C" void func_002321D4__002341A8(void *, void *) __asm__("func_002321D4");
extern "C" void func_00233320__002341A8(void *, f32) __asm__("func_00233320");
extern "C" void func_00448F88__002341A8(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__002341A8(void *, void *, f32) __asm__("func_0044A548");
extern "C" M2C_UNK D_00682970__002341A8 __asm__("D_00682970");
extern "C" M2C_UNK D_00682980__002341A8 __asm__("D_00682980");
extern "C" M2C_UNK D_006829A0__002341A8 __asm__("D_006829A0");

extern "C" s32 func_002341A8(void *arg0, f32 fparg0) {
    u8 _sm2f[0xE0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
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
    M2C_UNK &sp50 = *(M2C_UNK *)(_sm2f + 0x50);
    M2C_UNK &sp70 = *(M2C_UNK *)(_sm2f + 0x70);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 &spB4 = *(f32 *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    M2C_UNK *temp_3_2;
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
    f32 temp_f21;
    f32 temp_f23;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f0;
    f32 var_f20;
    f32 var_f22;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_17;
    s32 var_20;
    s32 var_5;
    void *temp_2;
    void *temp_3;

    var_20 = 1;
    temp_2 = func_00231530__002341A8(M2C_FIELD(arg0, void **, 0x10));
    temp_3 = arg0 + 0x1C;
    temp_f0 = M2C_FIELD(temp_2, f32 *, 0);
    sp0 = temp_f0;
    temp_f6 = M2C_FIELD(arg0, f32 *, 0x1C) - temp_f0;
    temp_f3 = M2C_FIELD(temp_2, f32 *, 4);
    sp4 = temp_f3;
    temp_f2 = M2C_FIELD(temp_2, f32 *, 8);
    sp8 = temp_f2;
    temp_f5 = M2C_FIELD(temp_3, f32 *, 8) - temp_f2;
    temp_f3_2 = M2C_FIELD(temp_3, f32 *, 4) - temp_f3;
    sp10 = temp_f6;
    sp18 = temp_f5;
    temp_f23 = sqrtf((temp_f6 * temp_f6) + (temp_f3_2 * temp_f3_2) + (temp_f5 * temp_f5));
    sp14 = temp_f3_2;
    if (temp_f23 > 0.01f) {
        temp_f7 = 1.0f / temp_f23;
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x28) + (M2C_FIELD(arg0, f32 *, 0x34) * fparg0);
        M2C_FIELD(arg0, f32 *, 0x28) = temp_f0_2;
        temp_f4 = M2C_FIELD(arg0, f32 *, 0x30) + (temp_f0_2 * fparg0);
        sp10 = temp_f6 * temp_f7;
        sp14 = temp_f3_2 * temp_f7;
        M2C_FIELD(arg0, f32 *, 0x30) = temp_f4;
        sp18 = temp_f5 * temp_f7;
        if (temp_f23 < temp_f4) {
            var_f22 = 1.0f;
            M2C_FIELD(arg0, f32 *, 0x30) = temp_f23;
        } else {
            var_f22 = temp_f4 * temp_f7;
        }
        var_f0 = 1.0f;
        if ((var_f22 > 1.0f) || (var_f0 = 0.0f, (var_f22 < 0.0f))) {
            var_f22 = var_f0;
        }
        temp_2_2 = func_00231520__002341A8(M2C_FIELD(arg0, void **, 0x10));
        if (temp_2_2 > 0) {
            temp_f2_2 = (f32) (temp_2_2 + 1);
            temp_f1 = fabsf(var_f22 - 0.5f);
            temp_f21 = temp_f2_2 * 0.5f;
            sp30 = M2C_FIELD(&D_00682980__002341A8, f32 *, 0);
            sp34 = M2C_FIELD(&D_00682980__002341A8, f32 *, 4);
            sp38 = M2C_FIELD(&D_00682980__002341A8, f32 *, 8);
            sp44 = sp14;
            sp48 = sp18;
            sp40 = sp10;
            var_f20 = 1.0f;
            sp20 = M2C_FIELD(&D_00682980__002341A8, f32 *, 0);
            sp24 = M2C_FIELD(&D_00682980__002341A8, f32 *, 4);
            sp28 = M2C_FIELD(&D_00682980__002341A8, f32 *, 8);
            if (func_0044A548__002341A8(&sp30, &sp40, 0.01f) != 0) {
                sp20 = M2C_FIELD(&D_00682970__002341A8, f32 *, 0);
                sp24 = M2C_FIELD(&D_00682970__002341A8, f32 *, 4);
                sp28 = M2C_FIELD(&D_00682970__002341A8, f32 *, 8);
            }
            func_00448F88__002341A8(&sp50, &sp20, &sp10, &D_006829A0__002341A8);
            var_5 = 0;
            if (temp_2_2 > 0) {
                var_17 = 1;
                do {
                    temp_f4_2 = M2C_FIELD(arg0, f32 *, 0x2C);
                    temp_4 = var_5 & 1;
                    temp_f5_2 = (f32) var_17;
                    temp_3_2 = (temp_4 != 0) ? &sp50 : &sp70;
                    temp_f1_2 = temp_f4_2 * M2C_FIELD(temp_3_2, f32 *, 8);
                    temp_f2_3 = temp_f4_2 * M2C_FIELD(temp_3_2, f32 *, 0);
                    temp_f0_3 = fabsf(temp_f5_2 - temp_f21);
                    spA8 = temp_f1_2;
                    spA0 = temp_f2_3;
                    temp_f4_3 = temp_f4_2 * M2C_FIELD(temp_3_2, f32 *, 4);
                    spA4 = temp_f4_3;
                    temp_f0_4 = ((temp_f21 - temp_f0_3) / temp_f21) * (2.0f * (0.5f - temp_f1));
                    temp_f1_3 = temp_f0_4 * temp_f1_2;
                    temp_f2_4 = temp_f0_4 * temp_f2_3;
                    temp_f9 = var_f20 * temp_f1_3;
                    temp_f0_5 = temp_f0_4 * temp_f4_3;
                    temp_f7_2 = var_f20 * temp_f2_4;
                    sp98 = temp_f1_3;
                    sp90 = temp_f2_4;
                    temp_f8 = var_f20 * temp_f0_5;
                    sp94 = temp_f0_5;
                    sp38 = temp_f9;
                    sp30 = temp_f7_2;
                    sp34 = temp_f8;
                    if (temp_4 != 0) {
                        var_f20 = -var_f20;
                    }
                    temp_f2_5 = temp_f23 * (var_f22 / temp_f2_2) * temp_f5_2;
                    temp_f0_6 = temp_f2_5 * sp18;
                    temp_f3_3 = temp_f2_5 * sp10;
                    temp_f2_6 = temp_f2_5 * sp14;
                    temp_f1_4 = sp8 + temp_f0_6;
                    temp_f4_4 = sp0 + temp_f3_3;
                    spC8 = temp_f0_6;
                    temp_f5_3 = sp4 + temp_f2_6;
                    spC0 = temp_f3_3;
                    spC4 = temp_f2_6;
                    spB8 = temp_f1_4;
                    spB0 = temp_f4_4;
                    spB4 = temp_f5_3;
                    sp98 = temp_f1_4 + temp_f9;
                    sp90 = temp_f4_4 + temp_f7_2;
                    sp94 = temp_f5_3 + temp_f8;
                    func_002315B8__002341A8(M2C_FIELD(arg0, void **, 0x10), var_5, &sp90);
                    var_5 = var_17;
                    var_17 = var_5 + 1;
                } while (var_5 < temp_2_2);
            }
        }
        temp_f2_7 = temp_f23 * var_f22;
        temp_f0_7 = temp_f2_7 * sp18;
        temp_f3_4 = temp_f2_7 * sp10;
        temp_f2_8 = temp_f2_7 * sp14;
        sp38 = temp_f0_7;
        sp30 = temp_f3_4;
        sp34 = temp_f2_8;
        sp28 = sp8 + temp_f0_7;
        sp20 = sp0 + temp_f3_4;
        sp24 = sp4 + temp_f2_8;
        func_002315E8__002341A8(M2C_FIELD(arg0, void **, 0x10), &sp20);
        func_002321D4__002341A8(M2C_FIELD(arg0, void **, 0x10), &sp10);
        if (var_f22 < 1.0f) {
            var_20 = 0;
        }
    }
    func_00233320__002341A8(arg0, fparg0);
    return var_20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002341A8", func_002341A8);
#endif

extern "C" void func_002345E0(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00682970__00234618[] __asm__("D_00682970");
extern "C" u8 D_00682980__00234618[] __asm__("D_00682980");
extern "C" u8 D_00682990__00234618[] __asm__("D_00682990");
extern "C" s32 func_0058E6C8__00234618(void) __asm__("func_0058E6C8");

extern "C" void *func_00234618(void *a0) {
    u8 *p = (u8 *)a0;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)(p + 0x20) = 0;

    f32 x = ((f32)func_0058E6C8__00234618() * 9.313225746e-10f - 1.0f) * 100.0f;
    f32 y = ((f32)func_0058E6C8__00234618() * 9.313225746e-10f - 1.0f) * 100.0f;
    f32 z = ((f32)func_0058E6C8__00234618() * 9.313225746e-10f - 1.0f) * 100.0f;

    f32 lenSq = x * x + y * y + z * z;
    *(f32 *)(p + 0x0) = x;
    *(f32 *)(p + 0x4) = y;
    *(f32 *)(p + 0x8) = z;

    if (9.999999747e-05f <= lenSq) {
        f32 invLen = EE_DIV(1.0f, EE_SQRT(lenSq));
        *(f32 *)(p + 0x8) = z * invLen;
        *(f32 *)(p + 0x0) = x * invLen;
        *(f32 *)(p + 0x4) = y * invLen;
    } else {
        u8 *src;
        if (0.0f <= (f32)func_0058E6C8__00234618() * 9.313225746e-10f - 1.0f) {
            src = D_00682970__00234618;
        } else if (0.0f <= (f32)func_0058E6C8__00234618() * 9.313225746e-10f - 1.0f) {
            src = D_00682980__00234618;
        } else {
            src = D_00682990__00234618;
        }
        *(f32 *)(p + 0x0) = *(f32 *)(src + 0x0);
        *(f32 *)(p + 0x4) = *(f32 *)(src + 0x4);
        *(f32 *)(p + 0x8) = *(f32 *)(src + 0x8);
    }

    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002341A8", func_00234618);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_002347D0 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0063A868__002347D0 __asm__("D_0063A868");
extern "C" float D_0063A86C__002347D0 __asm__("D_0063A86C");
extern "C" float D_0063A870__002347D0 __asm__("D_0063A870");
extern "C" u32 D_00682970__002347D0 __asm__("D_00682970");
extern "C" u32 D_00682974__002347D0 __asm__("D_00682974");
extern "C" u32 D_00682978__002347D0 __asm__("D_00682978");
extern "C" u32 D_00682980__002347D0 __asm__("D_00682980");
extern "C" u32 D_00682984__002347D0 __asm__("D_00682984");
extern "C" u32 D_00682988__002347D0 __asm__("D_00682988");
extern "C" u32 D_00682990__002347D0 __asm__("D_00682990");
extern "C" u32 D_00682994__002347D0 __asm__("D_00682994");
extern "C" u32 D_00682998__002347D0 __asm__("D_00682998");
extern "C" u32 D_006829A0__002347D0 __asm__("D_006829A0");
extern "C" void func_00448F88__002347D0(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__002347D0(void *, void *, f32) __asm__("func_0044A548");

extern "C" void func_002347D0(void *param_1,void *param_2,void *param_3) {
  u32 uVar1;
  s32 lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_a0 = *(u32 *)(_frame + 0x0);
  u32 &uStack_9c = *(u32 *)(_frame + 0x4);
  u32 &uStack_98 = *(u32 *)(_frame + 0x8);
  u32 &uStack_90 = *(u32 *)(_frame + 0x10);
  u32 &uStack_8c = *(u32 *)(_frame + 0x14);
  u32 &uStack_88 = *(u32 *)(_frame + 0x18);
  u32 &uStack_80 = *(u32 *)(_frame + 0x20);
  u32 &uStack_7c = *(u32 *)(_frame + 0x24);
  u32 &uStack_78 = *(u32 *)(_frame + 0x28);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x30);
  u32 &uStack_60 = *(u32 *)(_frame + 0x40);
  u32 &uStack_5c = *(u32 *)(_frame + 0x44);
  u32 &uStack_58 = *(u32 *)(_frame + 0x48);
  u32 &uStack_50 = *(u32 *)(_frame + 0x50);
  u32 &uStack_4c = *(u32 *)(_frame + 0x54);
  u32 &uStack_48 = *(u32 *)(_frame + 0x58);
  
  fVar6 = D_0063A868__002347D0;
  fVar5 = *(float *)((int)param_2 + 8) - *(float *)((int)param_3 + 8);
  fVar3 = *(float *)((int)param_2 + 4) - *(float *)((int)param_3 + 4);
  *(float *)((int)param_1 + 0xc) = *(float *)param_2 - *(float *)param_3;
  *(float *)((int)param_1 + 0x10) = fVar3;
  *(float *)((int)param_1 + 0x14) = fVar5;
  fVar4 = *(float *)((int)param_1 + 0xc);
  fVar3 = fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4;
  if (fVar6 < fVar3) {
    fVar6 = D_0063A86C__002347D0 / sqrtf(fVar3);
    *(float *)((int)param_1 + 0xc) = fVar4 * fVar6;
    *(float *)((int)param_1 + 0x10) = *(float *)((int)param_1 + 0x10) * fVar6;
    *(float *)((int)param_1 + 0x14) = *(float *)((int)param_1 + 0x14) * fVar6;
  }
  fVar6 = D_0063A870__002347D0;
  uStack_98 = *(u32 *)((int)param_1 + 8);
  uStack_90 = *(u32 *)((int)param_1 + 0xc);
  uStack_a0 = *(u32 *)param_1;
  uStack_9c = *(u32 *)((int)param_1 + 4);
  uStack_8c = *(u32 *)((int)param_1 + 0x10);
  uStack_88 = *(u32 *)((int)param_1 + 0x14);
  lVar2 = func_0044A548__002347D0(&uStack_a0,&uStack_90,D_0063A870__002347D0);
  uVar1 = D_00682970__002347D0;
  if (lVar2 != 0) {
    uStack_80 = *(u32 *)((int)param_1 + 0xc);
    *(u32 *)param_1 = D_00682970__002347D0;
    uStack_9c = D_00682974__002347D0;
    uStack_a0 = uVar1;
    *(u32 *)((int)param_1 + 4) = D_00682974__002347D0;
    uStack_98 = D_00682978__002347D0;
    *(u32 *)((int)param_1 + 8) = D_00682978__002347D0;
    uStack_7c = *(u32 *)((int)param_1 + 0x10);
    uStack_78 = *(u32 *)((int)param_1 + 0x14);
    lVar2 = func_0044A548__002347D0(&uStack_a0,&uStack_80,fVar6);
    uVar1 = D_00682980__002347D0;
    if (lVar2 != 0) {
      uStack_90 = *(u32 *)((int)param_1 + 0xc);
      *(u32 *)param_1 = D_00682980__002347D0;
      uStack_9c = D_00682984__002347D0;
      uStack_a0 = uVar1;
      *(u32 *)((int)param_1 + 4) = D_00682984__002347D0;
      uStack_98 = D_00682988__002347D0;
      *(u32 *)((int)param_1 + 8) = D_00682988__002347D0;
      uStack_8c = *(u32 *)((int)param_1 + 0x10);
      uStack_88 = *(u32 *)((int)param_1 + 0x14);
      lVar2 = func_0044A548__002347D0(&uStack_a0,&uStack_90,fVar6);
      if (lVar2 != 0) {
        *(u32 *)param_1 = D_00682990__002347D0;
        *(u32 *)((int)param_1 + 4) = D_00682994__002347D0;
        *(u32 *)((int)param_1 + 8) = D_00682998__002347D0;
      }
    }
  }
  func_00448F88__002347D0(auStack_70,param_1,(void *)((int)param_1 + 0xc),&D_006829A0__002347D0);
  *(u32 *)param_1 = uStack_50;
  *(u32 *)((int)param_1 + 0xc) = uStack_60;
  *(u32 *)((int)param_1 + 4) = uStack_4c;
  *(u32 *)((int)param_1 + 8) = uStack_48;
  *(u32 *)((int)param_1 + 0x10) = uStack_5c;
  *(u32 *)((int)param_1 + 0x14) = uStack_58;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002341A8", func_002347D0);
#endif

/* m2c --context */
extern "C" s32 * func_00139810__00234A24(s32) __asm__("func_00139810");
extern "C" s32 * func_00233200__00234A24(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F848__00234A24 __asm__("D_0063F848");

extern "C" s32 *func_00234A24(void *arg0, s32 arg1) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;

    temp_17 = arg0 + 0x1C;
    func_00233200__00234A24(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F848__00234A24;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__00234A24(0x30);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" void func_001395AC__00234A98(void *, s32) __asm__("func_001395AC");
extern "C" void func_0023324C__00234A98(void *, s32) __asm__("func_0023324C");
extern "C" void func_0025197C__00234A98(void *) __asm__("func_0025197C");
extern "C" M2C_UNK D_0063F848__00234A98 __asm__("D_0063F848");

extern "C" void func_00234A98(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0x1C;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F848__00234A98;
    func_0025197C__00234A98(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__00234A98(temp_4, 0x30);
    }
    func_0023324C__00234A98(arg0, arg1);
}

struct Unk00234B04_0;
struct Unk00234B04_0 {
    char pad0[0x24];
    float f24;
    float f28;
    float f2C;
    float f30;
    float f34;
    float f38;
    int f3C;
    int f40;
};

extern "C" void func_00234B04(Unk00234B04_0* a4, int a5, int a6, float f12, float f13, float f14, float f15, float f16, float f17) {
    a4->f24 = f12;
    a4->f28 = f13;
    a4->f2C = f14;
    a4->f30 = f15;
    a4->f34 = f16;
    a4->f38 = f17;
    a4->f3C = a5;
    a4->f40 = a6;
}
