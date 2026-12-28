#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_0031AC88 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0031ABB4(...);
extern "C" int D_005E1CB8__0031ABB4 __asm__("D_005E1CB8");
extern "C" u8 D_0064C050__0031ABB4 __asm__("D_0064C050");
extern "C" void func_00319D90__0031ABB4(void *, s32) __asm__("func_00319D90");
extern "C" void func_0031AC88__0031ABB4(u32 *) __asm__("func_0031AC88");
extern "C" void func_00328B3C__0031ABB4(s32) __asm__("func_00328B3C");
extern "C" void func_003C7F0C__0031ABB4(s32) __asm__("func_003C7F0C");

extern "C" u8 D_006490A0__0031ABB4 __asm__("D_006490A0");
extern "C" void func_0031ABB4(u32 *param_1,s32 param_2) {
  *param_1 = &D_0064C050__0031ABB4;
  if (D_005E1CB8__0031ABB4 == 0) {
    func_0031AC88__0031ABB4(param_1);
    func_00328B3C__0031ABB4(((s32)&D_006490A0__0031ABB4));
  }
  if (*(char *)((int)param_1 + 0xdf) == '\0') {
    if ((s32)(int)param_1[0x36] == 0) {
      *(u16 *)(param_1 + 0x37) = 0;
      goto LAB_0031ac20;
    }
    func_003C7F0C__0031ABB4((s32)(int)param_1[0x36]);
  }
  *(u16 *)(param_1 + 0x37) = 0;
LAB_0031ac20:
  param_1[0x36] = 0;
  func_00319D90__0031ABB4(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031ABB4);
#endif

extern "C" M2C_UNK func_002F4EF4(s32);
extern "C" M2C_UNK func_00319DEC(s32);
extern "C" M2C_UNK func_0031AC88();

extern "C" void func_0031AC48(s32 arg0) {
    func_0031AC88();
    func_002F4EF4(arg0 + 0xD8);
    func_00319DEC(arg0);
}

struct Unk0031AC7C_0;
struct Unk0031AC7C_0 {
    char pad0[0xE0];
    int fE0;
    int fE4;
};

extern "C" void func_0031AC7C(Unk0031AC7C_0* a4) {
    a4->fE0 = 0;
    a4->fE4 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 31/31 seeds, cover 1.00 */
/* ghidra */
typedef void code__0031AC88(...);
extern "C" void func_001395AC__0031AC88(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A804__0031AC88(void *) __asm__("func_0013A804");
extern "C" void func_003C7EF0__0031AC88(s32) __asm__("func_003C7EF0");

extern "C" void func_0031AC88__def(int param_1) __asm__("func_0031AC88");
extern "C" void func_0031AC88__def(int param_1) {
  u16 uVar1;
  void *pvVar2;
  int iVar3;
  s32 lVar4;
  int iVar5;
  int iVar6;
  
  pvVar2 = *(void **)(param_1 + 0xe0);
  if ((s32)(int)pvVar2 == 0) {
    iVar5 = *(int *)(param_1 + 0xe4);
  }
  else {
    func_0013A804__0031AC88(pvVar2);
    if (*(void **)((int)pvVar2 + 4) != (void *)0x0) {
      func_001395AC__0031AC88(*(void **)((int)pvVar2 + 4),0xc);
    }
    func_003C7EF0__0031AC88((s32)(int)pvVar2);
    *(u32 *)(param_1 + 0xe0) = 0;
    iVar5 = *(int *)(param_1 + 0xe4);
  }
  if (iVar5 != 0) {
    uVar1 = *(u16 *)(param_1 + 0xdc);
    for (int i = 0; i < (int)uVar1; i++) {
      lVar4 = (*(s32 **)(param_1 + 0xe4))[i];
      if (lVar4 != 0) {
        func_003C7EF0__0031AC88(lVar4);
        (*(s32 **)(param_1 + 0xe4))[i] = 0;
      }
    }
    *(u32 *)(param_1 + 0xe4) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031AC88);
#endif

/* m2c --context */
extern "C" s32 func_0040FE40__0031AD48(void *) __asm__("func_0040FE40");
extern "C" void *func_003C7F50__0031AD48(M2C_UNK, M2C_UNK) __asm__("func_003C7F50");

extern "C" void func_0031AD48(void *arg0, void *arg1, void *arg2, void *arg3, f32 fparg0) {
    s32 temp_17;
    void **temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    if (func_0040FE40__0031AD48(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24) != 0) {
        temp_17 = M2C_FIELD(arg1, u8 *, 0x5B) * 4;
        temp_20 = temp_17 + M2C_FIELD(arg0, s32 *, 0xE4);
        if (*temp_20 == NULL) {
            temp_2 = func_003C7F50__0031AD48(0x10, 0x60);
            M2C_FIELD(temp_2, f32 *, 0) = 1.0f;
            M2C_FIELD(temp_2, s32 *, 4) = 0;
            M2C_FIELD(temp_2, s32 *, 8) = 0;
            M2C_FIELD(temp_2, s32 *, 0xC) = 0;
            M2C_FIELD(temp_2, s32 *, 0x10) = 0;
            M2C_FIELD(temp_2, f32 *, 0x14) = 1.0f;
            M2C_FIELD(temp_2, s32 *, 0x18) = 0;
            M2C_FIELD(temp_2, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_2, s32 *, 0x20) = 0;
            M2C_FIELD(temp_2, s32 *, 0x24) = 0;
            M2C_FIELD(temp_2, f32 *, 0x28) = 1.0f;
            M2C_FIELD(temp_2, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_2, s32 *, 0x30) = 0;
            M2C_FIELD(temp_2, s32 *, 0x34) = 0;
            M2C_FIELD(temp_2, s32 *, 0x38) = 0;
            M2C_FIELD(temp_2, f32 *, 0x3C) = 1.0f;
            M2C_FIELD(temp_2, s32 *, 0x5C) = 0;
            *temp_20 = temp_2;
        }
        temp_5 = arg2 + 0x10;
        temp_7 = arg2 + 0x20;
        temp_8 = arg2 + 0x30;
        temp_9 = arg3 + 0xC;
        M2C_FIELD(*(s32 *)(temp_17 + M2C_FIELD(arg0, s32 *, 0xE4)), s32 *, 0x5C) = 0;
        temp_3 = *(s32 *)(temp_17 + M2C_FIELD(arg0, s32 *, 0xE4));
        M2C_FIELD(temp_3, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
        temp_2_2 = temp_3 + 0x10;
        temp_4 = temp_3 + 0x20;
        temp_6 = temp_3 + 0x30;
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
        M2C_FIELD(temp_3, f32 *, 0x10) = (f32) M2C_FIELD(arg2, f32 *, 0x10);
        M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
        M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
        M2C_FIELD(temp_2_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_5, f32 *, 0xC);
        M2C_FIELD(temp_3, f32 *, 0x20) = (f32) M2C_FIELD(arg2, f32 *, 0x20);
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
        M2C_FIELD(temp_4, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
        M2C_FIELD(temp_3, f32 *, 0x30) = (f32) M2C_FIELD(arg2, f32 *, 0x30);
        M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
        M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
        M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
        temp_3_2 = *(s32 *)(temp_17 + M2C_FIELD(arg0, s32 *, 0xE4));
        M2C_FIELD(temp_3_2, f32 *, 0x40) = (f32) M2C_FIELD(arg3, f32 *, 0);
        temp_2_3 = temp_3_2 + 0x40;
        temp_4_2 = temp_3_2 + 0x4C;
        M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
        M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
        M2C_FIELD(temp_3_2, f32 *, 0x4C) = (f32) M2C_FIELD(arg3, f32 *, 0xC);
        M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
        M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
        M2C_FIELD(temp_2_3, f32 *, 0x18) = (f32) M2C_FIELD(arg3, f32 *, 0x18);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 161/161 seeds, cover 0.99 */
/* ghidra */
struct code_0031AF28 {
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
extern "C" void func_001395AC__0031AF28(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__0031AF28(int) __asm__("func_00139810");
extern "C" s32 func_0040FE40__0031AF28(void *) __asm__("func_0040FE40");

extern "C" void func_0031AF28(int *param_1,int *param_2,s32 param_3) {
  u32 *puVar1;
  int *piVar2;
  int *piVar3;
  u32 uVar4;
  s32 lVar5;
  int iVar6;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_70 = *(int* *)(_frame + 0x0);
  
  if (param_2 == (int *)0x0) {
    return;
  }
  lVar5 = func_0040FE40__0031AF28(param_1[0x34] + 0x24);
  if (lVar5 == 0) {
    return;
  }
  if (param_3 == 0) {
    iVar6 = param_1[0x38];
  }
  else {
    lVar5 = (**(code_0031AF28 **)(*param_2 + 0x3dc))((int)param_2 + (int)*(short *)(*param_2 + 0x3d8));
    if (lVar5 != 0) {
      iVar6 = param_1[0x38];
      piStack_70 = (int *)**(int **)(iVar6 + 4);
      if ((piStack_70 != *(int **)(iVar6 + 4)) && ((int *)piStack_70[2] != param_2)) {
        do {
          piStack_70 = (int *)*piStack_70;
          if (piStack_70 == (int *)*(int *)(iVar6 + 4)) break;
        } while ((int *)piStack_70[2] != param_2);
      }
      if (piStack_70 == *(int **)(param_1[0x38] + 4)) {
        iVar6 = *(int *)(param_1[0x38] + 4);
        piVar3 = (int *)func_00139810__0031AF28(0xc);
        if (piVar3 != (int *)0xfffffff8) {
          piVar3[2] = (int)param_2;
        }
        puVar1 = *(u32 **)(iVar6 + 4);
        *piVar3 = iVar6;
        piVar3[1] = (int)puVar1;
        *puVar1 = piVar3;
        *(int **)(iVar6 + 4) = piVar3;
      }
      goto LAB_0031b084;
    }
    iVar6 = param_1[0x38];
  }
  for (piVar3 = (int *)**(u32 **)(iVar6 + 4); piVar3 != *(int **)(iVar6 + 4);
      piVar3 = (int *)*piVar3) {
    if ((int *)piVar3[2] == param_2) {
      iVar6 = *piVar3;
      piVar2 = (int *)piVar3[1];
      *piVar2 = iVar6;
      *(int **)(iVar6 + 4) = piVar2;
      if (piVar3 != (int *)0x0) {
        func_001395AC__0031AF28(piVar3,0xc);
      }
      break;
    }
    iVar6 = param_1[0x38];
  }
LAB_0031b084:
  lVar5 = (**(code_0031AF28 **)(*param_1 + 0x314))((int)param_1 + (int)*(short *)(*param_1 + 0x310));
  if (lVar5 == 0) {
    uVar4 = param_1[1] & 0xfffffffd;
  }
  else {
    uVar4 = param_1[1] | 2;
  }
  param_1[1] = uVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031AF28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 31/31 seeds, cover 0.86 */
/* m2c --context */
extern "C" void func_001395AC__0031B0CC(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0031B0CC(s32) __asm__("func_00139810");
extern "C" s32 func_0040FE40__0031B0CC(void *) __asm__("func_0040FE40");
extern "C" void *func_003C7EA0__0031B0CC(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0031B0CC(void *arg0, void *arg1, s32 arg2) {
    s32 *sp0;
    s32 *sp20;
    void *sp30;
    s32 *sp40;
    s32 *sp50;
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *temp_2_4;
    s32 *temp_3_2;
    s32 *temp_3_6;
    s32 *var_2;
    s32 temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    if (arg1 != NULL) {
        if (func_0040FE40__0031B0CC(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24) != 0) {
            if (M2C_FIELD(arg0, void **, 0xD4) == NULL) {
                temp_2 = func_003C7EA0__0031B0CC(8);
                M2C_FIELD(temp_2, s32 **, 4) = NULL;
                temp_2_2 = func_00139810__0031B0CC(0xC);
                M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
                M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
                M2C_FIELD(temp_2, s32 **, 4) = temp_2_2;
                M2C_FIELD(arg0, void **, 0xD4) = temp_2;
            }
            temp_3 = M2C_FIELD(arg0, void **, 0xD4);
            var_2 = *M2C_FIELD(temp_3, s32 **, 4);
            sp0 = var_2;
            temp_3_2 = M2C_FIELD(temp_3, s32 **, 4);
            sp20 = temp_3_2;
loop_6:
            if (((s32) (var_2) != (s32) (temp_3_2)) && ((s32) (M2C_FIELD(var_2, s32 *, 8)) != (s32) (arg1))) {
                var_2 = (s32 *) M2C_FIELD(sp0, s32 *, 0);
                sp0 = var_2;
                goto loop_6;
            }
            if ((arg2 != 0) && ((temp_3_3 = M2C_FIELD(arg1, void **, 0), (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x18C)(arg1 + M2C_FIELD(temp_3_3, s16 *, 0x188)) != 0)) || ((temp_3_4 = M2C_FIELD(arg1, void **, 0), (M2C_FIELD(temp_3_4, s32 (**)(void *), 0xAC)(arg1 + M2C_FIELD(temp_3_4, s16 *, 0xA8)) != 0)) && (M2C_FIELD(arg1, u8 *, 5) & 1) && (temp_3_5 = M2C_FIELD(arg1, void **, 0), (M2C_FIELD(temp_3_5, s32 (**)(void *), 0x354)(arg1 + M2C_FIELD(temp_3_5, s16 *, 0x350)) != 0))))) {
                if (sp0 == sp20) {
                    sp30 = arg1;
                    sp50 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), s32 **, 4);
                    temp_2_3 = func_00139810__0031B0CC(0xC);
                    if ((temp_2_3 + 8) != 0) {
                        M2C_FIELD(temp_2_3, void **, 8) = sp30;
                    }
                    temp_3_6 = M2C_FIELD(sp50, s32 **, 4);
                    M2C_FIELD(temp_2_3, s32 *, 0) = (s32) sp50;
                    M2C_FIELD(temp_2_3, s32 **, 4) = temp_3_6;
                    *temp_3_6 = temp_2_3;
                    M2C_FIELD(sp50, s32 **, 4) = temp_2_3;
                    sp40 = temp_2_3;
                }
            } else if (sp0 != sp20) {
                sp50 = sp0;
                temp_16 = M2C_FIELD(sp0, s32 *, 0);
                temp_2_4 = M2C_FIELD(sp0, s32 **, 4);
                *temp_2_4 = temp_16;
                M2C_FIELD(temp_16, s32 **, 4) = temp_2_4;
                if (sp0 != NULL) {
                    func_001395AC__0031B0CC(sp0, 0xC);
                }
                sp40 = temp_16;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B0CC);
#endif

struct LNB_0031B288 { LNB_0031B288 *next; LNB_0031B288 *prev; };
struct LN_0031B288 : LNB_0031B288 { s32 data; };
struct LIB_0031B288 {
    LNB_0031B288 *node;
    LIB_0031B288(LNB_0031B288 *x) : node(x) {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_0031B288 &x) const { return node != x.node; }
};
struct LI_0031B288 : LIB_0031B288 {
    LI_0031B288(LN_0031B288 *x) : LIB_0031B288(x) {}
    LI_0031B288(const LI_0031B288 &x) : LIB_0031B288(x.node) {}
    s32 &operator*() const { return ((LN_0031B288 *)node)->data; }
    s32 *operator->() const { return &((LN_0031B288 *)node)->data; }
    LI_0031B288 &operator++() { incr(); return *this; }
};
struct LL_0031B288 { LN_0031B288 *node; LI_0031B288 begin() { return (LN_0031B288 *)node->next; } LI_0031B288 end() { return node; } };
struct H_0031B288 { s32 a; LL_0031B288 l; };
struct O_0031B288 { char pad[0xD0]; char *p; H_0031B288 *h; };
extern "C" s32 func_0040FE40__0031B288(char *) __asm__("func_0040FE40");
static inline LI_0031B288 find_0031B288(LI_0031B288 first, LI_0031B288 last, const s32 &v) {
    while (first != last && *first != v) ++first;
    return first;
}
extern "C" s32 func_0031B288(O_0031B288 *arg0, s32 arg1) {
    if (arg0->h != 0) {
        if (arg1 != 0 && func_0040FE40__0031B288(arg0->p + 0x24) != 0) {
            LI_0031B288 it = arg0->h->l.begin(); LI_0031B288 e = arg0->h->l.end();
            while (it != e && *it != arg1) ++it;
            return it != e;
        }
        return 0;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0040FE40__0031B324(s32) __asm__("func_0040FE40");

extern "C" void func_0031B324(void *arg0, void *arg1, s32 *arg2) {
    if ((arg1 != NULL) && (func_0040FE40__0031B324(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24) != 0)) {
        *(s32 *)(M2C_FIELD(arg0, s32 *, 0xD8) + (M2C_FIELD(arg1, u8 *, 0x5B) << 2)) = *arg2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B324);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code_0031B38C(...);
extern "C" s32 func_0040FE40__0031B38C(void *) __asm__("func_0040FE40");

extern "C" s32 func_0031B38C(void *param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  
  if ((param_2 == (void *)0x0) ||
     (lVar2 = func_0040FE40__0031B38C((void *)(*(int *)((int)param_1 + 0xd0) + 0x24)), lVar2 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(*(int *)((int)param_1 + 0xd8) + (u32)*(u8 *)((int)param_2 + 0x5b) * 4);
  }
  return (s32)iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B38C);
#endif

/* m2c --context */
extern "C" void func_0031AF28__0031B400(void *, void *, s32) __asm__("func_0031AF28");
extern "C" s32 func_003244C0__0031B400(void *, s32, s32) __asm__("func_003244C0");
extern "C" s32 func_0040FE40__0031B400(void *) __asm__("func_0040FE40");
extern "C" void func_0031B400(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_0040FE40__0031B400(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 != 0) {
        func_0031AF28__0031B400(arg0, func_003244C0__0031B400((void *) temp_2, arg1, 0), arg2);
    }
}

/* m2c --context */
extern "C" void func_0031B0CC__0031B468(void *, void *, s32) __asm__("func_0031B0CC");
extern "C" s32 func_003244C0__0031B468(void *, s32, s32) __asm__("func_003244C0");
extern "C" s32 func_0040FE40__0031B468(void *) __asm__("func_0040FE40");
extern "C" void func_0031B468(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_0040FE40__0031B468(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 != 0) {
        func_0031B0CC__0031B468(arg0, func_003244C0__0031B468((void *) temp_2, arg1, 0), arg2);
    }
}

extern "C" s32 func_0031B288__ext(void *, s32) __asm__("func_0031B288");
extern "C" s32 func_003244C0(s32, s32, M2C_UNK);
extern "C" s32 func_0040FE40(s32);

extern "C" s32 func_0031B4D0(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_0040FE40(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 == 0) {
        return 0;
    }
    return func_0031B288__ext(arg0, func_003244C0(temp_2, arg1, 0));
}

/* m2c --context */
extern "C" void func_0031B324__0031B530(void *, void *, void *) __asm__("func_0031B324");
extern "C" s32 func_003244C0__0031B530(void *, s32, s32) __asm__("func_003244C0");
extern "C" s32 func_0040FE40__0031B530(void *) __asm__("func_0040FE40");
extern "C" void func_0031B530(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_0040FE40__0031B530(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 != 0) {
        func_0031B324__0031B530(arg0, func_003244C0__0031B530((void *) temp_2, arg1, 0), (void *) arg2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0031B38C__0031B598(void *, s32) __asm__("func_0031B38C");
extern "C" s32 func_003244C0__0031B598(s32, s32, M2C_UNK) __asm__("func_003244C0");
extern "C" s32 func_0040FE40__0031B598(s32) __asm__("func_0040FE40");

extern "C" s32 func_0031B598(void *arg0, s32 arg1) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    s32 temp_2;

    temp_2 = func_0040FE40__0031B598(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 == 0) {
        sp3 = 0xFF;
        sp0 = 0xFF;
        sp1 = 0xFF;
        sp2 = 0xFF;
        return (s32) sp0;
    }
    return func_0031B38C__0031B598(arg0, func_003244C0__0031B598(temp_2, arg1, 0));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B598);
#endif

extern "C" s32 func_003244C0(s32, s32, M2C_UNK);
extern "C" s32 func_0040FE40(s32);

extern "C" s32 func_0031B60C(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_0040FE40(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 == 0) {
        return 0;
    }
    return func_003244C0(temp_2, arg1, 0);
}

extern "C" M2C_UNK func_0031B8D8();

extern "C" void func_0031B654(void) {
    func_0031B8D8();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_0031B8D8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0031B670(...);
extern "C" s32 func_0031B8D8__0031B670(int) __asm__("func_0031B8D8");

extern "C" u32 func_0031B670(int param_1) {
  int *piVar1;
  int *piVar2;
  u32 uVar3;
  s32 lVar4;
  int *piVar5;
  
  lVar4 = func_0031B8D8__0031B670(param_1);
  uVar3 = 0;
  if (lVar4 != 0) {
    piVar5 = (int *)**(int **)(*(int *)(param_1 + 0xe0) + 4);
    piVar1 = *(int **)(*(int *)(param_1 + 0xe0) + 4);
    if (piVar5 == piVar1) {
LAB_0031b6dc:
      uVar3 = 0;
    }
    else {
      piVar2 = (int *)piVar5[2];
      while( true ) {
        lVar4 = (**(code__0031B670 **)(*piVar2 + 0x31c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x318));
        uVar3 = 1;
        if (lVar4 != 0) break;
        piVar5 = (int *)*piVar5;
        if (piVar5 == piVar1) goto LAB_0031b6dc;
        piVar2 = (int *)piVar5[2];
      }
    }
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B670);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_0031B8D8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0031B6F4(...);
extern "C" s32 func_0031B8D8__0031B6F4(int) __asm__("func_0031B8D8");

extern "C" u32 func_0031B6F4(int param_1) {
  int *piVar1;
  int *piVar2;
  u32 uVar3;
  s32 lVar4;
  int *piVar5;
  
  lVar4 = func_0031B8D8__0031B6F4(param_1);
  uVar3 = 0;
  if (lVar4 != 0) {
    piVar5 = (int *)**(int **)(*(int *)(param_1 + 0xe0) + 4);
    piVar1 = *(int **)(*(int *)(param_1 + 0xe0) + 4);
    if (piVar5 == piVar1) {
LAB_0031b760:
      uVar3 = 0;
    }
    else {
      piVar2 = (int *)piVar5[2];
      while( true ) {
        lVar4 = (**(code__0031B6F4 **)(*piVar2 + 0x324))((int)piVar2 + (int)*(short *)(*piVar2 + 800));
        uVar3 = 1;
        if (lVar4 != 0) break;
        piVar5 = (int *)*piVar5;
        if (piVar5 == piVar1) goto LAB_0031b760;
        piVar2 = (int *)piVar5[2];
      }
    }
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B6F4);
#endif

/* ghidra */
typedef void code(...);
extern "C" f32 func_00315DAC__0031B778(void *) __asm__("func_00315DAC");
extern "C" s32 func_0040FE40__0031B778(void *) __asm__("func_0040FE40");

extern "C" void func_0031B778(s32 param_1)
{
  int iVar1;
  s32 lVar2;
  lVar2 = func_0040FE40__0031B778((*((int *) (0xd0 + ((int) param_1)))) + 0x24);
  if (!(lVar2 == 0))
  {
    iVar1 = *((int *) lVar2);
    (*(*((code **) (iVar1 + 0x4cc))))(((int) ((int *) lVar2)) + ((int) (*((short *) (iVar1 + 0x4c8)))));
  }
  else
  {
    func_00315DAC__0031B778(param_1);
  }
  return;
}

extern "C" M2C_UNK func_0030AD58__0031B7D4(void *) __asm__("func_0030AD58");
extern "C" void **func_0040FE40__0031B7D4(s32) __asm__("func_0040FE40");
extern "C" M2C_UNK func_00449180__0031B7D4(void *, void *, void *) __asm__("func_00449180");

extern "C" void *func_0031B7D4(void *arg0, void *arg1) {
    s64 sp[2];
    void **temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    temp_2 = func_0040FE40__0031B7D4(M2C_FIELD(arg1, s32 *, 0xD0) + 0x24);
    if (temp_2 != NULL) {
        temp_2_2 = *temp_2;
        M2C_FIELD(temp_2_2, void (**)(void *, void *), 0x4D4)(sp, (char *)temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x4D0));
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__0031B7D4(arg1);
        }
        func_00449180__0031B7D4(arg0, M2C_FIELD(arg1, void **, 0x30), sp);
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__0031B7D4(arg1);
        }
        temp_2_3 = M2C_FIELD(arg1, void **, 0x30);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_3, f32 *, 0x30);
        temp_2_4 = temp_2_3 + 0x30;
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
    }
    return arg0;
}

/* m2c --context */
extern "C" s32 func_0040FE40__0031B8A0(void *) __asm__("func_0040FE40");
extern "C" s32 func_0031B8A0(void *arg0) {
    if (!(func_0040FE40__0031B8A0(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24) != 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0xE0);
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 36/36 seeds, cover 0.76 */
/* ghidra */
struct code__0031B8D8 {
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
extern "C" s32 func_0040FE40__0031B8D8(void *) __asm__("func_0040FE40");

extern "C" u32 func_0031B8D8__def(int param_1) __asm__("func_0031B8D8");
extern "C" u32 func_0031B8D8__def(int param_1) {
  u32 *puVar1;
  u32 *puVar2;
  s32 lVar3;
  u32 uVar4;
  
  lVar3 = func_0040FE40__0031B8D8(*(int *)(param_1 + 0xd0) + 0x24);
  uVar4 = 0;
  if (lVar3 != 0) {
    uVar4 = 0;
    if (*(int *)(param_1 + 0xe0) != 0) {
      puVar1 = *(u32 **)(*(int *)(param_1 + 0xe0) + 4);
      for (puVar2 = (u32 *)*puVar1; puVar2 != puVar1; puVar2 = (u32 *)*puVar2) {
        uVar4 = uVar4 + 1;
      }
      uVar4 = (u32)(uVar4 != 0);
    }
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B8D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0030AD58__0031B94C(...) __asm__("func_0030AD58");
extern "C" s32 D_005E1BE0__0031B94C __asm__("D_005E1BE0");
extern "C" M2C_UNK D_00685160__0031B94C __asm__("D_00685160");

extern "C" M2C_UNK *func_0031B94C(void *arg0, void *arg1) {
    s32 temp_16;

    if (D_005E1BE0__0031B94C == 0) {
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 4) = 0;
        M2C_FIELD(&D_00685160__0031B94C, f32 *, 0) = 1.0f;
        M2C_FIELD(&D_00685160__0031B94C, f32 *, 0x3C) = 1.0f;
        D_005E1BE0__0031B94C = 1;
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 8) = 0;
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 0xC) = 0;
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 0x10) = 0;
        M2C_FIELD(&D_00685160__0031B94C, f32 *, 0x14) = 1.0f;
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 0x18) = 0;
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 0x1C) = 0;
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 0x20) = 0;
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 0x24) = 0;
        M2C_FIELD(&D_00685160__0031B94C, f32 *, 0x28) = 1.0f;
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 0x2C) = 0;
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 0x30) = 0;
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 0x34) = 0;
        M2C_FIELD(&D_00685160__0031B94C, s32 *, 0x38) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58__0031B94C(arg1, &D_005E1BE0__0031B94C);
    }
    temp_16 = M2C_FIELD(arg1, s32 *, 0x30);
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__0031B94C(arg0);
    }
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg0, s32 *, 0x30)));
    sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg0, s32 *, 0x30)) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg0, s32 *, 0x30)) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg0, s32 *, 0x30)) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(temp_16));
    sm2_port_vu0_lqc2(6, (char *)(long)(temp_16) + 0x10);
    sm2_port_vu0_lqc2(7, (char *)(long)(temp_16) + 0x20);
    sm2_port_vu0_lqc2(8, (char *)(long)(temp_16) + 0x30);
    sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
    sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
    sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
    sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
    sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
    sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
    sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
    sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
    sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
    sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
    sm2_port_vu0_sqc2(9, (char *)(long)(&D_00685160__0031B94C));
    sm2_port_vu0_sqc2(10, (char *)(long)(&D_00685160__0031B94C) + 0x10);
    sm2_port_vu0_sqc2(11, (char *)(long)(&D_00685160__0031B94C) + 0x20);
    sm2_port_vu0_sqc2(12, (char *)(long)(&D_00685160__0031B94C) + 0x30);
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(M2C_FIELD(arg0, s32 *, 0x30)), "r"(temp_16), "r"(&D_00685160__0031B94C) : "memory");
#endif
    M2C_FIELD(&D_00685160__0031B94C, s32 *, 0xC) = 0;
    M2C_FIELD(&D_00685160__0031B94C, s32 *, 0x1C) = 0;
    M2C_FIELD(&D_00685160__0031B94C, s32 *, 0x2C) = 0;
    M2C_FIELD(&D_00685160__0031B94C, f32 *, 0x3C) = 1.0f;
    return &D_00685160__0031B94C;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031B94C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_0031BAB4 {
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
extern "C" void func_0031A258__0031BAB4(void *, s32, f32, f32) __asm__("func_0031A258");
extern "C" s32 func_0040FE40__0031BAB4(void *) __asm__("func_0040FE40");

extern "C" void func_0031BAB4(void *param_1,float param_2,float param_3) {
  int *piVar1;
  s32 lVar2;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_20 = *(float *)(_frame + 0x0);
  float &fStack_1c = *(float *)(_frame + 0x4);
  
  fStack_20 = param_2;
  fStack_1c = param_3;
  lVar2 = func_0040FE40__0031BAB4((void *)(*(int *)((int)param_1 + 0xd0) + 0x24));
  if (lVar2 != 0) {
    lVar2 = (**(code_0031BAB4 **)(*(int *)param_1 + 0x20c))
                      ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x208));
    if (lVar2 != 0) {
      piVar1 = (int *)(**(code_0031BAB4 **)(*(int *)param_1 + 0x214))
                                ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x210));
      (**(code_0031BAB4 **)(*piVar1 + 0x5e4))
                ((int)piVar1 + (int)*(short *)(*piVar1 + 0x5e0),&fStack_20,(u32)&fStack_20 | 4);
    }
    func_0031A258__0031BAB4(param_1,(s32)*(int *)((int)param_1 + 0xd8),fStack_20,fStack_1c);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031BAB4);
#endif

extern "C" int func_0031BB50(void) {
    return 0;
}

extern "C" int func_0031BB58(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" M2C_UNK func_002F4EFC__0031BB60(void *, s32, void *, s32 *, M2C_UNK) __asm__("func_002F4EFC");
extern "C" M2C_UNK func_0031A730__0031BB60(void *, s32, s32, s32 *) __asm__("func_0031A730");
extern "C" M2C_UNK func_0031AC7C__0031BB60(void *) __asm__("func_0031AC7C");

extern "C" void func_0031BB60(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 temp_4;
    u32 temp_2;
    u32 temp_2_2;
    void *temp_18;

    temp_18 = arg0 + 0xD8;
    func_0031AC7C__0031BB60(arg0);
    func_002F4EFC__0031BB60(temp_18, arg1, temp_18, arg3, 0);
    temp_4 = *arg3;
    temp_2 = 4 - (temp_4 & 3);
    if (temp_2 < 4U) {
        *arg3 = temp_4 + temp_2;
    }
    temp_2_2 = 4 - (*arg3 & 3);
    if (temp_2_2 < 4U) {
        *arg3 += temp_2_2;
    }
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) *arg3;
    *arg3 += M2C_FIELD(temp_18, u16 *, 4) * 4;
    func_0031A730__0031BB60(arg0, arg1, arg2, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031BB60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 275/275 seeds, cover 0.90; arm 24/24 states, cover 0.56 */
/* ghidra */
struct code_0031BC38 {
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
extern "C" s32 * func_00139810__0031BC38(s32) __asm__("func_00139810");
extern "C" void func_0030DAF0__0031BC38(void *, s32, s32) __asm__("func_0030DAF0");
extern "C" s32 func_003C7EA0__0031BC38(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0040FE40__0031BC38(void *) __asm__("func_0040FE40");

extern "C" void func_0031BC38(void *param_1) {
  u32 *puVar1;
  u32 *puVar2;
  bool bVar3;
  u32 uVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  s32 lVar10;
  int *piVar11;
  int iVar12;
  u32 uVar13;
  u32 uStack_48;
  
  lVar10 = func_0040FE40__0031BC38((void *)(*(int *)((int)param_1 + 0xd0) + 0x24));
  iVar8 = (int)lVar10;
  bVar3 = false;
  if (*(int *)(iVar8 + 0x10c) != 0) {
    puVar1 = *(u32 **)(*(int *)(iVar8 + 0x10c) + 4);
    iVar12 = 0;
    for (puVar2 = (u32 *)*puVar1; puVar2 != puVar1; puVar2 = (u32 *)*puVar2) {
      iVar12 = iVar12 + 1;
    }
    bVar3 = iVar12 != 0;
  }
  if (bVar3) {
    iVar12 = func_003C7EA0__0031BC38(8);
    *(u32 *)(iVar12 + 4) = 0;
    pvVar5 = func_00139810__0031BC38(0xc);
    *(void **)pvVar5 = pvVar5;
    *(void **)((int)pvVar5 + 4) = pvVar5;
    *(void **)(iVar12 + 4) = pvVar5;
    *(int *)((int)param_1 + 0xe0) = iVar12;
    piVar7 = *(int **)(*(int *)(iVar8 + 0x10c) + 4);
    piVar11 = (int *)*piVar7;
    if (piVar11 == piVar7) {
      piVar7 = *(int **)(iVar8 + 0xd0);
      goto LAB_0031bd4c;
    }
    iVar12 = *(int *)((int)param_1 + 0xe0);
    while( true ) {
      iVar12 = *(int *)(iVar12 + 4);
      piVar6 = func_00139810__0031BC38(0xc);
      if (piVar6 != (int *)0xfffffff8) {
        piVar6[2] = piVar11[2];
      }
      puVar1 = *(u32 **)(iVar12 + 4);
      *piVar6 = iVar12;
      piVar6[1] = (int)puVar1;
      *puVar1 = piVar6;
      *(int **)(iVar12 + 4) = piVar6;
      piVar11 = (int *)*piVar11;
      if (piVar11 == piVar7) break;
      iVar12 = *(int *)((int)param_1 + 0xe0);
    }
  }
  piVar7 = *(int **)(iVar8 + 0xd0);
LAB_0031bd4c:
  if (*(int *)(iVar8 + 0xd0) == 0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)(*(int *)(iVar8 + 0xd0) + (u32)*(u16 *)(iVar8 + 0xd4) * 4);
  }
  uVar13 = 0;
  do {
    if (piVar7 == piVar11) {
      return;
    }
    func_0030DAF0__0031BC38((void *)*piVar7,uVar13 & 0xff,(s32)(int)param_1);
    piVar6 = (int *)*piVar7;
    if ((piVar6[1] & 0x200U) != 0) {
      lVar10 = (**(code_0031BC38 **)(*piVar6 + 0x8c))((int)piVar6 + (int)*(short *)(*piVar6 + 0x88));
      if (lVar10 == 0) {
        piVar6 = (int *)*piVar7;
        if (((*(u8 *)((int)piVar6 + 5) & 1) != 0) &&
           (lVar10 = (**(code_0031BC38 **)(*piVar6 + 0x354))((int)piVar6 + (int)*(short *)(*piVar6 + 0x350)),
           lVar10 != 0)) {
          iVar8 = *(int *)((int)param_1 + 0xd4);
          if (iVar8 == 0) goto LAB_0031be34;
          goto LAB_0031be64;
        }
      }
      else if (lVar10 == 8) {
        piVar6 = (int *)*piVar7;
        if (*(int *)((int)param_1 + 0xd4) == 0) {
LAB_0031be34:
          iVar8 = func_003C7EA0__0031BC38(8);
          *(u32 *)(iVar8 + 4) = 0;
          pvVar5 = func_00139810__0031BC38(0xc);
          *(void **)pvVar5 = pvVar5;
          *(void **)((int)pvVar5 + 4) = pvVar5;
          *(void **)(iVar8 + 4) = pvVar5;
          *(int *)((int)param_1 + 0xd4) = iVar8;
        }
        iVar8 = *(int *)((int)param_1 + 0xd4);
LAB_0031be64:
        iVar8 = *(int *)(iVar8 + 4);
        piVar9 = func_00139810__0031BC38(0xc);
        if (piVar9 != (int *)0xfffffff8) {
          piVar9[2] = (int)piVar6;
        }
        puVar1 = *(u32 **)(iVar8 + 4);
        *piVar9 = iVar8;
        piVar9[1] = (int)puVar1;
        *puVar1 = piVar9;
        *(int **)(iVar8 + 4) = piVar9;
      }
    }
    uVar4 = (u32)uVar13;
    iVar8 = *(int *)((int)param_1 + 0xd8);
    iVar12 = *(int *)*piVar7;
    lVar10 = (**(code_0031BC38 **)(iVar12 + 0xac))(*piVar7 + (int)*(short *)(iVar12 + 0xa8));
    if (lVar10 == 0) {
      uStack_48 = 0xffffffff;
    }
    else {
      iVar12 = *(int *)*piVar7;
      uStack_48 = (**(code_0031BC38 **)(iVar12 + 0x38c))(*piVar7 + (int)*(short *)(iVar12 + 0x388));
    }
    uVar13 = (u32)(int)(uVar4 + 1);
    *(u32 *)(iVar8 + (uVar4 & 0xffff) * 4) = uStack_48;
    *(u32 *)(uVar4 * 4 + *(int *)((int)param_1 + 0xe4)) = 0;
    piVar7 = piVar7 + 1;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031BC38);
#endif

extern "C" M2C_UNK func_0031BFB0();

extern "C" void *func_0031BF5C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0031BFB0();
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__0031BF8C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0031BF8C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0031BF8C(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" void func_0031BFB0__def(void *arg0, void *arg1, void *arg2) __asm__("func_0031BFB0");
extern "C" void func_0031BFB0__def(void *arg0, void *arg1, void *arg2) {
    void *temp_3;

    if (arg1 != NULL) {
        arg1 = M2C_FIELD(arg1, void **, 0x38);
    } else {
        arg1 = 0;
    }
    M2C_FIELD(arg0, void **, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (arg2 != NULL) {
        temp_3 = M2C_FIELD(arg2, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xB4)((u8 *)arg2 + M2C_FIELD(temp_3, s16 *, 0xB0), arg1) != 0) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg2, s32 *, 0x38);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031BFB0);
#endif

extern "C" s32 func_0040FCB8__0031C01C(s32) __asm__("func_0040FCB8");
extern "C" s32 func_0040FE7C__0031C01C(s32 *) __asm__("func_0040FE7C");

extern "C" s32 func_0031C01C(s32 *arg0) {
    s32 var_2;

    var_2 = 0;
    if ((func_0040FCB8__0031C01C(arg0 + 1) != 0) && ((*arg0 == 0) || (var_2 = 0, (func_0040FE7C__0031C01C(arg0) != 0)))) {
        var_2 = 1;
    }
    return var_2;
}

extern "C" s32 func_0040FCB8__0031C07C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0040FE7C__0031C07C(void *) __asm__("func_0040FE7C");

#define A func_0040FE7C__0031C07C
#define B func_0040FCB8__0031C07C
extern "C" s32 func_0031C07C(s32 *arg0) {
if (*arg0 != 0) { s32 r = A(arg0); if (r != 0) return r; } else { s32 r = B(arg0 + 1); if (r != 0) return r; } return 0;
}
#undef A
#undef B

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__0031C0CC(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FCB8__0031C0CC(void *) __asm__("func_0040FCB8");
extern "C" void *func_0040FE7C__0031C0CC(void *) __asm__("func_0040FE7C");
extern "C" s32 D_005E1BE4__0031C0CC __asm__("D_005E1BE4");
extern "C" f32 D_006490E4__0031C0CC __asm__("D_006490E4");
extern "C" M2C_UNK D_006851A0__0031C0CC __asm__("D_006851A0");
extern "C" M2C_UNK D_006853B0__0031C0CC __asm__("D_006853B0");

extern "C" M2C_UNK *func_0031C0CC(s32 *arg0) {
    s32 temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    if (*arg0 != 0) {
        temp_2_2 = func_0040FE7C__0031C0CC(arg0);
        if (temp_2_2 != NULL) {
            temp_2_3 = func_0040FCB8__0031C0CC(arg0 + 1);
            if (temp_2_3 != NULL) {
                if (D_005E1BE4__0031C0CC == 0) {
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 4) = 0;
                    M2C_FIELD(&D_006851A0__0031C0CC, f32 *, 0) = (f32) D_006490E4__0031C0CC;
                    M2C_FIELD(&D_006851A0__0031C0CC, f32 *, 0x3C) = (f32) D_006490E4__0031C0CC;
                    D_005E1BE4__0031C0CC = 1;
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 8) = 0;
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0xC) = 0;
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0x10) = 0;
                    M2C_FIELD(&D_006851A0__0031C0CC, f32 *, 0x14) = (f32) D_006490E4__0031C0CC;
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0x18) = 0;
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0x1C) = 0;
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0x20) = 0;
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0x24) = 0;
                    M2C_FIELD(&D_006851A0__0031C0CC, f32 *, 0x28) = (f32) D_006490E4__0031C0CC;
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0x2C) = 0;
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0x30) = 0;
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0x34) = 0;
                    M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0x38) = 0;
                }
                if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0031C0CC(temp_2_3);
                }
                temp_16 = M2C_FIELD(temp_2_3, s32 *, 0x30);
                if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0031C0CC(temp_2_2);
                }
#ifdef SM2_PORT
                sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(temp_2_2, s32 *, 0x30)));
                sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(temp_2_2, s32 *, 0x30)) + 0x10);
                sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(temp_2_2, s32 *, 0x30)) + 0x20);
                sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(temp_2_2, s32 *, 0x30)) + 0x30);
                sm2_port_vu0_lqc2(5, (char *)(long)(temp_16));
                sm2_port_vu0_lqc2(6, (char *)(long)(temp_16) + 0x10);
                sm2_port_vu0_lqc2(7, (char *)(long)(temp_16) + 0x20);
                sm2_port_vu0_lqc2(8, (char *)(long)(temp_16) + 0x30);
                sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
                sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
                sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
                sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
                sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
                sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
                sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
                sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
                sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
                sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
                sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
                sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
                sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
                sm2_port_vu0_sqc2(9, (char *)(long)(&D_006851A0__0031C0CC));
                sm2_port_vu0_sqc2(10, (char *)(long)(&D_006851A0__0031C0CC) + 0x10);
                sm2_port_vu0_sqc2(11, (char *)(long)(&D_006851A0__0031C0CC) + 0x20);
                sm2_port_vu0_sqc2(12, (char *)(long)(&D_006851A0__0031C0CC) + 0x30);
#else
                __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(M2C_FIELD(temp_2_2, s32 *, 0x30)), "r"(temp_16), "r"(&D_006851A0__0031C0CC) : "memory");
#endif
                M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0xC) = 0;
                M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0x1C) = 0;
                M2C_FIELD(&D_006851A0__0031C0CC, s32 *, 0x2C) = 0;
                M2C_FIELD(&D_006851A0__0031C0CC, f32 *, 0x3C) = (f32) D_006490E4__0031C0CC;
                return &D_006851A0__0031C0CC;
            }
            goto block_15;
        }
        goto block_16;
    }
    temp_2 = func_0040FCB8__0031C0CC(arg0 + 1);
    if (temp_2 != NULL) {
        if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
            return M2C_FIELD(temp_2, M2C_UNK **, 0x30);
        }
        func_0030AD58__0031C0CC(temp_2);
        return M2C_FIELD(temp_2, M2C_UNK **, 0x30);
    }
block_15:
block_16:
    return &D_006853B0__0031C0CC;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031C0CC);
#endif

extern "C" s32 func_0040FE7C__0031C2A0(void *) __asm__("func_0040FE7C");
extern "C" s32 func_0031C2A0(s32 *arg0) {
    if (*arg0 != 0) {
        s32 r = func_0040FE7C__0031C2A0(arg0);
        if (r != 0) return r;
    }
    return 0;
}

extern "C" s32 func_0031C01C__0031C2D4(void *) __asm__("func_0031C01C");
extern "C" s32 func_0040FCB8__0031C2D4(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0031C2D4(char *arg0) {
    if (func_0031C01C__0031C2D4(arg0) != 0) {
        s32 r = func_0040FCB8__0031C2D4(arg0 + 4);
        if (r != 0) return r;
    }
    return 0;
}

/* m2c --context */
extern "C" s32 * func_00313808__0031C318(void *, s32, s32) __asm__("func_00313808");
extern "C" M2C_UNK D_0064E998__0031C318 __asm__("D_0064E998");

extern "C" s32 *func_0031C318(void *arg0, s32 arg1, s32 arg2) {
    func_00313808__0031C318(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s16 *, 0xE0) = -1;
    M2C_FIELD(arg0, s16 *, 0xD4) = 0;
    M2C_FIELD(arg0, s8 *, 0xD7) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064E998__0031C318;
    M2C_FIELD(arg0, s8 *, 0xD6) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" void func_00313884__0031C370(void *, s32) __asm__("func_00313884");
extern "C" void func_003C7EF0__0031C370(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0031C370(s32) __asm__("func_003C7F0C");
extern "C" M2C_UNK func_003F6CB8__0031C370(s32 *) __asm__("func_003F6CB8");
extern "C" M2C_UNK D_0064E998__0031C370 __asm__("D_0064E998");

extern "C" void func_0031C370(void *arg0, s32 arg1) {
    s32 *temp_16;
    s32 *temp_3;
    s32 temp_2;
    s32 temp_4;

    temp_3 = M2C_FIELD(arg0, s32 **, 0xD8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064E998__0031C370;
    if (temp_3 != NULL) {
        temp_2 = *temp_3 - 1;
        *temp_3 = temp_2;
        if (temp_2 == 0) {
            temp_16 = M2C_FIELD(arg0, s32 **, 0xD8);
            if (temp_16 != NULL) {
                func_003F6CB8__0031C370(temp_16);
                func_003C7EF0__0031C370((s32) temp_16);
            }
        }
    }
    struct H { s32 p; s16 n; } *h = (struct H *)((char *)arg0 + 0xD0);
    if (M2C_FIELD(arg0, s8 *, 0xD7) == 0) {
        temp_4 = h->p;
        if (temp_4 != 0) {
            func_003C7F0C__0031C370(temp_4);
        }
    }
    h->p = 0;
    h->n = 0;
    func_00313884__0031C370(arg0, arg1);
}

extern "C" void func_0031C418(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/0031ABB4", D_006490E4);

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.96; ARM 24/24 states, cover 0.12 */
/* m2c --context */
extern "C" void func_0030AD58__0031C420(void *) __asm__("func_0030AD58");
extern "C" s32 func_0030FE14__0031C420(void *) __asm__("func_0030FE14");
extern "C" s32 func_0030FEA0__0031C420(void *) __asm__("func_0030FEA0");
extern "C" s32 func_0030FEEC__0031C420(s32) __asm__("func_0030FEEC");
extern "C" f32 func_0030FF38__0031C420(void *) __asm__("func_0030FF38");
extern "C" f32 func_0030FF80__0031C420(void *) __asm__("func_0030FF80");
extern "C" void func_003AEADC__0031C420(void *, s32, s32, void *, f32, f32) __asm__("func_003AEADC");
extern "C" s32 func_0040FEB8__0031C420(void *) __asm__("func_0040FEB8");
extern "C" void func_0051F324__0031C420(void *, void *, void *, void *) __asm__("func_0051F324");
extern "C" s32 D_005E2710__0031C420 __asm__("D_005E2710");
extern "C" s32 D_006091A0__0031C420 __asm__("D_006091A0");
extern "C" s32 D_00611F74__0031C420 __asm__("D_00611F74");
extern "C" s32 D_00611F78__0031C420 __asm__("D_00611F78");
extern "C" s32 D_00611F80__0031C420 __asm__("D_00611F80");
extern "C" s32 D_00612008__0031C420 __asm__("D_00612008");

extern "C" void func_0031C420(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    u8 _sm2f[0xD0] __attribute__((aligned(16)));
    s32 idx;
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    s32 &sp8 = *(s32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    s32 &sp30 = *(s32 *)(_sm2f + 0x30);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp8C = *(f32 *)(_sm2f + 0x8C);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &sp9C = *(f32 *)(_sm2f + 0x9C);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spAC = *(f32 *)(_sm2f + 0xAC);
    s32 &spB0 = *(s32 *)(_sm2f + 0xB0);
    s8 &spB4 = *(s8 *)(_sm2f + 0xB4);
    s8 &spB5 = *(s8 *)(_sm2f + 0xB5);
    s8 &spB6 = *(s8 *)(_sm2f + 0xB6);
    s8 &spB7 = *(s8 *)(_sm2f + 0xB7);
    s8 &spB8 = *(s8 *)(_sm2f + 0xB8);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f14;
    f32 temp_f15;
    f32 temp_f17;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f0;
    s16 temp_6;
    s32 temp_4_3;
    s32 temp_6_2;
    s32 temp_7;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x200)) {
        goto block_42;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x7C);
    if (temp_4 == NULL) {
        goto block_3;
    }
    if (func_0030FE14__0031C420(temp_4) == 0) {
        goto block_42;
    }
block_3:
    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x354)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x350));
    temp_2_2 = arg0 + 0xD0;
    if (temp_2 == NULL) {
        goto block_40;
    }
    if (M2C_FIELD(temp_2_2, u16 *, 4) == 0) {
        goto block_40;
    }
    M2C_FIELD(temp_2, s32 *, 4) = (s32) ((M2C_FIELD(temp_2, s32 *, 4) & 0xFFFFFF) | 0x01000000);
    temp_7 = (D_00612008__0031C420 + 7) & ~7;
    sp30 = temp_7;
    sp0 = 0x40;
    D_00612008__0031C420 = temp_7 + ((D_00611F74__0031C420 + 2) * 4);
    *(s64 *)temp_7 = 0;
    temp_6 = M2C_FIELD(arg0, s16 *, 0xAE);
    if (temp_6 == -1) {
        goto block_7;
    }
    idx = D_00611F80__0031C420;
    *(s64 *)sp30 = (s64) ((1 << idx) | *(s64 *)sp30);
    M2C_FIELD(((idx * 4) + sp30), s32 *, 8) = (s32) temp_6;
block_7:
    temp_3_2 = M2C_FIELD(arg0, void **, 0);
    spB0 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, s16, s32), 0x38C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x388), sp30, temp_6, temp_7);
    temp_f0 = (f32) M2C_FIELD(&spB0, u8 *, 3) * 0.003921569f;
    sp5C = temp_f0;
    temp_f3 = (f32) M2C_FIELD(&spB0, u8 *, 2) * 0.003921569f;
    temp_f4 = (f32) M2C_FIELD(&spB0, u8 *, 1) * 0.003921569f;
    temp_f2 = (f32) (u8) spB0 * 0.003921569f;
    sp40 = temp_f3;
    sp44 = temp_f4;
    sp48 = temp_f2;
    sp4C = temp_f0 * fparg1;
    sp50 = temp_f3;
    sp54 = temp_f4;
    sp58 = temp_f2;
    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x20)) {
        goto block_13;
    }
    if (func_0030FEA0__0031C420(M2C_FIELD(arg0, void **, 0x7C)) == 0) {
        goto block_10;
    }
    var_f0 = func_0030FF38__0031C420(M2C_FIELD(arg0, void **, 0x7C));
    goto block_12;
block_10:
    if (func_0030FEEC__0031C420((s32) M2C_FIELD(arg0, void **, 0x7C)) == 0) {
        goto block_14;
    }
    var_f0 = func_0030FF80__0031C420(M2C_FIELD(arg0, void **, 0x7C));
block_12:
    sp4C *= var_f0;
block_13:
block_14:
    spB8 = 0xFF;
    spB6 = (s8) (s32) (sp40 * 255.0f);
    spB5 = (s8) (s32) (sp44 * 255.0f);
    spB4 = (s8) (s32) (sp48 * 255.0f);
    spB7 = (s8) (s32) (sp4C * 255.0f);
    M2C_FIELD(&spB8, s8 *, 3) = 0xFF;
    M2C_FIELD(&spB8, s8 *, 1) = 0xFF;
    M2C_FIELD(&spB8, s8 *, 2) = 0xFF;
    var_6 = D_00612008__0031C420;
    if (*(s32 *)&spB4 == *(s32 *)&spB8) {
        goto block_18;
    }
    var_6 = (var_6 + 0xF) & ~0xF;
    D_00612008__0031C420 = var_6 + 0x10;
    if (var_6 == 0) {
        goto block_17;
    }
    M2C_FIELD(var_6, f32 *, 0) = sp40;
    M2C_FIELD(var_6, f32 *, 4) = sp44;
    M2C_FIELD(var_6, f32 *, 8) = sp48;
    M2C_FIELD(var_6, f32 *, 0xC) = sp4C;
block_17:
    idx = D_00611F78__0031C420;
    *(s64 *)sp30 = (s64) ((1 << idx) | *(s64 *)sp30);
    M2C_FIELD(((idx * 4) + sp30), s32 *, 8) = var_6;
block_18:
    temp_2_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(f32 *, void *, s32, s8 *), 0x3AC)(&sp50, (void *)arg0 + M2C_FIELD(temp_2_3, s16 *, 0x3A8), var_6, &spB8);
    sp60 = 1.0f;
    M2C_FIELD(&sp60, f32 *, 8) = 1.0f;
    M2C_FIELD(&sp60, f32 *, 4) = 1.0f;
    var_3 = 0;
    if (sp50 != 1.0f) {
        goto block_21;
    }
    if (sp54 != sp64) {
        goto block_21;
    }
    if (sp58 == sp68) {
        goto block_22;
    }
block_21:
    var_3 = 1;
block_22:
    if (var_3 == 0) {
        goto block_24;
    }
    sp0 |= 2;
    sp10 = sp50;
    sp14 = sp54;
    sp18 = sp58;
    sp1C = 1.0f;
    goto block_25;
block_24:
    sp1C = 1.0f;
    sp10 = 1.0f;
    sp14 = 1.0f;
    sp18 = 1.0f;
block_25:
    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x10000000)) {
        goto block_27;
    }
    func_0030AD58__0031C420(arg0);
block_27:
    temp_2_4 = M2C_FIELD(arg0, void **, 0x30);
    temp_f14 = M2C_FIELD(temp_2_4, f32 *, 0);
    temp_4_2 = temp_2_4 + 0x20;
    temp_5 = temp_2_4 + 0x30;
    sp70 = temp_f14;
    temp_3_3 = temp_2_4 + 0x10;
    temp_f11 = M2C_FIELD(temp_2_4, f32 *, 4);
    sp74 = temp_f11;
    temp_f10 = M2C_FIELD(temp_2_4, f32 *, 8);
    sp78 = temp_f10;
    temp_f0_2 = M2C_FIELD(temp_2_4, f32 *, 0xC);
    sp7C = temp_f0_2;
    temp_f5 = (temp_f14 * temp_f14) + (temp_f11 * temp_f11) + (temp_f10 * temp_f10) + (temp_f0_2 * temp_f0_2);
    temp_f13 = M2C_FIELD(temp_2_4, f32 *, 0x10);
    sp80 = temp_f13;
    temp_f12 = M2C_FIELD(temp_3_3, f32 *, 4);
    sp84 = temp_f12;
    temp_f9 = M2C_FIELD(temp_3_3, f32 *, 8);
    sp88 = temp_f9;
    temp_f0_3 = M2C_FIELD(temp_3_3, f32 *, 0xC);
    sp8C = temp_f0_3;
    temp_f17 = (temp_f13 * temp_f13) + (temp_f12 * temp_f12) + (temp_f9 * temp_f9) + (temp_f0_3 * temp_f0_3);
    temp_f8 = M2C_FIELD(temp_2_4, f32 *, 0x20);
    sp90 = temp_f8;
    temp_f7 = M2C_FIELD(temp_4_2, f32 *, 4);
    sp94 = temp_f7;
    temp_f6 = M2C_FIELD(temp_4_2, f32 *, 8);
    sp98 = temp_f6;
    temp_f0_4 = M2C_FIELD(temp_4_2, f32 *, 0xC);
    sp9C = temp_f0_4;
    temp_f15 = (temp_f8 * temp_f8) + (temp_f7 * temp_f7) + (temp_f6 * temp_f6) + (temp_f0_4 * temp_f0_4);
    spA0 = M2C_FIELD(temp_2_4, f32 *, 0x30);
    spA4 = M2C_FIELD(temp_5, f32 *, 4);
    spA8 = M2C_FIELD(temp_5, f32 *, 8);
    spAC = M2C_FIELD(temp_5, f32 *, 0xC);
    if (!(((temp_f5 - 1.0f) + (temp_f17 - 1.0f) + (temp_f15 - 1.0f)) >= 0.01f)) {
        goto block_29;
    }
    temp_f1 = sqrtf(temp_f5);
    sp0 |= 2;
    temp_f2_2 = sqrtf(temp_f17);
    temp_f0_5 = sqrtf(temp_f15);
    sp10 *= temp_f1;
    temp_f1_2 = 1.0f / temp_f1;
    sp14 *= temp_f2_2;
    temp_f2_3 = 1.0f / temp_f2_2;
    sp18 *= temp_f0_5;
    temp_f0_6 = 1.0f / temp_f0_5;
    sp78 = temp_f10 * temp_f1_2;
    sp70 = temp_f14 * temp_f1_2;
    sp74 = temp_f11 * temp_f1_2;
    sp88 = temp_f9 * temp_f2_3;
    sp98 = temp_f6 * temp_f0_6;
    sp90 = temp_f8 * temp_f0_6;
    sp80 = temp_f13 * temp_f2_3;
    sp84 = temp_f12 * temp_f2_3;
    sp94 = temp_f7 * temp_f0_6;
block_29:
    sp0 |= 8;
    if (M2C_FIELD(arg0, u16 *, 0xE2) & 1) {
        goto block_32;
    }
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_4_3 == 0) {
        goto block_32;
    }
    var_4 = func_0040FEB8__0031C420(temp_4_3 + 8);
    goto block_33;
block_32:
    var_4 = 0;
block_33:
    if (var_4 == 0) {
        goto block_36;
    }
    if (M2C_FIELD(arg0, s32 *, 8) & 0x40000) {
        goto block_36;
    }
    sp4 = (s32) M2C_FIELD(var_4, u16 *, 0xD4);
    var_3_2 = M2C_FIELD(var_4, s32 *, 0xD0);
    goto block_37;
block_36:
    var_3_2 = M2C_FIELD(arg0, s32 *, 0xD0);
    sp4 = (s32) M2C_FIELD(temp_2_2, u16 *, 4);
block_37:
    sp8 = var_3_2;
    temp_6_2 = M2C_FIELD(arg0, s32 *, 0xD8);
    M2C_FIELD(arg0, u16 *, 0xE2) = (u16) (M2C_FIELD(arg0, u16 *, 0xE2) & 0xFFFE);
    if (temp_6_2 == 0) {
        goto block_39;
    }
    idx = D_006091A0__0031C420;
    *(s64 *)sp30 = (s64) ((1 << idx) | *(s64 *)sp30);
    M2C_FIELD(((idx * 4) + sp30), s32 *, 8) = temp_6_2;
block_39:
    func_0051F324__0031C420(temp_2, &sp70, sp, &sp30);
block_40:
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x20C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x208)) == 0) {
        goto block_42;
    }
    func_003AEADC__0031C420(D_005E2710__0031C420 + 0xE0, (s32) arg0, arg2, arg3, fparg0, fparg1);
block_42:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031C420);
#endif

extern "C" M2C_UNK func_0040FCB8(s32);

extern "C" void func_0031CAC0(s32 arg0) {
    func_0040FCB8(arg0 + 0xDC);
}

/* m2c --context */
extern "C" void func_002F190C__0031CADC(s32) __asm__("func_002F190C");
extern "C" void func_0030C0D0__0031CADC(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_003138CC__0031CADC(s32) __asm__("func_003138CC");
extern "C" void func_0031DF68__0031CADC(void *, void *) __asm__("func_0031DF68");
extern "C" void func_003C7EF0__0031CADC(s32) __asm__("func_003C7EF0");
struct V_0031CADC { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3(); virtual void f(); };
extern "C" V_0031CADC *func_0040FCB8__0031CADC(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_003F6CB8__0031CADC(s32 *) __asm__("func_003F6CB8");

extern "C" void func_0031CADC(void *arg0) {
    M2C_UNK (*temp_5)(s32);
    s32 *temp_16;
    s32 *temp_3_2;
    s32 temp_2;
    s32 temp_2_2;
    void *temp_3;

    func_0031DF68__0031CADC(arg0, NULL);
    V_0031CADC *v = func_0040FCB8__0031CADC((char *)arg0 + 0xDC);
    if (v != 0) {
        func_0030C0D0__0031CADC((void *) v, NULL);
        M2C_FIELD(v, s32 *, 4) = (s32) (M2C_FIELD(v, s32 *, 4) | 0x8000);
        v->f();
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    func_002F190C__0031CADC((s32) (arg0 + 0xD0));
    temp_3_2 = M2C_FIELD(arg0, s32 **, 0xD8);
    if (temp_3_2 != NULL) {
        temp_2_2 = *temp_3_2 - 1;
        *temp_3_2 = temp_2_2;
        if (temp_2_2 == 0) {
            temp_16 = M2C_FIELD(arg0, s32 **, 0xD8);
            if (temp_16 != NULL) {
                func_003F6CB8__0031CADC(temp_16);
                func_003C7EF0__0031CADC((s32) temp_16);
            }
        }
    }
    func_003138CC__0031CADC((s32) arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 343/343 seeds, cover 1.00 */
/* ghidra */
struct code_0031CB94 {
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
extern "C" int * D_005E545C__0031CB94 __asm__("D_005E545C");
extern "C" u32 D_005E1FF8__0031CB94 __asm__("D_005E1FF8");
extern "C" void func_002F1914__0031CB94(void *, s32, s32, void *, s32) __asm__("func_002F1914");
extern "C" void func_0030C0D0__0031CB94(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_0030C708__0031CB94(void *, s32) __asm__("func_0030C708");
extern "C" void func_0030C710__0031CB94(void *, s32, s32, s32, s32) __asm__("func_0030C710");
extern "C" void func_00319248__0031CB94(s32, s32, s32, s32) __asm__("func_00319248");
extern "C" s32 func_003286D0__0031CB94(void *, s32) __asm__("func_003286D0");
extern "C" void func_003B239C__0031CB94(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0031CB94(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__0031CB94(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0031CB94(s32) __asm__("func_003C7EF0");
extern "C" s32 func_003F6CB8__0031CB94(s32) __asm__("func_003F6CB8");
extern "C" void func_00449178__0031CB94(s32, s32, s32, s32) __asm__("func_00449178");
extern "C" s32 func_00457AB0__0031CB94(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0031CB94(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__0031CB94(void *, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00649130__0031CB94 __asm__("D_00649130");
extern "C" void func_0031CB94(void *param_1,s64 param_2,s64 param_3,void *param_4) {
  int iVar1;
  int *piVar2;
  u32 uVar3;
  u32 uVar4;
  int *piVar5;
  short *psVar6;
  s64 lVar7;
  void *pvVar8;
  s64 lVar9;
  int iVar10;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_a0)[32] = *(u8 (*)[32])(_frame + 0x0);
  int (&aiStack_80)[4] = *(int (*)[4])(_frame + 0x20);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x30);
  short &sStack_60 = *(short *)(_frame + 0x40);
  int &iStack_5c = *(int *)(_frame + 0x44);
  u32 &uStack_58 = *(u32 *)(_frame + 0x48);
  u32* &puStack_54 = *(u32* *)(_frame + 0x4C);
  
  lVar7 = (s64)(int)param_4;
  if ((u32 *)((int)param_1 + 0xd8) != (u32 *)0x0) {
    *(u32 *)((int)param_1 + 0xd8) = 0;
  }
  iVar10 = 0;
  func_00319248__0031CB94(param_1,param_2,param_3,lVar7);
  *(u16 *)((int)param_1 + 0xe2) = 0;
  puStack_54 = (u32 *)((int)param_1 + 0xd8);
  func_002F1914__0031CB94((void *)((int)param_1 + 0xd0),param_2,(s64)((int)param_1 + 0xd0),param_4,0);
  *(u32 *)((int)param_1 + 0xdc) = 0;
  iStack_5c = M2C_UNALIGNED32(**(int **)((int)param_4 + 4));   /* lwl/lwr */
  *(int **)((int)param_4 + 4) = *(int **)((int)param_4 + 4) + 1;
  if (0 < iStack_5c) {
    lVar9 = (s64)(int)auStack_70;
    uStack_58 = 0xffff7fff;
    do {
      pvVar8 = (void *)0x0;
      func_00457AB0__0031CB94(lVar9,(s64)((int)param_1 + 0x10),-1);
      func_004583F4__0031CB94(aiStack_80,lVar9,((s32)&D_00649130__0031CB94));
      func_003B239C__0031CB94(auStack_a0);
      func_003B2608__0031CB94(auStack_a0,(s64)aiStack_80[0],0x2c);
      func_00457DD0__0031CB94((s64)(int)aiStack_80,2);
      func_00457DD0__0031CB94(lVar9,2);
      sStack_60 = **(short **)((int)param_4 + 4);
      psVar6 = *(short **)((int)param_4 + 4) + 1;
      *(short **)((int)param_4 + 4) = psVar6;
      if (sStack_60 != 0x1e) {
        uVar3 = 4 - ((u32)psVar6 & 3);
        if (uVar3 < 4) {
          *(u32 *)((int)param_4 + 4) = (int)psVar6 + uVar3;
        }
        iVar1 = *(int *)((int)param_4 + 4);
        *(int *)((int)param_4 + 4) = iVar1 + 0x10;
        uVar3 = 0x10 - (*(u32 *)param_4 & 0xf);
        if (uVar3 < 0x10) {
          *(u32 *)param_4 = *(u32 *)param_4 + uVar3;
        }
        pvVar8 = *(void **)param_4;
        *(int *)param_4 = (int)pvVar8 + (&D_005E1FF8__0031CB94)[*(u16 *)(iVar1 + 0xc)];
        func_003286D0__0031CB94(pvVar8,(u64)*(u16 *)(iVar1 + 0xc));
        func_0030C708__0031CB94(pvVar8,-0x21524111);
        func_0030C710__0031CB94(pvVar8,(s64)iVar1,(s64)(int)pvVar8,lVar7,(s64)(int)auStack_a0);
        *(u32 *)((int)pvVar8 + 8) = *(u32 *)((int)pvVar8 + 8) | 0x10;
      }
      *(u32 *)((int)pvVar8 + 4) = *(u32 *)((int)pvVar8 + 4) & uStack_58;
      *(u32 *)((int)pvVar8 + 8) = *(u32 *)((int)pvVar8 + 8) | 0x40000000;
      *(u32 *)((int)pvVar8 + 0xc) =
           *(int *)((int)param_1 + 0xd0) + (u32)*(u8 *)((int)pvVar8 + 0x5c) * 0x40;
      uVar3 = *(u32 *)param_4;
      uVar4 = 0x10 - (uVar3 & 0xf);
      if (uVar4 < 0x10) {
        *(u32 *)param_4 = uVar3 + uVar4;
        uVar3 = *(u32 *)param_4;
      }
      uVar4 = 4 - (uVar3 & 3);
      if (uVar4 < 4) {
        *(u32 *)param_4 = uVar3 + uVar4;
      }
      iVar10 = iVar10 + 1;
      *(u32 *)((int)pvVar8 + 0x30) = *(u32 *)param_4;
      *(int *)param_4 = *(int *)param_4 + 0x40;
      func_00449178__0031CB94((s64)*(int *)((int)pvVar8 + 0x30),param_2,(s64)*(int *)((int)pvVar8 + 0x30),
                    lVar7);
      func_0030C0D0__0031CB94(pvVar8,param_1);
      *(u32 *)((int)param_1 + 0xdc) = *(u32 *)((int)pvVar8 + 0x38);
    } while (iVar10 < iStack_5c);
  }
  (**(code_0031CB94 **)(*(int *)param_1 + 0x4ec))((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x4e8),0);
  piVar5 = (int *)func_003C7EA0__0031CB94(0x34);
  *piVar5 = 0;
  piVar5[3] = 0;
  piVar5[4] = 0;
  piVar5[7] = 0;
  piVar5[5] = 0;
  piVar5[6] = 0;
  piVar5[8] = 0;
  piVar5[0xb] = 0;
  piVar5[9] = 0;
  piVar5[10] = 0;
  piVar5[0xc] = 0;
  piVar5[2] = 0;
  piVar5[1] = (int)D_005E545C__0031CB94;
  if (D_005E545C__0031CB94 != (int *)0x0) {
    *(int **)((int)D_005E545C__0031CB94 + 8) = piVar5;
  }
  piVar2 = *(int **)((int)param_1 + 0xd8);
  D_005E545C__0031CB94 = piVar5;
  if (piVar2 != piVar5) {
    if ((piVar2 != (int *)0x0) && (iVar10 = *piVar2, *piVar2 = iVar10 + -1, iVar10 + -1 == 0)) {
      pvVar8 = *(void **)((int)param_1 + 0xd8);
      if ((s64)(int)pvVar8 != 0) {
        func_003F6CB8__0031CB94(pvVar8);
        func_003C7EF0__0031CB94((s64)(int)pvVar8);
      }
    }
    *puStack_54 = piVar5;
    if (piVar5 != (int *)0x0) {
      *piVar5 = *piVar5 + 1;
    }
  }
  *(u32 *)(*(int *)((int)param_1 + 0xd8) + 0xc) = *(u32 *)((int)param_1 + 0x38);
  *(u32 *)((int)param_1 + 0xe4) = 0;
  *(u32 *)((int)param_1 + 4) = *(u32 *)((int)param_1 + 4) | 0x2000;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031CB94);
#endif

struct Unk0031CF58_0;
struct Unk0031CF58_0 {
    char pad0[0xD8];
    int fD8;
};

extern "C" int func_0031CF58(Unk0031CF58_0* a4) {
    return a4->fD8;
}

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__0031CF60(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FEB8__0031CF60(void *) __asm__("func_0040FEB8");
extern "C" M2C_UNK D_006853B0__0031CF60 __asm__("D_006853B0");

extern "C" s32 *func_0031CF60(void *arg0, void *arg1) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    M2C_UNK32 &sp4 = *(M2C_UNK32 *)(_sm2f + 0x4);
    M2C_UNK32 &sp8 = *(M2C_UNK32 *)(_sm2f + 0x8);
    M2C_UNK32 &spC = *(M2C_UNK32 *)(_sm2f + 0xC);
    M2C_UNK32 &sp10 = *(M2C_UNK32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    s32 &sp18 = *(s32 *)(_sm2f + 0x18);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
    M2C_UNK32 &sp20 = *(M2C_UNK32 *)(_sm2f + 0x20);
    s32 &sp24 = *(s32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    s32 &sp2C = *(s32 *)(_sm2f + 0x2C);
    M2C_UNK32 &sp30 = *(M2C_UNK32 *)(_sm2f + 0x30);
    s32 &sp34 = *(s32 *)(_sm2f + 0x34);
    s32 &sp38 = *(s32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    s16 temp_18;
    s32 temp_18_2;
    s32 temp_19;
    s32 temp_4;
    s32 var_2;
    void *temp_2;
    void *temp_3;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_8;

    if (M2C_FIELD(arg1, s16 *, 0xE0) > 0) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp3C = 1.0f;
        sp0 = 1.0f;
        sp10 = 0;
        sp14 = 1.0f;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp28 = 1.0f;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        temp_4 = M2C_FIELD(arg1, s32 *, 0xE4);
        var_2 = 0;
        if (temp_4 != 0) {
            var_2 = func_0040FEB8__0031CF60(temp_4 + 8);
        }
        if (var_2 != 0) {
            temp_19 = M2C_FIELD(var_2, s32 *, 0xD0);
            temp_18 = M2C_FIELD(arg1, s16 *, 0xE0);
            if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
                func_0030AD58__0031CF60(arg1);
            }
#ifdef SM2_PORT
            sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)));
            sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)) + 0x10);
            sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)) + 0x20);
            sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)) + 0x30);
            sm2_port_vu0_lqc2(5, (char *)(long)(((temp_18 << 6) + temp_19)));
            sm2_port_vu0_lqc2(6, (char *)(long)(((temp_18 << 6) + temp_19)) + 0x10);
            sm2_port_vu0_lqc2(7, (char *)(long)(((temp_18 << 6) + temp_19)) + 0x20);
            sm2_port_vu0_lqc2(8, (char *)(long)(((temp_18 << 6) + temp_19)) + 0x30);
            sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
            sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
            sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
            sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
            sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
            sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
            sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
            sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
            sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
            sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
            sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
            sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
            sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
            sm2_port_vu0_sqc2(9, (char *)(long)(sp));
            sm2_port_vu0_sqc2(10, (char *)(long)(sp) + 0x10);
            sm2_port_vu0_sqc2(11, (char *)(long)(sp) + 0x20);
            sm2_port_vu0_sqc2(12, (char *)(long)(sp) + 0x30);
#else
            __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(M2C_FIELD(arg1, s32 *, 0x30)), "r"(((temp_18 << 6) + temp_19)), "r"(sp) : "memory");
#endif
        } else {
            temp_18_2 = M2C_FIELD(arg1, s32 *, 0xD0) + ((u16) M2C_FIELD(arg1, s16 *, 0xE0) << 6);
            if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
                func_0030AD58__0031CF60(arg1);
            }
#ifdef SM2_PORT
            sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)));
            sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)) + 0x10);
            sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)) + 0x20);
            sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)) + 0x30);
            sm2_port_vu0_lqc2(5, (char *)(long)(temp_18_2));
            sm2_port_vu0_lqc2(6, (char *)(long)(temp_18_2) + 0x10);
            sm2_port_vu0_lqc2(7, (char *)(long)(temp_18_2) + 0x20);
            sm2_port_vu0_lqc2(8, (char *)(long)(temp_18_2) + 0x30);
            sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
            sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
            sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
            sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
            sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
            sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
            sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
            sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
            sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
            sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
            sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
            sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
            sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
            sm2_port_vu0_sqc2(9, (char *)(long)(sp));
            sm2_port_vu0_sqc2(10, (char *)(long)(sp) + 0x10);
            sm2_port_vu0_sqc2(11, (char *)(long)(sp) + 0x20);
            sm2_port_vu0_sqc2(12, (char *)(long)(sp) + 0x30);
#else
            __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(M2C_FIELD(arg1, s32 *, 0x30)), "r"(temp_18_2), "r"(sp) : "memory");
#endif
        }
        M2C_FIELD(sp, s32 *, 0xC) = 0;
        M2C_FIELD(sp, s32 *, 0x1C) = 0;
        M2C_FIELD(sp, s32 *, 0x2C) = 0;
        M2C_FIELD(sp, f32 *, 0x3C) = 1.0f;
        temp_2 = arg0 + 0x10;
        temp_4_2 = arg0 + 0x20;
        temp_6 = arg0 + 0x30;
        M2C_FIELD(arg0, f32 *, 0) = sp0;
        M2C_FIELD(arg0, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(arg0, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(arg0, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
        M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(&sp10, f32 *, 0xC);
        M2C_FIELD(arg0, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(&sp20, f32 *, 4);
        M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(&sp20, f32 *, 8);
        M2C_FIELD(temp_4_2, f32 *, 0xC) = (f32) M2C_FIELD(&sp20, f32 *, 0xC);
        M2C_FIELD(arg0, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&sp30, f32 *, 4);
        M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&sp30, f32 *, 8);
        M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(&sp30, f32 *, 0xC);
    } else {
        temp_4_3 = arg0 + 0x10;
        temp_5 = arg0 + 0x20;
        temp_8 = arg0 + 0x30;
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_006853B0__0031CF60, f32 *, 0);
        temp_3 = (u8 *)&D_006853B0__0031CF60 + 0x10;
        temp_6_2 = (u8 *)&D_006853B0__0031CF60 + 0x20;
        temp_7 = (u8 *)&D_006853B0__0031CF60 + 0x30;
        M2C_FIELD(arg0, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&D_006853B0__0031CF60, M2C_UNK32 *, 4);
        M2C_FIELD(arg0, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(&D_006853B0__0031CF60, M2C_UNK32 *, 8);
        M2C_FIELD(arg0, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(&D_006853B0__0031CF60, M2C_UNK32 *, 0xC);
        M2C_FIELD(arg0, M2C_UNK32 *, 0x10) = (M2C_UNK32) M2C_FIELD(&D_006853B0__0031CF60, M2C_UNK32 *, 0x10);
        M2C_FIELD(temp_4_3, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
        M2C_FIELD(temp_4_3, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
        M2C_FIELD(temp_4_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
        M2C_FIELD(arg0, M2C_UNK32 *, 0x20) = (M2C_UNK32) M2C_FIELD(&D_006853B0__0031CF60, M2C_UNK32 *, 0x20);
        M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_6_2, f32 *, 4);
        M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_6_2, f32 *, 8);
        M2C_FIELD(temp_5, f32 *, 0xC) = (f32) M2C_FIELD(temp_6_2, f32 *, 0xC);
        M2C_FIELD(arg0, M2C_UNK32 *, 0x30) = (M2C_UNK32) M2C_FIELD(&D_006853B0__0031CF60, M2C_UNK32 *, 0x30);
        M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
        M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031CF60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 370/370 seeds, cover 0.97; arm 24/24 states, cover 0.19 (drafted by LLM) */
extern "C" u8 *func_0040FEB8__0031D294(u8 *a) __asm__("func_0040FEB8");
extern "C" void func_0058BA2C__0031D294(void *d, void *s, s32 n) __asm__("func_0058BA2C");
extern "C" void func_0030AD58__0031D294(u8 *a) __asm__("func_0030AD58");
extern "C" f32 *func_00449A54__0031D294(s32 a) __asm__("func_00449A54");
extern "C" f32 D_0064913C__0031D294 __asm__("D_0064913C");
extern "C" void func_0031D294(u8 *obj, f32 *m) {
    if (*(s16 *)(obj + 0xE0) <= 0) return;
    if (*(s32 *)(obj + 0xE4) != 0) {
        u8 *src = func_0040FEB8__0031D294(*(u8 **)(obj + 0xE4) + 8);
        if (src != 0 && !(*(u16 *)(obj + 0xE2) & 1)) {
            *(u16 *)(obj + 0xE2) = *(u16 *)(obj + 0xE2) | 1;
            func_0058BA2C__0031D294(*(u8 **)(obj + 0xD0), *(u8 **)(src + 0xD0), *(u16 *)(obj + 0xD4) << 6);
        }
    }
    u16 idx = *(u16 *)(obj + 0xE0);
    f32 *out = (f32 *)(*(u8 **)(obj + 0xD0) + (idx << 6));
    if (*(u32 *)(obj + 8) & 0x10000000) func_0030AD58__0031D294(obj);
    f32 *a = func_00449A54__0031D294(*(s32 *)(obj + 0x30));
    f32 r[16];
    s32 i, j;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++) {
            f32 t = a[j] * m[i * 4] + a[4 + j] * m[i * 4 + 1] + a[8 + j] * m[i * 4 + 2];
            if (i == 3) t = t + a[12 + j] * m[15];
            r[i * 4 + j] = t;
        }
    for (i = 0; i < 16; i++) out[i] = r[i];
    *(s32 *)&out[3] = 0;
    *(s32 *)&out[7] = 0;
    *(s32 *)&out[11] = 0;
    out[15] = D_0064913C__0031D294;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031D294);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 652/652 seeds, cover 0.97; arm 85/85 states, cover 0.97 (drafted by LLM) */
extern "C" s32 *func_0031CF60__0031D3D0(void *, void *) __asm__("func_0031CF60");
extern "C" void func_0031D294__0031D3D0(void *, void *) __asm__("func_0031D294");
extern "C" void func_004494F0__0031D3D0(void *, f32) __asm__("func_004494F0");
extern "C" void func_004496C0__0031D3D0(void *, void *, f32) __asm__("func_004496C0");
extern "C" f32 D_005E1BE8__0031D3D0 __asm__("D_005E1BE8");
extern "C" f32 D_005E1BEC__0031D3D0 __asm__("D_005E1BEC");
extern "C" f32 D_005E1BF0__0031D3D0 __asm__("D_005E1BF0");
extern "C" f32 D_005E1BF4__0031D3D0 __asm__("D_005E1BF4");
extern "C" f32 *D_00605CB0__0031D3D0 __asm__("D_00605CB0");
extern "C" f32 D_00649140__0031D3D0 __asm__("D_00649140");
extern "C" f32 D_00649144__0031D3D0 __asm__("D_00649144");
extern "C" f32 D_00649148__0031D3D0 __asm__("D_00649148");
extern "C" f32 D_0064914C__0031D3D0 __asm__("D_0064914C");
extern "C" f32 D_00649150__0031D3D0 __asm__("D_00649150");
extern "C" f32 D_00649154__0031D3D0 __asm__("D_00649154");
extern "C" f32 D_00649158__0031D3D0 __asm__("D_00649158");
extern "C" f32 D_0064915C__0031D3D0 __asm__("D_0064915C");
extern "C" f32 D_00651AE0__0031D3D0[] __asm__("D_00651AE0");
extern "C" f32 D_00651B10__0031D3D0[] __asm__("D_00651B10");
extern "C" f32 D_006852A8__0031D3D0[] __asm__("D_006852A8");
extern "C" f32 D_006852C8__0031D3D0[] __asm__("D_006852C8");

extern "C" void func_0031D3D0(u8 *obj, u8 *target, f32 *yawState, f32 *pitchState, f32 speed, f32 dt)
{
    f32 frame[76] __attribute__((aligned(16)));
    f32 *m = frame;
    f32 *forward = frame + 16;
    f32 *dir = frame + 20;
    f32 *axis = frame + 24;
    f32 *a = frame + 28;
    f32 *b = frame + 32;
    f32 *cross = frame + 36;
    f32 *yawMat = frame + 40;
    f32 *pitchMat = frame + 56;
    f32 *normal = frame + 72;
    f32 yaw, pitch, dot, len, inv, step, delta;
    f32 x, y, z, ux, uy, uz;
    f32 v, t, angle1, angle2;
    f32 one;
    f32 out[16];
    f32 *rot;
    s32 blocked;
    s32 idx;
    s32 i, j, k;

    if (*(s16 *)(obj + 0xE0) <= 0)
        return;

    func_0031CF60__0031D3D0(m, obj);

    forward[0] = -m[8];
    forward[1] = -m[9];
    forward[2] = -m[10];

    dir[0] = *(f32 *)(target + 0x00) - m[12];
    dir[1] = *(f32 *)(target + 0x04) - m[13];
    dir[2] = *(f32 *)(target + 0x08) - m[14];

    len = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
    if (len < D_00649140__0031D3D0) {
        dir[0] = forward[0];
        dir[1] = forward[1];
        dir[2] = forward[2];
    }

    dot = dir[0] * forward[0] + dir[1] * forward[1] + dir[2] * forward[2];
    blocked = dot < 0.0f;
    yaw = 0.0f;

    if (!blocked) {
        a[0] = forward[0];
        a[1] = 0.0f;
        a[2] = forward[2];
        len = a[0] * a[0] + a[2] * a[2];
        if (D_00649144__0031D3D0 < len) {
            inv = EE_RSQRT(D_00649148__0031D3D0, len);
            a[2] = a[2] * inv;
            a[0] = a[0] * inv;
        }

        b[0] = dir[0];
        b[1] = 0.0f;
        b[2] = dir[2];
        len = b[0] * b[0] + b[2] * b[2];
        if (D_00649144__0031D3D0 < len) {
            inv = EE_RSQRT(D_00649148__0031D3D0, len);
            b[2] = b[2] * inv;
            b[0] = b[0] * inv;
        }

        dot = a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
        if ((dot < 0.0f ? -dot : dot) < D_0064914C__0031D3D0) {
            if (D_00649148__0031D3D0 < dot) {
                yaw = 0.0f;
            } else if (dot < D_00649150__0031D3D0) {
                yaw = D_00649154__0031D3D0;
            } else {
                idx = (s32)(dot * D_00649158__0031D3D0);
                if (dot < 0.0f)
                    v = -D_00605CB0__0031D3D0[-idx];
                else
                    v = D_00605CB0__0031D3D0[idx];
                v = v - D_0064915C__0031D3D0;
                yaw = v < 0.0f ? -v : v;
            }
        } else if (dot < 0.0f) {
            yaw = D_00649154__0031D3D0;
        }

        v = b[2] * a[0] - b[0] * a[2];
        yaw = -yaw;
        if (0.0f < v)
            yaw = -yaw;

        if (D_005E1BEC__0031D3D0 < yaw || yaw < D_005E1BE8__0031D3D0) {
            yaw = 0.0f;
            blocked = 1;
        }
    }

    if (yawState) {
        v = *yawState;
        step = speed * dt;
        delta = yaw - v;
        if (step < delta)
            delta = step;
        if (delta < -step)
            delta = -step;
        yaw = v + delta;
        *yawState = yaw;
    }

    len = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
    if (D_00649144__0031D3D0 < len) {
        inv = EE_RSQRT(D_00649148__0031D3D0, len);
        dir[2] = dir[2] * inv;
        dir[0] = dir[0] * inv;
        dir[1] = dir[1] * inv;
    }

    len = forward[0] * forward[0] + forward[1] * forward[1] + forward[2] * forward[2];
    if (D_00649144__0031D3D0 < len) {
        inv = EE_RSQRT(D_00649148__0031D3D0, len);
        forward[2] = forward[2] * inv;
        forward[0] = forward[0] * inv;
        forward[1] = forward[1] * inv;
    }

    ux = D_006852A8__0031D3D0[0];
    uy = D_006852A8__0031D3D0[1];
    uz = D_006852A8__0031D3D0[2];
    x = uy * dir[2] - uz * dir[1];
    y = uz * dir[0] - ux * dir[2];
    z = ux * dir[1] - uy * dir[0];

    len = x * x + y * y + z * z;
    cross[0] = x;
    cross[1] = y;
    cross[2] = z;
    a[0] = x;
    a[1] = y;
    a[2] = z;
    axis[0] = x;
    axis[1] = y;
    axis[2] = z;

    if (D_00649144__0031D3D0 < len) {
        inv = EE_RSQRT(D_00649148__0031D3D0, len);
        axis[2] = z * inv;
        axis[0] = x * inv;
        axis[1] = y * inv;
    }

    pitch = 0.0f;
    if (!blocked) {
        v = forward[1];
        t = dir[1];

        if ((0.0f <= v && 0.0f <= t) || (v <= 0.0f && t <= 0.0f)) {
            idx = (s32)(t * D_00649158__0031D3D0);
            if (t < 0.0f)
                angle1 = -D_00605CB0__0031D3D0[-idx];
            else
                angle1 = D_00605CB0__0031D3D0[idx];

            idx = (s32)(v * D_00649158__0031D3D0);
            if (v < 0.0f)
                angle2 = -D_00605CB0__0031D3D0[-idx];
            else
                angle2 = D_00605CB0__0031D3D0[idx];

            pitch = angle1 - angle2;
        } else {
            x = v < 0.0f ? -v : v;
            idx = (s32)(x * D_00649158__0031D3D0);
            if (x < 0.0f)
                angle1 = -D_00605CB0__0031D3D0[-idx];
            else
                angle1 = D_00605CB0__0031D3D0[idx];

            x = t < 0.0f ? -t : t;
            idx = (s32)(x * D_00649158__0031D3D0);
            if (x < 0.0f)
                angle2 = -D_00605CB0__0031D3D0[-idx];
            else
                angle2 = D_00605CB0__0031D3D0[idx];

            pitch = angle1 + angle2;
            if (t < v)
                pitch = -pitch;
        }

        if (D_005E1BF4__0031D3D0 < pitch)
            pitch = D_005E1BF4__0031D3D0;
        else if (pitch < D_005E1BF0__0031D3D0)
            pitch = D_005E1BF0__0031D3D0;
    }

    if (pitchState) {
        v = *pitchState;
        step = speed * dt;
        delta = pitch - v;
        if (step < delta)
            delta = step;
        if (delta < -step)
            delta = -step;
        pitch = v + delta;
        *pitchState = pitch;
    }

    if (!(D_00649140__0031D3D0 < (yaw < 0.0f ? -yaw : yaw)) &&
        !(D_00649140__0031D3D0 < (pitch < 0.0f ? -pitch : pitch)))
        return;

    one = D_00649148__0031D3D0;
    yawMat[0] = one;
    yawMat[1] = 0.0f;
    yawMat[2] = 0.0f;
    yawMat[3] = 0.0f;
    yawMat[4] = 0.0f;
    yawMat[5] = one;
    yawMat[6] = 0.0f;
    yawMat[7] = 0.0f;
    yawMat[8] = 0.0f;
    yawMat[9] = 0.0f;
    yawMat[10] = one;
    yawMat[11] = 0.0f;
    yawMat[12] = 0.0f;
    yawMat[13] = 0.0f;
    yawMat[14] = 0.0f;
    yawMat[15] = one;
    func_004494F0__0031D3D0(yawMat, yaw);

    pitchMat[15] = one;
    pitchMat[0] = one;
    pitchMat[1] = 0.0f;
    pitchMat[2] = 0.0f;
    pitchMat[3] = 0.0f;
    pitchMat[4] = 0.0f;
    pitchMat[5] = one;
    pitchMat[6] = 0.0f;
    pitchMat[7] = 0.0f;
    pitchMat[8] = 0.0f;
    pitchMat[9] = 0.0f;
    pitchMat[10] = one;
    pitchMat[11] = 0.0f;
    pitchMat[12] = 0.0f;
    pitchMat[13] = 0.0f;
    pitchMat[14] = 0.0f;
    func_004496C0__0031D3D0(pitchMat, axis, pitch);

    x = m[12];
    y = m[13];
    z = m[14];
    ux = D_006852C8__0031D3D0[0];
    uy = D_006852C8__0031D3D0[1];
    uz = D_006852C8__0031D3D0[2];
    a[0] = x;
    a[1] = y;
    a[2] = z;
    m[12] = ux;
    m[13] = uy;
    m[14] = uz;

    for (k = 0; k < 2; k++) {
        rot = k == 0 ? yawMat : pitchMat;
        for (i = 0; i < 16; i += 4) {
            x = m[i];
            y = m[i + 1];
            z = m[i + 2];
            for (j = 0; j < 4; j++) {
                v = rot[j] * x;
                v = v + rot[4 + j] * y;
                v = v + rot[8 + j] * z;
                if (i == 12)
                    v = v + rot[12 + j] * m[15];
                out[i + j] = v;
            }
        }
        for (i = 0; i < 16; i++)
            m[i] = out[i];
        m[3] = 0.0f;
        m[7] = 0.0f;
        m[11] = 0.0f;
        m[15] = D_00649148__0031D3D0;
    }

    x = m[0];
    y = m[1];
    z = m[2];
    len = x * x + y * y + D_00651AE0__0031D3D0[0] * (z * z);
    if (len == m[3])
        inv = D_00651B10__0031D3D0[0];
    else
        inv = 0.0f + EE_RSQRT(1.0f, len);

    x = x * inv;
    y = y * inv;
    z = z * inv;
    t = m[3] * inv;

    ux = m[4];
    uy = m[5];
    uz = m[6];
    normal[0] = y * uz - uy * z;
    normal[1] = z * ux - uz * x;
    normal[2] = x * uy - ux * y;
    normal[3] = 0.0f;

    len = normal[0] * normal[0] + normal[1] * normal[1]
        + D_00651AE0__0031D3D0[0] * (normal[2] * normal[2]);
    if (len == 0.0f)
        inv = D_00651B10__0031D3D0[0];
    else
        inv = 0.0f + EE_RSQRT(1.0f, len);

    ux = normal[0] * inv;
    uy = normal[1] * inv;
    uz = normal[2] * inv;
    v = normal[3] * inv;

    m[0] = x;
    m[1] = y;
    m[2] = z;
    m[3] = t;
    m[8] = ux;
    m[9] = uy;
    m[10] = uz;
    m[11] = v;

    m[4] = uy * z - y * uz;
    m[5] = uz * x - z * ux;
    m[6] = ux * y - x * uy;
    m[7] = 0.0f;

    m[12] = a[0];
    m[13] = a[1];
    m[14] = a[2];
    func_0031D294__0031D3D0(obj, m);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031D3D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__0031DE24(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__0031DE24(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0031DE24(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__0031DE24(void *) __asm__("func_0030B3C0");
extern "C" s32 func_0040FEB8__0031DE24(void *) __asm__("func_0040FEB8");
extern "C" s32 * func_00449214__0031DE24(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_0031DE24(void *arg0, s32 arg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    s32 temp_2;
    s32 temp_4;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xE4);
    M2C_FIELD(arg0, u16 *, 0xE2) = (u16) (M2C_FIELD(arg0, u16 *, 0xE2) & 0xFFFE);
    if (temp_4 != 0) {
        temp_2 = func_0040FEB8__0031DE24(temp_4 + 8);
        if (temp_2 != 0) {
            if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
                func_0030AD58__0031DE24(arg0);
            }
            temp_18 = M2C_FIELD(arg0, void **, 0x30);
            if (M2C_FIELD(temp_2, u8 *, 0x5A) & 1) {
                func_0030B3C0__0031DE24((void *) temp_2);
            }
            func_00449214__0031DE24(sp, temp_18, M2C_FIELD(temp_2, s32 *, 0xC) + 0x30);
            if (M2C_FIELD(arg0, u8 *, 0x5A) & 1) {
                func_0030B3C0__0031DE24(arg0);
            }
            temp_2_2 = M2C_FIELD(arg0, void **, 0xC);
            temp_2_3 = temp_2_2 + 0x30;
            spv10.x = M2C_FIELD(temp_2_2, f32 *, 0x30) + (*(f32 *)((u8 *)sp + 0x0));
            spv10.y = M2C_FIELD(temp_2_3, f32 *, 4) + (*(f32 *)((u8 *)sp + 0x4));
            spv10.z = M2C_FIELD(temp_2_3, f32 *, 8) + (*(f32 *)((u8 *)sp + 0x8));
            if (M2C_FIELD(arg0, u8 *, 0x5A) & 1) {
                func_0030B3C0__0031DE24(arg0);
            }
            temp_2_4 = M2C_FIELD(arg0, void **, 0xC);
            M2C_FIELD(temp_2_4, f32 *, 0x30) = spv10.x;
            M2C_FIELD(temp_2_4, f32 *, 0x34) = spv10.y;
            M2C_FIELD(temp_2_4, f32 *, 0x38) = spv10.z;
            func_0030B168__0031DE24(arg0, 0);
            func_0030B1E4__0031DE24(arg0);
            temp_3 = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x5C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x58));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031DE24);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__0031DF68(...);
extern "C" void func_0030B168__0031DF68(void *, s32) __asm__("func_0030B168");
extern "C" s32 func_0040FCB8__0031DF68(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0040FEB8__0031DF68(void *) __asm__("func_0040FEB8");

extern "C" void func_0031DF68(int param_1,int param_2) {
  s32 lVar1;
  s32 lVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xe4);
  if (iVar3 == param_2) {
    return;
  }
  if (iVar3 == 0) {
    *(int *)(param_1 + 0xe4) = param_2;
  }
  else {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    *(int *)(param_1 + 0xe4) = param_2;
  }
  lVar1 = func_0040FCB8__0031DF68(param_1 + 0xdc);
  iVar3 = *(int *)(param_1 + 0xe4);
  if (iVar3 == 0) {
    if (lVar1 == 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0xd0);
  }
  else {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    lVar2 = func_0040FEB8__0031DF68(*(int *)(param_1 + 0xe4) + 8);
    if (lVar2 == 0) goto LAB_0031e000;
    if (lVar1 == 0) {
      return;
    }
    iVar3 = *(int *)((int)lVar2 + 0xd0);
  }
  *(u32 *)((int)lVar1 + 0xc) = iVar3 + (u32)*(u8 *)((int)lVar1 + 0x5c) * 0x40;
LAB_0031e000:
  if (lVar1 != 0) {
    func_0030B168__0031DF68(lVar1,0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031ABB4", func_0031DF68);
#endif
