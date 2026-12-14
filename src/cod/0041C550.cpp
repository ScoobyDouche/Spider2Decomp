#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_2 on to func_0041E720 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0041C550(...);
extern "C" u32 * func_0041E720__0041C550(int, s32) __asm__("func_0041E720");
extern "C" s32 func_00457A7C__0041C550(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__0041C550(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0041C550(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00458394__0041C550(s32, s32, s32) __asm__("func_00458394");
extern "C" s32 func_004583F4__0041C550(void *, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00667478;
extern "C" u8 D_00667490;
extern "C" s32 func_0041C550(int param_1,s32 param_2) {
  s32 lVar1;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x20);
  
  lVar1 = func_0041E720__0041C550(*(u32 *)(param_1 + 0x20), param_2);
  if (lVar1 == 0) {
    func_00457A7C__0041C550(auStack_50);
    func_00458394__0041C550(auStack_30,((s32)&D_00667478),param_2);
    func_004583F4__0041C550(auStack_40,auStack_30,((s32)&D_00667490));
    func_00457E14__0041C550(auStack_50,auStack_40);
    func_00457DD0__0041C550(auStack_40,2);
    func_00457DD0__0041C550(auStack_30,2);
    func_00457DD0__0041C550(auStack_50,2);
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C550", func_0041C550);
#endif

/* m2c --context */
extern "C" void * func_0041BF48__0041C600(void *, s32, s32, void *, s32) __asm__("func_0041BF48");
extern "C" M2C_UNK D_00668118__0041C600 __asm__("D_00668118");

extern "C" void *func_0041C600(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0041BF48__0041C600(arg0, arg1, arg2, arg3, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_00668118__0041C600;
    return arg0;
}
