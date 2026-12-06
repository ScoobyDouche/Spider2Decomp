#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00156960(...);
extern "C" u32 D_006817B8__00156960 __asm__("D_006817B8");
extern "C" u32 D_006817BC__00156960 __asm__("D_006817BC");
extern "C" u32 D_00629E1C__00156960 __asm__("D_00629E1C");
extern "C" u32 D_006817C0__00156960 __asm__("D_006817C0");
extern "C" u8 D_0062E8E0__00156960 __asm__("D_0062E8E0");
extern "C" u8 D_0062F6C8__00156960 __asm__("D_0062F6C8");
extern "C" s32 func_00159608__00156960(s32, s32) __asm__("func_00159608");
extern "C" void func_003B239C__00156960(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00156960(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00156960(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_006290A0__00156960 __asm__("D_006290A0");
extern "C" u8 D_00629578__00156960 __asm__("D_00629578");
extern "C" s32 func_00156960(void *param_1,s32 param_2) {
  u32 uVar1;
  u8 *puVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_00159608__00156960((s32)(int)param_1,0);
  puVar2 = (u8 *)((int)param_1 + 0x18);
  *(int *)((int)param_1 + 0x14) = (int)param_2;
  *(u8 **)((int)param_1 + 0x10) = &D_0062F6C8__00156960;
  func_003B239C__00156960(puVar2);
  func_003B2608__00156960(puVar2,((s32)&D_006290A0__00156960),0x2f);
  *(u8 *)((int)param_1 + 0x44) = 0;
  *(u32 *)((int)param_1 + 0x38) = 0;
  *(u32 *)((int)param_1 + 0x3c) = 0;
  *(u8 **)((int)param_1 + 0x10) = &D_0062E8E0__00156960;
  *(u32 *)((int)param_1 + 0x40) = 0;
  *(u8 *)((int)param_1 + 0x58) = 0;
  *(u8 *)((int)param_1 + 0x59) = 0;
  *(u8 *)((int)param_1 + 0x5a) = 0;
  *(u8 *)((int)param_1 + 0x5b) = 0;
  *(u8 *)((int)param_1 + 0x5c) = 0;
  func_003B239C__00156960(auStack_40);
  func_003B2608__00156960(auStack_40,((s32)&D_00629578__00156960),0x2f);
  if (auStack_40 != puVar2) {
    func_003B23C4__00156960(puVar2,auStack_40);
  }
  *(u32 *)((int)param_1 + 0x48) = D_006817B8__00156960;
  uVar1 = D_00629E1C__00156960;
  *(u32 *)((int)param_1 + 0x4c) = D_006817BC__00156960;
  *(u32 *)((int)param_1 + 0x50) = D_006817C0__00156960;
  *(u32 *)((int)param_1 + 0x54) = uVar1;
  *(u8 *)((int)param_1 + 0x59) = 0;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00156960", func_00156960);
#endif
