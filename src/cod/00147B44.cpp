#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* m2c --context */
extern "C" void func_003B239C__00147B44(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00147B44(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00147B44(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 D_005DF86C__00147B44 __asm__("D_005DF86C");
extern "C" s32 D_005DF870__00147B44 __asm__("D_005DF870");
extern "C" M2C_UNK D_00629580__00147B44 __asm__("D_00629580");
extern "C" M2C_UNK D_00629588__00147B44 __asm__("D_00629588");
extern "C" s64 D_00681168__00147B44 __asm__("D_00681168");
extern "C" s64 D_00681188__00147B44 __asm__("D_00681188");

extern "C" s32 func_00147B44(void *arg0) {
    s64 sp10[4];
    s64 sp30[4];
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

    if (D_005DF86C__00147B44 != 0) {
        goto block_2;
    }
    func_003B239C__00147B44(&D_00681168__00147B44);
    func_003B2608__00147B44(&D_00681168__00147B44, (s32) &D_00629580__00147B44, 0x2F);
    D_005DF86C__00147B44 = 1;
block_2:
    if (D_005DF870__00147B44 != 0) {
        goto block_4;
    }
    func_003B239C__00147B44(&D_00681188__00147B44);
    func_003B2608__00147B44(&D_00681188__00147B44, (s32) &D_00629588__00147B44, 0x2F);
    D_005DF870__00147B44 = 1;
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
    func_003B239C__00147B44(sp10);
    if (temp_2 == sp10) {
        goto block_14;
    }
    func_003B23C4__00147B44(sp10, temp_2);
block_14:
    var_4 = sp10;
    var_6 = &D_00681168__00147B44;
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
    func_003B239C__00147B44(sp30);
    if (temp_2 == sp30) {
        goto block_21;
    }
    func_003B23C4__00147B44(sp30, temp_2);
block_21:
    var_4_2 = sp30;
    var_6 = &D_00681188__00147B44;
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
    var_19 = M2C_FIELD(temp_3, s32 (**)(void *, u32, s64 *), 0xEC)(var_18 + M2C_FIELD(temp_3, s16 *, 0xE8), var_5, var_6) == 0;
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
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147B44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.92 */
/* ghidra */
struct code__00147D08 {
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
extern "C" int D_005DF874__00147D08 __asm__("D_005DF874");
extern "C" s64 D_006811A8__00147D08 __asm__("D_006811A8");
extern "C" void func_003B239C__00147D08(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00147D08(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00147D08(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_006295A0__00147D08 __asm__("D_006295A0");
extern "C" u32 func_00147D08(int param_1) {
  int iVar1;
  u32 uVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x10);
  
  if (D_005DF874__00147D08 == 0) {
    func_003B239C__00147D08(((s32)&D_006811A8__00147D08));
    func_003B2608__00147D08(((s32)&D_006811A8__00147D08),((s32)&D_006295A0__00147D08),0x2f);
    D_005DF874__00147D08 = 1;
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
    func_003B239C__00147D08(plVar3);
    if ((s64 *)(iVar1 + 0x18) != plVar3) {
      func_003B23C4__00147D08(plVar3,(s64 *)(iVar1 + 0x18));
    }
    plVar5 = &D_006811A8__00147D08;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar3 != *plVar5) {
        uVar2 = 0;
        goto LAB_00147de0;
      }
      plVar5 = plVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    uVar2 = 1;
  }
LAB_00147de0:
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147D08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.92 */
/* ghidra */
struct code__00147E00 {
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
extern "C" int D_005DF878__00147E00 __asm__("D_005DF878");
extern "C" s64 D_006811C8__00147E00 __asm__("D_006811C8");
extern "C" void func_003B239C__00147E00(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00147E00(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00147E00(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_006295A8__00147E00 __asm__("D_006295A8");
extern "C" u32 func_00147E00(int param_1) {
  int iVar1;
  u32 uVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x10);
  
  if (D_005DF878__00147E00 == 0) {
    func_003B239C__00147E00(((s32)&D_006811C8__00147E00));
    func_003B2608__00147E00(((s32)&D_006811C8__00147E00),((s32)&D_006295A8__00147E00),0x2f);
    D_005DF878__00147E00 = 1;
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
    func_003B239C__00147E00(plVar3);
    if ((s64 *)(iVar1 + 0x18) != plVar3) {
      func_003B23C4__00147E00(plVar3,(s64 *)(iVar1 + 0x18));
    }
    plVar5 = &D_006811C8__00147E00;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar3 != *plVar5) {
        uVar2 = 0;
        goto LAB_00147ed8;
      }
      plVar5 = plVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    uVar2 = 1;
  }
LAB_00147ed8:
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147E00);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 312/312 seeds, cover 0.75 */
/* ghidra */
struct code_00147EF8 {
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

extern "C" s64 func_00147EF8(void *param_1,s64 param_2,void *param_3,s64 param_4,s64 param_5) {
  u32 uVar1;
  int iVar2;
  int iVar3;
  s64 lVar4;
  int iStack_60;
  
  if (param_3 != (void *)0x0) {
    iStack_60 = *(int *)((int)param_1 + 0x154);
    while (iStack_60 != 0) {
      lVar4 = (s64)iStack_60;
      if (lVar4 == param_2) {
        if (param_4 == 1) {
          if (lVar4 != 0) {
            iStack_60 = *(int *)(iStack_60 + 0x38);
          }
        }
        else if (*(char *)(iStack_60 + 0x44) == '\0') {
          if (param_5 != 0) {
            (**(code_00147EF8 **)(*(int *)((int)param_3 + 0x10) + 0xbc))
                      ((int)param_3 + (int)*(short *)(*(int *)((int)param_3 + 0x10) + 0xb8),0,
                       *(u32 *)((int)param_1 + 0x164));
          }
        }
        else {
          (**(code_00147EF8 **)(*(int *)(iStack_60 + 0x10) + 0xc4))
                    (iStack_60 + *(short *)(*(int *)(iStack_60 + 0x10) + 0xc0),param_3,
                     *(u32 *)((int)param_1 + 0x164));
          (**(code_00147EF8 **)(*(int *)((int)param_3 + 0x10) + 0xbc))
                    ((int)param_3 + (int)*(short *)(*(int *)((int)param_3 + 0x10) + 0xb8),iStack_60,
                     *(u32 *)((int)param_1 + 0x164));
        }
        iVar3 = (int)param_1 + 0x154;
        if (iStack_60 == 0) {
          if (*(int *)((int)param_1 + 0x158) == 0) {
            uVar1 = *(u32 *)((int)param_1 + 0x154);
            *(u32 *)((int)param_3 + 0x3c) = 0;
            *(u32 *)((int)param_3 + 0x38) = uVar1;
            if (*(int *)((int)param_1 + 0x154) != 0) {
              *(void **)(*(int *)((int)param_1 + 0x154) + 0x3c) = param_3;
            }
            *(void **)((int)param_1 + 0x154) = param_3;
            if (*(int *)((int)param_3 + 0x38) == 0) {
              *(void **)((int)param_1 + 0x158) = param_3;
            }
            *(int *)((int)param_3 + 0x40) = iVar3;
          }
          else {
            *(void **)(*(int *)((int)param_1 + 0x158) + 0x38) = param_3;
            uVar1 = *(u32 *)((int)param_1 + 0x158);
            *(u32 *)((int)param_3 + 0x38) = 0;
            *(u32 *)((int)param_3 + 0x3c) = uVar1;
            *(void **)((int)param_1 + 0x158) = param_3;
            *(int *)((int)param_3 + 0x40) = iVar3;
          }
        }
        else if (iStack_60 == *(int *)((int)param_1 + 0x154)) {
          *(int *)((int)param_3 + 0x38) = *(int *)((int)param_1 + 0x154);
          *(u32 *)((int)param_3 + 0x3c) = 0;
          if (*(int *)((int)param_1 + 0x154) != 0) {
            *(void **)(*(int *)((int)param_1 + 0x154) + 0x3c) = param_3;
          }
          *(void **)((int)param_1 + 0x154) = param_3;
          if (*(int *)((int)param_3 + 0x38) == 0) {
            *(void **)((int)param_1 + 0x158) = param_3;
          }
          *(int *)((int)param_3 + 0x40) = iVar3;
        }
        else {
          *(int *)((int)param_3 + 0x38) = iStack_60;
          iVar2 = *(int *)(iStack_60 + 0x3c);
          *(int *)((int)param_3 + 0x40) = iVar3;
          *(int *)((int)param_3 + 0x3c) = iVar2;
          *(void **)(iVar2 + 0x38) = param_3;
          *(void **)(*(int *)((int)param_3 + 0x38) + 0x3c) = param_3;
        }
        *(int *)((int)param_1 + 0x15c) = *(int *)((int)param_1 + 0x15c) + 1;
        return 1;
      }
      if (lVar4 != 0) {
        iStack_60 = *(int *)(iStack_60 + 0x38);
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00147EF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_00147028__001480B8(void *, s32) __asm__("func_00147028");
extern "C" void func_001480B8(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;
    void *temp_7;

    temp_2 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_2 != arg1) {
        if (temp_2 != NULL) {
            func_00147028__001480B8(arg0, 0);
            temp_7 = M2C_FIELD(arg0, void **, 0x164);
            temp_2_2 = M2C_FIELD(temp_7, void **, 0x14);
            M2C_FIELD(temp_2_2, void (**)(void *, void *, void *, void *), 0x24)(temp_7 + M2C_FIELD(temp_2_2, s16 *, 0x20), arg0, arg1, temp_7);
        }
        if (arg1 == NULL) {
            M2C_FIELD(arg0, void **, 0x164) = NULL;
            return;
        }
        temp_4 = M2C_FIELD(arg1, void **, 0);
        if (temp_4 != NULL) {
            func_001480B8(temp_4, NULL);
        }
        temp_2_3 = M2C_FIELD(arg1, void **, 0x14);
        M2C_FIELD(temp_2_3, void (**)(void *, void *, void *), 0x1C)(arg1 + M2C_FIELD(temp_2_3, s16 *, 0x18), arg0, M2C_FIELD(arg0, void **, 0x164));
        M2C_FIELD(arg0, void **, 0x164) = arg1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_001480B8);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_0013E454 explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: passes its own arg1, arg2, arg3, arg4 on to func_0013E454 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct VE_0014815C { s16 d; s16 i; void (*f)(void *, s32, s32, s32, s32, void *, f32); };
extern "C" M2C_UNK func_0013E454__0014815C(void *, s32, s32, s32, s32, f32) __asm__("func_0013E454");

extern "C" void func_0014815C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    void *o;

    func_0013E454__0014815C(arg0, arg1, arg2, arg3, arg4, fparg0);
    o = M2C_FIELD(arg0, void **, 0x164);
    if (o != NULL) {
        VE_0014815C *e = &M2C_FIELD(o, VE_0014815C **, 0x14)[11];
        e->f((u8 *)o + e->d, arg1, arg2 != 0, arg3, arg4, o, fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_0014815C);
#endif

extern "C" M2C_UNK func_00145A54(s32);
extern "C" M2C_UNK func_00145C90();
extern "C" M2C_UNK func_002F1B14(s32);

extern "C" void func_001481EC(s32 arg0) {
    func_00145C90();
    func_002F1B14(arg0 + 0x168);
    func_00145A54(arg0);
}

extern "C" void func_00145A88__00148220(void *, s32, s32) __asm__("func_00145A88");
extern "C" void func_00145C3C__00148220(void *) __asm__("func_00145C3C");
extern "C" void func_001480B8__00148220(void *, s32) __asm__("func_001480B8");
extern "C" void func_002F1B80__00148220(void *, s32, void *, s32, void *) __asm__("func_002F1B80");

extern "C" void func_00148220(void *arg0, s32 arg1, s32 arg2, s32, s32 arg4) {
    void *temp_16;

    temp_16 = arg0 + 0x168;
    func_00145A88__00148220(arg0, arg1, arg2);
    func_00145C3C__00148220(arg0);
    func_002F1B80__00148220(temp_16, arg1, temp_16, arg4, arg0);
    if (M2C_FIELD(temp_16, u16 *, 4) != 0) {
        func_001480B8__00148220(arg0, *M2C_FIELD(arg0, s32 **, 0x168));
    }
}

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef s32 code_001482A0(...);
extern "C" s32 func_00143A44__001482A0(void *, void *, f32, s32) __asm__("func_00143A44");

extern "C" s32 func_001482A0(void *param_1,s32 param_2,s32 param_3,float param_4) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  
  iVar1 = *(int *)((int)param_1 + 0x164);
  if ((iVar1 == 0) ||
     (lVar4 = (**(code_001482A0 **)(*(int *)(iVar1 + 0x14) + 0xc4))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 0xc0)), lVar4 == 0)) {
    piVar2 = *(int **)((int)param_1 + 0x168);
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar2 + *(u16 *)((int)param_1 + 0x16c);
    }
    if (((piVar2 == piVar3) || (iVar1 = *piVar2, iVar1 == *(int *)((int)param_1 + 0x164))) ||
       (lVar4 = (**(code_001482A0 **)(*(int *)(iVar1 + 0x14) + 0xc4))
                          (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 0xc0),param_2,param_3),
       lVar4 == 0)) {
      return func_00143A44__001482A0(param_1,(void *)param_2,param_4,param_3);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_001482A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef s32 code__0014838C(...);
extern "C" s32 func_00143FC8__0014838C(void *, void *, void *, s32) __asm__("func_00143FC8");

extern "C" s32 func_0014838C(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  iVar1 = *(int *)(iVar6 + 0x164);
  if ((iVar1 != 0) &&
     (lVar4 = (**(code__0014838C **)(*(int *)(iVar1 + 0x14) + 0xcc))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 200)), lVar4 != 0)) {
    return 1;
  }
  piVar2 = *(int **)(iVar6 + 0x168);
  if (piVar2 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = piVar2 + *(u16 *)(iVar6 + 0x16c);
  }
  if (((piVar2 == piVar3) || (iVar1 = *piVar2, iVar1 == *(int *)(iVar6 + 0x164))) ||
     (lVar4 = (**(code__0014838C **)(*(int *)(iVar1 + 0x14) + 0xcc))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0x14) + 200),param_2,param_3,param_4),
     lVar4 == 0)) {
    uVar5 = func_00143FC8__0014838C(param_1,param_2,param_3,param_4);
    return uVar5;
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_0014838C);
#endif

extern "C" s32 func_0014847C(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_2 == NULL) {
        return 5;
    }
    return M2C_FIELD(temp_2, s32 *, 0x10);
}

/* ghidra */
typedef void code(...);
extern "C" s32 * func_00140230__00148498(void *, int) __asm__("func_00140230");

extern "C" u32 func_00148498(s32 param_1, int param_2)
{
  int iVar1;
  iVar1 = *((int *) (param_2 + 0x164));
  if (!(iVar1 == 0))
  {
    (*(*((code **) ((*((int *) (iVar1 + 0x14))) + 0xa4))))(param_1, iVar1 + (*((short *) ((*((int *) (iVar1 + 0x14))) + 0xa0))));
  }
  else
  {
    func_00140230__00148498(param_1, param_2);
  }
  return param_1;
}

/* m2c --context */
struct func_001484E8_V1B { char pad[20]; };
struct func_001484E8_V1 : func_001484E8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void f(); };
extern "C" void func_001484E8(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x14);
        ((func_001484E8_V1 *)temp_5)->f();
    }
}

/* m2c --context */
extern "C" void func_00145B28__0014851C(void) __asm__("func_00145B28");
struct func_0014851C_V1B { char pad[20]; };
struct func_0014851C_V1 : func_0014851C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void f(s32, s32); };
extern "C" void func_0014851C(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_7;

    func_00145B28__0014851C();
    temp_7 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_7 != NULL) {
        temp_2 = M2C_FIELD(temp_7, void **, 0x14);
        ((func_0014851C_V1 *)temp_7)->f(arg1, arg2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 430/430 seeds, cover 0.97; arm 24/24 states, cover 0.93 */
/* m2c --context */
extern "C" void func_0030B168__0014857C(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0014857C(void *) __asm__("func_0030B1E4");
extern "C" M2C_UNK func_004141F0__0014857C(f32 *, f32 *, void *, f32) __asm__("func_004141F0");
extern "C" f32 func_00584E48__0014857C(f32, f32) __asm__("func_00584E48");
extern "C" f32 D_00629804__0014857C __asm__("D_00629804");
extern "C" f32 D_006811E8__0014857C __asm__("D_006811E8");
extern "C" f32 D_006811EC__0014857C __asm__("D_006811EC");
extern "C" f32 D_006811F0__0014857C __asm__("D_006811F0");

extern "C" void func_0014857C(void *arg0, f32 fparg0) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f12;
    f32 var_f20;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;

    if (M2C_FIELD(arg0, void **, 0x40) != NULL) {
        temp_f12 = M2C_FIELD(arg0, f32 *, 0x4C);
        if (temp_f12 > 0.0001f) {
            temp_f1 = fparg0 / temp_f12;
            temp_f12_2 = -temp_f1;
            if (temp_f12_2 >= 0.0f) {
                var_f12 = func_00584E48__0014857C(temp_f12_2, D_00629804__0014857C);
            } else {
                temp_f20 = D_00629804__0014857C;
                var_f12 = temp_f20 - func_00584E48__0014857C(temp_f1, temp_f20);
            }
            temp_f20_2 = M2C_FIELD(arg0, f32 *, 0x48) + var_f12;
            if (temp_f20_2 >= 0.0f) {
                var_f20 = func_00584E48__0014857C(temp_f20_2, D_00629804__0014857C);
            } else {
                var_f20 = D_00629804__0014857C - func_00584E48__0014857C(-temp_f20_2, D_00629804__0014857C);
            }
            temp_2 = arg0 + 0x10;
            temp_3 = arg0 + 0x20;
            temp_6 = arg0 + 0x30;
            sp10 = M2C_FIELD(arg0, f32 *, 0x10);
            sp0 = M2C_FIELD(arg0, f32 *, 0);
            sp4 = M2C_FIELD(arg0, f32 *, 4);
            sp8 = M2C_FIELD(arg0, f32 *, 8);
            spC = M2C_FIELD(arg0, f32 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x48) = var_f20;
            M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
            M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
            M2C_FIELD(&sp10, f32 *, 0xC) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
            sp20 = M2C_FIELD(arg0, f32 *, 0x20);
            M2C_FIELD(&sp20, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
            M2C_FIELD(&sp20, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
            M2C_FIELD(&sp20, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
            sp30 = M2C_FIELD(arg0, f32 *, 0x30);
            M2C_FIELD(&sp30, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
            M2C_FIELD(&sp30, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
            M2C_FIELD(&sp30, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
            func_004141F0__0014857C(&D_006811E8__0014857C, &D_006811EC__0014857C, temp_6, var_f20);
            temp_f0 = sp24;
            temp_16 = M2C_FIELD(arg0, void **, 0x40);
            temp_f4 = -D_006811E8__0014857C;
            sp24 = (temp_f0 * D_006811EC__0014857C) + (sp28 * D_006811E8__0014857C);
            D_006811F0__0014857C = temp_f0;
            temp_f5 = (sp4 * D_006811EC__0014857C) + (sp8 * D_006811E8__0014857C);
            temp_f3 = (sp14 * D_006811EC__0014857C) + (sp18 * D_006811E8__0014857C);
            sp8 = (sp4 * temp_f4) + (sp8 * D_006811EC__0014857C);
            sp28 = (temp_f0 * temp_f4) + (sp28 * D_006811EC__0014857C);
            sp4 = temp_f5;
            sp18 = (sp14 * temp_f4) + (sp18 * D_006811EC__0014857C);
            sp14 = temp_f3;
            temp_2_2 = M2C_FIELD(temp_16, void **, 0xC);
            M2C_FIELD(temp_2_2, f32 *, 0) = sp0;
            temp_3_2 = temp_2_2 + 0x10;
            temp_6_2 = temp_2_2 + 0x20;
            temp_7 = temp_2_2 + 0x30;
            M2C_FIELD(temp_2_2, f32 *, 4) = sp4;
            M2C_FIELD(temp_2_2, f32 *, 8) = sp8;
            M2C_FIELD(temp_2_2, f32 *, 0xC) = spC;
            M2C_FIELD(temp_2_2, f32 *, 0x10) = sp10;
            M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
            M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
            M2C_FIELD(temp_3_2, f32 *, 0xC) = (f32) M2C_FIELD(&sp10, f32 *, 0xC);
            M2C_FIELD(temp_2_2, f32 *, 0x20) = sp20;
            M2C_FIELD(temp_6_2, f32 *, 4) = (f32) M2C_FIELD(&sp20, f32 *, 4);
            M2C_FIELD(temp_6_2, f32 *, 8) = (f32) M2C_FIELD(&sp20, f32 *, 8);
            M2C_FIELD(temp_6_2, f32 *, 0xC) = (f32) M2C_FIELD(&sp20, f32 *, 0xC);
            M2C_FIELD(temp_2_2, f32 *, 0x30) = sp30;
            M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&sp30, f32 *, 4);
            M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&sp30, f32 *, 8);
            M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(&sp30, f32 *, 0xC);
            func_0030B168__0014857C(temp_16, 0);
            func_0030B1E4__0014857C(temp_16);
            temp_3_3 = M2C_FIELD(temp_16, void **, 0);
            M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x5C)((void *)temp_16 + M2C_FIELD(temp_3_3, s16 *, 0x58));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_0014857C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.87 */
/* hand repair: two 32-byte name lookups (0x40 with matrix copy, 0x44); 4 x u64 compares; live a2/a3 into the 0xB8 vcall */
extern "C" s32 D_005DF87C__00148880 __asm__("D_005DF87C");
extern "C" s32 D_005DF880__00148880 __asm__("D_005DF880");
extern "C" u64 D_006811F8__00148880[4] __asm__("D_006811F8");
extern "C" u64 D_00681218__00148880[4] __asm__("D_00681218");
extern "C" u64 D_00681910__00148880[4] __asm__("D_00681910");
extern "C" u8 *func_0013E0E4__00148880(void *) __asm__("func_0013E0E4");
extern "C" void func_0030B3C0__00148880(void *) __asm__("func_0030B3C0");
extern "C" u8 *func_003244C0__00148880(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__00148880(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00148880(void *, void *) __asm__("func_003B23C4");
extern "C" u8 *func_0040FE40__00148880(void *) __asm__("func_0040FE40");
typedef s32 (*fn_00148880)(void *, s32, s32, s32);

static inline void init_00148880(s32 *flag, u64 *name) {
    if (*flag == 0) {
        func_003B239C__00148880(name);
        if (D_00681910__00148880 != name) func_003B23C4__00148880(name, D_00681910__00148880);
        *flag = 1;
    }
}
/* copy the next 32-byte name from the script; 1 if it is the empty name */
static inline s32 read_00148880(u8 *vm, u64 *name, s32 *i) {
    u8 *src = *(u8 **)(vm + 4);
    __builtin_memcpy(name, src, 0x20);
    *(u8 **)(vm + 4) = *(u8 **)(vm + 4) + 0x20;
    for (*i = 0; *i < 4; ) {
        s32 k = *i;
        *i = k + 1;
        if (name[k] != D_00681910__00148880[k]) return 0;
    }
    return 1;
}
/* 0 = keep the old field (no lookup) */
static inline u8 *find_00148880(void **who, u8 *f, s32 hoff, u64 *name, s32 a2, s32 a3, s32 *found) {
    u8 *o = func_0013E0E4__00148880(*who);
    u8 *vt = *(u8 **)o;
    s32 fp = *(s32 *)(vt + 0xBC);
    u8 *t;
    *found = 1;
    if (((fn_00148880)fp)(o + *(s16 *)(vt + 0xB8), fp, a2, a3) != 0) {
        *(s32 *)(f + hoff) = *(s32 *)(*(u8 **)(func_0013E0E4__00148880(*who) + 0xD0) + 0x24);
        t = func_0040FE40__00148880(f + hoff);
    } else {
        if (!(*(u32 *)(func_0013E0E4__00148880(*who) + 4) & 4)) { *found = 0; return 0; }
        t = func_0013E0E4__00148880(*who);
    }
    return func_003244C0__00148880(t, name, 1);
}

extern "C" void func_00148880(u8 *out, s32 a1, void **who, s32 a3, u8 *vm) {
    u8 f[0x10] __attribute__((aligned(16)));
    s32 i, found;
    init_00148880(&D_005DF87C__00148880, D_006811F8__00148880);
    if (read_00148880(vm, D_006811F8__00148880, &i)) {
        *(s32 *)(out + 0x40) = 0;
    } else {
        u8 *t = find_00148880(who, f, 0, D_006811F8__00148880, i, (s32)D_006811F8__00148880, &found);
        if (found) *(u8 **)(out + 0x40) = t;
        if (found || 1) {
            t = *(u8 **)(out + 0x40);
            if (*(u8 *)(t + 0x5A) & 1) func_0030B3C0__00148880(t);
            f32 *m = *(f32 **)(t + 0xC);
            f32 *d = (f32 *)out;
            s32 k;
            for (k = 0; k < 16; k++) d[k] = m[k];
        }
    }
    init_00148880(&D_005DF880__00148880, D_00681218__00148880);
    if (read_00148880(vm, D_00681218__00148880, &i)) {
        *(s32 *)(out + 0x44) = 0;
        return;
    }
    u8 *t = find_00148880(who, f, 4, D_00681218__00148880, (s32)(D_00681910__00148880 + (i - 1)), (s32)D_00681218__00148880, &found);
    if (found) *(u8 **)(out + 0x44) = t;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00148880);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030B168__00148C44(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00148C44(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00148C44(void *) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_004141F0__00148C44(f32 *, f32 *, void *, void *, f32) __asm__("func_004141F0");
extern "C" f32 D_00681238__00148C44 __asm__("D_00681238");
extern "C" f32 D_0068123C__00148C44 __asm__("D_0068123C");
extern "C" f32 D_00681240__00148C44 __asm__("D_00681240");

extern "C" void func_00148C44(void *arg0, f32 fparg0) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 (&sp10)[2] = *(f32 (*)[2])(_sm2f + 0x10);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 (&sp20)[2] = *(f32 (*)[2])(_sm2f + 0x20);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 (&sp30)[4] = *(f32 (*)[4])(_sm2f + 0x30);
    f32 temp_f0;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f9;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *var_7;

    temp_16 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_16 != NULL) {
        var_7 = arg0;
        if (M2C_FIELD(arg0, s8 *, 0x45) == 0) {
            if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
                func_0030B3C0__00148C44(temp_16);
            }
            var_7 = M2C_FIELD(temp_16, void **, 0xC);
        }
        temp_2 = var_7 + 0x10;
        sp0 = M2C_FIELD(var_7, f32 *, 0);
        temp_3 = var_7 + 0x20;
        temp_6 = var_7 + 0x30;
        temp_f0 = M2C_FIELD(var_7, f32 *, 4);
        sp4 = temp_f0;
        sp8 = M2C_FIELD(var_7, f32 *, 8);
        spC = M2C_FIELD(var_7, f32 *, 0xC);
        sp10[0] = M2C_FIELD(var_7, f32 *, 0x10);
        M2C_FIELD(sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        M2C_FIELD(sp10, f32 *, 0xC) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
        sp20[0] = M2C_FIELD(var_7, f32 *, 0x20);
        M2C_FIELD(sp20, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
        M2C_FIELD(sp20, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
        M2C_FIELD(sp20, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
        sp30[0] = M2C_FIELD(var_7, f32 *, 0x30);
        M2C_FIELD(sp30, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
        M2C_FIELD(sp30, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
        M2C_FIELD(sp30, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
        func_004141F0__00148C44(&D_00681238__00148C44, &D_0068123C__00148C44, temp_6, var_7, fparg0);
        temp_f5 = sp20[0];
        temp_f6 = -D_00681238__00148C44;
        temp_16_2 = M2C_FIELD(arg0, void **, 0x40);
        temp_f9 = (sp10[0] * D_00681238__00148C44) + (sp18 * D_0068123C__00148C44);
        temp_f4 = (sp0 * D_0068123C__00148C44) + (sp8 * temp_f6);
        temp_f3 = (temp_f5 * D_0068123C__00148C44) + (sp28 * temp_f6);
        sp8 = (sp0 * D_00681238__00148C44) + (sp8 * D_0068123C__00148C44);
        sp10[0] = (sp10[0] * D_0068123C__00148C44) + (sp18 * temp_f6);
        sp28 = (temp_f5 * D_00681238__00148C44) + (sp28 * D_0068123C__00148C44);
        sp20[0] = temp_f3;
        sp18 = temp_f9;
        sp0 = temp_f4;
        D_00681240__00148C44 = temp_f5;
        temp_2_2 = M2C_FIELD(temp_16_2, void **, 0xC);
        M2C_FIELD(temp_2_2, f32 *, 0) = temp_f4;
        temp_3_2 = temp_2_2 + 0x10;
        temp_6_2 = temp_2_2 + 0x20;
        temp_7 = temp_2_2 + 0x30;
        M2C_FIELD(temp_2_2, f32 *, 4) = temp_f0;
        M2C_FIELD(temp_2_2, f32 *, 8) = sp8;
        M2C_FIELD(temp_2_2, f32 *, 0xC) = spC;
        M2C_FIELD(temp_2_2, f32 *, 0x10) = sp10[0];
        M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(sp10, f32 *, 4);
        M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(sp10, f32 *, 8);
        M2C_FIELD(temp_3_2, f32 *, 0xC) = (f32) M2C_FIELD(sp10, f32 *, 0xC);
        M2C_FIELD(temp_2_2, f32 *, 0x20) = sp20[0];
        M2C_FIELD(temp_6_2, f32 *, 4) = (f32) M2C_FIELD(sp20, f32 *, 4);
        M2C_FIELD(temp_6_2, f32 *, 8) = (f32) M2C_FIELD(sp20, f32 *, 8);
        M2C_FIELD(temp_6_2, f32 *, 0xC) = (f32) M2C_FIELD(sp20, f32 *, 0xC);
        M2C_FIELD(temp_2_2, f32 *, 0x30) = sp30[0];
        M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(sp30, f32 *, 4);
        M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(sp30, f32 *, 8);
        M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(sp30, f32 *, 0xC);
        func_0030B168__00148C44(temp_16_2, 0);
        func_0030B1E4__00148C44(temp_16_2);
        temp_3_3 = M2C_FIELD(temp_16_2, void **, 0);
        M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x5C)((void *)temp_16_2 + M2C_FIELD(temp_3_3, s16 *, 0x58));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00148C44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.90 */
/* hand repair: 32-byte unaligned name copy into D_00681248 and a 4 x u64 compare with D_00681910 */
extern "C" s32 D_005DF884__00148EA4 __asm__("D_005DF884");
extern "C" u64 D_00681248__00148EA4[4] __asm__("D_00681248");
extern "C" u64 D_00681910__00148EA4[4] __asm__("D_00681910");
extern "C" u8 *func_0013E0E4__00148EA4(void *) __asm__("func_0013E0E4");
extern "C" void func_0030B3C0__00148EA4(void *) __asm__("func_0030B3C0");
extern "C" u8 *func_003244C0__00148EA4(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__00148EA4(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00148EA4(void *, void *) __asm__("func_003B23C4");
extern "C" u8 *func_0040FE40__00148EA4(void *) __asm__("func_0040FE40");
typedef s32 (*fn_00148EA4)(void *, s32, void *, s32);

extern "C" void func_00148EA4(u8 *out, s32 a1, void **who, s32 r7, u8 *vm) {
    u8 f[0x10] __attribute__((aligned(16)));
    if (D_005DF884__00148EA4 == 0) {
        func_003B239C__00148EA4(D_00681248__00148EA4);
        if (D_00681910__00148EA4 != D_00681248__00148EA4)
            func_003B23C4__00148EA4(D_00681248__00148EA4, D_00681910__00148EA4);
        D_005DF884__00148EA4 = 1;
    }
    u8 *src = *(u8 **)(vm + 4);
    __builtin_memcpy(D_00681248__00148EA4, src, 0x20);
    *(u8 **)(vm + 4) = src + 0x20;
    u32 i;
    s32 same = 1;
    for (i = 0; i < 4; i++) {
        if (D_00681248__00148EA4[i] != D_00681910__00148EA4[i]) { same = 0; break; }
    }
    if (same) { *(s32 *)(out + 0x40) = 0; return; }
    u8 *o = func_0013E0E4__00148EA4(*who);
    u8 *vt = *(u8 **)o;
    u8 *t;
    s32 fp = *(s32 *)(vt + 0xBC);
    if (((fn_00148EA4)fp)(o + *(s16 *)(vt + 0xB8), fp, D_00681910__00148EA4 + i, r7) != 0) {
        *(s32 *)f = *(s32 *)(*(u8 **)(func_0013E0E4__00148EA4(*who) + 0xD0) + 0x24);
        t = func_0040FE40__00148EA4(f);
    } else {
        if (!(*(u32 *)(func_0013E0E4__00148EA4(*who) + 4) & 4)) { t = *(u8 **)(out + 0x40); goto have; }
        t = func_0013E0E4__00148EA4(*who);
    }
    *(u8 **)(out + 0x40) = func_003244C0__00148EA4(t, D_00681248__00148EA4, 1);
    t = *(u8 **)(out + 0x40);
have:
    if (*(u8 *)(t + 0x5A) & 1) func_0030B3C0__00148EA4(t);
    f32 *m = *(f32 **)(t + 0xC);
    f32 *d = (f32 *)out;
    for (i = 0; i < 16; i++) d[i] = m[i];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00148EA4);
#endif

struct Unk0014910C_S { int a, b, c, d, e; };
extern "C" Unk0014910C_S* func_0014910C(Unk0014910C_S* s) { s->a = 0; s->b = 0; s->c = 0; s->d = 0; s->e = 0; return s; }

INCLUDE_RODATA("asm/nonmatchings/cod/00147B44", D_00629804);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00149128(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x18) = 1;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 1.0f;
    M2C_FIELD(arg0, f32 *, 4) = 10.0f;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147B44", func_00149128);
#endif

extern "C" void func_0014910C__00149168(void *) __asm__("func_0014910C");
extern "C" void func_00149128__00149168(void *) __asm__("func_00149128");
extern "C" void func_001B0B50__00149168(void *) __asm__("func_001B0B50");
extern "C" void func_00328B3C__00149168(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__00149168 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062F7B8__00149168 __asm__("D_0062F7B8");
extern "C" void *func_00149168(void *arg0)
{
  s32 htmp_0;
  func_001B0B50__00149168(arg0);
  *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
  *((s16 *) (((s8 *) arg0) + 0x1C)) = 0;
  *((M2C_UNK **) (((s8 *) arg0) + 0x14)) = &D_0062F7B8__00149168;
  *((s8 *) (((s8 *) arg0) + 0x1F)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x1E)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x20)) = 0;
  *((s16 *) (((s8 *) arg0) + 0x24)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x27)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x26)) = 0;
  func_0014910C__00149168(arg0 + 0x38);
  func_00149128__00149168(arg0 + 0x4C);
  *((s8 *) (((s8 *) arg0) + 0x8C)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x8D)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x8E)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x8F)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x90)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x91)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x92)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x68)) = 0;
  htmp_0 = D_005E1CB8__00149168;
  *((s32 *) (((s8 *) arg0) + 0x6C)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x70)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x74)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x84)) = 0;
  if (htmp_0 == 0)
  {
    func_00328B3C__00149168(((void *)"ai_locomotion_vehicle_commander::ai_locomotion_vehicle_commander(ai_locomotion_command_processor *, eLocomotionCommanderType)"));
  }
  return arg0;
}
