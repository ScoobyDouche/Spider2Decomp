#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E0CF8);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E0EE8);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E0FC4);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E11FC);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E1278);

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

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E13F4);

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

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E2B28);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E2CD0);
