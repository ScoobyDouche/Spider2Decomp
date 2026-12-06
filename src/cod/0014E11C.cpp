#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code__0014E11C(...);
extern "C" int D_005DF88C__0014E11C __asm__("D_005DF88C");
extern "C" s64 D_00681288__0014E11C __asm__("D_00681288");
extern "C" void func_003B239C__0014E11C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0014E11C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0014E11C(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629588__0014E11C __asm__("D_00629588");
extern "C" u32 func_0014E11C(int param_1,s64 param_2) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u32 uVar6;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_70)[4] = *(s64 (*)[4])(_frame + 0x0);
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x20);
  
  plVar3 = alStack_70;
  if (D_005DF88C__0014E11C == 0) {
    func_003B239C__0014E11C(((s32)&D_00681288__0014E11C));
    func_003B2608__0014E11C(((s32)&D_00681288__0014E11C),((s32)&D_00629588__0014E11C),0x2f);
    D_005DF88C__0014E11C = 1;
  }
  uVar6 = 0;
  if (param_2 != 0) {
    plVar5 = (s64 *)((int)param_2 + 0x18);
    func_003B239C__0014E11C(alStack_70);
    if (plVar5 != alStack_70) {
      func_003B23C4__0014E11C(alStack_70,plVar5);
    }
    plVar2 = (s64 *)(param_1 + 0x18);
    uVar4 = 0;
    do {
      bVar1 = false;
      if (*plVar3 != *plVar2) goto LAB_0014e1d4;
      uVar4 = uVar4 + 1;
      plVar2 = plVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_0014e1d4:
    if (bVar1) {
      uVar6 = 1;
    }
    else {
      plVar3 = alStack_50;
      func_003B239C__0014E11C(plVar3);
      if (plVar5 != plVar3) {
        func_003B23C4__0014E11C(plVar3,plVar5);
      }
      plVar5 = &D_00681288__0014E11C;
      uVar4 = 0;
      do {
        bVar1 = false;
        if (*plVar3 != *plVar5) goto LAB_0014e230;
        uVar4 = uVar4 + 1;
        plVar5 = plVar5 + 1;
        plVar3 = plVar3 + 1;
      } while (uVar4 < 4);
      bVar1 = true;
LAB_0014e230:
      if (!bVar1) {
        return 0;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014E11C", func_0014E11C);
#endif

extern "C" void func_0014BDC0__0014E260(s32, M2C_UNK *, s32, s32) __asm__("func_0014BDC0");

extern "C" s32 func_0014E260(s32 arg0, s32 arg1, s32 arg2, M2C_UNK *arg3) {
    M2C_UNK *var_7;

    var_7 = arg3;
    if (var_7 == NULL) {
        var_7 = (void *)"walk ";
    }
    func_0014BDC0__0014E260(arg0, arg1, arg2, var_7);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0014E298(...);
extern "C" u8 D_0062F3C8__0014E298 __asm__("D_0062F3C8");
extern "C" s32 * func_00139810__0014E298(s32) __asm__("func_00139810");
extern "C" s32 func_0014BF38__0014E298(void *, s32) __asm__("func_0014BF38");
extern "C" void func_003B239C__0014E298(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0014E298(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0014E298(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_00629C18__0014E298 __asm__("D_00629C18");
extern "C" void * func_0014E298(void *param_1,s32 param_2) {
  bool bVar1;
  void *pvVar2;
  int iVar3;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_0014BF38__0014E298(param_1,param_2);
  *(u32 *)((int)param_1 + 0x1e4) = 0;
  *(u32 *)((int)param_1 + 0x1e8) = 0;
  *(u8 **)((int)param_1 + 0x10) = &D_0062F3C8__0014E298;
  *(u32 *)((int)param_1 + 0x1f0) = 0;
  pvVar2 = func_00139810__0014E298(0x14);
  *(void **)pvVar2 = pvVar2;
  *(void **)((int)pvVar2 + 4) = pvVar2;
  *(void **)((int)param_1 + 0x1f0) = pvVar2;
  iVar3 = 0;
  do {
    bVar1 = iVar3 != -1;
    iVar3 = iVar3 + -1;
  } while (bVar1);
  iVar3 = 0;
  do {
    bVar1 = iVar3 != -1;
    iVar3 = iVar3 + -1;
  } while (bVar1);
  func_003B239C__0014E298(auStack_50);
  func_003B2608__0014E298(auStack_50,((s32)&D_00629C18__0014E298),0x2f);
  if (auStack_50 != (u8 *)((int)param_1 + 0x18)) {
    func_003B23C4__0014E298((u8 *)((int)param_1 + 0x18),auStack_50);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014E11C", func_0014E298);
#endif
