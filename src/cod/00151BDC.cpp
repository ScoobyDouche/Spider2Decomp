#include "common.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1 on to func_001501E8 explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_00629588__00151BDC[] __asm__("D_00629588");
extern "C" u8 D_0062EFC8;
extern "C" s32 func_001501E8__00151BDC(s32, s32) __asm__("func_001501E8");
extern "C" void func_003B239C__00151BDC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00151BDC(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00151BDC(void *, s32, s32) __asm__("func_003B2608");

extern "C" s64 func_00151BDC(s32 param_1, s32 arg1) {
  u8 *puVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001501E8__00151BDC(param_1, arg1);
  *(u8 **)((int)param_1 + 0x10) = &D_0062EFC8;
  func_003B239C__00151BDC(auStack_40);
  func_003B2608__00151BDC(auStack_40,(int)D_00629588__00151BDC,0x2f);
  puVar1 = (u8 *)((int)param_1 + 0x18);
  if (auStack_40 != puVar1) {
    func_003B23C4__00151BDC(puVar1,auStack_40);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00151BDC", func_00151BDC);
#endif
