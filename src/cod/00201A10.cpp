#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* ghidra */
typedef s32 code_00201A10(...);
extern "C" s32 func_00106CC4__00201A10(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00110CB8__00201A10(s32, s32, s32, s32, s32) __asm__("func_00110CB8");
extern "C" void func_001C0AB0__00201A10(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00201A10(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__00201A10(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00201A10(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00638C00__00201A10 __asm__("D_00638C00");
extern "C" void func_00201A10(int param_1) {
  int iVar1;
  s32 uVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x20);
  
  func_001C0AB0__00201A10(param_1);
  iVar1 = (**(code_00201A10 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  uVar2 = (**(code_00201A10 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  func_00457AB0__00201A10(auStack_60,((s32)&D_00638C00__00201A10),0xffffffffffffffff);
  func_00110CB8__00201A10(auStack_70,uVar2,*(u32 *)(param_1 + 0x2c),*(u32 *)(param_1 + 0x30),
                auStack_60);
  func_00457DD0__00201A10(auStack_60,2);
  uVar2 = (**(code_00201A10 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00201A10(auStack_50,auStack_70[0],1);
  func_00106CC4__00201A10(uVar2,auStack_50,7,0xa01,0,0,0,0, 1);
  func_00457DD0__00201A10(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00201A10", func_00201A10);
#endif
