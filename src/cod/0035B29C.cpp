#include "common.h"
#include "m2c_macros.h"

struct S35 { char pad[0x68]; s32 n; };
extern "C" void func_00352E78__0035B29C(const char *, f32) __asm__("func_00352E78");
extern "C" void func_0035B334__0035B29C(S35 *, s32) __asm__("func_0035B334");
extern "C" char D_00652A88__0035B29C[] __asm__("D_00652A88");
extern "C" void func_0035B29C(S35 *s) {
    s32 old = s->n;
    if (old > 0) s->n = 1; else s->n = old + 1;
    func_0035B334__0035B29C(s, 0);
    if (old != s->n) {
        func_00352E78__0035B29C(D_00652A88__0035B29C, 1.0f);
    }
}

/* m2c --context */
struct func_0035B304_V1B { char pad[60]; };
struct func_0035B304_V1 : func_0035B304_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0035B304(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
    ((func_0035B304_V1 *)temp_6)->f(2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035B334);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035B458);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035B78C);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035BAD8);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035BDD0);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035C6D0);

INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035D158);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0035DB70(...);
extern "C" u8 * D_006582AC__0035DB70 __asm__("D_006582AC");
extern "C" short D_006582A8__0035DB70 __asm__("D_006582A8");
extern "C" u8 D_00658188__0035DB70 __asm__("D_00658188");
extern "C" s32 func_00350984__0035DB70(s32, s32, u32, u32, u32, u32) __asm__("func_00350984");

extern "C" s32 func_0035DB70(s32 param_1,s32 param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  
  func_00350984__0035DB70(param_1,param_2,0,0,8,0);
  iVar3 = (int)param_1;
  *(int *)(iVar3 + 0x60) = (int)param_2;
  *(u32 *)(iVar3 + 0x48) = *(u32 *)(iVar3 + 0x48) & 0xffffffef;
  *(u8 **)(iVar3 + 0x5c) = &D_00658188__0035DB70;
  (*(code_0035DB70 *)D_006582AC__0035DB70)(iVar3 + D_006582A8__0035DB70,0x80e6d03f,0xffe6d03f,0xffe6d03f);
  *(u32 *)(iVar3 + 100) = 0;
  puVar1 = (u32 *)(iVar3 + 0x78);
  *(u32 *)(iVar3 + 0x88) = 0;
  iVar2 = 3;
  *(u32 *)(iVar3 + 0x9c) = 0;
  *(u32 *)(iVar3 + 0xa0) = 0;
  do {
    puVar1[-4] = 0;
    iVar2 = iVar2 + -1;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (-1 < iVar2);
  iVar2 = 3;
  puVar1 = (u32 *)(iVar3 + 0x98);
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -1;
  } while (-1 < iVar2);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035DB70);
#endif

/* ghidra */
typedef void code(...);
extern "C" u8 D_00658188;
extern "C" void func_00350B24__0035DC80(void *, s32) __asm__("func_00350B24");

extern "C" void func_0035DC80(s32 param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = (int)param_1;
  piVar2 = (int *)(iVar4 + 0x78);
  *(u8 **)(iVar4 + 0x5c) = &D_00658188;
  do {
    iVar1 = piVar2[-4];
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x4c) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 8),3);
    }
    if ((iVar3 != 0) && (iVar1 = *piVar2, iVar1 != 0)) {
      (**(code **)(*(int *)(iVar1 + 0x4c) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 8),3);
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 4);
  piVar2 = (int *)(iVar4 + 0x90);
  iVar3 = 2;
  do {
    iVar4 = *piVar2;
    if (iVar4 != 0) {
      (**(code **)(*(int *)(iVar4 + 0x4c) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 0x4c) + 8),3);
    }
    iVar3 = iVar3 + -1;
    piVar2 = piVar2 + 1;
  } while (-1 < iVar3);
  func_00350B24__0035DC80(param_1,param_2);
  return;
}
