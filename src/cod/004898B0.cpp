#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_004898B0(...);
extern "C" float D_00672240__004898B0 __asm__("D_00672240");
extern "C" int D_00608314__004898B0 __asm__("D_00608314");
extern "C" int D_005E20C4__004898B0 __asm__("D_005E20C4");
extern "C" void func_00382084__004898B0(void *, void *, s32, void *, s32, s32, s32, s32) __asm__("func_00382084");
extern "C" s32 func_0038D478__004898B0(void *, s32) __asm__("func_0038D478");
extern "C" s32 func_00457AB0__004898B0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__004898B0(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__004898B0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 * func_004625DC__004898B0(void *, void *, s32, s32) __asm__("func_004625DC");
extern "C" s32 func_0058BA2C__004898B0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u8 D_0066AE98__004898B0 __asm__("D_0066AE98");
extern "C" s32 func_004898B0(s32 param_1,void *param_2,s32 param_3) {
  int iVar1;
  bool bVar2;
  s32 lVar3;
  int iVar4;
  float *pfVar5;
  u8 *puVar6;
  float fVar7;
  u8 auStack_80 [16];
  int aiStack_70 [4];
  u8 auStack_60 [16];
  u8 auStack_50 [16];
  float afStack_40 [4];
  
  fVar7 = D_00672240__004898B0;
  iVar1 = *(int *)((int)param_2 + 0x104);
  iVar4 = iVar1 + -4;
  *(int *)((int)param_2 + 0x104) = iVar4;
  pfVar5 = (float *)(iVar4 - (int)(*(float *)(iVar1 + -4) * fVar7));
  *(float **)((int)param_2 + 0x104) = pfVar5;
  if (param_3 == 0) {
    puVar6 = auStack_80;
    fVar7 = pfVar5[1];
    lVar3 = func_0038D478__004898B0(*(void **)(D_00608314__004898B0 + 0x100),(s32)(int)*pfVar5);
    func_00457AB0__004898B0((s32)(int)puVar6,lVar3,-1);
    func_00457CF8__004898B0(auStack_60,puVar6);
    func_004625DC__004898B0(aiStack_70, auStack_60, 8, (s32)(int)pfVar5);
    func_00457AB0__004898B0((s32)(int)auStack_60,(s32)aiStack_70[0],-1);
    func_00457AB0__004898B0((s32)(int)auStack_50,((s32)&D_0066AE98__004898B0),-1);
    func_00382084__004898B0(*(void **)(*(int *)(D_005E20C4__004898B0 + 0xc) + 0x30),auStack_60,(s32)(int)fVar7,
                  auStack_50,0,0,0,0);
    func_00457DD0__004898B0((s32)(int)aiStack_70,2);
    func_00457DD0__004898B0((s32)(int)puVar6,2);
    lVar3 = 0;
  }
  else {
    bVar2 = false;
    if ((*(int *)(D_005E20C4__004898B0 + 0x14) == 0xc) || (*(char *)(D_005E20C4__004898B0 + 99) != '\0')) {
      bVar2 = true;
    }
    lVar3 = 0;
    if (!bVar2) {
      afStack_40[0] = (float)*(int *)(*(int *)(*(int *)(D_005E20C4__004898B0 + 0xc) + 0x30) + 200);
      func_0058BA2C__004898B0(*(u32 *)((int)param_2 + 0x104),afStack_40,4);
      lVar3 = 1;
      *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
    }
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004898B0", func_004898B0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489A7C(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004898B0", func_00489A98);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489C84(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code_00489CA0(...);
extern "C" int D_005E20C4__00489CA0 __asm__("D_005E20C4");
extern "C" void func_003827D0__00489CA0(void *, s32, s32, f32, f32) __asm__("func_003827D0");
extern "C" s32 func_0058BA2C__00489CA0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00489CA0(s32 param_1,void *param_2,s32 param_3) {
  int iVar1;
  bool bVar2;
  s32 lVar3;
  float afStack_20 [4];
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -8;
  if (param_3 == 0) {
    func_003827D0__00489CA0(*(void **)(*(int *)(D_005E20C4__00489CA0 + 0xc) + 0x30), (s32)(int)param_2, 0, *(float *)(iVar1 + -8), *(float *)(iVar1 + -4));
    lVar3 = 0;
  }
  else {
    bVar2 = false;
    if ((*(int *)(D_005E20C4__00489CA0 + 0x14) == 0xc) || (*(char *)(D_005E20C4__00489CA0 + 99) != '\0')) {
      bVar2 = true;
    }
    lVar3 = 0;
    if (!bVar2) {
      afStack_20[0] = (float)*(int *)(*(int *)(*(int *)(D_005E20C4__00489CA0 + 0xc) + 0x30) + 200);
      func_0058BA2C__00489CA0(*(u32 *)((int)param_2 + 0x104),afStack_20,4);
      lVar3 = 1;
      *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
    }
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004898B0", func_00489CA0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489D68(void) {
    func_0041C22C();
}
