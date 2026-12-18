#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* ghidra */
typedef s32 code_00211FB8(...);
extern "C" void func_00104D80__00211FB8(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__00211FB8(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__00211FB8(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00211FB8(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00639068__00211FB8 __asm__("D_00639068");
extern "C" void func_00211FB8(int param_1) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001C0AB0__00211FB8(param_1);
  uVar1 = (**(code_00211FB8 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00211FB8(auStack_40,((s32)&D_00639068__00211FB8),1);
  func_00106CC4__00211FB8(uVar1,auStack_40,7,0x209,0,0,0,0, 1);
  *(u32 *)(param_1 + 0x48) = 0;
  *(u8 *)(param_1 + 0x54) = 0;
  uVar1 = (**(code_00211FB8 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_00104D80__00211FB8(uVar1,1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00211FB8", func_00211FB8);
#endif

/* m2c --context */
extern "C" void func_0021206C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x55) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x55) = 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x56) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x56) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x50) = fparg4;
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg4;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg3;
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x57) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x57) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x34) = fparg5;
    if (fparg5 <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x30) = fparg1;
    if (fparg1 < 0.1f) {
        M2C_FIELD(arg0, f32 *, 0x30) = 0.1f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x30) > 5.0f) {
        M2C_FIELD(arg0, f32 *, 0x30) = 5.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x38) = fparg2;
}
