#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E3E5C);

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E5200 {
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

extern "C" void func_004E5200(s32 param_1,int *param_2,u32 *param_3) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  
  piVar1 = (int *)param_2[3];
  piVar2 = (int *)param_2[2];
  *param_3 = *param_3 + 0xf & 0xfffffff0;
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
        *param_3 = *param_3 + 0x20;
        *piVar1 = *piVar1 + 0x20;
        iVar4 = *piVar2;
      }
      iVar7 = iVar7 + 1;
      *piVar2 = iVar4 + 8;
      iVar4 = param_2[1];
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5200);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 0.86 */
extern "C" void func_004E52C8(s32, void *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 *temp_12;
    s32 *temp_15;
    s32 temp_10;
    s32 temp_11;
    s32 temp_2;
    s32 temp_4;
    s32 var_13;
    void *temp_5;
    void *temp_6;

    temp_12 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_15 = M2C_FIELD(arg1, s32 **, 8);
    *arg3 = (*arg3 + 0xF) & ~0xF;
    *temp_12 = ((*temp_12 + 3) & ~3) + 4;
    *temp_15 = (*temp_15 + 3) & ~3;
    *temp_12 = (*temp_12 + 0xF) & ~0xF;
    var_13 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_10 = var_13 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_11 = *(s32 *)((temp_10 * 4) + arg5);
            temp_2 = temp_10 > -1;
            if (temp_11 >= 0) {
                temp_5 = arg2 + temp_11;
                temp_6 = arg4 + temp_11;
                if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
                    temp_4 = *arg3;
                    M2C_FIELD(temp_5, s128 *, 0) = (s128) M2C_FIELD(temp_4, s128 *, 0);
                    M2C_FIELD(temp_5, s128 *, 0x10) = (s128) M2C_FIELD(temp_4, s128 *, 0x10);
                    goto block_7;
                }
                M2C_FIELD(temp_5, s128 *, 0) = (s128) M2C_FIELD(temp_6, s128 *, 0);
                M2C_FIELD(temp_5, s128 *, 0x10) = (s128) M2C_FIELD(temp_6, s128 *, 0x10);
            } else if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
block_7:
                *arg3 += 0x20;
                *temp_12 += 0x20;
            }
            var_13 += 1;
            *temp_15 += 8;
        } while (var_13 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E52C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004E5440(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *temp_13;
    s32 *temp_14;
    s32 temp_10;
    s32 temp_3;
    s32 temp_4_2;
    s32 temp_9;
    s32 var_11;
    void *temp_4;

    temp_13 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_14 = M2C_FIELD(arg1, s32 **, 8);
    *temp_13 = ((*temp_13 + 3) & ~3) + 4;
    *temp_14 = (*temp_14 + 3) & ~3;
    *temp_13 = (*temp_13 + 0xF) & ~0xF;
    var_11 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_9 = var_11 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_10 = *(s32 *)((temp_9 * 4) + arg4);
            if ((temp_10 >= 0) && (*(s32 *)((((s32) ((temp_9 > -1) ? temp_9 : (temp_9 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_9 & 0x1F)))) {
                temp_3 = *temp_13;
                temp_4 = arg2 + temp_10;
                if (arg3 == 0) {
                    M2C_FIELD(temp_4, s128 *, 0) = (s128) M2C_FIELD(temp_3, s128 *, 0);
                    M2C_FIELD(temp_4, s128 *, 0x10) = (s128) M2C_FIELD(temp_3, s128 *, 0x10);
                }
            }
            temp_4_2 = var_11 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            if (*(s32 *)((((s32) ((temp_4_2 > -1) ? temp_4_2 : (temp_4_2 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4_2 & 0x1F))) {
                *temp_13 += 0x20;
            }
            var_11 += 1;
            *temp_14 += 8;
        } while (var_11 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5440);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004DAD0C__004E558C(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_004DAD0C");

extern "C" void func_004E558C(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 *temp_17;
    s32 *temp_18;
    s32 temp_20;
    s32 temp_23;
    s32 temp_4;
    s32 temp_7;
    s32 temp_8;
    s32 var_16;

    var_16 = 0;
    temp_18 = M2C_FIELD(arg1, s32 **, 8);
    temp_17 = M2C_FIELD(arg1, s32 **, 0xC);
    sp0 = arg2;
    sp4 = arg3;
    sp8 = arg4;
    spC = arg5;
    *temp_18 = *temp_18;
    temp_20 = (*temp_17 + 3) & ~3;
    *temp_17 = temp_20;
    temp_23 = *temp_18;
    *temp_17 = temp_20 + 4;
    *temp_18 = (*temp_18 + 3) & ~3;
    *temp_17 = (*temp_17 + 0xF) & ~0xF;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_7 = var_16 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_8 = *(s32 *)((temp_7 * 4) + arg6);
            if ((temp_8 >= 0) && (*(s32 *)((((s32) ((temp_7 > -1) ? temp_7 : (temp_7 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_7 & 0x1F)))) {
                func_004DAD0C__004E558C(sp0 + temp_8, sp4 + temp_8, sp8, temp_23, temp_20, *temp_18, *temp_17, spC);
            }
            temp_4 = var_16 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            if (*(s32 *)((((s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4 & 0x1F))) {
                *temp_17 += 0x20;
            }
            var_16 += 1;
            *temp_18 += 8;
        } while (var_16 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E558C);
#endif

extern "C" void func_004E5758(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E57A0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E57E8(s32, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_4;
    s32 temp_5;
    s32 var_8;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    *arg3 = (*arg3 + 0xF) & ~0xF;
    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) <= 0) {
        goto block_2;
    }
loop_1:
    temp_5 = *arg3;
    var_8 += 1;
    temp_4 = *arg2;
    M2C_FIELD(temp_4, s128 *, 0) = (s128) M2C_FIELD(temp_5, s128 *, 0);
    M2C_FIELD(temp_4, s128 *, 0x10) = (s128) M2C_FIELD(temp_5, s128 *, 0x10);
    *arg2 += 0x20;
    *arg3 += 0x20;
    if (var_8 < M2C_FIELD(arg1, s32 *, 0x28)) {
        goto loop_1;
    }
block_2:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E5868 {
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

extern "C" void func_004E5868(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 0xf & 0xfffffff0;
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
        *param_3 = *param_3 + 0x20;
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
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5868);
#endif

extern "C" void func_004E5904(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code_004E594C {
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

extern "C" void func_004E594C(s32 param_1,void *param_2,void *param_3,void *param_4,s32 param_5) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  
  puVar1 = *(u32 **)((int)param_2 + 0xc);
  *(u32 *)param_3 = *(int *)param_3 + 3U & 0xfffffffc;
  *(u32 *)param_4 = *(int *)param_4 + 0xfU & 0xfffffff0;
  *puVar1 = *puVar1 + 0xf & 0xfffffff0;
  iVar3 = *(int *)((int)param_2 + 4);
  iVar6 = 0;
  if (0 < *(int *)(iVar3 + 0x28)) {
    iVar2 = *(int *)param_2;
    while( true ) {
      uVar5 = iVar6 + *(int *)(iVar3 + 0x24);
      uVar4 = uVar5 + 0x1f;
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(iVar2 + 0x60)) & 1 << (uVar5 & 0x1f)) == 0) {
        iVar3 = *(int *)((int)param_2 + 4);
      }
      else {
        iVar3 = *(int *)param_4;
        if (*(int **)param_3 != (int *)0x0) {
          **(int **)param_3 = iVar3;
          iVar3 = *(int *)param_4;
        }
        *(int *)param_4 = iVar3 + (int)param_5 * 0x20;
        *(int *)param_3 = *(int *)param_3 + 4;
        *puVar1 = *puVar1 + 0x20;
        iVar3 = *(int *)((int)param_2 + 4);
      }
      iVar6 = iVar6 + 1;
      if (*(int *)(iVar3 + 0x28) <= iVar6) break;
      iVar2 = *(int *)param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E594C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
extern "C" void func_004E5A3C(s32, void *arg1, s32 *arg2, s32 *arg3, s32, s32, s32 arg6, s32 arg7) {
    s32 *temp_12;
    s32 temp_4;
    s32 temp_9;
    s32 var_5;
    s32 var_8;
    s32 var_8_2;
    void *temp_4_2;

    temp_12 = M2C_FIELD(arg1, s32 **, 0xC);
    *arg3 = (*arg3 + 3) & ~3;
    *arg2 = (*arg2 + 0xF) & ~0xF;
    *temp_12 = (*temp_12 + 0xF) & ~0xF;
    var_8 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_4 = var_8 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            if (*(s32 *)((((s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4 & 0x1F))) {
                temp_9 = *arg3;
                var_5 = *arg2;
                if (arg6 > 0) {
                    var_8_2 = arg6;
                    do {
                        temp_4_2 = *(s32 *)temp_9;
                        var_8_2 -= 1;
                        M2C_FIELD(var_5, s128 *, 0) = (s128) M2C_FIELD(temp_4_2, s128 *, 0);
                        M2C_FIELD(var_5, s128 *, 0x10) = (s128) M2C_FIELD(temp_4_2, s128 *, 0x10);
                        var_5 += arg7;
                        *(s32 *)temp_9 = (void *) (*(s32 *)temp_9 + 0x20);
                    } while (var_8_2 != 0);
                }
                *arg3 += 4;
                *arg2 += 0x20;
                *temp_12 += 0x20;
            }
            var_8 += 1;
        } while (var_8 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5A3C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code_004E5B54 {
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

extern "C" void func_004E5B54(s32 param_1,void *param_2,void *param_3,void *param_4) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  
  piVar1 = *(int **)((int)param_2 + 0xc);
  *(u32 *)param_3 = *(int *)param_3 + 0xfU & 0xfffffff0;
  iVar3 = *(int *)((int)param_2 + 4);
  iVar6 = 0;
  if (0 < *(int *)(iVar3 + 0x28)) {
    iVar2 = *(int *)param_2;
    while( true ) {
      uVar5 = iVar6 + *(int *)(iVar3 + 0x24);
      uVar4 = uVar5 + 0x1f;
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(iVar2 + 0x60)) & 1 << (uVar5 & 0x1f)) == 0) {
        iVar3 = *(int *)((int)param_2 + 4);
      }
      else {
        *(u32 *)param_4 = *(int *)param_4 + 0xfU & 0xfffffff0;
        *(int *)param_3 = *(int *)param_3 + 0x20;
        *piVar1 = *piVar1 + 0x20;
        iVar3 = *(int *)((int)param_2 + 4);
      }
      iVar6 = iVar6 + 1;
      if (*(int *)(iVar3 + 0x28) <= iVar6) break;
      iVar2 = *(int *)param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5B54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 0.83 */
extern "C" void func_004E5C14(s32, void *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 *temp_12;
    s32 temp_10;
    s32 temp_11;
    s32 temp_2;
    s32 temp_4;
    s32 var_14;
    void *temp_5;
    void *temp_6;

    temp_12 = M2C_FIELD(arg1, s32 **, 0xC);
    *arg3 = (*arg3 + 0xF) & ~0xF;
    *temp_12 = (*temp_12 + 0xF) & ~0xF;
    var_14 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) <= 0) {
        goto block_9;
    }
loop_2:
    temp_10 = var_14 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
    temp_11 = *(s32 *)((temp_10 * 4) + arg5);
    temp_2 = temp_10 > -1;
    if (temp_11 < 0) {
        goto block_6;
    }
    temp_5 = arg2 + temp_11;
    temp_6 = arg4 + temp_11;
    if (!(*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F)))) {
        goto block_5;
    }
    temp_4 = *arg3;
    M2C_FIELD(temp_5, s128 *, 0) = (s128) M2C_FIELD(temp_4, s128 *, 0);
    M2C_FIELD(temp_5, s128 *, 0x10) = (s128) M2C_FIELD(temp_4, s128 *, 0x10);
    goto block_7;
block_5:
    M2C_FIELD(temp_5, s128 *, 0) = (s128) M2C_FIELD(temp_6, s128 *, 0);
    M2C_FIELD(temp_5, s128 *, 0x10) = (s128) M2C_FIELD(temp_6, s128 *, 0x10);
    goto block_8;
block_6:
    if (!(*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F)))) {
        goto block_8;
    }
block_7:
    *arg3 += 0x20;
    *temp_12 += 0x20;
block_8:
    var_14 += 1;
    if (var_14 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28)) {
        goto loop_2;
    }
block_9:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5C14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004E5D48(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *temp_13;
    s32 temp_10;
    s32 temp_3;
    s32 temp_4_2;
    s32 temp_9;
    s32 var_11;
    void *temp_4;

    temp_13 = M2C_FIELD(arg1, s32 **, 0xC);
    *temp_13 = (*temp_13 + 0xF) & ~0xF;
    var_11 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_9 = var_11 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_10 = *(s32 *)((temp_9 * 4) + arg4);
            if ((temp_10 >= 0) && (*(s32 *)((((s32) ((temp_9 > -1) ? temp_9 : (temp_9 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_9 & 0x1F)))) {
                temp_3 = *temp_13;
                temp_4 = arg2 + temp_10;
                if (arg3 == 0) {
                    M2C_FIELD(temp_4, s128 *, 0) = (s128) M2C_FIELD(temp_3, s128 *, 0);
                    M2C_FIELD(temp_4, s128 *, 0x10) = (s128) M2C_FIELD(temp_3, s128 *, 0x10);
                }
            }
            temp_4_2 = var_11 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            if (*(s32 *)((((s32) ((temp_4_2 > -1) ? temp_4_2 : (temp_4_2 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4_2 & 0x1F))) {
                *temp_13 += 0x20;
            }
            var_11 += 1;
        } while (var_11 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5D48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 45/45 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004D9418__004E5E5C(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_004D9418");

extern "C" void func_004E5E5C(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 *temp_18;
    s32 *temp_19;
    s32 temp_21;
    s32 temp_2;
    s32 temp_4;
    s32 temp_7;
    s32 temp_8;
    s32 var_16;

    var_16 = 0;
    temp_19 = M2C_FIELD(arg1, s32 **, 8);
    sp0 = arg2;
    temp_18 = M2C_FIELD(arg1, s32 **, 0xC);
    sp4 = arg3;
    temp_2 = *temp_19;
    sp8 = arg4;
    spC = arg5;
    *temp_19 = temp_2;
    temp_21 = *temp_18;
    *temp_18 = (temp_21 + 0xF) & ~0xF;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_7 = var_16 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_8 = *(s32 *)((temp_7 * 4) + arg6);
            if ((temp_8 >= 0) && (*(s32 *)((((s32) ((temp_7 > -1) ? temp_7 : (temp_7 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_7 & 0x1F)))) {
                func_004D9418__004E5E5C(sp0 + temp_8, sp4 + temp_8, sp8, temp_2, temp_21, *temp_19, *temp_18, spC);
            }
            temp_4 = var_16 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            if (*(s32 *)((((s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4 & 0x1F))) {
                *temp_18 += 0x20;
            }
            var_16 += 1;
        } while (var_16 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5E5C);
#endif

extern "C" void func_004E5FF4(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E603C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E6084(s32, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_4;
    s32 temp_5;
    s32 var_8;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    *arg3 = (*arg3 + 0xF) & ~0xF;
    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) <= 0) {
        goto block_2;
    }
loop_1:
    temp_5 = *arg3;
    var_8 += 1;
    temp_4 = *arg2;
    M2C_FIELD(temp_4, s128 *, 0) = (s128) M2C_FIELD(temp_5, s128 *, 0);
    M2C_FIELD(temp_4, s128 *, 0x10) = (s128) M2C_FIELD(temp_5, s128 *, 0x10);
    *arg2 += 0x20;
    *arg3 += 0x20;
    if (var_8 < M2C_FIELD(arg1, s32 *, 0x28)) {
        goto loop_1;
    }
block_2:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E6104 {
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

extern "C" void func_004E6104(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 0xf & 0xfffffff0;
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
        *param_3 = *param_3 + 0x20;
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
INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E6104);
#endif

extern "C" void func_004E61A0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}
