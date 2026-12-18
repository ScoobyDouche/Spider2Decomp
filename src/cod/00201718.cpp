#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
typedef s32 code__00201718(...);
extern "C" s32 func_00106CC4__00201718(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00110F30__00201718(s32, s32, s32, s32) __asm__("func_00110F30");
extern "C" void func_001C0AB0__00201718(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00201718(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__00201718(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00201718(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00638B98__00201718 __asm__("D_00638B98");
extern "C" void func_00201718(void *param_1) {
  int iVar1;
  s64 lVar2;
  s64 uVar3;
  s64 lVar4;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x20);
  
  func_001C0AB0__00201718(param_1);
  iVar1 = (**(code__00201718 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  lVar2 = (**(code__00201718 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar4 = (s64)(int)auStack_60;
  func_00457AB0__00201718(lVar4,((s32)&D_00638B98__00201718),-1);
  func_00110F30__00201718((s64)(int)auStack_70,lVar2,(s64)*(int *)((int)param_1 + 0x2c),lVar4);
  func_00457DD0__00201718(lVar4,2);
  uVar3 = (**(code__00201718 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_003B2608__00201718(auStack_50,auStack_70[0],1);
  func_00106CC4__00201718(uVar3,auStack_50,7,0xa01,0,0,0,0, 1);
  func_00457DD0__00201718((s64)(int)auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00201718", func_00201718);
#endif
