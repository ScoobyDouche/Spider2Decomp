#include "common.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1 on to func_0014BF38 explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_00629588__0014F5D8[] __asm__("D_00629588");
extern "C" u8 D_0062F2C8;
extern "C" s32 func_0014BF38__0014F5D8(s32, s32) __asm__("func_0014BF38");
extern "C" void func_003B239C__0014F5D8(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0014F5D8(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0014F5D8(void *, s32, s32) __asm__("func_003B2608");

extern "C" s64 func_0014F5D8(s32 param_1, s32 arg1) {
  int iVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_0014BF38__0014F5D8(param_1, arg1);
  iVar1 = (int)param_1;
  *(u32 *)(iVar1 + 0x1e8) = 0;
  *(u8 *)(iVar1 + 0x1ec) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_0062F2C8;
  func_003B239C__0014F5D8(auStack_40);
  func_003B2608__0014F5D8(auStack_40,(int)D_00629588__0014F5D8,0x2f);
  if (auStack_40 == (u8 *)(iVar1 + 0x18)) {
    *(u8 *)(iVar1 + 0x1ec) = 0;
  }
  else {
    func_003B23C4__0014F5D8((u8 *)(iVar1 + 0x18),auStack_40);
    *(u8 *)(iVar1 + 0x1ec) = 0;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014F5D8", func_0014F5D8);
#endif
