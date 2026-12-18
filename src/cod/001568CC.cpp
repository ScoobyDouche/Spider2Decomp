#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
typedef s32 code_001568CC(...);
extern "C" s32 func_00106CC4__001568CC(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00159E28__001568CC(void *) __asm__("func_00159E28");
extern "C" void func_003B2608__001568CC(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629BA8__001568CC __asm__("D_00629BA8");
extern "C" void func_001568CC(s32 param_1) {
  s32 uVar1;
  int iVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  iVar2 = (int)param_1;
  uVar1 = (**(code_001568CC **)(*(int *)(iVar2 + 0x10) + 100))
                    (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0x60));
  func_003B2608__001568CC(auStack_40,((s32)&D_00629BA8__001568CC),1);
  func_00106CC4__001568CC(uVar1,auStack_40,0,0x805,0,0,0,0, 1);
  func_00159E28__001568CC(param_1);
  *(u8 *)(iVar2 + 0x44) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001568CC", func_001568CC);
#endif
