#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_0014737C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
struct code__00147564 {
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
extern "C" int D_005DF854__00147564 __asm__("D_005DF854");
extern "C" s32 D_006810A8__00147564 __asm__("D_006810A8");
extern "C" void func_003B239C__00147564(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00147564(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00147564(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629570__00147564 __asm__("D_00629570");
extern "C" u32 func_00147564(int param_1) {
  int iVar1;
  u32 uVar2;
  s32 *plVar3;
  u32 uVar4;
  s32 *plVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  s32 (&alStack_50)[4] = *(s32 (*)[4])(_frame + 0x0);
  
  if (D_005DF854__00147564 == 0) {
    func_003B239C__00147564(((s32)&D_006810A8__00147564));
    func_003B2608__00147564(((s32)&D_006810A8__00147564),((s32)&D_00629570__00147564),0x2f);
    D_005DF854__00147564 = 1;
  }
  if (*(int *)(param_1 + 0x15c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x154);
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    plVar3 = alStack_50;
    func_003B239C__00147564(plVar3);
    if ((s32 *)(iVar1 + 0x18) != plVar3) {
      func_003B23C4__00147564(plVar3,(s32 *)(iVar1 + 0x18));
    }
    plVar5 = &D_006810A8__00147564;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar3 != *plVar5) {
        uVar2 = 0;
        goto LAB_0014763c;
      }
      plVar5 = plVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    uVar2 = 1;
  }
LAB_0014763c:
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_00147564);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
struct code_0014765C {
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
extern "C" int D_005DF858__0014765C __asm__("D_005DF858");
extern "C" u32 D_006817C8__0014765C __asm__("D_006817C8");
extern "C" s32 D_006810C8__0014765C __asm__("D_006810C8");
extern "C" void func_003B239C__0014765C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0014765C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0014765C(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629570__0014765C __asm__("D_00629570");
extern "C" s32 func_0014765C(s32 param_1,int param_2) {
  bool bVar1;
  u32 *puVar2;
  s32 *plVar3;
  u32 uVar4;
  s32 *plVar5;
  u32 *puVar6;
  int iVar7;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  s32 (&alStack_50)[4] = *(s32 (*)[4])(_frame + 0x0);
  
  if (D_005DF858__0014765C == 0) {
    func_003B239C__0014765C(((s32)&D_006810C8__0014765C));
    func_003B2608__0014765C(((s32)&D_006810C8__0014765C),((s32)&D_00629570__0014765C),0x2f);
    D_005DF858__0014765C = 1;
  }
  if (*(int *)(param_2 + 0x15c) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(param_2 + 0x154);
  }
  plVar3 = alStack_50;
  puVar6 = (u32 *)param_1;
  if (iVar7 != 0) {
    func_003B239C__0014765C(plVar3);
    if ((s32 *)(iVar7 + 0x18) != plVar3) {
      func_003B23C4__0014765C(plVar3,(s32 *)(iVar7 + 0x18));
    }
    plVar5 = &D_006810C8__0014765C;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar3 != *plVar5) {
        bVar1 = false;
        goto LAB_00147738;
      }
      plVar5 = plVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00147738:
    puVar2 = (u32 *)(iVar7 + 0x74);
    if (bVar1) {
      *puVar6 = *(u32 *)(iVar7 + 0x74);
      goto LAB_0014775c;
    }
  }
  *puVar6 = D_006817C8__0014765C;
  puVar2 = &D_006817C8__0014765C;
LAB_0014775c:
  puVar6[1] = puVar2[1];
  puVar6[2] = puVar2[2];
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_0014765C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
struct code__00147790 {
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
extern "C" int D_005DF85C__00147790 __asm__("D_005DF85C");
extern "C" s32 D_006810E8__00147790 __asm__("D_006810E8");
extern "C" void func_003B239C__00147790(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00147790(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00147790(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629578__00147790 __asm__("D_00629578");
extern "C" u32 func_00147790(int param_1) {
  int iVar1;
  u32 uVar2;
  s32 *plVar3;
  u32 uVar4;
  s32 *plVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  s32 (&alStack_50)[4] = *(s32 (*)[4])(_frame + 0x0);
  
  if (D_005DF85C__00147790 == 0) {
    func_003B239C__00147790(((s32)&D_006810E8__00147790));
    func_003B2608__00147790(((s32)&D_006810E8__00147790),((s32)&D_00629578__00147790),0x2f);
    D_005DF85C__00147790 = 1;
  }
  if (*(int *)(param_1 + 0x15c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x154);
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    plVar3 = alStack_50;
    func_003B239C__00147790(plVar3);
    if ((s32 *)(iVar1 + 0x18) != plVar3) {
      func_003B23C4__00147790(plVar3,(s32 *)(iVar1 + 0x18));
    }
    plVar5 = &D_006810E8__00147790;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar3 != *plVar5) {
        uVar2 = 0;
        goto LAB_00147868;
      }
      plVar5 = plVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    uVar2 = 1;
  }
LAB_00147868:
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_00147790);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* m2c --context */
extern "C" void func_003B239C__00147888(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00147888(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00147888(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 D_005DF860__00147888 __asm__("D_005DF860");
extern "C" s32 D_005DF864__00147888 __asm__("D_005DF864");
extern "C" M2C_UNK D_00629580__00147888 __asm__("D_00629580");
extern "C" M2C_UNK D_00629588__00147888 __asm__("D_00629588");
extern "C" s64 D_00681108__00147888 __asm__("D_00681108");
extern "C" s64 D_00681128__00147888 __asm__("D_00681128");

extern "C" s32 func_00147888(void *arg0) {
    s64 sp10;
    s64 sp30;
    s32 var_19;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_6;
    u32 var_5;
    void *temp_2;
    void *temp_3;
    void *var_18;

    if (D_005DF860__00147888 != 0) {
        goto block_2;
    }
    func_003B239C__00147888(&D_00681108__00147888);
    func_003B2608__00147888(&D_00681108__00147888, (s32) &D_00629580__00147888, 0x2F);
    D_005DF860__00147888 = 1;
block_2:
    if (D_005DF864__00147888 != 0) {
        goto block_4;
    }
    func_003B239C__00147888(&D_00681128__00147888);
    func_003B2608__00147888(&D_00681128__00147888, (s32) &D_00629588__00147888, 0x2F);
    D_005DF864__00147888 = 1;
block_4:
    if (M2C_FIELD(arg0, s32 *, 0x15C) == 0) {
        goto block_6;
    }
    goto block_10;
block_6:
    var_18 = NULL;
    goto block_11;
block_8:
    var_2_2 = 0;
    goto block_18;
block_9:
    var_2_3 = 0;
    goto block_25;
block_10:
    var_18 = M2C_FIELD(arg0, void **, 0x154);
block_11:
    if (var_18 == NULL) {
        goto block_28;
    }
    temp_2 = var_18 + 0x18;
    var_19 = 0;
    func_003B239C__00147888(&sp10);
    if (temp_2 == &sp10) {
        goto block_14;
    }
    func_003B23C4__00147888(&sp10, temp_2);
block_14:
    var_4 = &sp10;
    var_6 = &D_00681108__00147888;
    var_5 = 0;
loop_15:
    var_5 += 1;
    if (*var_4 != *var_6) {
        goto block_8;
    }
    var_6 += 1;
    var_4 += 1;
    if (var_5 < 4U) {
        goto loop_15;
    }
    var_2_2 = 1;
block_18:
    if (var_2_2 != 0) {
        goto block_26;
    }
    func_003B239C__00147888(&sp30);
    if (temp_2 == &sp30) {
        goto block_21;
    }
    func_003B23C4__00147888(&sp30, temp_2);
block_21:
    var_4_2 = &sp30;
    var_6 = &D_00681128__00147888;
    var_5 = 0;
loop_22:
    var_5 += 1;
    if (*var_4_2 != *var_6) {
        goto block_9;
    }
    var_6 += 1;
    var_4_2 += 1;
    if (var_5 < 4U) {
        goto loop_22;
    }
    var_2_3 = 1;
block_25:
    if (var_2_3 == 0) {
        goto block_27;
    }
block_26:
    temp_3 = M2C_FIELD(var_18, void **, 0x10);
    var_19 = M2C_FIELD(temp_3, s32 (**)(void *, u32, s64 *), 0xEC)(var_18 + M2C_FIELD(temp_3, s16 *, 0xE8), var_5, var_6) != 0;
block_27:
    var_2 = 1;
    if (var_19 != 0) {
        goto block_29;
    }
block_28:
    var_2 = 0;
block_29:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_00147888);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
struct code__00147A4C {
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
extern "C" int D_005DF868__00147A4C __asm__("D_005DF868");
extern "C" s32 D_00681148__00147A4C __asm__("D_00681148");
extern "C" void func_003B239C__00147A4C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00147A4C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00147A4C(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629598__00147A4C __asm__("D_00629598");
extern "C" u32 func_00147A4C(int param_1) {
  int iVar1;
  u32 uVar2;
  s32 *plVar3;
  u32 uVar4;
  s32 *plVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  s32 (&alStack_50)[4] = *(s32 (*)[4])(_frame + 0x0);
  
  if (D_005DF868__00147A4C == 0) {
    func_003B239C__00147A4C(((s32)&D_00681148__00147A4C));
    func_003B2608__00147A4C(((s32)&D_00681148__00147A4C),((s32)&D_00629598__00147A4C),0x2f);
    D_005DF868__00147A4C = 1;
  }
  if (*(int *)(param_1 + 0x15c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x154);
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    plVar3 = alStack_50;
    func_003B239C__00147A4C(plVar3);
    if ((s32 *)(iVar1 + 0x18) != plVar3) {
      func_003B23C4__00147A4C(plVar3,(s32 *)(iVar1 + 0x18));
    }
    plVar5 = &D_00681148__00147A4C;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar3 != *plVar5) {
        uVar2 = 0;
        goto LAB_00147b24;
      }
      plVar5 = plVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    uVar2 = 1;
  }
LAB_00147b24:
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_00147A4C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629570);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629578);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629580);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629588);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629598);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_006295A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_006295A8);
