#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00131540(s32 arg0, void *arg1, void *arg2) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    temp_2 = arg0 + 8;
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_3 = arg0 + 0x1C;
    temp_4 = arg0 + 0x30;
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 0) * 6.2831855f);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 4) * 6.2831855f);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 8) * 6.2831855f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131540);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 129/129 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004141F0__00131598(s32, s32, f32) __asm__("func_004141F0");
extern "C" f32 func_00584E48__00131598(f32, f32) __asm__("func_00584E48");

extern "C" void func_00131598(s32 arg0, f32 fparg0) {
    s32 sp[1];
    M2C_UNK sp4;
    f32 sp8;
    M2C_UNK spC;
    f32 sp10;
    M2C_UNK sp14[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;

    temp_16 = arg0 + 8;
    if (fabsf(M2C_FIELD(temp_16, f32 *, 4)) > 0.0001f) {
        temp_f0 = M2C_FIELD(temp_16, f32 *, 0x10) + (M2C_FIELD(temp_16, f32 *, 8) * fparg0);
        if (temp_f0 >= 0.0f) {
            var_f0 = func_00584E48__00131598(temp_f0, 6.2831855f);
        } else {
            var_f0 = 6.2831855f - func_00584E48__00131598(-temp_f0, 6.2831855f);
        }
        M2C_FIELD(temp_16, f32 *, 0x10) = var_f0;
        func_004141F0__00131598((s32) sp, (s32) &sp4, var_f0);
        M2C_FIELD(temp_16, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 8) + (M2C_FIELD(temp_16, f32 *, 4) * (*(f32 *)((u8 *)sp + 0x0))));
    } else {
        M2C_FIELD(temp_16, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 8);
    }
    temp_16_2 = arg0 + 0x1C;
    if (fabsf(M2C_FIELD(temp_16_2, f32 *, 4)) > 0.0001f) {
        temp_f0_2 = M2C_FIELD(temp_16_2, f32 *, 0x10) + (M2C_FIELD(temp_16_2, f32 *, 8) * fparg0);
        if (temp_f0_2 >= 0.0f) {
            var_f0_2 = func_00584E48__00131598(temp_f0_2, 6.2831855f);
        } else {
            var_f0_2 = 6.2831855f - func_00584E48__00131598(-temp_f0_2, 6.2831855f);
        }
        M2C_FIELD(temp_16_2, f32 *, 0x10) = var_f0_2;
        func_004141F0__00131598((s32) &sp8, (s32) &spC, var_f0_2);
        M2C_FIELD(temp_16_2, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + (M2C_FIELD(temp_16_2, f32 *, 4) * sp8));
    } else {
        M2C_FIELD(temp_16_2, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
    }
    temp_16_3 = arg0 + 0x30;
    if (fabsf(M2C_FIELD(temp_16_3, f32 *, 4)) > 0.0001f) {
        temp_f0_3 = M2C_FIELD(temp_16_3, f32 *, 0x10) + (M2C_FIELD(temp_16_3, f32 *, 8) * fparg0);
        if (temp_f0_3 >= 0.0f) {
            var_f0_3 = func_00584E48__00131598(temp_f0_3, 6.2831855f);
        } else {
            var_f0_3 = 6.2831855f - func_00584E48__00131598(-temp_f0_3, 6.2831855f);
        }
        M2C_FIELD(temp_16_3, f32 *, 0x10) = var_f0_3;
        func_004141F0__00131598((s32) &sp10, (s32) sp14, var_f0_3);
        M2C_FIELD(temp_16_3, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(temp_16_3, f32 *, 4) * sp10));
        return;
    }
    M2C_FIELD(temp_16_3, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131598);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 304/304 seeds, cover 0.99; arm 24/24 states, cover 0.98 */
/* ghidra */
struct code__00131800 {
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
extern "C" float D_006273CC__00131800 __asm__("D_006273CC");
extern "C" void func_0030B168__00131800(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B3C0__00131800(void *) __asm__("func_0030B3C0");
extern "C" void func_00448F08__00131800(void *, void *, void *, void *, void *, s32) __asm__("func_00448F08");

extern "C" void func_00131800(int param_1) {
  int iVar1;
  float *pfVar2;
  u16 uVar3;
  float fVar4;
  u8 _sm2f[0x60] __attribute__((aligned(16)));
  float &fStack_60 = *(float *)(_sm2f + 0x0);
  float &fStack_5c = *(float *)(_sm2f + 0x4);
  float &fStack_50 = *(float *)(_sm2f + 0x10);
  float &fStack_4c = *(float *)(_sm2f + 0x14);
  float &fStack_48 = *(float *)(_sm2f + 0x18);
  float &fStack_40 = *(float *)(_sm2f + 0x20);
  float &fStack_3c = *(float *)(_sm2f + 0x24);
  float &fStack_38 = *(float *)(_sm2f + 0x28);
  float &fStack_30 = *(float *)(_sm2f + 0x30);
  float &fStack_2c = *(float *)(_sm2f + 0x34);
  float &fStack_28 = *(float *)(_sm2f + 0x38);

  if (*(char *)(*(int *)(param_1 + 4) + 0x5c) == -1) {
    uVar3 = 0xffff;
  }
  else {
    uVar3 = (u16)*(u8 *)(*(int *)(param_1 + 4) + 0x5c);
  }
  if (-1 < (short)uVar3) {
    fStack_60 = *(float *)(param_1 + 0x14);
    fStack_5c = *(float *)(param_1 + 0x28);
    fVar4 = *(float *)(param_1 + 0x3c);
    if (fStack_60 < D_006273CC__00131800) {
      fStack_60 = D_006273CC__00131800;
    }
    if (fStack_5c < D_006273CC__00131800) {
      fStack_5c = D_006273CC__00131800;
    }
    if (fStack_5c < D_006273CC__00131800) {
      fStack_5c = D_006273CC__00131800;
    }
    iVar1 = *(int *)(param_1 + 4);
    if ((*(u8 *)(iVar1 + 0x5a) & 1) == 0) {
      pfVar2 = *(float **)(iVar1 + 0xc);
    }
    else {
      func_0030B3C0__00131800(iVar1);
      pfVar2 = *(float **)(iVar1 + 0xc);
    }
    fStack_50 = fStack_60 * *pfVar2;
    fStack_4c = fStack_60 * pfVar2[1];
    fStack_48 = fStack_60 * pfVar2[2];
    fStack_38 = fStack_5c * pfVar2[6];
    fStack_40 = fStack_5c * pfVar2[4];
    fStack_3c = fStack_5c * pfVar2[5];
    fStack_28 = fVar4 * pfVar2[10];
    fStack_30 = fVar4 * pfVar2[8];
    fStack_2c = fVar4 * pfVar2[9];
    func_00448F08__00131800(pfVar2,&fStack_50,&fStack_40,&fStack_30,pfVar2 + 0xc, (s32)0);
    func_0030B168__00131800(*(u32 *)(param_1 + 4),0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131800);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 160/160 seeds, cover 0.99 */
/* ghidra */
struct code_00131968 {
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
extern "C" float D_006273D0__00131968 __asm__("D_006273D0");
extern "C" float D_006273D4__00131968 __asm__("D_006273D4");
extern "C" void func_0030B168__00131968(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B3C0__00131968(void *) __asm__("func_0030B3C0");
extern "C" void func_00448F08__00131968(void *, void *, void *, void *, void *, s32) __asm__("func_00448F08");

extern "C" void func_00131968(void *param_1,s32 param_2,s32 param_3) {
  void *pvVar1;
  float *pfVar2;
  u16 uVar3;
  float fVar4;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float &fStack_48 = *(float *)(_frame + 0x18);
  float &fStack_40 = *(float *)(_frame + 0x20);
  float &fStack_3c = *(float *)(_frame + 0x24);
  float &fStack_38 = *(float *)(_frame + 0x28);
  float &fStack_30 = *(float *)(_frame + 0x30);
  float &fStack_2c = *(float *)(_frame + 0x34);
  float &fStack_28 = *(float *)(_frame + 0x38);
  
  if (*(char *)(*(int *)((int)param_1 + 4) + 0x5c) == -1) {
    uVar3 = 0xffff;
  }
  else {
    uVar3 = (u16)*(u8 *)(*(int *)((int)param_1 + 4) + 0x5c);
  }
  if (-1 < (short)uVar3) {
    fStack_60 = *(float *)((int)param_1 + 0x14);
    fStack_5c = *(float *)((int)param_1 + 0x28);
    fVar4 = *(float *)((int)param_1 + 0x3c);
    if (fStack_60 < D_006273D0__00131968) {
      fStack_60 = D_006273D0__00131968;
    }
    if (fStack_5c < D_006273D0__00131968) {
      fStack_5c = D_006273D0__00131968;
    }
    if (fStack_5c < D_006273D0__00131968) {
      fStack_5c = D_006273D0__00131968;
    }
    pvVar1 = *(void **)((int)param_1 + 4);
    if ((*(u8 *)((int)pvVar1 + 0x5a) & 1) != 0) {
      func_0030B3C0__00131968(pvVar1);
    }
    fStack_60 = EE_DIV(D_006273D4__00131968, fStack_60);
    pfVar2 = *(float **)((int)pvVar1 + 0xc);
    fStack_5c = EE_DIV(D_006273D4__00131968, fStack_5c);
    fStack_48 = EE_CLAMP(fStack_60 * pfVar2[2]);
    fStack_50 = EE_CLAMP(fStack_60 * *pfVar2);
    fStack_4c = EE_CLAMP(fStack_60 * pfVar2[1]);
    fVar4 = EE_DIV(D_006273D4__00131968, fVar4);
    fStack_38 = EE_CLAMP(fStack_5c * pfVar2[6]);
    fStack_40 = EE_CLAMP(fStack_5c * pfVar2[4]);
    fStack_3c = EE_CLAMP(fStack_5c * pfVar2[5]);
    fStack_28 = EE_CLAMP(fVar4 * pfVar2[10]);
    fStack_30 = EE_CLAMP(fVar4 * pfVar2[8]);
    fStack_2c = EE_CLAMP(fVar4 * pfVar2[9]);
    func_00448F08__00131968(pfVar2,&fStack_50,&fStack_40,&fStack_30,pfVar2 + 0xc,(s32)(int)(pfVar2 + 8));
    func_0030B168__00131968(*(void **)((int)param_1 + 4),0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131968);
#endif
