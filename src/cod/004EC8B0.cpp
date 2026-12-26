#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EC8B0);

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004EDED4 {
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

extern "C" void func_004EDED4(s32 param_1,int *param_2,u32 *param_3) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  
  piVar1 = (int *)param_2[3];
  piVar2 = (int *)param_2[2];
  *param_3 = *param_3 + 1 & 0xfffffffe;
  *piVar1 = *piVar1 + 4;
  iVar4 = param_2[1];
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x28)) {
    iVar3 = *param_2;
    while( true ) {
      uVar6 = iVar7 + *(int *)(iVar4 + 0x24);
      uVar5 = uVar6 + 0x1f;
      if (-1 < (int)uVar6) {
        uVar5 = uVar6;
      }
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar6 & 0x1f)) == 0) {
        iVar4 = *piVar2;
      }
      else {
        *param_3 = *param_3 + 8;
        iVar4 = *piVar2;
      }
      iVar7 = iVar7 + 1;
      *piVar2 = iVar4 + 0xc;
      iVar4 = param_2[1];
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EDED4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 122/122 seeds, cover 0.99 */
extern "C" void func_004EDF90(s32, void *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    s32 *temp_12;
    s32 *temp_4;
    s32 temp_10;
    s32 temp_13;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_5;
    s32 temp_7;
    s32 temp_7_2;
    s32 var_15;

    temp_12 = M2C_FIELD(arg1, s32 **, 8);
    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    *arg3 = (*arg3 + 1) & ~1;
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_12 = (*temp_12 + 3) & ~3;
    var_15 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) <= 0) {
        goto block_9;
    }
loop_2:
    temp_7 = var_15 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
    temp_10 = *(s32 *)((temp_7 * 4) + arg5);
    temp_2 = temp_7 > -1;
    if (temp_10 < 0) {
        goto block_6;
    }
    temp_13 = arg2 + temp_10;
    temp_5 = arg4 + temp_10;
    if (!(*(s32 *)((((s32) ((temp_2 != 0) ? temp_7 : (temp_7 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_7 & 0x1F)))) {
        goto block_5;
    }
    temp_2_2 = *arg3;
    temp_7_2 = *temp_12;
    temp_f4 = (f32) M2C_FIELD(temp_2_2, s16 *, 6);
    temp_f1 = (f32) M2C_FIELD(temp_2_2, s16 *, 0);
    temp_f2 = (f32) M2C_FIELD(temp_2_2, s16 *, 2);
    temp_f3 = (f32) M2C_FIELD(temp_2_2, s16 *, 4);
    sp2C = temp_f4;
    sp20 = temp_f1;
    sp24 = temp_f2;
    sp28 = temp_f3;
    temp_f0 = M2C_FIELD(temp_7_2, f32 *, 8);
    temp_f4_2 = temp_f4 * temp_f0;
    temp_f1_2 = temp_f1 * temp_f0;
    temp_f2_2 = temp_f2 * temp_f0;
    temp_f3_2 = temp_f3 * temp_f0;
    sp1C = temp_f4_2;
    sp10 = temp_f1_2;
    sp14 = temp_f2_2;
    sp18 = temp_f3_2;
    temp_f0_2 = M2C_FIELD(temp_7_2, f32 *, 4);
    sp30 = temp_f0_2;
    sp34 = temp_f0_2;
    sp38 = temp_f0_2;
    sp3C = temp_f0_2;
    spC = temp_f4_2 + temp_f0_2;
    sp0 = temp_f1_2 + temp_f0_2;
    sp4 = temp_f2_2 + temp_f0_2;
    sp8 = temp_f3_2 + temp_f0_2;
    M2C_UFIELD(temp_13, 0) = M2C_ULD(sp0);
    M2C_UFIELD(temp_13, 8) = M2C_ULD(sp8);
    goto block_7;
block_5:
    M2C_UCOPY(temp_13, 0, temp_5, 0, 16);
    goto block_8;
block_6:
    if (!(*(s32 *)((((s32) ((temp_2 != 0) ? temp_7 : (temp_7 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_7 & 0x1F)))) {
        goto block_8;
    }
block_7:
    *arg3 += 8;
block_8:
    var_15 += 1;
    *temp_12 += 0xC;
    if (var_15 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28)) {
        goto loop_2;
    }
block_9:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EDF90);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004EE1AC(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 0xC;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EE1AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004EE21C(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 0xC;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EE21C);
#endif

extern "C" void func_004EE28C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004EE2D4(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004EE31C(s8, void *arg1, s32 *arg2, s32 *arg3)
{
  s16 temp_4;
  s32 var_8;
  s16 temp_3;
  var_8 = 0;
  *arg2 = (3 + (*arg2)) & (~3);
  *arg3 = (~3) & (3 + (*arg3));
  if (0 < (*((s32 *) (((s8 *) arg1) + 0x28))))
  {
    do
    {
      var_8 += 1;
      M2C_UCOPY(*arg2, 0, *arg3, 0, 16);
      *arg2 += 0x10;
      *arg3 += 0x10;
    }
    while ((*((s32 *) (((u8 *) arg1) + 0x28))) > var_8);
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004EE3A8 {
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

extern "C" void func_004EE3A8(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 1 & 0xfffffffe;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 8;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EE3A8);
#endif

extern "C" void func_004EE444(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 1.00 */
/* ghidra */
struct code__004EE48C {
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

extern "C" void func_004EE48C(s32 param_1,int *param_2,u32 *param_3,int *param_4) {
  u8 bVar1;
  u32 *puVar2;
  int *piVar3;
  u32 *puVar4;
  int iVar5;
  u8 *pbVar6;
  int iVar7;
  u32 uVar8;
  u32 uVar9;
  int iVar10;
  
  puVar2 = (u32 *)param_2[2];
  piVar3 = (int *)param_2[3];
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *piVar3 = (*piVar3 + 3U & 0xfffffffc) + 4;
  *puVar2 = *puVar2 + 3 & 0xfffffffc;
  iVar7 = param_2[1];
  iVar10 = 0;
  if (0 < *(int *)(iVar7 + 0x28)) {
    iVar5 = *param_2;
    while( true ) {
      uVar9 = iVar10 + *(int *)(iVar7 + 0x24);
      uVar8 = uVar9 + 0x1f;
      if (-1 < (int)uVar9) {
        uVar8 = uVar9;
      }
      if ((*(u32 *)(((int)uVar8 >> 5) * 4 + *(int *)(iVar5 + 0x60)) & 1 << (uVar9 & 0x1f)) == 0) {
        uVar8 = *puVar2;
      }
      else {
        puVar4 = (u32 *)*param_3;
        bVar1 = *(u8 *)*param_4;
        pbVar6 = (u8 *)*param_4 + 1;
        *param_4 = (int)pbVar6;
        if (puVar4 != (u32 *)0x0) {
          *puVar4 = pbVar6;
          *(u8 *)(puVar4 + 1) = 0;
          *(u8 *)((int)puVar4 + 5) = 0xff;
          *(u16 *)((int)puVar4 + 6) = 0;
        }
        pbVar6 = (u8 *)(*param_4 + (u32)bVar1);
        *param_4 = (int)pbVar6;
        bVar1 = *pbVar6;
        *param_4 = (int)(pbVar6 + 1);
        if (puVar4 != (u32 *)0xfffffff0) {
          puVar4[4] = pbVar6 + 1;
          *(u16 *)((int)puVar4 + 0x16) = 0;
          *(u8 *)(puVar4 + 5) = 0;
          *(u8 *)((int)puVar4 + 0x15) = 0xff;
        }
        pbVar6 = (u8 *)(*param_4 + (u32)bVar1);
        *param_4 = (int)pbVar6;
        bVar1 = *pbVar6;
        *param_4 = (int)(pbVar6 + 1);
        if (puVar4 != (u32 *)0xffffffe0) {
          puVar4[8] = pbVar6 + 1;
          *(u16 *)((int)puVar4 + 0x26) = 0;
          *(u8 *)(puVar4 + 9) = 0;
          *(u8 *)((int)puVar4 + 0x25) = 0xff;
        }
        pbVar6 = (u8 *)(*param_4 + (u32)bVar1);
        *param_4 = (int)pbVar6;
        bVar1 = *pbVar6;
        *param_4 = (int)(pbVar6 + 1);
        if (puVar4 != (u32 *)0xffffffd0) {
          puVar4[0xc] = pbVar6 + 1;
          *(u16 *)((int)puVar4 + 0x36) = 0;
          *(u8 *)(puVar4 + 0xd) = 0;
          *(u8 *)((int)puVar4 + 0x35) = 0xff;
        }
        *param_4 = *param_4 + (u32)bVar1;
        *param_3 = *param_3 + 0x40;
        uVar8 = *puVar2;
      }
      iVar10 = iVar10 + 1;
      *puVar2 = uVar8 + 0xc;
      iVar7 = param_2[1];
      if (*(int *)(iVar7 + 0x28) <= iVar10) break;
      iVar5 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EE48C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EE62C);

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004EFC38 {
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

extern "C" void func_004EFC38(s32 param_1,int *param_2,int *param_3) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  
  piVar1 = (int *)param_2[2];
  *(int *)param_2[3] = *(int *)param_2[3] + 4;
  iVar3 = param_2[1];
  iVar6 = 0;
  if (0 < *(int *)(iVar3 + 0x28)) {
    iVar2 = *param_2;
    while( true ) {
      uVar5 = iVar6 + *(int *)(iVar3 + 0x24);
      uVar4 = uVar5 + 0x1f;
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(iVar2 + 0x60)) & 1 << (uVar5 & 0x1f)) == 0) {
        iVar3 = *piVar1;
      }
      else {
        *param_3 = *param_3 + 4;
        iVar3 = *piVar1;
      }
      iVar6 = iVar6 + 1;
      *piVar1 = iVar3 + 0xc;
      iVar3 = param_2[1];
      if (*(int *)(iVar3 + 0x28) <= iVar6) break;
      iVar2 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EFC38);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.90; ARM 12/12 states, cover 0.18 */
extern "C" void func_004EFCE0(s32, void *arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5) {
    struct V3_004EFCE0 { f32 x, y, z; };
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    V3_004EFCE0 &spv0 = *(V3_004EFCE0 *)(_sm2f + 0x0);
    V3_004EFCE0 &spvC = *(V3_004EFCE0 *)(_sm2f + 0xC);
    V3_004EFCE0 &spv18 = *(V3_004EFCE0 *)(_sm2f + 0x18);
    V3_004EFCE0 &spv24 = *(V3_004EFCE0 *)(_sm2f + 0x24);
    V3_004EFCE0 &spv30 = *(V3_004EFCE0 *)(_sm2f + 0x30);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    s32 *temp_12;
    s32 *temp_4;
    s32 temp_10;
    s32 temp_13;
    s32 temp_2;
    s32 temp_5;
    s32 temp_7;
    s32 temp_7_2;
    s32 var_15;
    void *temp_2_2;

    var_15 = 0;
    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_12 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_12 = (*temp_12 + 3) & ~3;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_7 = var_15 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_10 = *(s32 *)((temp_7 * 4) + arg5);
            temp_2 = temp_7 > -1;
            if (temp_10 >= 0) {
                temp_13 = arg2 + temp_10;
                temp_5 = arg4 + temp_10;
                if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_7 : (temp_7 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_7 & 0x1F))) {
                    temp_2_2 = *arg3;
                    temp_7_2 = *temp_12;
                    temp_f4 = (f32) M2C_FIELD(temp_2_2, s8 *, 3);
                    temp_f1 = (f32) M2C_FIELD(temp_2_2, s8 *, 0);
                    temp_f2 = (f32) M2C_FIELD(temp_2_2, s8 *, 1);
                    temp_f3 = (f32) M2C_FIELD(temp_2_2, s8 *, 2);
                    spv24.z = temp_f4;
                    spv18.z = temp_f1;
                    spv24.x = temp_f2;
                    spv24.y = temp_f3;
                    temp_f0 = M2C_FIELD(temp_7_2, f32 *, 8);
                    temp_f4_2 = temp_f4 * temp_f0;
                    temp_f1_2 = temp_f1 * temp_f0;
                    temp_f2_2 = temp_f2 * temp_f0;
                    temp_f3_2 = temp_f3 * temp_f0;
                    spv18.y = temp_f4_2;
                    spvC.y = temp_f1_2;
                    spvC.z = temp_f2_2;
                    spv18.x = temp_f3_2;
                    temp_f0_2 = M2C_FIELD(temp_7_2, f32 *, 4);
                    spv30.x = temp_f0_2;
                    spv30.y = temp_f0_2;
                    spv30.z = temp_f0_2;
                    sp3C = temp_f0_2;
                    spvC.x = temp_f4_2 + temp_f0_2;
                    spv0.x = temp_f1_2 + temp_f0_2;
                    spv0.y = temp_f2_2 + temp_f0_2;
                    spv0.z = temp_f3_2 + temp_f0_2;
                    M2C_UFIELD(temp_13, 0) = M2C_ULD(spv0.x);
                    M2C_UFIELD(temp_13, 8) = M2C_ULD(spv0.z);
                    goto block_7;
                }
                { M2C_U64 q_0 = M2C_UFIELD(temp_5, 0); M2C_U64 q_1 = M2C_UFIELD(temp_5, 8); M2C_UFIELD(temp_13, 0) = q_0; M2C_UFIELD(temp_13, 8) = q_1; }
            } else if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_7 : (temp_7 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_7 & 0x1F))) {
block_7:
                *arg3 += 4;
            }
            var_15 += 1;
            *temp_12 += 0xC;
        } while (var_15 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EFCE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004EFEE8(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 0xC;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EFEE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004EFF58(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 0xC;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004EFF58);
#endif

extern "C" void func_004EFFC8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F0010(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F0058(s32, void *arg1, s32 *arg2, s32 *arg3)
{
  s32 var_8;
  s32 temp_4;
  s32 temp_3;
  var_8 = 0;
  *arg2 = (~3) & ((*arg2) + 3);
  *arg3 = (3 + (*arg3)) & (~3);
  if ((*((s32 *) (0x28 + ((s8 *) arg1)))) > 0)
  {
    do
    {
      var_8 += 1;
      M2C_UCOPY(*arg2, 0, *arg3, 0, 16);
      *arg2 += 0x10;
      *arg3 += 0x10;
    }
    while ((*((s32 *) (((s8 *) arg1) + 0x28))) > var_8);
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F00E4 {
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

extern "C" void func_004F00E4(s32 param_1,int *param_2,int *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 4;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F00E4);
#endif

extern "C" void func_004F016C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 1.00 */
/* ghidra */
struct code__004F01B4 {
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

extern "C" void func_004F01B4(s32 param_1,int *param_2,u32 *param_3,int *param_4) {
  u8 bVar1;
  u32 *puVar2;
  int *piVar3;
  u32 *puVar4;
  int iVar5;
  u8 *pbVar6;
  int iVar7;
  u32 uVar8;
  u32 uVar9;
  int iVar10;
  
  puVar2 = (u32 *)param_2[2];
  piVar3 = (int *)param_2[3];
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *piVar3 = (*piVar3 + 3U & 0xfffffffc) + 4;
  *puVar2 = *puVar2 + 3 & 0xfffffffc;
  iVar7 = param_2[1];
  iVar10 = 0;
  if (0 < *(int *)(iVar7 + 0x28)) {
    iVar5 = *param_2;
    while( true ) {
      uVar9 = iVar10 + *(int *)(iVar7 + 0x24);
      uVar8 = uVar9 + 0x1f;
      if (-1 < (int)uVar9) {
        uVar8 = uVar9;
      }
      if ((*(u32 *)(((int)uVar8 >> 5) * 4 + *(int *)(iVar5 + 0x60)) & 1 << (uVar9 & 0x1f)) == 0) {
        uVar8 = *puVar2;
      }
      else {
        puVar4 = (u32 *)*param_3;
        bVar1 = *(u8 *)*param_4;
        pbVar6 = (u8 *)*param_4 + 1;
        *param_4 = (int)pbVar6;
        if (puVar4 != (u32 *)0x0) {
          *puVar4 = pbVar6;
          *(u8 *)(puVar4 + 1) = 0;
          *(u8 *)((int)puVar4 + 5) = 0xff;
          *(u16 *)((int)puVar4 + 6) = 0;
        }
        pbVar6 = (u8 *)(*param_4 + (u32)bVar1);
        *param_4 = (int)pbVar6;
        bVar1 = *pbVar6;
        *param_4 = (int)(pbVar6 + 1);
        if (puVar4 != (u32 *)0xfffffff0) {
          puVar4[4] = pbVar6 + 1;
          *(u16 *)((int)puVar4 + 0x16) = 0;
          *(u8 *)(puVar4 + 5) = 0;
          *(u8 *)((int)puVar4 + 0x15) = 0xff;
        }
        pbVar6 = (u8 *)(*param_4 + (u32)bVar1);
        *param_4 = (int)pbVar6;
        bVar1 = *pbVar6;
        *param_4 = (int)(pbVar6 + 1);
        if (puVar4 != (u32 *)0xffffffe0) {
          puVar4[8] = pbVar6 + 1;
          *(u16 *)((int)puVar4 + 0x26) = 0;
          *(u8 *)(puVar4 + 9) = 0;
          *(u8 *)((int)puVar4 + 0x25) = 0xff;
        }
        pbVar6 = (u8 *)(*param_4 + (u32)bVar1);
        *param_4 = (int)pbVar6;
        bVar1 = *pbVar6;
        *param_4 = (int)(pbVar6 + 1);
        if (puVar4 != (u32 *)0xffffffd0) {
          puVar4[0xc] = pbVar6 + 1;
          *(u16 *)((int)puVar4 + 0x36) = 0;
          *(u8 *)(puVar4 + 0xd) = 0;
          *(u8 *)((int)puVar4 + 0x35) = 0xff;
        }
        *param_4 = *param_4 + (u32)bVar1;
        *param_3 = *param_3 + 0x40;
        uVar8 = *puVar2;
      }
      iVar10 = iVar10 + 1;
      *puVar2 = uVar8 + 4;
      iVar7 = param_2[1];
      if (*(int *)(iVar7 + 0x28) <= iVar10) break;
      iVar5 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F01B4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F0354);

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F1780 {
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

extern "C" void func_004F1780(s32 param_1,int *param_2,u32 *param_3) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  
  piVar1 = (int *)param_2[3];
  piVar2 = (int *)param_2[2];
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *piVar1 = *piVar1 + 4;
  iVar4 = param_2[1];
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x28)) {
    iVar3 = *param_2;
    while( true ) {
      uVar6 = iVar7 + *(int *)(iVar4 + 0x24);
      uVar5 = uVar6 + 0x1f;
      if (-1 < (int)uVar6) {
        uVar5 = uVar6;
      }
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar6 & 0x1f)) == 0) {
        iVar4 = *piVar2;
      }
      else {
        *param_3 = *param_3 + 0x10;
        iVar4 = *piVar2;
      }
      iVar7 = iVar7 + 1;
      *piVar2 = iVar4 + 4;
      iVar4 = param_2[1];
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1780);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 37/37 seeds, cover 0.86 */
/* equivalent: eq 42/42 seeds, cover 0.86 */
extern "C" void func_004F183C(s32, void *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 *temp_14;
    s32 *temp_4;
    s32 temp_10;
    s32 temp_10_2;
    s32 temp_11;
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;
    s32 var_12;

    temp_14 = M2C_FIELD(arg1, s32 **, 8);
    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    *arg3 = (*arg3 + 3) & ~3;
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_14 = (*temp_14 + 3) & ~3;
    var_12 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_10 = var_12 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_11 = *(s32 *)((temp_10 * 4) + arg5);
            temp_2 = temp_10 > -1;
            if (temp_11 >= 0) {
                temp_10_2 = arg2 + temp_11;
                temp_5 = arg4 + temp_11;
                if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
                    temp_3 = *arg3;
                    M2C_UCOPY(temp_10_2, 0, temp_3, 0, 16);
                    goto block_7;
                }
                M2C_UCOPY(temp_10_2, 0, temp_5, 0, 16);
            } else if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
block_7:
                *arg3 += 0x10;
            }
            var_12 += 1;
            *temp_14 += 4;
        } while (var_12 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F183C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F19A8(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 4;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F19A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F1A18(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 4;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1A18);
#endif

extern "C" void func_004F1A88(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F1AD0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F1B18(u32, void *arg1, s32 *arg2, s32 *arg3)
{
  s32 temp_3;
  s32 temp_4;
  s32 var_8;
  *arg2 = ((*arg2) + 3) & (~3);
  var_8 = 0;
  *arg3 = ((*arg3) + 3) & (~3);
  if ((*((s32 *) (((s8 *) arg1) + 0x28))) > 0)
  {
    do
    {
      var_8 += 1;
      temp_4 = *arg2;
      temp_3 = *arg3;
      M2C_UCOPY(temp_4, 0, temp_3, 0, 16);
      *arg2 += 0x10;
      *arg3 += 0x10;
    }
    while ((*((s32 *) (0x28 + ((u8 *) arg1)))) > var_8);
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F1BA4 {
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

extern "C" void func_004F1BA4(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 3 & 0xfffffffc;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 0x10;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1BA4);
#endif

extern "C" void func_004F1C40(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code_004F1C88 {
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

extern "C" void func_004F1C88(s32 param_1,void *param_2,void *param_3,void *param_4,s32 param_5) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *(u32 *)param_3 = *(int *)param_3 + 3U & 0xfffffffc;
  *(u32 *)param_4 = *(int *)param_4 + 3U & 0xfffffffc;
  iVar2 = *(int *)((int)param_2 + 4);
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *(int *)param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = *(int *)((int)param_2 + 4);
      }
      else {
        iVar2 = *(int *)param_4;
        if (*(int **)param_3 != (int *)0x0) {
          **(int **)param_3 = iVar2;
          iVar2 = *(int *)param_4;
        }
        *(int *)param_4 = iVar2 + (int)param_5 * 0x10;
        *(int *)param_3 = *(int *)param_3 + 4;
        iVar2 = *(int *)((int)param_2 + 4);
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *(int *)param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1C88);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: copies 16 bytes (was 8) */
/* equivalent: eq 57/57 seeds, cover 0.76 */
/* ghidra */
struct code_004F1D58 {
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

extern "C" void func_004F1D58(s32 param_1,void *param_2,void *param_3,void *param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  s32 lVar6;
  s32 *puVar7;
  s32 uVar8;
  int iVar9;
  
  *(u32 *)param_4 = *(int *)param_4 + 3U & 0xfffffffc;
  *(u32 *)param_3 = *(int *)param_3 + 3U & 0xfffffffc;
  iVar3 = *(int *)((int)param_2 + 4);
  iVar9 = 0;
  if (0 < *(int *)(iVar3 + 0x28)) {
    iVar2 = *(int *)param_2;
    while( true ) {
      uVar5 = iVar9 + *(int *)(iVar3 + 0x24);
      uVar4 = uVar5 + 0x1f;
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      iVar9 = iVar9 + 1;
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(iVar2 + 0x60)) & 1 << (uVar5 & 0x1f)) != 0) {
        piVar1 = *(int **)param_4;
        puVar7 = *(s32 **)param_3;
        if (0 < param_7) {
          lVar6 = param_7;
          do {
            lVar6 = (s32)((int)lVar6 + -1);
            M2C_UCOPY(puVar7, 0, *piVar1, 0, 16);
            puVar7 = (s32 *)((int)puVar7 + (int)param_8);
            *piVar1 = *piVar1 + 0x10;
          } while (lVar6 != 0);
        }
        *(int *)param_4 = *(int *)param_4 + 4;
        *(int *)param_3 = *(int *)param_3 + 0x10;
      }
      iVar3 = *(int *)((int)param_2 + 4);
      if (*(int *)(iVar3 + 0x28) <= iVar9) break;
      iVar2 = *(int *)param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1D58);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F1E60 {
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

extern "C" void func_004F1E60(s32 param_1,int *param_2,u32 *param_3,u32 *param_4) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 3 & 0xfffffffc;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_4 = *param_4 + 3 & 0xfffffffc;
        *param_3 = *param_3 + 0x10;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1E60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 52/52 seeds, cover 0.83 */
/* equivalent: eq 42/42 seeds, cover 0.83 */
extern "C" void func_004F1F10(s32, void *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 temp_10;
    s32 temp_10_2;
    s32 temp_11;
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;
    s32 var_12;

    *arg3 = (*arg3 + 3) & ~3;
    var_12 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) <= 0) {
        goto block_9;
    }
loop_2:
    temp_10 = var_12 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
    temp_11 = *(s32 *)((temp_10 * 4) + arg5);
    temp_2 = temp_10 > -1;
    if (temp_11 < 0) {
        goto block_6;
    }
    temp_10_2 = arg2 + temp_11;
    temp_5 = arg4 + temp_11;
    if (!(*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F)))) {
        goto block_5;
    }
    temp_3 = *arg3;
    M2C_UCOPY(temp_10_2, 0, temp_3, 0, 16);
    goto block_7;
block_5:
    M2C_UCOPY(temp_10_2, 0, temp_5, 0, 16);
    goto block_8;
block_6:
    if (!(*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F)))) {
        goto block_8;
    }
block_7:
    *arg3 += 0x10;
block_8:
    var_12 += 1;
    if (var_12 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28)) {
        goto loop_2;
    }
block_9:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F1F10);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F2044(s32 arg0, void *arg1) {
    s32 var_6;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        var_6 = 1;
        do {
            var_6 += 1;
        } while (var_6 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F2044);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
struct S4F2084b { char pad[0x28]; s32 n; };
struct S4F2084 { s32 a; S4F2084b *p; s32 count() { return p->n; } };
extern "C" void func_004F2084(s32 arg0, S4F2084 *a1) {
    for (s32 i = 0; i < a1->count(); i++) {
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F2084);
#endif

extern "C" void func_004F20C4(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F210C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F2154(s32, void *arg1, s32 *arg2, s32 *arg3)
{
  s32 temp_4;
  s32 temp_3;
  s32 var_8;
  *arg2 = ((*arg2) + 3) & (~3);
  var_8 = 0;
  *arg3 = (~3) & (3 + (*arg3));
  if ((*((s32 *) (0x28 + ((s8 *) arg1)))) > 0)
  {
    do
    {
      var_8 += 1;
      temp_4 = *arg2;
      M2C_UCOPY(temp_4, 0, *arg3, 0, 16);
      *arg2 += 0x10;
      *arg3 += 0x10;
    }
    while ((*((s32 *) (((u8 *) arg1) + 0x28))) > var_8);
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F21E0 {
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

extern "C" void func_004F21E0(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 3 & 0xfffffffc;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 0x10;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F21E0);
#endif

extern "C" void func_004F227C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
extern "C" void func_004F22C4(s32, void *arg1, s32 *arg2, u8 **arg3) {
    s32 *temp_5;
    s32 *temp_9;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_8;
    u8 *temp_2;
    s32 b_0;
    u8 *temp_2_2;
    u8 *temp_2_3;
    u8 *temp_2_4;
    u8 *temp_5_2;
    u8 *temp_5_3;
    void *temp_3;
    void *temp_3_2;

    temp_9 = M2C_FIELD(arg1, s32 **, 8);
    temp_5 = M2C_FIELD(arg1, s32 **, 0xC);
    *arg2 = (*arg2 + 3) & ~3;
    *temp_5 = ((*temp_5 + 3) & ~3) + 4;
    *temp_9 = (*temp_9 + 3) & ~3;
    var_8 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) <= 0) {
        goto block_11;
    }
loop_2:
    temp_4 = var_8 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
    if (!(*(s32 *)((((s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4 & 0x1F)))) {
        goto block_10;
    }
    temp_2 = *arg3;
    temp_4_2 = *arg2;
    b_0 = *temp_2;
    temp_2_2 = temp_2 + 1;
    *arg3 = temp_2_2;
    if (temp_4_2 == 0) {
        goto block_5;
    }
    M2C_FIELD(temp_4_2, u8 **, 0) = temp_2_2;
    M2C_FIELD(temp_4_2, s8 *, 4) = 0;
    M2C_FIELD(temp_4_2, s8 *, 5) = 0xFF;
    M2C_FIELD(temp_4_2, s16 *, 6) = 0;
block_5:
    temp_3 = temp_4_2 + 0x10;
    temp_2_3 = *arg3 + b_0;
    *arg3 = temp_2_3;
    b_0 = *temp_2_3;
    temp_5_2 = temp_2_3 + 1;
    *arg3 = temp_5_2;
    if (temp_3 == NULL) {
        goto block_7;
    }
    M2C_FIELD(temp_4_2, u8 **, 0x10) = temp_5_2;
    M2C_FIELD(temp_3, s16 *, 6) = 0;
    M2C_FIELD(temp_3, s8 *, 4) = 0;
    M2C_FIELD(temp_3, s8 *, 5) = 0xFF;
block_7:
    temp_3_2 = temp_4_2 + 0x20;
    temp_2_4 = *arg3 + b_0;
    *arg3 = temp_2_4;
    b_0 = *temp_2_4;
    temp_5_3 = temp_2_4 + 1;
    *arg3 = temp_5_3;
    if (temp_3_2 == NULL) {
        goto block_9;
    }
    M2C_FIELD(temp_4_2, u8 **, 0x20) = temp_5_3;
    M2C_FIELD(temp_3_2, s16 *, 6) = 0;
    M2C_FIELD(temp_3_2, s8 *, 4) = 0;
    M2C_FIELD(temp_3_2, s8 *, 5) = 0xFF;
block_9:
    *arg3 += b_0;
    *arg2 += 0x30;
block_10:
    var_8 += 1;
    *temp_9 += 0xC;
    if (var_8 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28)) {
        goto loop_2;
    }
block_11:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F22C4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F2434);

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F3538 {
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

extern "C" void func_004F3538(s32 param_1,int *param_2,u32 *param_3) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  
  piVar1 = (int *)param_2[3];
  piVar2 = (int *)param_2[2];
  *param_3 = *param_3 + 1 & 0xfffffffe;
  *piVar1 = *piVar1 + 4;
  iVar4 = param_2[1];
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x28)) {
    iVar3 = *param_2;
    while( true ) {
      uVar6 = iVar7 + *(int *)(iVar4 + 0x24);
      uVar5 = uVar6 + 0x1f;
      if (-1 < (int)uVar6) {
        uVar5 = uVar6;
      }
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar6 & 0x1f)) == 0) {
        iVar4 = *piVar2;
      }
      else {
        *param_3 = *param_3 + 6;
        iVar4 = *piVar2;
      }
      iVar7 = iVar7 + 1;
      *piVar2 = iVar4 + 0xc;
      iVar4 = param_2[1];
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F3538);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 111/111 seeds, cover 0.99 */
extern "C" void func_004F35F4(s32, void *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    s32 *temp_12;
    s32 *temp_4;
    s32 temp_10;
    s32 temp_11;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_6;
    s32 var_14;
    void *temp_10_2;
    void *temp_5;

    temp_12 = M2C_FIELD(arg1, s32 **, 8);
    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    *arg3 = (*arg3 + 1) & ~1;
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_12 = (*temp_12 + 3) & ~3;
    var_14 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_10 = var_14 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_11 = *(s32 *)((temp_10 * 4) + arg5);
            temp_2 = temp_10 > -1;
            if (temp_11 >= 0) {
                temp_10_2 = arg2 + temp_11;
                temp_5 = arg4 + temp_11;
                if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
                    temp_2_2 = *arg3;
                    temp_6 = *temp_12;
                    temp_f1 = (f32) M2C_FIELD(temp_2_2, s16 *, 4);
                    temp_f2 = (f32) M2C_FIELD(temp_2_2, s16 *, 0);
                    temp_f3 = (f32) M2C_FIELD(temp_2_2, s16 *, 2);
                    spv20.x = temp_f2;
                    spv20.y = temp_f3;
                    spv20.z = temp_f1;
                    temp_f0 = M2C_FIELD(temp_6, f32 *, 8);
                    temp_f1_2 = temp_f1 * temp_f0;
                    temp_f2_2 = temp_f2 * temp_f0;
                    temp_f3_2 = temp_f3 * temp_f0;
                    spv10.x = temp_f2_2;
                    spv10.y = temp_f3_2;
                    spv10.z = temp_f1_2;
                    temp_f0_2 = M2C_FIELD(temp_6, f32 *, 4);
                    spv30.x = temp_f0_2;
                    spv30.y = temp_f0_2;
                    spv30.z = temp_f0_2;
                    spv0.x = temp_f2_2 + temp_f0_2;
                    spv0.y = temp_f3_2 + temp_f0_2;
                    spv0.z = temp_f1_2 + temp_f0_2;
                    M2C_UFIELD(temp_10_2, 0) = M2C_ULD(spv0.x);
                    M2C_FIELD(temp_10_2, f32 *, 8) = spv0.z;
                    goto block_7;
                }
                M2C_UFIELD(temp_10_2, 0) = M2C_UFIELD(temp_5, 0);
                M2C_FIELD(temp_10_2, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
            } else if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
block_7:
                *arg3 += 6;
            }
            var_14 += 1;
            *temp_12 += 0xC;
        } while (var_14 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F35F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F37D0(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 0xC;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F37D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F3840(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 0xC;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F3840);
#endif

extern "C" void func_004F38B0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F38F8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

struct S12_4F3940 { s32 a, b, c; };
extern "C" void func_004F3940(s32, void *arg1, s32 *dst, s32 *src) {
    *dst = (*dst + 3) & ~3;
    *src = (*src + 3) & ~3;
    for (s32 i = 0; i < M2C_FIELD(arg1, s32 *, 0x28); i++) {
        *(S12_4F3940 *)*dst = *(S12_4F3940 *)*src;
        *dst += 0xC;
        *src += 0xC;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F39C4 {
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

extern "C" void func_004F39C4(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 1 & 0xfffffffe;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 6;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F39C4);
#endif

extern "C" void func_004F3A60(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
extern "C" void func_004F3AA8(s32, void *arg1, s32 *arg2, u8 **arg3) {
    s32 *temp_5;
    s32 *temp_9;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_8;
    u8 *temp_2;
    s32 b_0;
    u8 *temp_2_2;
    u8 *temp_2_3;
    u8 *temp_2_4;
    u8 *temp_5_2;
    u8 *temp_5_3;
    void *temp_3;
    void *temp_3_2;

    temp_9 = M2C_FIELD(arg1, s32 **, 8);
    temp_5 = M2C_FIELD(arg1, s32 **, 0xC);
    *arg2 = (*arg2 + 3) & ~3;
    *temp_5 = ((*temp_5 + 3) & ~3) + 4;
    *temp_9 = (*temp_9 + 3) & ~3;
    var_8 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) <= 0) {
        goto block_11;
    }
loop_2:
    temp_4 = var_8 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
    if (!(*(s32 *)((((s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4 & 0x1F)))) {
        goto block_10;
    }
    temp_2 = *arg3;
    temp_4_2 = *arg2;
    b_0 = *temp_2;
    temp_2_2 = temp_2 + 1;
    *arg3 = temp_2_2;
    if (temp_4_2 == 0) {
        goto block_5;
    }
    M2C_FIELD(temp_4_2, u8 **, 0) = temp_2_2;
    M2C_FIELD(temp_4_2, s8 *, 4) = 0;
    M2C_FIELD(temp_4_2, s8 *, 5) = 0xFF;
    M2C_FIELD(temp_4_2, s16 *, 6) = 0;
block_5:
    temp_3 = temp_4_2 + 0x10;
    temp_2_3 = *arg3 + b_0;
    *arg3 = temp_2_3;
    b_0 = *temp_2_3;
    temp_5_2 = temp_2_3 + 1;
    *arg3 = temp_5_2;
    if (temp_3 == NULL) {
        goto block_7;
    }
    M2C_FIELD(temp_4_2, u8 **, 0x10) = temp_5_2;
    M2C_FIELD(temp_3, s16 *, 6) = 0;
    M2C_FIELD(temp_3, s8 *, 4) = 0;
    M2C_FIELD(temp_3, s8 *, 5) = 0xFF;
block_7:
    temp_3_2 = temp_4_2 + 0x20;
    temp_2_4 = *arg3 + b_0;
    *arg3 = temp_2_4;
    b_0 = *temp_2_4;
    temp_5_3 = temp_2_4 + 1;
    *arg3 = temp_5_3;
    if (temp_3_2 == NULL) {
        goto block_9;
    }
    M2C_FIELD(temp_4_2, u8 **, 0x20) = temp_5_3;
    M2C_FIELD(temp_3_2, s16 *, 6) = 0;
    M2C_FIELD(temp_3_2, s8 *, 4) = 0;
    M2C_FIELD(temp_3_2, s8 *, 5) = 0xFF;
block_9:
    *arg3 += b_0;
    *arg2 += 0x30;
block_10:
    var_8 += 1;
    *temp_9 += 0xC;
    if (var_8 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28)) {
        goto loop_2;
    }
block_11:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F3AA8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F3C18);

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F4D04 {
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

extern "C" void func_004F4D04(s32 param_1,int *param_2,int *param_3) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  
  piVar1 = (int *)param_2[2];
  *(int *)param_2[3] = *(int *)param_2[3] + 4;
  iVar3 = param_2[1];
  iVar6 = 0;
  if (0 < *(int *)(iVar3 + 0x28)) {
    iVar2 = *param_2;
    while( true ) {
      uVar5 = iVar6 + *(int *)(iVar3 + 0x24);
      uVar4 = uVar5 + 0x1f;
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(iVar2 + 0x60)) & 1 << (uVar5 & 0x1f)) == 0) {
        iVar3 = *piVar1;
      }
      else {
        *param_3 = *param_3 + 3;
        iVar3 = *piVar1;
      }
      iVar6 = iVar6 + 1;
      *piVar1 = iVar3 + 0xc;
      iVar3 = param_2[1];
      if (*(int *)(iVar3 + 0x28) <= iVar6) break;
      iVar2 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F4D04);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 111/111 seeds, cover 0.99 */
extern "C" void func_004F4DAC(s32, void *arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    s32 *temp_12;
    s32 *temp_4;
    s32 temp_10;
    s32 temp_11;
    s32 temp_2;
    s32 temp_6;
    s32 var_14;
    void *temp_10_2;
    void *temp_2_2;
    void *temp_5;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_12 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_12 = (*temp_12 + 3) & ~3;
    var_14 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_10 = var_14 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_11 = *(s32 *)((temp_10 * 4) + arg5);
            temp_2 = temp_10 > -1;
            if (temp_11 >= 0) {
                temp_10_2 = arg2 + temp_11;
                temp_5 = arg4 + temp_11;
                if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
                    temp_2_2 = *arg3;
                    temp_6 = *temp_12;
                    temp_f1 = (f32) M2C_FIELD(temp_2_2, s8 *, 2);
                    temp_f2 = (f32) M2C_FIELD(temp_2_2, s8 *, 0);
                    temp_f3 = (f32) M2C_FIELD(temp_2_2, s8 *, 1);
                    spv20.x = temp_f2;
                    spv20.y = temp_f3;
                    spv20.z = temp_f1;
                    temp_f0 = M2C_FIELD(temp_6, f32 *, 8);
                    temp_f1_2 = temp_f1 * temp_f0;
                    temp_f2_2 = temp_f2 * temp_f0;
                    temp_f3_2 = temp_f3 * temp_f0;
                    spv10.x = temp_f2_2;
                    spv10.y = temp_f3_2;
                    spv10.z = temp_f1_2;
                    temp_f0_2 = M2C_FIELD(temp_6, f32 *, 4);
                    spv30.x = temp_f0_2;
                    spv30.y = temp_f0_2;
                    spv30.z = temp_f0_2;
                    spv0.x = temp_f2_2 + temp_f0_2;
                    spv0.y = temp_f3_2 + temp_f0_2;
                    spv0.z = temp_f1_2 + temp_f0_2;
                    M2C_UFIELD(temp_10_2, 0) = M2C_ULD(spv0.x);
                    M2C_FIELD(temp_10_2, f32 *, 8) = spv0.z;
                    goto block_7;
                }
                M2C_UFIELD(temp_10_2, 0) = M2C_UFIELD(temp_5, 0);
                M2C_FIELD(temp_10_2, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
            } else if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
block_7:
                *arg3 += 3;
            }
            var_14 += 1;
            *temp_12 += 0xC;
        } while (var_14 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F4DAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F4F74(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 0xC;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F4F74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F4FE4(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 0xC;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F4FE4);
#endif

extern "C" void func_004F5054(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F509C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

struct S12_4F50E4 { s32 a, b, c; };
extern "C" void func_004F50E4(s32, void *arg1, s32 *dst, s32 *src) {
    *dst = (*dst + 3) & ~3;
    *src = (*src + 3) & ~3;
    for (s32 i = 0; i < M2C_FIELD(arg1, s32 *, 0x28); i++) {
        *(S12_4F50E4 *)*dst = *(S12_4F50E4 *)*src;
        *dst += 0xC;
        *src += 0xC;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F5168 {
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

extern "C" void func_004F5168(s32 param_1,int *param_2,int *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 3;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F5168);
#endif

extern "C" void func_004F51F0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
extern "C" void func_004F5238(s32, void *arg1, s32 *arg2, u8 **arg3) {
    s32 *temp_5;
    s32 *temp_9;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_8;
    u8 *temp_2;
    s32 b_0;
    u8 *temp_2_2;
    u8 *temp_2_3;
    u8 *temp_2_4;
    u8 *temp_5_2;
    u8 *temp_5_3;
    void *temp_3;
    void *temp_3_2;

    temp_9 = M2C_FIELD(arg1, s32 **, 8);
    temp_5 = M2C_FIELD(arg1, s32 **, 0xC);
    *arg2 = (*arg2 + 3) & ~3;
    *temp_5 = ((*temp_5 + 3) & ~3) + 4;
    *temp_9 = (*temp_9 + 3) & ~3;
    var_8 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) <= 0) {
        goto block_11;
    }
loop_2:
    temp_4 = var_8 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
    if (!(*(s32 *)((((s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4 & 0x1F)))) {
        goto block_10;
    }
    temp_2 = *arg3;
    temp_4_2 = *arg2;
    b_0 = *temp_2;
    temp_2_2 = temp_2 + 1;
    *arg3 = temp_2_2;
    if (temp_4_2 == 0) {
        goto block_5;
    }
    M2C_FIELD(temp_4_2, u8 **, 0) = temp_2_2;
    M2C_FIELD(temp_4_2, s8 *, 4) = 0;
    M2C_FIELD(temp_4_2, s8 *, 5) = 0xFF;
    M2C_FIELD(temp_4_2, s16 *, 6) = 0;
block_5:
    temp_3 = temp_4_2 + 0x10;
    temp_2_3 = *arg3 + b_0;
    *arg3 = temp_2_3;
    b_0 = *temp_2_3;
    temp_5_2 = temp_2_3 + 1;
    *arg3 = temp_5_2;
    if (temp_3 == NULL) {
        goto block_7;
    }
    M2C_FIELD(temp_4_2, u8 **, 0x10) = temp_5_2;
    M2C_FIELD(temp_3, s16 *, 6) = 0;
    M2C_FIELD(temp_3, s8 *, 4) = 0;
    M2C_FIELD(temp_3, s8 *, 5) = 0xFF;
block_7:
    temp_3_2 = temp_4_2 + 0x20;
    temp_2_4 = *arg3 + b_0;
    *arg3 = temp_2_4;
    b_0 = *temp_2_4;
    temp_5_3 = temp_2_4 + 1;
    *arg3 = temp_5_3;
    if (temp_3_2 == NULL) {
        goto block_9;
    }
    M2C_FIELD(temp_4_2, u8 **, 0x20) = temp_5_3;
    M2C_FIELD(temp_3_2, s16 *, 6) = 0;
    M2C_FIELD(temp_3_2, s8 *, 4) = 0;
    M2C_FIELD(temp_3_2, s8 *, 5) = 0xFF;
block_9:
    *arg3 += b_0;
    *arg2 += 0x30;
block_10:
    var_8 += 1;
    *temp_9 += 4;
    if (var_8 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28)) {
        goto loop_2;
    }
block_11:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F5238);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F53A8);

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F6308 {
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

extern "C" void func_004F6308(s32 param_1,int *param_2,u32 *param_3) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  
  piVar1 = (int *)param_2[3];
  piVar2 = (int *)param_2[2];
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *piVar1 = *piVar1 + 4;
  iVar4 = param_2[1];
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x28)) {
    iVar3 = *param_2;
    while( true ) {
      uVar6 = iVar7 + *(int *)(iVar4 + 0x24);
      uVar5 = uVar6 + 0x1f;
      if (-1 < (int)uVar6) {
        uVar5 = uVar6;
      }
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar6 & 0x1f)) == 0) {
        iVar4 = *piVar2;
      }
      else {
        *param_3 = *param_3 + 0xc;
        iVar4 = *piVar2;
      }
      iVar7 = iVar7 + 1;
      *piVar2 = iVar4 + 4;
      iVar4 = param_2[1];
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6308);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 119/119 seeds, cover 0.85 */
extern "C" void func_004F63C4(s32, void *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 *temp_14;
    s32 *temp_4;
    s32 temp_10;
    s32 temp_11;
    s32 temp_2;
    s32 temp_3;
    s32 var_12;
    void *temp_10_2;
    void *temp_5;

    temp_14 = M2C_FIELD(arg1, s32 **, 8);
    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    *arg3 = (*arg3 + 3) & ~3;
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_14 = (*temp_14 + 3) & ~3;
    var_12 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_10 = var_12 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_11 = *(s32 *)((temp_10 * 4) + arg5);
            temp_2 = temp_10 > -1;
            if (temp_11 >= 0) {
                temp_10_2 = arg2 + temp_11;
                temp_5 = arg4 + temp_11;
                if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
                    temp_3 = *arg3;
                    M2C_UFIELD(temp_10_2, 0) = M2C_UFIELD(temp_3, 0);
                    M2C_FIELD(temp_10_2, s32 *, 8) = (s32) M2C_FIELD(temp_3, s32 *, 8);
                    goto block_7;
                }
                M2C_UFIELD(temp_10_2, 0) = M2C_UFIELD(temp_5, 0);
                M2C_FIELD(temp_10_2, s32 *, 8) = (s32) M2C_FIELD(temp_5, s32 *, 8);
            } else if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
block_7:
                *arg3 += 0xC;
            }
            var_12 += 1;
            *temp_14 += 4;
        } while (var_12 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F63C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F6520(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 4;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6520);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F6590(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 4;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6590);
#endif

extern "C" void func_004F6600(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 23/23 seeds, cover 1.00 */
extern "C" void func_004F6648(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6648);
#endif

struct S12_4F6698 { s32 a, b, c; };
extern "C" void func_004F6698(s32, void *arg1, s32 *dst, s32 *src) {
    *dst = (*dst + 3) & ~3;
    *src = (*src + 3) & ~3;
    for (s32 i = 0; i < M2C_FIELD(arg1, s32 *, 0x28); i++) {
        *(S12_4F6698 *)*dst = *(S12_4F6698 *)*src;
        *dst += 0xC;
        *src += 0xC;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F671C {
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

extern "C" void func_004F671C(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 3 & 0xfffffffc;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 0xc;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F671C);
#endif

extern "C" void func_004F67B8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code_004F6800 {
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

extern "C" void func_004F6800(s32 param_1,void *param_2,void *param_3,void *param_4,s32 param_5) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *(u32 *)param_3 = *(int *)param_3 + 3U & 0xfffffffc;
  *(u32 *)param_4 = *(int *)param_4 + 3U & 0xfffffffc;
  iVar2 = *(int *)((int)param_2 + 4);
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *(int *)param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = *(int *)((int)param_2 + 4);
      }
      else {
        iVar2 = *(int *)param_4;
        if (*(int **)param_3 != (int *)0x0) {
          **(int **)param_3 = iVar2;
          iVar2 = *(int *)param_4;
        }
        *(int *)param_4 = iVar2 + (int)param_5 * 0xc;
        *(int *)param_3 = *(int *)param_3 + 4;
        iVar2 = *(int *)((int)param_2 + 4);
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *(int *)param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6800);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 55/55 seeds, cover 0.78 */
/* ghidra */
struct code_004F68D4 {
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

extern "C" void func_004F68D4(s32 param_1,void *param_2,void *param_3,void *param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8) {
  int *piVar1;
  u32 uVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  s32 lVar7;
  s32 *puVar8;
  int iVar9;
  
  *(u32 *)param_4 = *(int *)param_4 + 3U & 0xfffffffc;
  *(u32 *)param_3 = *(int *)param_3 + 3U & 0xfffffffc;
  iVar4 = *(int *)((int)param_2 + 4);
  iVar9 = 0;
  if (0 < *(int *)(iVar4 + 0x28)) {
    iVar3 = *(int *)param_2;
    while( true ) {
      uVar6 = iVar9 + *(int *)(iVar4 + 0x24);
      uVar5 = uVar6 + 0x1f;
      if (-1 < (int)uVar6) {
        uVar5 = uVar6;
      }
      iVar9 = iVar9 + 1;
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar6 & 0x1f)) != 0) {
        piVar1 = *(int **)param_4;
        puVar8 = *(s32 **)param_3;
        if (0 < param_7) {
          lVar7 = param_7;
          do {
            lVar7 = (s32)((int)lVar7 + -1);
            uVar2 = *(u32 *)((s32 *)*piVar1 + 1);
            *puVar8 = *(s32 *)*piVar1;
            *(u32 *)(puVar8 + 1) = uVar2;
            puVar8 = (s32 *)((int)puVar8 + (int)param_8);
            *piVar1 = *piVar1 + 0xc;
          } while (lVar7 != 0);
        }
        *(int *)param_4 = *(int *)param_4 + 4;
        *(int *)param_3 = *(int *)param_3 + 0xc;
      }
      iVar4 = *(int *)((int)param_2 + 4);
      if (*(int *)(iVar4 + 0x28) <= iVar9) break;
      iVar3 = *(int *)param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F68D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F69D4 {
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

extern "C" void func_004F69D4(s32 param_1,int *param_2,u32 *param_3,u32 *param_4) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 3 & 0xfffffffc;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_4 = *param_4 + 3 & 0xfffffffc;
        *param_3 = *param_3 + 0xc;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F69D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 159/159 seeds, cover 1.00 */
extern "C" void func_004F6A84(s32, void *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 temp_10;
    s32 temp_11;
    s32 temp_2;
    s32 temp_3;
    s32 var_12;
    void *temp_10_2;
    void *temp_5;

    *arg3 = (*arg3 + 3) & ~3;
    var_12 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_10 = var_12 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_11 = *(s32 *)((temp_10 * 4) + arg5);
            temp_2 = temp_10 > -1;
            if (temp_11 >= 0) {
                temp_10_2 = arg2 + temp_11;
                temp_5 = arg4 + temp_11;
                if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
                    temp_3 = *arg3;
                    M2C_UFIELD(temp_10_2, 0) = M2C_UFIELD(temp_3, 0);
                    M2C_FIELD(temp_10_2, s32 *, 8) = (s32) M2C_FIELD(temp_3, s32 *, 8);
                    goto block_7;
                }
                M2C_UFIELD(temp_10_2, 0) = M2C_UFIELD(temp_5, 0);
                M2C_FIELD(temp_10_2, s32 *, 8) = (s32) M2C_FIELD(temp_5, s32 *, 8);
            } else if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
block_7:
                *arg3 += 0xC;
            }
            var_12 += 1;
        } while (var_12 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6A84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F6BA8(s32 arg0, void *arg1) {
    s32 var_6;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        var_6 = 1;
        do {
            var_6 += 1;
        } while (var_6 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6BA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F6BE8(s32 arg0, void *arg1) {
    s32 var_6;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        var_6 = 1;
        do {
            var_6 += 1;
        } while (var_6 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6BE8);
#endif

extern "C" void func_004F6C28(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F6C70(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0xC;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

struct S12_4F6CB8 { s32 a, b, c; };
extern "C" void func_004F6CB8(s32, void *arg1, s32 *dst, s32 *src) {
    *dst = (*dst + 3) & ~3;
    *src = (*src + 3) & ~3;
    for (s32 i = 0; i < M2C_FIELD(arg1, s32 *, 0x28); i++) {
        *(S12_4F6CB8 *)*dst = *(S12_4F6CB8 *)*src;
        *dst += 0xC;
        *src += 0xC;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F6D3C {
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

extern "C" void func_004F6D3C(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 3 & 0xfffffffc;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 0xc;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6D3C);
#endif

extern "C" void func_004F6DD8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
extern "C" void func_004F6E20(s32, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 *temp_10;
    s32 temp_3;
    s32 temp_4;
    s32 var_9;

    temp_10 = M2C_FIELD(arg1, s32 **, 8);
    *arg2 = (*arg2 + 3) & ~3;
    *arg3 = (*arg3 + 3) & ~3;
    *temp_10 = (*temp_10 + 3) & ~3;
    var_9 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_4 = var_9 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            if (*(s32 *)((((s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4 & 0x1F))) {
                temp_3 = *arg2;
                if (temp_3 != 0) {
                    *(s32 *)temp_3 = (s32) *arg3;
                }
                *arg3 += arg4;
                *arg2 += 4;
            }
            var_9 += 1;
            *temp_10 += 8;
        } while (var_9 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6E20);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 227/227 seeds, cover 0.84 */
/* ghidra */
struct code_004F6F10 {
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

extern "C" void func_004F6F10(s32 param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8) {
  u32 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  s32 lVar7;
  u8 *puVar8;
  int *piVar9;
  u32 *puVar10;
  int *piVar11;
  int iVar12;
  
  puVar10 = (u32 *)param_4;
  piVar9 = (int *)param_3;
  piVar11 = (int *)param_2;
  puVar1 = (u32 *)piVar11[2];
  *puVar10 = *puVar10 + 3 & 0xfffffffc;
  *puVar1 = *puVar1 + 3 & 0xfffffffc;
  iVar4 = piVar11[1];
  iVar12 = 0;
  if (0 < *(int *)(iVar4 + 0x28)) {
    iVar3 = *piVar11;
    while( true ) {
      uVar6 = iVar12 + *(int *)(iVar4 + 0x24);
      uVar5 = uVar6 + 0x1f;
      if (-1 < (int)uVar6) {
        uVar5 = uVar6;
      }
      iVar12 = iVar12 + 1;
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar6 & 0x1f)) != 0) {
        piVar2 = (int *)*puVar10;
        puVar8 = (u8 *)*piVar9;
        if (0 < param_7) {
          lVar7 = param_7;
          do {
            lVar7 = (s32)((int)lVar7 + -1);
            *puVar8 = *(u8 *)*piVar2;
            puVar8 = puVar8 + (int)param_8;
            *piVar2 = *piVar2 + 1;
          } while (lVar7 != 0);
        }
        *puVar10 = *puVar10 + 4;
        *piVar9 = *piVar9 + 1;
      }
      *puVar1 = *puVar1 + 8;
      iVar4 = piVar11[1];
      if (*(int *)(iVar4 + 0x28) <= iVar12) break;
      iVar3 = *piVar11;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F6F10);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F700C {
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

extern "C" void func_004F700C(s32 param_1,int *param_2,int *param_3,u32 *param_4) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar3 = param_2[1];
  piVar1 = (int *)param_2[2];
  if (0 < *(int *)(iVar3 + 0x28)) {
    iVar2 = *param_2;
    while( true ) {
      uVar5 = iVar6 + *(int *)(iVar3 + 0x24);
      uVar4 = uVar5 + 0x1f;
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(iVar2 + 0x60)) & 1 << (uVar5 & 0x1f)) == 0) {
        iVar3 = *piVar1;
      }
      else {
        *param_4 = *param_4 + 3 & 0xfffffffc;
        *param_3 = *param_3 + 1;
        iVar3 = *piVar1;
      }
      iVar6 = iVar6 + 1;
      *piVar1 = iVar3 + 8;
      iVar3 = param_2[1];
      if (*(int *)(iVar3 + 0x28) <= iVar6) break;
      iVar2 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F700C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 0.83 */
/* ghidra */
struct code_004F70B8 {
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

extern "C" void func_004F70B8(s32 param_1,void *param_2,s32 param_3,void *param_4,s32 param_5,s32 param_6) {
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  float *pfVar5;
  int iVar6;
  
  puVar1 = *(u32 **)((int)param_2 + 8);
  *puVar1 = *puVar1 + 3 & 0xfffffffc;
  iVar6 = 0;
  if (*(int *)(*(int *)((int)param_2 + 4) + 0x28) < 1) {
    return;
  }
  iVar2 = *(int *)(*(int *)((int)param_2 + 4) + 0x24);
  do {
    uVar4 = iVar6 + iVar2;
    iVar2 = *(int *)(uVar4 * 4 + (int)param_6);
    if (iVar2 < 0) {
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(*(int *)param_2 + 0x60)) & 1 << (uVar4 & 0x1f)
          ) != 0) goto LAB_004f71b0;
      uVar4 = *puVar1;
    }
    else {
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      pfVar5 = (float *)((int)param_3 + iVar2);
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(*(int *)param_2 + 0x60)) & 1 << (uVar4 & 0x1f)
          ) == 0) {
        *pfVar5 = *(float *)((int)param_5 + iVar2);
      }
      else {
        *pfVar5 = (float)(int)**(char **)param_4 * ((float *)*puVar1)[1] + *(float *)*puVar1;
LAB_004f71b0:
        *(int *)param_4 = *(int *)param_4 + 1;
      }
      uVar4 = *puVar1;
    }
    iVar6 = iVar6 + 1;
    *puVar1 = uVar4 + 8;
    if (*(int *)(*(int *)((int)param_2 + 4) + 0x28) <= iVar6) {
      return;
    }
    iVar2 = *(int *)(*(int *)((int)param_2 + 4) + 0x24);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F70B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F71E8(s32 arg0, void *arg1) {
    s32 *temp_6;
    s32 var_7;

    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 8;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F71E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F7240(s32 arg0, void *arg1) {
    s32 *temp_6;
    s32 var_7;

    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 8;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7240);
#endif

extern "C" void func_004F7298(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F72E0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F7328(s32, void *arg1, s32 *arg2, s32 *arg3) {
    s32 var_8;

    *arg2 = (*arg2 + 3) & ~3;
    *arg3 = (*arg3 + 3) & ~3;
    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_8 += 1;
            *(f32 *)*arg2 = *(f32 *)*arg3;
            *arg2 += 4;
            *arg3 += 4;
        } while (var_8 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F739C {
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

extern "C" void func_004F739C(s32 param_1,int *param_2,int *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 1;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F739C);
#endif

extern "C" void func_004F7424(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 1.00 */
/* ghidra */
struct code__004F746C {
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

extern "C" void func_004F746C(s32 param_1,int *param_2,u32 *param_3,int *param_4) {
  u8 bVar1;
  u32 *puVar2;
  int *piVar3;
  u32 *puVar4;
  int iVar5;
  u8 *pbVar6;
  int iVar7;
  u32 uVar8;
  u32 uVar9;
  int iVar10;
  
  puVar2 = (u32 *)param_2[2];
  piVar3 = (int *)param_2[3];
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *piVar3 = (*piVar3 + 3U & 0xfffffffc) + 4;
  *puVar2 = *puVar2 + 3 & 0xfffffffc;
  iVar7 = param_2[1];
  iVar10 = 0;
  if (0 < *(int *)(iVar7 + 0x28)) {
    iVar5 = *param_2;
    while( true ) {
      uVar9 = iVar10 + *(int *)(iVar7 + 0x24);
      uVar8 = uVar9 + 0x1f;
      if (-1 < (int)uVar9) {
        uVar8 = uVar9;
      }
      if ((*(u32 *)(((int)uVar8 >> 5) * 4 + *(int *)(iVar5 + 0x60)) & 1 << (uVar9 & 0x1f)) == 0) {
        uVar8 = *puVar2;
      }
      else {
        puVar4 = (u32 *)*param_3;
        bVar1 = *(u8 *)*param_4;
        pbVar6 = (u8 *)*param_4 + 1;
        *param_4 = (int)pbVar6;
        if (puVar4 != (u32 *)0x0) {
          *puVar4 = pbVar6;
          *(u16 *)((int)puVar4 + 6) = 0;
          *(u8 *)(puVar4 + 1) = 0;
          *(u8 *)((int)puVar4 + 5) = 0xff;
        }
        *param_4 = *param_4 + (u32)bVar1;
        *param_3 = *param_3 + 0x10;
        uVar8 = *puVar2;
      }
      iVar10 = iVar10 + 1;
      *puVar2 = uVar8 + 4;
      iVar7 = param_2[1];
      if (*(int *)(iVar7 + 0x28) <= iVar10) break;
      iVar5 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F746C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.96 (structured inputs) */
/* a channel of packed sound */
struct Channel_004F757C {
    u32 *at;
    u8 bit, how;                                             /* how it is packed; 0x80: a sample is left over, 0xFF: a new block */
    u16 silent;
    s32 last, now;
};
struct Bits_004F757C {
    u32 *at, now, next;
    s32 left;
};
extern "C" s32 (*D_0060A850__004F757C[])(Channel_004F757C *, f32 *, s32, s32) __asm__("D_0060A850");

static inline s32 bits_004F757C(Bits_004F757C *b, s32 n) {
    u32 v;
    if (b->left >= n) {
        v = b->now & ((1 << n) - 1);
        b->now >>= n;
        b->left -= n;
    } else {
        v = (b->now | b->next << b->left) & ((1 << n) - 1);
        b->now = b->next >> (n - b->left);
        b->next = *b->at++;
        b->left += 32 - n;
    }
    return v;
}
/* a whole number, or 16 bits of one */
static inline s32 number_004F757C(Bits_004F757C *b) {
    u32 v;
    if (bits_004F757C(b, 1) == 0) return bits_004F757C(b, 16) - 0x8000;
    if (b->left == 32) {
        v = b->now;
        b->now = 0;
        b->left = 0;
    } else {
        v = b->now | b->next << b->left;
        b->now = b->next >> 1 >> (31 - b->left);
        b->next = *b->at++;
    }
    return v;
}
static inline void skip_004F757C(Bits_004F757C *b, s32 n) {
    if (b->left >= n) b->left -= n;
    else {
        b->at++;
        b->left += 32 - n;
    }
}
/* a small step, in 5, 8 or 12 bits */
static inline s32 step_004F757C(Bits_004F757C *b) {
    s32 v = (b->left >= 12 ? b->now : b->now | b->next << b->left) & 0xFFF, by;
    if ((v & 31) == 0) {
        by = (v >> 5 & 15) + 17;
        v >>= 9;
        skip_004F757C(b, 12);
    } else if (v & 1) {
        by = (v >> 1 & 15) + 1;
        v = v >> 5 & 7;
        skip_004F757C(b, 8);
    } else {
        skip_004F757C(b, 5);
        return (v >> 1 & 15) - 8;
    }
    return (v & 4 ? v : v - 7) << by;
}
/* the head of a block: how it is packed and its first two samples */
static inline f32 head_004F757C(Channel_004F757C *c, f32 scale) {
    Bits_004F757C b;
    s32 at = c->bit + ((u32)c->at & 3) * 8, how, step;
    b.at = (u32 *)((u32)c->at & ~3);
    b.now = *b.at++ >> at;
    b.next = *b.at++;
    b.left = 32 - at;
    how = bits_004F757C(&b, 5);
    c->how = how;
    if (scale < 0.0f) {
        scale = -scale;
        c->how = how + 32;
    }
    c->last = number_004F757C(&b);
    step = c->how & 0x20 ? number_004F757C(&b) : step_004F757C(&b);
    at = 32 - b.left;
    c->bit = at & 7;
    c->at = (u32 *)((u8 *)b.at + (at >> 3) - 8);
    c->now = step + c->last;
    return scale;
}
/* n samples of a channel, stride bytes apart */
static inline void channel_004F757C(Channel_004F757C *c, u8 *to, s32 n, s32 stride, f32 scale) {
    s32 v, last, now;
    if (n == 0) return;
    if (c->how == 0xFF) {
        scale = head_004F757C(c, scale);
        *(f32 *)to = (f32)c->last * scale;
        if (n == 1) {
            c->how |= 0x80;
            return;
        }
        to += stride;
        *(f32 *)to = (f32)c->now * scale;
        to += stride;
        n -= 2;
        if (n == 0) return;
    } else {
        if (scale < 0.0f) scale = -scale;
        if (c->how & 0x80) {
            *(f32 *)to = (f32)c->now * scale;
            to += stride;
            c->how &= 0x7F;
            if (--n == 0) return;
        }
    }
    {
        s32 more = n;
        u8 *q = to;
        if (c->silent != 0) {
            u32 quiet = c->silent;
            if ((u32)n < quiet) {
                c->silent = quiet - n;
                quiet = (u16)n;
                more = 0;
            } else {
                c->silent = 0;
                more = n - quiet;
            }
            for (; quiet != 0; quiet--, q += stride) *(s32 *)q = 0;
        }
        if (more != 0) c->silent = D_0060A850__004F757C[c->how](c, (f32 *)q, stride, more);
    }
    last = c->last;
    now = c->now;
    do {
        v = *(s32 *)to + now + now - last;
        last = now;
        now = v;
        *(f32 *)to = (f32)now * scale;
        to += stride;
    } while (--n != 0);
    c->now = now;
    c->last = last;
}
#define ALIGN_004F757C(p) ((p) = ((p) + 3) & ~3)
/* unpacks the channels that are on, each as loud as told */
extern "C" void func_004F757C(s32, u32 **what, u32 *out, u32 *channels, s32, s32, s32 count, s32 stride) {
    u32 *volumes = what[2], *all = what[3];
    f32 *loud;
    s32 i, on;
    ALIGN_004F757C(*channels);
    ALIGN_004F757C(*out);
    loud = (f32 *)((*all + 3) & ~3);
    *all = (u32)(loud + 1);
    ALIGN_004F757C(*volumes);
    for (i = 0; i < (s32)what[1][10]; i++) {
        on = i + (s32)what[1][9];
        if (((u32 *)what[0][24])[on / 32] & 1 << (on & 31)) {
            channel_004F757C((Channel_004F757C *)*channels, (u8 *)*out, count, stride, *loud * *(f32 *)*volumes);
            *channels += 16;
            *out += 4;
        }
        *volumes += 4;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F757C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F7B84 {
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

extern "C" void func_004F7B84(s32 param_1,int *param_2,u32 *param_3) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  
  piVar1 = (int *)param_2[3];
  piVar2 = (int *)param_2[2];
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *piVar1 = *piVar1 + 4;
  iVar4 = param_2[1];
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x28)) {
    iVar3 = *param_2;
    while( true ) {
      uVar6 = iVar7 + *(int *)(iVar4 + 0x24);
      uVar5 = uVar6 + 0x1f;
      if (-1 < (int)uVar6) {
        uVar5 = uVar6;
      }
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar6 & 0x1f)) == 0) {
        iVar4 = *piVar2;
      }
      else {
        *param_3 = *param_3 + 4;
        iVar4 = *piVar2;
      }
      iVar7 = iVar7 + 1;
      *piVar2 = iVar4 + 4;
      iVar4 = param_2[1];
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7B84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 202/202 seeds, cover 0.84 */
/* ghidra */
struct code__004F7C40 {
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

extern "C" void func_004F7C40(s32 param_1,int *param_2,int param_3,u32 *param_4,int param_5,int param_6) {
  u32 *puVar1;
  int *piVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  
  puVar1 = (u32 *)param_2[2];
  piVar2 = (int *)param_2[3];
  *param_4 = *param_4 + 3 & 0xfffffffc;
  *piVar2 = (*piVar2 + 3U & 0xfffffffc) + 4;
  *puVar1 = *puVar1 + 3 & 0xfffffffc;
  iVar6 = 0;
  if (*(int *)(param_2[1] + 0x28) < 1) {
    return;
  }
  iVar3 = *(int *)(param_2[1] + 0x24);
  do {
    uVar5 = iVar6 + iVar3;
    iVar3 = *(int *)(uVar5 * 4 + param_6);
    if (iVar3 < 0) {
      uVar4 = uVar5 + 0x1f;
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(*param_2 + 0x60)) & 1 << (uVar5 & 0x1f)) != 0)
      goto LAB_004f7d44;
      uVar5 = *puVar1;
    }
    else {
      uVar4 = uVar5 + 0x1f;
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(*param_2 + 0x60)) & 1 << (uVar5 & 0x1f)) == 0)
      {
        *(u32 *)(param_3 + iVar3) = *(u32 *)(param_5 + iVar3);
      }
      else {
        *(u32 *)(param_3 + iVar3) = *(u32 *)*param_4;
LAB_004f7d44:
        *param_4 = *param_4 + 4;
      }
      uVar5 = *puVar1;
    }
    iVar6 = iVar6 + 1;
    *puVar1 = uVar5 + 4;
    if (*(int *)(param_2[1] + 0x28) <= iVar6) {
      return;
    }
    iVar3 = *(int *)(param_2[1] + 0x24);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7C40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F7D7C(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 4;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7D7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004F7DEC(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 4;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7DEC);
#endif

extern "C" void func_004F7E5C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F7EA4(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004F7EEC(s32, void *arg1, s32 *arg2, s32 *arg3) {
    s32 var_8;

    *arg2 = (*arg2 + 3) & ~3;
    *arg3 = (*arg3 + 3) & ~3;
    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_8 += 1;
            *(f32 *)*arg2 = *(f32 *)*arg3;
            *arg2 += 4;
            *arg3 += 4;
        } while (var_8 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004F7F60 {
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

extern "C" void func_004F7F60(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 3 & 0xfffffffc;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 4;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F7F60);
#endif

extern "C" void func_004F7FFC(void) {
}

extern "C" M2C_UNK func_004D3514__004F8004(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_00679398__004F8004 __asm__("D_00679398");

extern "C" void func_004F8004(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00679398__004F8004;
    if (temp_5 != 0) {
        func_004D3514__004F8004(arg0, temp_5);
    }
}

extern "C" void func_004F8034(void) {
}

extern "C" void func_004F803C(void) {
}

extern "C" int func_004F8044(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_004D2E74__004F804C(void *, s32, s32) __asm__("func_004D2E74");
extern "C" char D_0060A538__004F804C[] __asm__("D_0060A538");
extern "C" void func_004F804C(s32 param_1) {
  func_004D2E74__004F804C(D_0060A538__004F804C, param_1 + 8, param_1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EC8B0", func_004F804C);
#endif

extern "C" M2C_UNK func_004D3514__004F8078(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_00679558__004F8078 __asm__("D_00679558");

extern "C" void func_004F8078(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00679558__004F8078;
    if (temp_5 != 0) {
        func_004D3514__004F8078(arg0, temp_5);
    }
}
