#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_0036A268(...);
extern "C" void * func_00355178__0036A268(void *, s32) __asm__("func_00355178");
extern "C" void func_0036AE98__0036A268(void *, s32) __asm__("func_0036AE98");
extern "C" s32 func_00457AB0__0036A268(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0036A268(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__0036A268(s32, s32) __asm__("func_00457E60");
extern "C" s32 func_00458338__0036A268(void *, s32, s32) __asm__("func_00458338");

extern "C" u8 D_00654330__0036A268 __asm__("D_00654330");
extern "C" u8 D_00654370__0036A268 __asm__("D_00654370");
extern "C" u8 D_00654378__0036A268 __asm__("D_00654378");
extern "C" u8 D_00654350__0036A268 __asm__("D_00654350");
extern "C" u8 D_00654360__0036A268 __asm__("D_00654360");
extern "C" u8 D_00654380__0036A268 __asm__("D_00654380");
extern "C" void func_0036A268(s32 param_1,s32 param_2) {
  u32 uVar1;
  int iVar2;
  int iVar3;
  u32 *puVar4;
  int iVar5;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  char* (&apcStack_90)[4] = *(char* (*)[4])(_frame + 0x0);
  u32 (&auStack_80)[4] = *(u32 (*)[4])(_frame + 0x10);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x30);
  
  iVar3 = 0;
  iVar5 = (int)param_1;
  puVar4 = (u32 *)(iVar5 + 0x10c);
  do {
    func_00457AB0__0036A268(apcStack_90,((s32)&D_00654330__0036A268),0xffffffffffffffff);
    if (iVar3 < 0x1a) {
      *apcStack_90[0] = (char)iVar3 + 'A';
    }
    else if (iVar3 < 0x23) {
      *apcStack_90[0] = (char)iVar3 + '\x17';
    }
    else if (iVar3 == 0x23) {
      *apcStack_90[0] = '0';
    }
    else if (iVar3 == 0x24) {
      func_00457E60__0036A268(apcStack_90,((s32)&D_00654370__0036A268));
    }
    else if (iVar3 == 0x25) {
      func_00457E60__0036A268(apcStack_90,((s32)&D_00654378__0036A268));
    }
    iVar2 = iVar3 * 4;
    func_00457AB0__0036A268(auStack_70,((s32)&D_00654350__0036A268),0xffffffffffffffff);
    iVar3 = iVar3 + 1;
    func_00458338__0036A268(auStack_80,auStack_70,apcStack_90);
    uVar1 = func_00355178__0036A268(param_2,auStack_80[0]);
    *puVar4 = uVar1;
    func_00457DD0__0036A268(auStack_80,2);
    puVar4 = puVar4 + 1;
    func_00457DD0__0036A268(auStack_70,2);
    func_00457AB0__0036A268(auStack_60,((s32)&D_00654360__0036A268),0xffffffffffffffff);
    func_00458338__0036A268(auStack_80,auStack_60,apcStack_90);
    uVar1 = func_00355178__0036A268(param_2,auStack_80[0]);
    *(u32 *)(iVar5 + iVar2 + 0x1a4) = uVar1;
    func_00457DD0__0036A268(auStack_80,2);
    func_00457DD0__0036A268(auStack_60,2);
    func_00457DD0__0036A268(apcStack_90,2);
  } while (iVar3 < 0x26);
  uVar1 = func_00355178__0036A268(param_2,((s32)&D_00654380__0036A268));
  *(u32 *)(iVar5 + 0x23c) = uVar1;
  func_0036AE98__0036A268(param_1,1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A268", func_0036A268);
#endif
