#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00457E60__00465480(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_00609048__00465480 __asm__("D_00609048");
extern "C" s32 D_00609074__00465480 __asm__("D_00609074");
extern "C" s32 D_00609078__00465480 __asm__("D_00609078");
extern "C" s32 D_0060907C__00465480 __asm__("D_0060907C");
extern "C" M2C_UNK D_0066AE98__00465480 __asm__("D_0066AE98");

extern "C" void func_00465480() {
    func_00457E60__00465480((s32) &D_00609048__00465480, (s32) &D_0066AE98__00465480);
    D_00609074__00465480 = 0;
    D_00609078__00465480 = 0;
    D_0060907C__00465480 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00465480", func_00465480);
#endif

extern "C" M2C_UNK func_00457E60(M2C_UNK *, M2C_UNK *);
extern "C" M2C_UNK D_00609048;
extern "C" M2C_UNK D_0066AE98;

extern "C" void func_004654C0(void) {
    func_00457E60(&D_00609048, &D_0066AE98);
}

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 134/134 seeds, cover 0.90 */
/* ghidra */
typedef void code__004654E8(...);
extern "C" u32 D_00609048__004654E8 __asm__("D_00609048");
extern "C" u32 D_00609058__004654E8 __asm__("D_00609058");
extern "C" u32 D_00609068__004654E8 __asm__("D_00609068");
extern "C" s32 func_00457E14__004654E8(s32, void *) __asm__("func_00457E14");
extern "C" void * func_00458194__004654E8(void *) __asm__("func_00458194");
extern "C" void func_00466554__004654E8(int) __asm__("func_00466554");
extern "C" s32 func_0058C4C0__004654E8(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u8 D_0066AE98__004654E8 __asm__("D_0066AE98");
extern "C" u32 func_004654E8(s32 param_1,u32 param_2) {
  s64 lVar1;
  
  if (((param_2 & 1) != 0) && (lVar1 = func_0058C4C0__004654E8(D_00609048__004654E8,((s32)&D_0066AE98__004654E8),0x400), lVar1 != 0)) {
    return 0;
  }
  if (param_2 == 2) {
    lVar1 = func_0058C4C0__004654E8(D_00609058__004654E8,((s32)&D_0066AE98__004654E8),0x400);
    if (lVar1 != 0) {
      return 0;
    }
    func_00457E14__004654E8(((s32)&D_00609058__004654E8),param_1);
  }
  else if ((int)param_2 < 3) {
    if (param_2 == 1) {
      func_00457E14__004654E8(((s32)&D_00609048__004654E8),param_1);
    }
  }
  else if (param_2 == 3) {
    func_00466554__004654E8(1);
    func_00457E14__004654E8(((s32)&D_00609048__004654E8),param_1);
  }
  else if (param_2 == 4) {
    lVar1 = func_0058C4C0__004654E8(D_00609068__004654E8,((s32)&D_0066AE98__004654E8),0x400);
    if (lVar1 != 0) {
      return 0;
    }
    func_00457E14__004654E8(((s32)&D_00609068__004654E8),param_1);
  }
  func_00458194__004654E8(((s32)&D_00609048__004654E8));
  func_00458194__004654E8(((s32)&D_00609058__004654E8));
  func_00458194__004654E8(((s32)&D_00609068__004654E8));
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00465480", func_004654E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0046566C(...);
extern "C" int D_005E2710__0046566C __asm__("D_005E2710");
extern "C" u32 D_00609048__0046566C __asm__("D_00609048");
extern "C" u32 D_00609058__0046566C __asm__("D_00609058");
extern "C" u32 D_00609068__0046566C __asm__("D_00609068");
extern "C" s32 func_00108BBC__0046566C(void *, void *) __asm__("func_00108BBC");
extern "C" void func_003B239C__0046566C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0046566C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_0043D7FC__0046566C(void *) __asm__("func_0043D7FC");
extern "C" void * func_00457CF8__0046566C(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0046566C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__0046566C(s32, s32) __asm__("func_00457E60");
extern "C" void * func_00458194__0046566C(void *) __asm__("func_00458194");
extern "C" void func_00466554__0046566C(s32) __asm__("func_00466554");
extern "C" s32 func_0058C4C0__0046566C(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u8 D_0066AE98__0046566C __asm__("D_0066AE98");
extern "C" u8 D_0066B388__0046566C __asm__("D_0066B388");
extern "C" void func_0046566C(s32 param_1,s32 param_2) {
  int *piVar1;
  void *pvVar2;
  s32 lVar3;
  s32 lVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x10);
  
  func_00457CF8__0046566C(auStack_50,(void *)param_1);
  func_00458194__0046566C(auStack_50);
  if (param_2 == 2) {
    func_0058C4C0__0046566C(auStack_50[0],D_00609058__0046566C,0x400);
    func_00457E60__0046566C(((s32)&D_00609058__0046566C),((s32)&D_0066AE98__0046566C));
  }
  else {
    if (param_2 < 3) {
      if (param_2 != 1) goto LAB_00465778;
    }
    else if (param_2 != 3) {
      if (param_2 == 4) {
        func_0058C4C0__0046566C(auStack_50[0],D_00609068__0046566C,0x400);
        func_00457E60__0046566C(((s32)&D_00609068__0046566C),((s32)&D_0066AE98__0046566C));
      }
      goto LAB_00465778;
    }
    func_0058C4C0__0046566C(auStack_50[0],D_00609048__0046566C,0x400);
    func_00457E60__0046566C(((s32)&D_00609048__0046566C),((s32)&D_0066AE98__0046566C));
    if (param_2 == 3) {
      func_00466554__0046566C(0);
    }
  }
LAB_00465778:
  piVar1 = *(int **)(D_005E2710__0046566C + 0x1c8);
  if (piVar1 != (int *)0x0) {
    lVar3 = (**(code_0046566C **)(*piVar1 + 0x20c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x208));
    lVar4 = 0;
    if (lVar3 != 0) {
      pvVar2 = (void *)(**(code_0046566C **)(*piVar1 + 0x214))
                                 ((int)piVar1 + (int)*(short *)(*piVar1 + 0x210));
      func_003B239C__0046566C(auStack_40);
      func_003B2608__0046566C(auStack_40,((s32)&D_0066B388__0046566C),0x2f);
      lVar4 = func_00108BBC__0046566C(pvVar2,auStack_40);
    }
    if (lVar4 != 0) {
      func_0043D7FC__0046566C(*(void **)((int)lVar4 + 0x6e8));
    }
  }
  func_00457DD0__0046566C((s32)(int)auStack_50,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00465480", func_0046566C);
#endif

extern "C" M2C_UNK func_00457CF8__00465814(void *, s32) __asm__("func_00457CF8");
extern "C" M2C_UNK func_00457DD0__00465814(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00458194__00465814(void *) __asm__("func_00458194");
extern "C" s32 func_0058C4C0__00465814(s32, s32, M2C_UNK) __asm__("func_0058C4C0");
extern "C" s32 D_00609048__00465814 __asm__("D_00609048");
extern "C" s32 D_00609058__00465814 __asm__("D_00609058");
extern "C" s32 D_00609068__00465814 __asm__("D_00609068");
extern "C" s32 D_00609080__00465814 __asm__("D_00609080");

extern "C" s32 func_00465814(s32 arg0) {
    s64 sp[2];
    func_00457CF8__00465814(sp, arg0);
    func_00458194__00465814(sp);
    if (D_00609080__00465814 == 0) {
        if (func_0058C4C0__00465814(D_00609058__00465814, (*(s32 *)((u8 *)sp + 0x0)), 0x400) == 0) {
            func_00457DD0__00465814(sp, 2);
            return 2;
        }
        if (func_0058C4C0__00465814(D_00609048__00465814, (*(s32 *)((u8 *)sp + 0x0)), 0x400) == 0) {
            func_00457DD0__00465814(sp, 2);
            return 1;
        }
        goto block_7;
    }
    if (func_0058C4C0__00465814(D_00609048__00465814, (*(s32 *)((u8 *)sp + 0x0)), 0x400) == 0) {
        func_00457DD0__00465814(sp, 2);
        return 3;
    }
block_7:
    if (func_0058C4C0__00465814(D_00609068__00465814, (*(s32 *)((u8 *)sp + 0x0)), 0x400) != 0) {
        func_00457DD0__00465814(sp, 2);
        return 0;
    }
    func_00457DD0__00465814(sp, 2);
    return 4;
}
