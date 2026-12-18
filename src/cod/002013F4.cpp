#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
typedef s32 code_002013F4(...);
extern "C" float D_00638BF8__002013F4 __asm__("D_00638BF8");
extern "C" float D_00638BFC__002013F4 __asm__("D_00638BFC");
extern "C" s32 func_00106CC4__002013F4(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00110F30__002013F4(s32, s32, s32, s32) __asm__("func_00110F30");
extern "C" s32 func_0012AD2C__002013F4(void *, void *, s32, void *, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" void func_001C0AB0__002013F4(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__002013F4(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__002013F4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002013F4(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00638BE8__002013F4 __asm__("D_00638BE8");
extern "C" u8 D_00638BF0__002013F4 __asm__("D_00638BF0");
extern "C" void func_002013F4(void *param_1) {
  int iVar1;
  s32 lVar2;
  s32 uVar3;
  s32 lVar4;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x20);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x40);
  
  func_001C0AB0__002013F4(param_1);
  iVar1 = (**(code_002013F4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  func_003B2608__002013F4(auStack_90,((s32)&D_00638BE8__002013F4),0x18);
  iVar1 = (**(code_002013F4 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_0012AD2C__002013F4(*(void **)(iVar1 + 0x38),auStack_90,-1,(void *)0x0,D_00638BFC__002013F4,D_00638BF8__002013F4,
                D_00638BF8__002013F4,D_00638BF8__002013F4,D_00638BF8__002013F4,D_00638BF8__002013F4);
  lVar2 = (**(code_002013F4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar4 = (s32)(int)auStack_60;
  func_00457AB0__002013F4(lVar4,((s32)&D_00638BF0__002013F4),-1);
  func_00110F30__002013F4((s32)(int)auStack_70,lVar2,(s32)*(int *)((int)param_1 + 0x2c),lVar4);
  func_00457DD0__002013F4(lVar4,2);
  uVar3 = (**(code_002013F4 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_003B2608__002013F4(auStack_50,auStack_70[0],1);
  func_00106CC4__002013F4(uVar3,auStack_50,7,0xa01,0,0,0,0, 1);
  func_00457DD0__002013F4((s32)(int)auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002013F4", func_002013F4);
#endif
