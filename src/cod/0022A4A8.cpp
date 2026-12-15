#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0022D2D4__ext() __asm__("func_0022D2D4");

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022A4A8);

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 1.00 */
/* ghidra */
struct code_0022AC6C {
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
extern "C" u32 D_0063A570__0022AC6C __asm__("D_0063A570");
extern "C" u32 D_0063A574__0022AC6C __asm__("D_0063A574");

extern "C" void func_0022AC6C(s32 param_1) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  (**(code_0022AC6C **)(*(int *)(iVar3 + 0x10) + 0xbc))(iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0xb8));
  iVar1 = (**(code_0022AC6C **)(*(int *)(iVar3 + 0x10) + 100))
                    (iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0x60));
  if ((*(u32 *)(iVar1 + 0x18) & 0x800) == 0) {
    puVar2 = &D_0063A574__0022AC6C;
  }
  else {
    puVar2 = &D_0063A570__0022AC6C;
  }
  *(u32 *)(iVar3 + 0x4c) = *puVar2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022AC6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef s32 code_0022ACDC(...);
extern "C" u32 D_0063A584__0022ACDC __asm__("D_0063A584");
extern "C" u32 D_0063A588__0022ACDC __asm__("D_0063A588");
extern "C" float D_0063A58C__0022ACDC __asm__("D_0063A58C");
extern "C" void func_001EC830__0022ACDC(void *, s32) __asm__("func_001EC830");
extern "C" void func_0022D32C__0022ACDC(void *) __asm__("func_0022D32C");
extern "C" f32 func_0032205C__0022ACDC(void *, s32) __asm__("func_0032205C");
extern "C" void func_003B239C__0022ACDC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0022ACDC(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0040FD8C__0022ACDC(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058BF5C__0022ACDC(s32, s32) __asm__("func_0058BF5C");

extern "C" u8 D_0063A578__0022ACDC __asm__("D_0063A578");
extern "C" void func_0022ACDC(void *param_1,s32 param_2) {
  bool bVar1;
  u32 uVar2;
  int *piVar3;
  int iVar4;
  s32 lVar5;
  u8 *puVar6;
  float fVar7;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001EC830__0022ACDC(param_1,param_2);
  bVar1 = false;
  piVar3 = (int *)(**(code_0022ACDC **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  iVar4 = (**(code_0022ACDC **)(*piVar3 + 0x224))((int)piVar3 + (int)*(short *)(*piVar3 + 0x220));
  *(u32 *)(iVar4 + 0x1a4) = D_0063A584__0022ACDC;
  uVar2 = D_0063A588__0022ACDC;
  *(u32 *)((int)param_1 + 0x1ac) = *(u32 *)((int)param_1 + 0x18c);
  *(u32 *)((int)param_1 + 400) = uVar2;
  *(u8 *)((int)param_1 + 0x1a8) = 0;
  *(u32 *)((int)param_1 + 0x174) = 0;
  *(u8 *)((int)param_1 + 0x1ab) = 0;
  *(u8 *)((int)param_1 + 0x1a9) = 0;
  if (param_2 != 0) {
    puVar6 = (u8 *)((int)param_2 + 0x20);
    func_003B239C__0022ACDC(auStack_40);
    if (puVar6 != auStack_40) {
      func_003B23C4__0022ACDC(auStack_40,puVar6);
    }
    lVar5 = func_0058BF5C__0022ACDC(auStack_40,((s32)&D_0063A578__0022ACDC));
    if ((((lVar5 == 0) && (*(int *)((int)param_1 + 0x100) != -0x54)) &&
        (lVar5 = func_0040FD8C__0022ACDC((void *)(*(int *)((int)param_1 + 0x100) + 0x5c)), lVar5 != 0)) &&
       (fVar7 = func_0032205C__0022ACDC((void *)(*(int *)((int)param_1 + 0x100) + 0x54),0),
       fVar7 < D_0063A58C__0022ACDC)) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    func_0022D32C__0022ACDC(param_1);
    *(u8 *)((int)param_1 + 0x1a9) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022ACDC);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" int D_005E06C8;
extern "C" void func_001ECDF4__0022AE10(void *, s32) __asm__("func_001ECDF4");

extern "C" void func_0022AE10(s32 param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x1ab) != '\0') {
    *(u8 *)(iVar2 + 0x1ab) = 0;
    D_005E06C8 = D_005E06C8 + -1;
  }
  piVar1 = (int *)(**(code **)(*(int *)(iVar2 + 0x10) + 0x6c))
                            (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0x68));
  iVar2 = (**(code **)(*piVar1 + 0x224))((int)piVar1 + (int)*(short *)(*piVar1 + 0x220));
  *(f32 *)(iVar2 + 0x1a4) = 0.1f;
  func_001ECDF4__0022AE10(param_1,param_2);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022AE9C);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5BC);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5C4);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5CC);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5D4);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5DC);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5E0);

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022B9B4);

extern "C" void func_0022C798(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s8 *, 0x1A9) = 0;
}

extern "C" void func_0022C7AC(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A9) = 0;
}

extern "C" M2C_UNK func_0022AE9C();
extern "C" M2C_UNK func_0022B9B4();

extern "C" void func_0022C7BC(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38);
    if (temp_3 != 0) {
        if (temp_3 == 1) {
            func_0022AE9C();
        }
    } else {
        func_0022B9B4();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 35/35 seeds, cover 1.00 */
/* ghidra */
struct code_0022C800 {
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
extern "C" float D_0063A61C__0022C800 __asm__("D_0063A61C");
extern "C" float D_0063A620__0022C800 __asm__("D_0063A620");
extern "C" void func_0010B8AC__0022C800(void *, s32, s32) __asm__("func_0010B8AC");
extern "C" void * func_00126698__0022C800(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__0022C800(void *, s32) __asm__("func_0012676C");

extern "C" void func_0022C800(void *param_1) {
  void *pvVar1;
  s32 lVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[60] = *(u8 (*)[60])(_frame + 0x0);
  u32 &uStack_34 = *(u32 *)(_frame + 0x3C);
  
  pvVar1 = (void *)(**(code_0022C800 **)(*(int *)((int)param_1 + 0x10) + 100))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_00126698__0022C800(auStack_70,pvVar1,3,D_0063A61C__0022C800,D_0063A620__0022C800);
  uStack_34 = 1;
  pvVar1 = (void *)(**(code_0022C800 **)(*(int *)((int)param_1 + 0x10) + 100))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  lVar2 = (**(code_0022C800 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_0010B8AC__0022C800(pvVar1,lVar2,(s32)(int)auStack_70);
  func_0012676C__0022C800(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022C800);
#endif

extern "C" s32 func_0040FD8C__0022C8B4(s32) __asm__("func_0040FD8C");

extern "C" f32 func_0022C8B4(void *arg0, s32 arg1) {
    if ((func_0040FD8C__0022C8B4(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) != 0) && (arg1 != 0xD)) {
        if (arg1 == 0xE) {
            return 100.0f;
        }
        
        return 0.0f;
    }
    return 0.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_0032205C__0022C90C(s32, M2C_UNK) __asm__("func_0032205C");
extern "C" f32 func_003225EC__0022C90C(s32, M2C_UNK) __asm__("func_003225EC");
extern "C" s32 func_003226F0__0022C90C(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003226F0");

extern "C" void func_0022C90C(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    f32 temp_f20;
    s32 var_17;
    s32 var_17_2;
    void *temp_2;
    void *temp_2_2;

    var_17 = 0;
    if (fabsf(func_003225EC__0022C90C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0)) < 0.7853982f) {
        var_17 = func_003226F0__0022C90C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0x21, 0, 0) != 0;
    }
    *arg2 = var_17;
    var_17_2 = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_f20 = func_0032205C__0022C90C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
    if (M2C_FIELD(temp_2, f32 (**)(void *, s32), 0x214)(arg0 + M2C_FIELD(temp_2, s16 *, 0x210), arg1) <= temp_f20) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_f20 <= (M2C_FIELD(temp_2_2, f32 (**)(void *, s32), 0x21C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x218), arg1) * 1.25f)) {
            var_17_2 = 1;
        }
    }
    *arg3 = var_17_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022C90C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_001EB6A4__0022CA28(s32) __asm__("func_001EB6A4");
extern "C" void func_0022C90C__0022CA28(void *, s32, void *, void *) __asm__("func_0022C90C");
extern "C" s32 func_0040FD8C__0022CA28(void *) __asm__("func_0040FD8C");
extern "C" s32 D_005E0580__0022CA28 __asm__("D_005E0580");

extern "C" s32 func_0022CA28(void *arg0, s32 arg1) {
    s32 sp[1];
    s32 sp4[3];
    s32 temp_4;
    s32 var_17;
    s32 var_4;

    var_17 = 0;
    if ((D_005E0580__0022CA28 < 0) || (func_001EB6A4__0022CA28(M2C_FIELD(arg0, s32 *, 0x100)) < D_005E0580__0022CA28)) {
        var_17 = 1;
    }
    if (var_17 != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x100);
        if ((temp_4 + 0x54) != 0) {
            if ((func_0040FD8C__0022CA28(temp_4 + 0x5C) != 0) && (arg1 != 0xD)) {
                if (arg1 == 0xE) {
                    func_0022C90C__0022CA28(arg0, 0xE, sp, sp4);
                    var_4 = 0;
                    if ((*(s32 *)((u8 *)sp + 0x0)) != 0) {
                        if (sp4[0] == 0) {
                            return 0;
                        }
                        var_4 = M2C_FIELD(arg0, s8 *, 0x1A9) == 0;
                        goto block_13;
                    }
block_13:
                    return var_4;
                }
                
                return 0;
            }
            
            return 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CA28);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 82/82 seeds, cover 1.00 */
/* ghidra */
typedef void code_0022CB0C(...);
extern "C" s32 func_001EF30C__0022CB0C(void *, s32) __asm__("func_001EF30C");
extern "C" s32 func_0022D32C__0022CB0C(void *) __asm__("func_0022D32C");

extern "C" s32 func_0022CB0C(void *param_1,s32 param_2) {
  if (param_2 != 0xd) {
    if (param_2 == 0xe) {
      return func_0022D32C__0022CB0C(param_1);
    }
    else {
      return func_001EF30C__0022CB0C(param_1,param_2);
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CB0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_0022CB5C(void *arg0, s32 arg1) {
    switch (arg1) {
    case 13:
        return 0.0f;
    case 14:
        return M2C_FIELD(arg0, f32 *, 0x194);
    default:
        return 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CB5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_0022CB90(void *arg0, s32 arg1) {
    switch (arg1) {
    case 13:
        return 0.0f;
    case 14:
        return M2C_FIELD(arg0, f32 *, 0x198);
    default:
        return 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CB90);
#endif

/* m2c --context */
extern "C" void func_0022C90C__0022CBC4(void *, s32, void *, void *) __asm__("func_0022C90C");
extern "C" f32 func_0032205C__0022CBC4(void *, s32) __asm__("func_0032205C");
extern "C" f32 func_0022CBC4(void *arg0, s32 arg1) {
    s32 sp[1];
    s32 sp4;

    if (!(arg1 != 0xD)) {
        return 0.0f;
    }
    if (arg1 == 0xE) {
        func_0022C90C__0022CBC4(arg0, 0xE, sp, &sp4);
        if (sp4 != 0) {
            return func_0032205C__0022CBC4(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
        }
        return M2C_FIELD(arg0, f32 *, 0x198);
    }
    
    return 0.0f;
    return 0.0f;
}

extern "C" void func_0022CC38(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" M2C_UNK func_001F2528(s32);
extern "C" M2C_UNK func_0022D2D4__ext() __asm__("func_0022D2D4");

extern "C" M2C_UNK func_0022D2D4__0022CC4C(s32) __asm__("func_0022D2D4");
extern "C" void func_0022CC4C(s32 arg0) {
    func_0022D2D4__0022CC4C(arg0);
    func_001F2528(arg0);
}

extern "C" M2C_UNK func_001F2544();
extern "C" M2C_UNK func_0022D1C4(void *);

extern "C" void func_0022CC78(void *arg0) {
    void *temp_3;
    void *temp_4;

    func_001F2544();
    func_0022D1C4(arg0);
    temp_4 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) | 0x80000);
    temp_3 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) | 0x40000000);
}

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* ghidra */
struct code_0022CCCC {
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
extern "C" float D_0063A634__0022CCCC __asm__("D_0063A634");
extern "C" float D_0063A638__0022CCCC __asm__("D_0063A638");
extern "C" float D_0063A63C__0022CCCC __asm__("D_0063A63C");
extern "C" s32 func_00159BD0__0022CCCC(void *) __asm__("func_00159BD0");
extern "C" s32 func_0022CE30__0022CCCC(void *, void *) __asm__("func_0022CE30");
extern "C" s32 func_0058E6C8__0022CCCC() __asm__("func_0058E6C8");

extern "C" void func_0022CCCC(void *param_1,void *param_2) {
  float *pfVar1;
  int iVar2;
  s32 lVar3;
  float fVar4;
  float fVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  float &fStack_28 = *(float *)(_frame + 0x8);
  
  lVar3 = func_00159BD0__0022CCCC(param_1);
  pfVar1 = (float *)lVar3;
  fStack_28 = *(float *)((int)param_2 + 8) - pfVar1[2];
  fStack_30 = *(float *)param_2 - *pfVar1;
  fStack_2c = *(float *)((int)param_2 + 4) - pfVar1[1];
  fVar5 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
  if (D_0063A634__0022CCCC < fVar5) {
    fVar4 = D_0063A638__0022CCCC / sqrtf(fVar5);
    fStack_28 = fStack_28 * fVar4;
    fStack_30 = fStack_30 * fVar4;
    fStack_2c = fStack_2c * fVar4;
  }
  fVar4 = *(float *)((int)param_1 + 0x184) + D_0063A638__0022CCCC;
  if (fVar4 * fVar4 < fVar5) {
    iVar2 = func_0058E6C8__0022CCCC();
    fVar5 = *(float *)((int)param_1 + 0x184) + (float)iVar2 * D_0063A63C__0022CCCC;
    fStack_30 = fStack_30 * fVar5;
    fStack_28 = fStack_28 * fVar5;
    fStack_2c = fStack_2c * fVar5;
  }
  else {
    fVar5 = sqrtf(fVar5);
    fStack_30 = fStack_30 * fVar5;
    fStack_28 = fStack_28 * fVar5;
    fStack_2c = fStack_2c * fVar5;
  }
  func_0022CE30__0022CCCC(param_1,&fStack_30);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CCCC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CE30);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" f32 func_00104244__0022D0AC(void *, void *, s32) __asm__("func_00104244");
extern "C" s32 func_00105170__0022D0AC(void *, s32, f32) __asm__("func_00105170");
extern "C" void func_0030AD58__0022D0AC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__0022D0AC(void *) __asm__("func_0040FD8C");
extern "C" void func_0022D0AC(void *arg0) {
    f32 temp_f20;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_18 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_2 = func_0040FD8C__0022D0AC(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0022D0AC(temp_2);
    }
    temp_f20 = fabsf(func_00104244__0022D0AC(temp_18, M2C_FIELD(temp_2, s32 *, 0x30) + 0x30, 0));
    if (temp_f20 > 0.2617994f) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_17 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        temp_2_2 = func_0040FD8C__0022D0AC(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
        if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0022D0AC(temp_2_2);
        }
        func_00105170__0022D0AC(temp_17, M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30, temp_f20 * 1.2732395f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022D0AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0022D1C4(...);
extern "C" int D_005E06CC__0022D1C4 __asm__("D_005E06CC");
extern "C" u32 D_0063A674__0022D1C4 __asm__("D_0063A674");
extern "C" u32 D_0063A678__0022D1C4 __asm__("D_0063A678");
extern "C" int D_005E06D0__0022D1C4 __asm__("D_005E06D0");
extern "C" s32 func_00136BFC__0022D1C4(s32, s32) __asm__("func_00136BFC");
extern "C" void func_001E78FC__0022D1C4(void *, s32) __asm__("func_001E78FC");
extern "C" s32 func_003C7EA0__0022D1C4(s32) __asm__("func_003C7EA0");

extern "C" u8 D_0063A658__0022D1C4 __asm__("D_0063A658");
extern "C" void func_0022D1C4__def(int param_1) __asm__("func_0022D1C4");
extern "C" void func_0022D1C4__def(int param_1) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  int *piVar4;
  s32 uVar5;
  int iVar6;
  int iVar7;
  
  if (D_005E06CC__0022D1C4 == 0) {
    uVar5 = func_003C7EA0__0022D1C4(0x80);
    D_005E06CC__0022D1C4 = func_00136BFC__0022D1C4(uVar5,((s32)&D_0063A658__0022D1C4));
    uVar2 = D_0063A674__0022D1C4;
    piVar4 = (int *)(D_005E06CC__0022D1C4 + 0x30);
    iVar6 = 0xd;
    do {
      iVar1 = *piVar4;
      iVar6 = iVar6 + -1;
      *(u32 *)(iVar1 + 0x28) = 0;
      piVar4 = piVar4 + 1;
      *(u32 *)(iVar1 + 0x1c) = 0;
      *(u32 *)(iVar1 + 8) = 0;
      *(u32 *)(iVar1 + 4) = 0;
      *(u32 *)(iVar1 + 0x24) = uVar2;
      uVar3 = D_0063A678__0022D1C4;
      iVar1 = D_005E06CC__0022D1C4;
    } while (-1 < iVar6);
    iVar6 = *(int *)(D_005E06CC__0022D1C4 + 0x30);
    piVar4 = (int *)(D_005E06CC__0022D1C4 + 0x68);
    *(u32 *)(iVar6 + 4) = 1000;
    *(u32 *)(iVar6 + 0x1c) = uVar3;
    iVar7 = 4;
    iVar6 = *(int *)(iVar1 + 0x34);
    *(u32 *)(iVar6 + 4) = 1;
    *(u32 *)(iVar6 + 0x1c) = uVar3;
    do {
      iVar6 = *piVar4;
      iVar7 = iVar7 + -1;
      *(u32 *)(iVar6 + 4) = 0xffffffff;
      piVar4 = piVar4 + 1;
      *(u32 *)(iVar6 + 8) = uVar3;
    } while (-1 < iVar7);
  }
  func_001E78FC__0022D1C4(*(u32 *)(param_1 + 0x100),D_005E06CC__0022D1C4);
  D_005E06D0__0022D1C4 = D_005E06D0__0022D1C4 + 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022D1C4);
#endif

extern "C" M2C_UNK func_00136FEC__0022D2D4(s32, M2C_UNK) __asm__("func_00136FEC");
extern "C" M2C_UNK func_001E78FC__0022D2D4(s32, M2C_UNK) __asm__("func_001E78FC");
extern "C" s32 D_005E06CC__0022D2D4 __asm__("D_005E06CC");
extern "C" s32 D_005E06D0__0022D2D4 __asm__("D_005E06D0");

extern "C" void func_0022D2D4(void *arg0) {
    s32 temp_2;

    func_001E78FC__0022D2D4(M2C_FIELD(arg0, s32 *, 0x100), 0);
    temp_2 = D_005E06D0__0022D2D4 - 1;
    D_005E06D0__0022D2D4 = temp_2;
    if (temp_2 == 0) {
        if (D_005E06CC__0022D2D4 != 0) {
            func_00136FEC__0022D2D4(D_005E06CC__0022D2D4, 3);
        }
        D_005E06CC__0022D2D4 = 0;
    }
}
