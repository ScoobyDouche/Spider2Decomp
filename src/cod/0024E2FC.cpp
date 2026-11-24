#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0024E2FC(...);
extern "C" float D_0063B280;
extern "C" void func_00243398__0024E2FC(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_00243398");

extern "C" void func_0024E2FC(float param_1,float param_2,void *param_3,s32 param_4,s32 param_5,
                  u32 param_6,s32 param_7) {
  *(u32 *)((int)param_3 + 0xac) = param_6;
  *(int *)((int)param_3 + 0xa8) = (int)param_5;
  func_00243398__0024E2FC(param_3,param_4,0,param_5,param_7,0,param_1,D_0063B280,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024E2FC", func_0024E2FC);
#endif
