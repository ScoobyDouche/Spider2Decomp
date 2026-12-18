#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__004E0CF8 {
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
extern "C" u8 D_00677E98__004E0CF8 __asm__("D_00677E98");
extern "C" s32 func_004D34D4__004E0CF8(s32, s32, s32) __asm__("func_004D34D4");

extern "C" void func_004E0CF8(s32 param_1,int *param_2,u32 *param_3,u32 *param_4,s32 param_5, int param_6,int param_7,int param_8) {
  u32 *puVar1;
  int *piVar2;
  u32 *puVar3;
  int iVar4;
  u32 *puVar5;
  u32 uVar6;
  u32 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  u32 *puVar11;
  
  puVar1 = (u32 *)param_2[2];
  piVar2 = (int *)param_2[3];
  *param_4 = *param_4 + 3 & 0xfffffffc;
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *piVar2 = (*piVar2 + 3U & 0xfffffffc) + 4;
  *puVar1 = *puVar1 + 3 & 0xfffffffc;
  iVar10 = param_2[1];
  if (0 < *(int *)(iVar10 + 0x28)) {
    iVar4 = *param_2;
    iVar9 = 0;
    while( true ) {
      uVar7 = iVar9 + *(int *)(iVar10 + 0x24);
      uVar6 = uVar7 + 0x1f;
      if (-1 < (int)uVar7) {
        uVar6 = uVar7;
      }
      if ((*(u32 *)(((int)uVar6 >> 5) * 4 + *(int *)(iVar4 + 0x60)) & 1 << (uVar7 & 0x1f)) == 0) {
        uVar6 = *puVar1;
      }
      else {
        puVar3 = (u32 *)*param_4;
        iVar10 = 0;
        puVar11 = (u32 *)*param_3;
        piVar2 = (int *)*puVar3;
        if (0 < param_7) {
          do {
            puVar5 = (u32 *)func_004D34D4__004E0CF8(0x10,4,0);
            iVar4 = puVar3[1];
            iVar8 = param_6 + iVar10;
            *puVar5 = 1;
            puVar5[1] = &D_00677E98__004E0CF8;
            iVar10 = iVar10 + 1;
            puVar5[2] = piVar2;
            puVar5[3] = iVar8 * iVar4;
            *piVar2 = *piVar2 + 1;
            *puVar11 = puVar5;
            puVar11 = (u32 *)((int)puVar11 + param_8);
          } while (iVar10 < param_7);
        }
        *param_4 = *param_4 + 8;
        *param_3 = *param_3 + 4;
        uVar6 = *puVar1;
      }
      *puVar1 = uVar6 + *(int *)(uVar6 + 4) * 8 + 8;
      iVar10 = param_2[1];
      if (*(int *)(iVar10 + 0x28) <= iVar9 + 1) break;
      iVar4 = *param_2;
      iVar9 = iVar9 + 1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E0CF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E0EE8 {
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

extern "C" void func_004E0EE8(s32 param_1,int *param_2,u32 *param_3,u32 *param_4) {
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
        *param_4 = *param_4 + 3 & 0xfffffffc;
        *param_3 = *param_3 + 4;
        iVar4 = *piVar2;
      }
      iVar7 = iVar7 + 1;
      *piVar2 = iVar4 + *(int *)(iVar4 + 4) * 8 + 8;
      iVar4 = param_2[1];
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E0EE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 120/120 seeds, cover 0.84 */
extern "C" void func_004E0FC4(s32, void *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 sp0;
    s32 sp4;
    s32 **temp_16;
    s32 *temp_21;
    s32 *temp_2_4;
    s32 *temp_3;
    s32 *temp_4;
    s32 *temp_6;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_5;
    s32 temp_2_7;
    s32 temp_7;
    s32 temp_8;
    s32 var_20;
    void *temp_2_3;
    void *temp_2_6;

    temp_21 = M2C_FIELD(arg1, s32 **, 8);
    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    sp0 = arg2;
    sp4 = arg4;
    *arg3 = (*arg3 + 3) & ~3;
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_21 = (*temp_21 + 3) & ~3;
    var_20 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) <= 0) {
        goto block_16;
    }
loop_2:
    temp_7 = var_20 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
    temp_8 = *(s32 *)((temp_7 * 4) + arg5);
    temp_2 = temp_7 > -1;
    if (temp_8 < 0) {
        goto block_13;
    }
    temp_16 = sp0 + temp_8;
    temp_6 = *temp_16;
    if (!(*(s32 *)((((s32) ((temp_2 != 0) ? temp_7 : (temp_7 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_7 & 0x1F)))) {
        goto block_8;
    }
    temp_17 = *arg3;
    if (temp_6 == NULL) {
        goto block_7;
    }
    temp_2_2 = M2C_FIELD(temp_6, s32 *, 0) - 1;
    M2C_FIELD(temp_6, s32 *, 0) = temp_2_2;
    if (temp_2_2 != 0) {
        goto block_7;
    }
    temp_2_3 = M2C_FIELD(temp_6, void **, 4);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, s32 *, s32, s32), 0xC)((void *)temp_6 + M2C_FIELD(temp_2_3, s16 *, 8), 3, temp_6, temp_7, temp_8);
block_7:
    temp_2_4 = *(s32 *)temp_17;
    *temp_16 = temp_2_4;
    *temp_2_4 += 1;
    *arg3 += 4;
    goto block_15;
block_8:
    if (temp_6 == NULL) {
        goto block_11;
    }
    temp_2_5 = M2C_FIELD(temp_6, s32 *, 0) - 1;
    M2C_FIELD(temp_6, s32 *, 0) = temp_2_5;
    if (temp_2_5 != 0) {
        goto block_11;
    }
    temp_2_6 = M2C_FIELD(temp_6, void **, 4);
    M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, M2C_UNK, s32 *, s32, s32), 0xC)((void *)temp_6 + M2C_FIELD(temp_2_6, s16 *, 8), 3, temp_6, temp_7, temp_8);
block_11:
    temp_3 = *(s32 *)(sp4 + temp_8);
    *temp_16 = temp_3;
    if (temp_3 == NULL) {
        goto block_15;
    }
    *temp_3 += 1;
    goto block_15;
block_13:
    if (!(*(s32 *)((((s32) ((temp_2 != 0) ? temp_7 : (temp_7 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_7 & 0x1F)))) {
        goto block_15;
    }
    *arg3 += 4;
block_15:
    temp_2_7 = *temp_21;
    var_20 += 1;
    *temp_21 = temp_2_7 + ((M2C_FIELD(temp_2_7, s32 *, 4) * 8) + 8);
    if (var_20 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28)) {
        goto loop_2;
    }
block_16:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E0FC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004E11FC(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 temp_2;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) <= 0) {
        goto block_2;
    }
loop_1:
    temp_2 = *temp_6;
    var_7 += 1;
    *temp_6 = temp_2 + ((M2C_FIELD(temp_2, s32 *, 4) * 8) + 8);
    if (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28)) {
        goto loop_1;
    }
block_2:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E11FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004E1278(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 temp_2;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) <= 0) {
        goto block_2;
    }
loop_1:
    temp_2 = *temp_6;
    var_7 += 1;
    *temp_6 = temp_2 + ((M2C_FIELD(temp_2, s32 *, 4) * 8) + 8);
    if (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28)) {
        goto loop_1;
    }
block_2:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E1278);
#endif

/* m2c --context */
extern "C" void func_004E12F8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *(s32 *)*arg2 = 0;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E1348(s32, void *arg1, s32 *arg2) {
    s32 temp_2;
    s32 var_17;
    void *temp_2_2;
    void *temp_6;

    *arg2 = (*arg2 + 3) & ~3;
    var_17 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) <= 0) {
        goto block_5;
    }
loop_1:
    temp_6 = *(s32 *)*arg2;
    if (temp_6 == NULL) {
        goto block_4;
    }
    temp_2 = M2C_FIELD(temp_6, s32 *, 0) - 1;
    M2C_FIELD(temp_6, s32 *, 0) = temp_2;
    if (temp_2 != 0) {
        goto block_4;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 4);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0xC)((char *)temp_6 + M2C_FIELD(temp_2_2, s16 *, 8), 3);
block_4:
    var_17 += 1;
    *arg2 += 4;
    if (var_17 < M2C_FIELD(arg1, s32 *, 0x28)) {
        goto loop_1;
    }
block_5:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 33/33 seeds, cover 1.00 */
/* ghidra */
struct code__004E13F4 {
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

extern "C" void func_004E13F4(s32 param_1,int param_2,u32 *param_3,u32 *param_4) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *param_4 = *param_4 + 3 & 0xfffffffc;
  iVar5 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    piVar4 = (int *)*param_3;
    while( true ) {
      piVar1 = (int *)*piVar4;
      piVar2 = (int *)*param_4;
      if ((piVar1 != (int *)0x0) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 == 0)) {
        (**(code__004E13F4 **)(piVar1[1] + 0xc))((int)piVar1 + (int)*(short *)(piVar1[1] + 8),3);
      }
      piVar2 = (int *)*piVar2;
      *piVar4 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + 1;
      }
      iVar5 = iVar5 + 1;
      *param_3 = *param_3 + 4;
      *param_4 = *param_4 + 4;
      if (*(int *)(param_2 + 0x28) <= iVar5) break;
      piVar4 = (int *)*param_3;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E13F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 149/149 seeds, cover 1.00 */
/* ghidra */
struct code_004E14F0 {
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

extern "C" void func_004E14F0(s32 param_1,s32 param_2,s32 param_3) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  u32 *puVar7;
  int *piVar8;
  
  puVar7 = (u32 *)param_3;
  *puVar7 = *puVar7 + 3 & 0xfffffffc;
  piVar8 = (int *)param_2;
  iVar3 = piVar8[1];
  iVar6 = 0;
  if (0 < *(int *)(iVar3 + 0x28)) {
    iVar2 = *piVar8;
    while( true ) {
      uVar5 = iVar6 + *(int *)(iVar3 + 0x24);
      uVar4 = uVar5 + 0x1f;
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(iVar2 + 0x60)) & 1 << (uVar5 & 0x1f)) == 0) {
        iVar3 = piVar8[1];
      }
      else {
        piVar1 = *(int **)*puVar7;
        iVar3 = *piVar1;
        *piVar1 = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (piVar1 != (int *)0x0)) {
          (**(code_004E14F0 **)(piVar1[1] + 0xc))((int)piVar1 + (int)*(short *)(piVar1[1] + 8),3);
        }
        *puVar7 = *puVar7 + 4;
        iVar3 = piVar8[1];
      }
      iVar6 = iVar6 + 1;
      if (*(int *)(iVar3 + 0x28) <= iVar6) break;
      iVar2 = *piVar8;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E14F0);
#endif

extern "C" void func_004E15F8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x50;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E1640);

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
extern "C" void func_004D6880__004E2B28(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_004D6880");

extern "C" void func_004E2B28(s32, void *arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 *temp_16;
    s32 *temp_17;
    s32 temp_22;
    s32 temp_23;
    s32 temp_4;
    s32 var_18;

    var_18 = 0;
    temp_17 = M2C_FIELD(arg1, s32 **, 8);
    temp_16 = M2C_FIELD(arg1, s32 **, 0xC);
    sp10 = arg4;
    sp14 = arg5;
    sp18 = arg6;
    *arg3 = (*arg3 + 0xF) & ~0xF;
    *arg2 = (*arg2 + 1) & ~1;
    temp_22 = (*temp_16 + 3) & ~3;
    *temp_16 = temp_22;
    temp_23 = *temp_17;
    *temp_16 = temp_22 + 4;
    *temp_17 = (*temp_17 + 3) & ~3;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_4 = var_18 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            if (*(s32 *)((((s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4 & 0x1F))) {
                func_004D6880__004E2B28(*arg3, *arg2, sp10, sp14, sp18, arg7, temp_23, temp_22, *temp_17, *temp_16);
                *arg3 += 0xC0;
                *arg2 += 0x16;
                *temp_16 += 1;
            }
            var_18 += 1;
            *temp_17 += 0x14;
        } while (var_18 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E2B28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E2CD0 {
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

extern "C" void func_004E2CD0(s32 param_1,int *param_2,u32 *param_3) {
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
        *param_3 = *param_3 + 0x16;
        *piVar1 = *piVar1 + 1;
        iVar4 = *piVar2;
      }
      iVar7 = iVar7 + 1;
      *piVar2 = iVar4 + 0x14;
      iVar4 = param_2[1];
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E2CD0);
#endif
