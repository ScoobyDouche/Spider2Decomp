#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 129/129 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004141F0__00131E70(s32, s32, f32) __asm__("func_004141F0");
extern "C" f32 func_00584E48__00131E70(f32, f32) __asm__("func_00584E48");

extern "C" void func_00131E70(s32 arg0, f32 fparg0) {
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
            var_f0 = func_00584E48__00131E70(temp_f0, 6.2831855f);
        } else {
            var_f0 = 6.2831855f - func_00584E48__00131E70(-temp_f0, 6.2831855f);
        }
        M2C_FIELD(temp_16, f32 *, 0x10) = var_f0;
        func_004141F0__00131E70((s32) sp, (s32) &sp4, var_f0);
        M2C_FIELD(temp_16, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 8) + (M2C_FIELD(temp_16, f32 *, 4) * (*(f32 *)((u8 *)sp + 0x0))));
    } else {
        M2C_FIELD(temp_16, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 8);
    }
    temp_16_2 = arg0 + 0x1C;
    if (fabsf(M2C_FIELD(temp_16_2, f32 *, 4)) > 0.0001f) {
        temp_f0_2 = M2C_FIELD(temp_16_2, f32 *, 0x10) + (M2C_FIELD(temp_16_2, f32 *, 8) * fparg0);
        if (temp_f0_2 >= 0.0f) {
            var_f0_2 = func_00584E48__00131E70(temp_f0_2, 6.2831855f);
        } else {
            var_f0_2 = 6.2831855f - func_00584E48__00131E70(-temp_f0_2, 6.2831855f);
        }
        M2C_FIELD(temp_16_2, f32 *, 0x10) = var_f0_2;
        func_004141F0__00131E70((s32) &sp8, (s32) &spC, var_f0_2);
        M2C_FIELD(temp_16_2, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + (M2C_FIELD(temp_16_2, f32 *, 4) * sp8));
    } else {
        M2C_FIELD(temp_16_2, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
    }
    temp_16_3 = arg0 + 0x30;
    if (fabsf(M2C_FIELD(temp_16_3, f32 *, 4)) > 0.0001f) {
        temp_f0_3 = M2C_FIELD(temp_16_3, f32 *, 0x10) + (M2C_FIELD(temp_16_3, f32 *, 8) * fparg0);
        if (temp_f0_3 >= 0.0f) {
            var_f0_3 = func_00584E48__00131E70(temp_f0_3, 6.2831855f);
        } else {
            var_f0_3 = 6.2831855f - func_00584E48__00131E70(-temp_f0_3, 6.2831855f);
        }
        M2C_FIELD(temp_16_3, f32 *, 0x10) = var_f0_3;
        func_004141F0__00131E70((s32) &sp10, (s32) sp14, var_f0_3);
        M2C_FIELD(temp_16_3, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(temp_16_3, f32 *, 4) * sp10));
        return;
    }
    M2C_FIELD(temp_16_3, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131E70", func_00131E70);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 0.96 */
/* ghidra */
struct code__001320D8 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_006273EC__001320D8 __asm__("D_006273EC");
extern "C" s32 func_0030AD58__001320D8(s32) __asm__("func_0030AD58");
extern "C" void func_0030B168__001320D8(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001320D8(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__001320D8(void *) __asm__("func_0030B3C0");

extern "C" void func_001320D8(int param_1) {
  int *piVar1;
  u16 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x5c) == -1) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = (u16)*(u8 *)(*(int *)(param_1 + 4) + 0x5c);
  }
  if (-1 < (short)uVar2) {
    fStack_60 = *(float *)(param_1 + 0x14);
    fStack_5c = *(float *)(param_1 + 0x28);
    fStack_58 = *(float *)(param_1 + 0x3c);
    iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x3c);
    if (iVar5 != 0) {
      if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
        pfVar3 = *(float **)(iVar5 + 0x30);
      }
      else {
        func_0030AD58__001320D8(iVar5);
        pfVar3 = *(float **)(iVar5 + 0x30);
      }
      fVar9 = *pfVar3;
      fVar6 = pfVar3[1];
      fVar10 = pfVar3[2];
      if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
        iVar4 = *(int *)(iVar5 + 0x30);
      }
      else {
        func_0030AD58__001320D8(iVar5);
        iVar4 = *(int *)(iVar5 + 0x30);
      }
      fVar7 = *(float *)(iVar4 + 0x10);
      fVar11 = *(float *)(iVar4 + 0x14);
      fVar8 = *(float *)(iVar4 + 0x18);
      if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
        iVar5 = *(int *)(iVar5 + 0x30);
      }
      else {
        func_0030AD58__001320D8(iVar5);
        iVar5 = *(int *)(iVar5 + 0x30);
      }
      fStack_58 = fStack_58 *
                  (D_006273EC__001320D8 /
                  sqrtf(*(float *)(iVar5 + 0x28) * *(float *)(iVar5 + 0x28) +
                       *(float *)(iVar5 + 0x24) * *(float *)(iVar5 + 0x24) +
                       *(float *)(iVar5 + 0x20) * *(float *)(iVar5 + 0x20)));
      fStack_60 = fStack_60 * (D_006273EC__001320D8 / sqrtf(fVar10 * fVar10 + fVar6 * fVar6 + fVar9 * fVar9))
      ;
      fStack_5c = fStack_5c * (D_006273EC__001320D8 / sqrtf(fVar8 * fVar8 + fVar11 * fVar11 + fVar7 * fVar7))
      ;
    }
    iVar5 = *(int *)(param_1 + 4);
    if ((*(u8 *)(iVar5 + 0x5a) & 1) == 0) {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    else {
      func_0030B3C0__001320D8(iVar5);
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    fVar10 = *(float *)(iVar5 + 0x30);
    fVar9 = *(float *)(iVar5 + 0x38);
    fVar6 = *(float *)(iVar5 + 0x34);
    piVar1 = *(int **)(param_1 + 4);
    if ((*(u8 *)((int)piVar1 + 0x5a) & 1) != 0) {
      func_0030B3C0__001320D8(piVar1);
    }
    iVar5 = piVar1[3];
    *(float *)(iVar5 + 0x30) = fVar10 + fStack_60;
    *(float *)(iVar5 + 0x34) = fVar6 + fStack_5c;
    *(float *)(iVar5 + 0x38) = fVar9 + fStack_58;
    func_0030B168__001320D8(piVar1,0);
    func_0030B1E4__001320D8(piVar1);
    (**(code__001320D8 **)(*piVar1 + 0x5c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x58));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131E70", func_001320D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 0.96 */
/* ghidra */
struct code__00132340 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_006273F0__00132340 __asm__("D_006273F0");
extern "C" s32 func_0030AD58__00132340(s32) __asm__("func_0030AD58");
extern "C" void func_0030B168__00132340(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00132340(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00132340(void *) __asm__("func_0030B3C0");

extern "C" void func_00132340(int param_1) {
  int *piVar1;
  u16 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x5c) == -1) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = (u16)*(u8 *)(*(int *)(param_1 + 4) + 0x5c);
  }
  if (-1 < (short)uVar2) {
    fStack_60 = *(float *)(param_1 + 0x14);
    fStack_5c = *(float *)(param_1 + 0x28);
    fStack_58 = *(float *)(param_1 + 0x3c);
    iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x3c);
    if (iVar5 != 0) {
      if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
        pfVar3 = *(float **)(iVar5 + 0x30);
      }
      else {
        func_0030AD58__00132340(iVar5);
        pfVar3 = *(float **)(iVar5 + 0x30);
      }
      fVar9 = *pfVar3;
      fVar6 = pfVar3[1];
      fVar10 = pfVar3[2];
      if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
        iVar4 = *(int *)(iVar5 + 0x30);
      }
      else {
        func_0030AD58__00132340(iVar5);
        iVar4 = *(int *)(iVar5 + 0x30);
      }
      fVar7 = *(float *)(iVar4 + 0x10);
      fVar11 = *(float *)(iVar4 + 0x14);
      fVar8 = *(float *)(iVar4 + 0x18);
      if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
        iVar5 = *(int *)(iVar5 + 0x30);
      }
      else {
        func_0030AD58__00132340(iVar5);
        iVar5 = *(int *)(iVar5 + 0x30);
      }
      fStack_58 = fStack_58 *
                  (D_006273F0__00132340 /
                  sqrtf(*(float *)(iVar5 + 0x28) * *(float *)(iVar5 + 0x28) +
                       *(float *)(iVar5 + 0x24) * *(float *)(iVar5 + 0x24) +
                       *(float *)(iVar5 + 0x20) * *(float *)(iVar5 + 0x20)));
      fStack_60 = fStack_60 * (D_006273F0__00132340 / sqrtf(fVar10 * fVar10 + fVar6 * fVar6 + fVar9 * fVar9))
      ;
      fStack_5c = fStack_5c * (D_006273F0__00132340 / sqrtf(fVar8 * fVar8 + fVar11 * fVar11 + fVar7 * fVar7))
      ;
    }
    iVar5 = *(int *)(param_1 + 4);
    if ((*(u8 *)(iVar5 + 0x5a) & 1) == 0) {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    else {
      func_0030B3C0__00132340(iVar5);
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    fVar10 = *(float *)(iVar5 + 0x30);
    fVar9 = *(float *)(iVar5 + 0x38);
    fVar6 = *(float *)(iVar5 + 0x34);
    piVar1 = *(int **)(param_1 + 4);
    if ((*(u8 *)((int)piVar1 + 0x5a) & 1) != 0) {
      func_0030B3C0__00132340(piVar1);
    }
    iVar5 = piVar1[3];
    *(float *)(iVar5 + 0x30) = fVar10 - fStack_60;
    *(float *)(iVar5 + 0x34) = fVar6 - fStack_5c;
    *(float *)(iVar5 + 0x38) = fVar9 - fStack_58;
    func_0030B168__00132340(piVar1,0);
    func_0030B1E4__00132340(piVar1);
    (**(code__00132340 **)(*piVar1 + 0x5c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x58));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131E70", func_00132340);
#endif
