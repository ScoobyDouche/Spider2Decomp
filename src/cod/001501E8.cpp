#include "common.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1 on to func_0014BBF4 explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001501E8(...);
extern "C" u8 D_0062F1C8__001501E8 __asm__("D_0062F1C8");
extern "C" s32 func_0014BBF4__001501E8(s32, s32) __asm__("func_0014BBF4");
extern "C" void func_003B239C__001501E8(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001501E8(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001501E8(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629580__001501E8 __asm__("D_00629580");
extern "C" s64 func_001501E8(s32 param_1, s32 arg1) {
  int iVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_0014BBF4__001501E8(param_1, arg1);
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x80) = 0;
  *(u8 *)(iVar1 + 0x81) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_0062F1C8__001501E8;
  *(u8 *)(iVar1 + 0x8c) = 0;
  *(u8 *)(iVar1 + 0x8d) = 0;
  *(u8 *)(iVar1 + 0x8e) = 0;
  func_003B239C__001501E8(auStack_40);
  func_003B2608__001501E8(auStack_40,((s32)&D_00629580__001501E8),0x2f);
  if (auStack_40 != (u8 *)(iVar1 + 0x18)) {
    func_003B23C4__001501E8((u8 *)(iVar1 + 0x18),auStack_40);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001501E8", func_001501E8);
#endif
