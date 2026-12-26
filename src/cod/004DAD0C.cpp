#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DAD0C);

extern "C" void func_004DC600(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004DC634 {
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

extern "C" void func_004DC634(s32 param_1,int *param_2,u32 *param_3,u32 *param_4) {
  u32 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *param_4 = *param_4 + 3 & 0xfffffffc;
  iVar4 = param_2[1];
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x28)) {
    iVar2 = *param_2;
    while( true ) {
      uVar6 = iVar7 + *(int *)(iVar4 + 0x24);
      uVar5 = uVar6 + 0x1f;
      if (-1 < (int)uVar6) {
        uVar5 = uVar6;
      }
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(iVar2 + 0x60)) & 1 << (uVar6 & 0x1f)) == 0) {
        iVar4 = param_2[1];
      }
      else {
        puVar1 = (u32 *)*param_3;
        iVar4 = *(int *)*param_4;
        piVar3 = (int *)*param_4 + 1;
        *param_4 = (u32)piVar3;
        if (puVar1 != (u32 *)0x0) {
          *puVar1 = piVar3;
          *(u8 *)(puVar1 + 1) = 0;
        }
        *param_4 = *param_4 + iVar4;
        *param_3 = *param_3 + 8;
        iVar4 = param_2[1];
      }
      iVar7 = iVar7 + 1;
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar2 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC634);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 122/122 seeds, cover 0.98 */
/* ghidra */
struct code_004DC710 {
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

extern "C" void func_004DC710(s32 param_1,void *param_2,void *param_3,void *param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8) {
  u32 *puVar1;
  u8 *puVar2;
  int iVar3;
  u8 uVar4;
  int iVar5;
  u32 uVar6;
  u32 uVar7;
  s32 lVar8;
  u8 *puVar9;
  int iVar10;
  
  *(u32 *)param_4 = *(int *)param_4 + 3U & 0xfffffffc;
  iVar5 = *(int *)((int)param_2 + 4);
  iVar10 = 0;
  if (0 < *(int *)(iVar5 + 0x28)) {
    iVar3 = *(int *)param_2;
    while( true ) {
      uVar7 = iVar10 + *(int *)(iVar5 + 0x24);
      uVar6 = uVar7 + 0x1f;
      if (-1 < (int)uVar7) {
        uVar6 = uVar7;
      }
      iVar10 = iVar10 + 1;
      if ((*(u32 *)(((int)uVar6 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar7 & 0x1f)) != 0) {
        puVar1 = *(u32 **)param_4;
        puVar9 = *(u8 **)param_3;
        for (lVar8 = param_7; lVar8 != 0; lVar8 = (s32)((int)lVar8 + -1)) {
          if (*(char *)(puVar1 + 1) == '\0') {
            puVar2 = (u8 *)*puVar1;
            *(u8 *)(puVar1 + 1) = *puVar2;
            *puVar1 = puVar2 + 1;
            uVar4 = puVar2[1];
            *puVar1 = puVar2 + 2;
            *(u8 *)((int)puVar1 + 5) = uVar4;
            uVar4 = *(u8 *)((int)puVar1 + 5);
          }
          else {
            uVar4 = *(u8 *)((int)puVar1 + 5);
          }
          *puVar9 = uVar4;
          puVar9 = puVar9 + (int)param_8;
          *(char *)(puVar1 + 1) = *(char *)(puVar1 + 1) + -1;
        }
        *(int *)param_4 = *(int *)param_4 + 8;
        *(int *)param_3 = *(int *)param_3 + 1;
      }
      iVar5 = *(int *)((int)param_2 + 4);
      if (*(int *)(iVar5 + 0x28) <= iVar10) break;
      iVar3 = *(int *)param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC710);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code_004DC818 {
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

extern "C" void func_004DC818(s32 param_1,void *param_2,void *param_3,void *param_4) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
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
        *(u32 *)param_4 = *(int *)param_4 + 3U & 0xfffffffc;
        *(int *)param_3 = *(int *)param_3 + 1;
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
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC818);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 0.78 */
/* ghidra */
struct code_004DC8B4 {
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

extern "C" void func_004DC8B4(s32 param_1,void *param_2,s32 param_3,void *param_4,s32 param_5,s32 param_6) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  u8 *puVar4;
  int iVar5;
  
  iVar5 = 0;
  if (*(int *)(*(int *)((int)param_2 + 4) + 0x28) < 1) {
    return;
  }
  iVar1 = *(int *)(*(int *)((int)param_2 + 4) + 0x24);
  do {
    uVar3 = iVar5 + iVar1;
    iVar1 = *(int *)(uVar3 * 4 + (int)param_6);
    if (iVar1 < 0) {
      uVar2 = uVar3 + 0x1f;
      if (-1 < (int)uVar3) {
        uVar2 = uVar3;
      }
      if ((*(u32 *)(((int)uVar2 >> 5) * 4 + *(int *)(*(int *)param_2 + 0x60)) & 1 << (uVar3 & 0x1f)
          ) != 0) goto LAB_004dc978;
      iVar1 = *(int *)((int)param_2 + 4);
    }
    else {
      uVar2 = uVar3 + 0x1f;
      if (-1 < (int)uVar3) {
        uVar2 = uVar3;
      }
      puVar4 = (u8 *)((int)param_3 + iVar1);
      if ((*(u32 *)(((int)uVar2 >> 5) * 4 + *(int *)(*(int *)param_2 + 0x60)) & 1 << (uVar3 & 0x1f)
          ) == 0) {
        *puVar4 = *(u8 *)((int)param_5 + iVar1);
      }
      else {
        *puVar4 = **(u8 **)param_4;
LAB_004dc978:
        *(int *)param_4 = *(int *)param_4 + 1;
      }
      iVar1 = *(int *)((int)param_2 + 4);
    }
    iVar5 = iVar5 + 1;
    if (*(int *)(iVar1 + 0x28) <= iVar5) {
      return;
    }
    iVar1 = *(int *)(iVar1 + 0x24);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC8B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004DC9A4(s32 arg0, void *arg1) {
    s32 var_6;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        var_6 = 1;
        do {
            var_6 += 1;
        } while (var_6 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC9A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004DC9E4(s32 arg0, void *arg1) {
    s32 var_6;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        var_6 = 1;
        do {
            var_6 += 1;
        } while (var_6 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DC9E4);
#endif

extern "C" void func_004DCA24(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004DCA58(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004DCA8C(s32, void *arg1, u8 **arg2, u8 **arg3) {
    s32 var_8;

    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_8 += 1;
            **arg2 = **arg3;
            *arg2 += 1;
            *arg3 += 1;
        } while (var_8 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004DCADC {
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

extern "C" void func_004DCADC(s32 param_1,int *param_2,int *param_3) {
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
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCADC);
#endif

extern "C" void func_004DCB64(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004DCB98 {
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

extern "C" void func_004DCB98(s32 param_1,int *param_2,u32 *param_3,u32 *param_4) {
  int *piVar1;
  u32 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  u32 uVar6;
  u32 uVar7;
  int iVar8;
  
  piVar1 = (int *)param_2[3];
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *param_4 = *param_4 + 3 & 0xfffffffc;
  iVar5 = param_2[1];
  iVar8 = 0;
  if (0 < *(int *)(iVar5 + 0x28)) {
    iVar3 = *param_2;
    while( true ) {
      uVar7 = iVar8 + *(int *)(iVar5 + 0x24);
      uVar6 = uVar7 + 0x1f;
      if (-1 < (int)uVar7) {
        uVar6 = uVar7;
      }
      if ((*(u32 *)(((int)uVar6 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar7 & 0x1f)) == 0) {
        iVar5 = param_2[1];
      }
      else {
        puVar2 = (u32 *)*param_3;
        iVar5 = *(int *)*param_4;
        piVar4 = (int *)*param_4 + 1;
        *param_4 = (u32)piVar4;
        if (puVar2 != (u32 *)0x0) {
          *puVar2 = piVar4;
          *(u8 *)(puVar2 + 1) = 0;
        }
        *param_4 = *param_4 + iVar5;
        *param_3 = *param_3 + 8;
        *piVar1 = *piVar1 + 1;
        iVar5 = param_2[1];
      }
      iVar8 = iVar8 + 1;
      if (*(int *)(iVar5 + 0x28) <= iVar8) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCB98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 122/122 seeds, cover 0.99 */
/* ghidra */
struct code_004DCC80 {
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

extern "C" void func_004DCC80(s32 param_1,void *param_2,void *param_3,void *param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8) {
  int *piVar1;
  u32 *puVar2;
  u8 *puVar3;
  int iVar4;
  u8 uVar5;
  int iVar6;
  u32 uVar7;
  u32 uVar8;
  s32 lVar9;
  u8 *puVar10;
  int iVar11;
  
  piVar1 = *(int **)((int)param_2 + 0xc);
  *(u32 *)param_4 = *(int *)param_4 + 3U & 0xfffffffc;
  iVar6 = *(int *)((int)param_2 + 4);
  iVar11 = 0;
  if (0 < *(int *)(iVar6 + 0x28)) {
    iVar4 = *(int *)param_2;
    while( true ) {
      uVar8 = iVar11 + *(int *)(iVar6 + 0x24);
      uVar7 = uVar8 + 0x1f;
      if (-1 < (int)uVar8) {
        uVar7 = uVar8;
      }
      iVar11 = iVar11 + 1;
      if ((*(u32 *)(((int)uVar7 >> 5) * 4 + *(int *)(iVar4 + 0x60)) & 1 << (uVar8 & 0x1f)) != 0) {
        puVar2 = *(u32 **)param_4;
        puVar10 = *(u8 **)param_3;
        for (lVar9 = param_7; lVar9 != 0; lVar9 = (s32)((int)lVar9 + -1)) {
          if (*(char *)(puVar2 + 1) == '\0') {
            puVar3 = (u8 *)*puVar2;
            *(u8 *)(puVar2 + 1) = *puVar3;
            *puVar2 = puVar3 + 1;
            uVar5 = puVar3[1];
            *puVar2 = puVar3 + 2;
            *(u8 *)((int)puVar2 + 5) = uVar5;
            uVar5 = *(u8 *)((int)puVar2 + 5);
          }
          else {
            uVar5 = *(u8 *)((int)puVar2 + 5);
          }
          *puVar10 = uVar5;
          puVar10 = puVar10 + (int)param_8;
          *(char *)(puVar2 + 1) = *(char *)(puVar2 + 1) + -1;
        }
        *(int *)param_4 = *(int *)param_4 + 8;
        *(int *)param_3 = *(int *)param_3 + 1;
        *piVar1 = *piVar1 + 1;
      }
      iVar6 = *(int *)((int)param_2 + 4);
      if (*(int *)(iVar6 + 0x28) <= iVar11) break;
      iVar4 = *(int *)param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCC80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code_004DCD98 {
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

extern "C" void func_004DCD98(s32 param_1,void *param_2,void *param_3,void *param_4) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar3 = *(int *)((int)param_2 + 4);
  piVar1 = *(int **)((int)param_2 + 0xc);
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
        *(u32 *)param_4 = *(int *)param_4 + 3U & 0xfffffffc;
        *(int *)param_3 = *(int *)param_3 + 1;
        *piVar1 = *piVar1 + 1;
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
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCD98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 0.80 */
extern "C" void func_004DCE44(s32, void *arg1, s32 arg2, u8 **arg3, s32 arg4, s32 arg5) {
    s32 *temp_12;
    s32 temp_10;
    s32 temp_11;
    s32 temp_2;
    s32 var_14;
    u8 *temp_10_2;

    var_14 = 0;
    temp_12 = M2C_FIELD(arg1, s32 **, 0xC);
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_10 = var_14 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_11 = *(s32 *)((temp_10 * 4) + arg5);
            temp_2 = temp_10 > -1;
            if (temp_11 >= 0) {
                temp_10_2 = arg2 + temp_11;
                if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
                    *temp_10_2 = **arg3;
                    goto block_7;
                }
                *temp_10_2 = *(s32 *)(arg4 + temp_11);
            } else if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
block_7:
                *arg3 += 1;
                *temp_12 += 1;
            }
            var_14 += 1;
        } while (var_14 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCE44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004DCF44 {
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

extern "C" void func_004DCF44(s32 param_1,int *param_2,int param_3,s32 param_4,int param_5) {
  int *piVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  iVar5 = 0;
  piVar1 = (int *)param_2[3];
  if (0 < *(int *)(param_2[1] + 0x28)) {
    iVar2 = *(int *)(param_2[1] + 0x24);
    while( true ) {
      uVar4 = iVar5 + iVar2;
      iVar2 = *(int *)(uVar4 * 4 + param_5);
      if (-1 < iVar2) {
        uVar3 = uVar4 + 0x1f;
        if (-1 < (int)uVar4) {
          uVar3 = uVar4;
        }
        if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(*param_2 + 0x60)) & 1 << (uVar4 & 0x1f)) !=
            0) {
          *(u8 *)(param_3 + iVar2) = *(u8 *)*piVar1;
        }
      }
      uVar3 = iVar5 + *(int *)(param_2[1] + 0x24);
      uVar4 = uVar3 + 0x1f;
      if (-1 < (int)uVar3) {
        uVar4 = uVar3;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(*param_2 + 0x60)) & 1 << (uVar3 & 0x1f)) == 0)
      {
        iVar2 = param_2[1];
      }
      else {
        *piVar1 = *piVar1 + 1;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar2 = *(int *)(iVar2 + 0x24);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DCF44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code_004DD034 {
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

extern "C" void func_004DD034(s32 param_1,void *param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, s32 param_7) {
  int *piVar1;
  int iVar2;
  u32 uVar3;
  char *pcVar4;
  u32 uVar5;
  int iVar6;
  
  iVar6 = 0;
  piVar1 = *(int **)((int)param_2 + 0xc);
  if (0 < *(int *)(*(int *)((int)param_2 + 4) + 0x28)) {
    iVar2 = *(int *)(*(int *)((int)param_2 + 4) + 0x24);
    while( true ) {
      uVar5 = iVar6 + iVar2;
      iVar2 = *(int *)(uVar5 * 4 + (int)param_7);
      if (-1 < iVar2) {
        uVar3 = uVar5 + 0x1f;
        if (-1 < (int)uVar5) {
          uVar3 = uVar5;
        }
        if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(*(int *)param_2 + 0x60)) &
            1 << (uVar5 & 0x1f)) != 0) {
          pcVar4 = (char *)((int)param_3 + iVar2);
          *pcVar4 = (*pcVar4 + *(char *)*piVar1 * (char)param_5) - *(char *)((int)param_4 + iVar2);
        }
      }
      uVar3 = iVar6 + *(int *)(*(int *)((int)param_2 + 4) + 0x24);
      uVar5 = uVar3 + 0x1f;
      if (-1 < (int)uVar3) {
        uVar5 = uVar3;
      }
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(*(int *)param_2 + 0x60)) & 1 << (uVar3 & 0x1f)
          ) == 0) {
        iVar2 = *(int *)((int)param_2 + 4);
      }
      else {
        *piVar1 = *piVar1 + 1;
        iVar2 = *(int *)((int)param_2 + 4);
      }
      iVar6 = iVar6 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar6) break;
      iVar2 = *(int *)(iVar2 + 0x24);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DD034);
#endif

extern "C" void func_004DD13C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004DD170(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 1;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004DD1A4(s32, void *arg1, u8 **arg2, u8 **arg3) {
    s32 var_8;

    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_8 += 1;
            **arg2 = **arg3;
            *arg2 += 1;
            *arg3 += 1;
        } while (var_8 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004DD1F4 {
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

extern "C" void func_004DD1F4(s32 param_1,int *param_2,int *param_3) {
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
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DD1F4);
#endif

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B285;

extern "C" void func_004DD27C(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B285 = D_0060A530;
    }
}

extern "C" char D_00680634;

extern "C" void* func_004DD2A4(void) {
    return &D_00680634;
}

extern "C" int func_004DD2B0(void) {
    return 1;
}

extern "C" int func_004DD2B8(void) {
    return 1;
}

extern "C" void *func_004DD2C0(void)
{
  return (&D_00680634) + 1;
}

extern "C" int func_004DD2CC(void) {
    return 4;
}

extern "C" int func_004DD2D4(void) {
    return 4;
}

extern "C" char D_00680690;

extern "C" void* func_004DD2DC(void) {
    return &D_00680690;
}

extern "C" int func_004DD2E8(void) {
    return 12;
}

extern "C" int func_004DD2F0(void) {
    return 4;
}

extern "C" void *func_004DD2F8(void)
{
  return (&D_00680690) + 1;
}

extern "C" int func_004DD304(void) {
    return 16;
}

extern "C" int func_004DD30C(void) {
    return 4;
}

extern "C" void *func_004DD314(void)
{
  return 2 + (&D_00680690);
}

extern "C" int func_004DD320(void) {
    return 16;
}

extern "C" int func_004DD328(void) {
    return 16;
}

extern "C" void *func_004DD330(void)
{
  return 2 + (&D_00680634);
}

extern "C" int func_004DD33C(void) {
    return 32;
}

extern "C" int func_004DD344(void) {
    return 16;
}

extern "C" void *func_004DD34C(void)
{
  return (&D_00680690) + 3;
}

extern "C" int func_004DD358(void) {
    return 80;
}

extern "C" int func_004DD360(void) {
    return 16;
}

extern "C" void func_004DD368(void) {
}

extern "C" void func_004DD370(void) {
}

extern "C" void func_004DD378(void) {
}

extern "C" void func_004DD380(void) {
}

extern "C" void func_004DD388(void) {
}

extern "C" void func_004DD390(void) {
}

extern "C" void func_004DD398(void) {
}

extern "C" void func_004DD3A0(s32, s32 *arg1) {
    *arg1 += 1;
}

extern "C" void func_004DD3B0(void) {
    func_004DD27C(1, 0xFFFF);
}

/* m2c --context */
extern "C" void func_00516A3C__004DD3D0(void *, void *, s32, f32) __asm__("func_00516A3C");
extern "C" void func_004DD3D0(void *arg0, s32 arg1, f32 fparg0) {
    void *temp_5;

    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0xC);
    if (*M2C_FIELD(temp_5, s32 **, 8) & 2) {
        func_00516A3C__004DD3D0((void *) arg1, temp_5, 0, 1.0f);
        return;
    }
    func_00516A3C__004DD3D0((void *) arg1, temp_5, 0, fparg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004DD434(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f12;
    s32 var_17;
    void *temp_2;
    void *temp_6;
    void *var_16;

    var_17 = 0;
    var_16 = arg0 + 0xC;
    if (M2C_FIELD(arg0, s32 *, 8) > 0) {
        do {
            temp_6 = M2C_FIELD(var_16, void **, 4);
            var_17 += 1;
            temp_2 = M2C_FIELD(temp_6, void **, 4);
            temp_f12 = M2C_FIELD(var_16, f32 *, 0) * fparg0;
            var_16 += 8;
            M2C_FIELD(temp_2, void (**)(void *, s32, void *, f32), 0x1C)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x18), arg1, temp_6, temp_f12);
        } while (var_17 < M2C_FIELD(arg0, s32 *, 8));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DD434);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_004D34D4__004DD4C8(s32, s32, s32) __asm__("func_004D34D4");
extern "C" u8 D_00677D40__004DD4C8[] __asm__("D_00677D40");
extern "C" u8 D_00677E58__004DD4C8[] __asm__("D_00677E58");

extern "C" void func_004DD4C8(s32 unused, s32 count, void *dstArg, void *srcAArg, void *srcBArg, f32 t)
{
    u8 *dst = (u8 *)dstArg;
    u8 *srcA = (u8 *)srcAArg;
    u8 *srcB = (u8 *)srcBArg;
    f32 weightB = t;
    f32 weightA = *(f32 *)D_00677D40__004DD4C8 - weightB;

    while (count != 0) {
        u8 *old = *(u8 **)dst;
        if (old != 0) {
            if (--*(s32 *)old == 0) {
                u8 *vt = *(u8 **)(old + 4);
                ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(old + *(s16 *)(vt + 8), 3);
            }
        }

        u8 *a = *(u8 **)srcA;
        u8 *b = *(u8 **)srcB;
        s32 numA;
        s32 numB;

        if (a != 0) {
            u8 *vt = *(u8 **)(a + 4);
            numA = ((s32 (*)(void *))*(u32 *)(vt + 0x24))(a + *(s16 *)(vt + 0x20));
        } else {
            weightA = 0.0f;
            numA = 0;
            weightB = *(f32 *)D_00677D40__004DD4C8;
        }

        if (b != 0) {
            u8 *vt = *(u8 **)(b + 4);
            numB = ((s32 (*)(void *))*(u32 *)(vt + 0x24))(b + *(s16 *)(vt + 0x20));
        } else {
            weightB = 0.0f;
            numB = 0;
            weightA = *(f32 *)D_00677D40__004DD4C8;
        }

        count--;
        s32 total = numA + numB;
        srcA += 4;
        u8 *result = (u8 *)func_004D34D4__004DD4C8(total * 8 + 0xC, 4, 0);
        srcB += 4;
        *(s32 *)(result + 8) = total;
        *(s32 *)(result + 0) = 1;
        *(u8 **)(result + 4) = D_00677E58__004DD4C8;

        s32 i;
        s32 n = 0;
        u8 *out = result;
        for (i = 0; i < numA; i++) {
            u8 *vt = *(u8 **)(a + 4);
            n++;
            s32 *item = ((s32 *(*)(void *, s32))*(u32 *)(vt + 0x2C))(a + *(s16 *)(vt + 0x28), i);
            *item = *item + 1;
            *(s32 **)(out + 0x10) = item;
            vt = *(u8 **)(a + 4);
            f32 w = ((f32 (*)(void *, s32))*(u32 *)(vt + 0x34))(a + *(s16 *)(vt + 0x30), i);
            *(f32 *)(out + 0xC) = w * weightA;
            out += 8;
        }

        out = result + n * 8;
        for (i = 0; i < numB; i++) {
            u8 *vt = *(u8 **)(b + 4);
            s32 *item = ((s32 *(*)(void *, s32))*(u32 *)(vt + 0x2C))(b + *(s16 *)(vt + 0x28), i);
            *item = *item + 1;
            *(s32 **)(out + 0x10) = item;
            vt = *(u8 **)(b + 4);
            f32 w = ((f32 (*)(void *, s32))*(u32 *)(vt + 0x34))(b + *(s16 *)(vt + 0x30), i);
            *(f32 *)(out + 0xC) = w * weightB;
            out += 8;
        }

        *(u8 **)dst = result;
        dst += 4;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DAD0C", func_004DD4C8);
#endif

extern "C" void func_004DD740(void) {
}
