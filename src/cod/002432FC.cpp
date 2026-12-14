#include "common.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002432FC(...);
extern "C" u8 D_0063C0E8__002432FC __asm__("D_0063C0E8");
extern "C" void * func_001C09C8__002432FC(s32, s32) __asm__("func_001C09C8");
extern "C" void func_003B239C__002432FC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002432FC(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002432FC(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_006385A0__002432FC __asm__("D_006385A0");
extern "C" u8 D_0063AF88__002432FC __asm__("D_0063AF88");
extern "C" s64 func_002432FC(s32 param_1, s32 arg1) {
  int iVar1;
  u8 *puVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  iVar1 = (int)param_1;
  puVar2 = (u8 *)(iVar1 + 0x30);
  func_001C09C8__002432FC(param_1, arg1);
  *(u8 **)(iVar1 + 0x10) = &D_0063C0E8__002432FC;
  func_003B2608__002432FC(puVar2,((s32)&D_006385A0__002432FC),0x2f);
  *(u32 *)(iVar1 + 0x54) = 0;
  *(u32 *)(iVar1 + 0x6c) = 0;
  *(u32 *)(iVar1 + 0x90) = 0;
  *(u32 *)(iVar1 + 0x8c) = 0;
  func_003B239C__002432FC(auStack_40);
  func_003B2608__002432FC(auStack_40,((s32)&D_0063AF88__002432FC),0x2f);
  if (auStack_40 != puVar2) {
    func_003B23C4__002432FC(puVar2,auStack_40);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002432FC", func_002432FC);
#endif
