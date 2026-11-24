#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/001BEEF4", func_001BEEF4);

INCLUDE_ASM("asm/nonmatchings/cod/001BEEF4", func_001C01EC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001C032C(...);
extern "C" float D_00631540;
extern "C" void func_00159E28__001C032C(void *) __asm__("func_00159E28");
extern "C" void func_00230EA0__001C032C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__001C032C(s32, s32) __asm__("func_00232520");
extern "C" s32 func_002380B4__001C032C(s32, s32) __asm__("func_002380B4");
extern "C" void func_002384AC__001C032C(s32, s32) __asm__("func_002384AC");
extern "C" void func_002388E8__001C032C(void *, f32) __asm__("func_002388E8");

extern "C" void func_001C032C(void *param_1) {
  int iVar1;
  float fVar2;
  s32 lVar3;
  
  func_002388E8__001C032C(*(void **)((int)param_1 + 0xb8),0.0);
  iVar1 = *(int *)((int)param_1 + 0xb8);
  lVar3 = func_002380B4__001C032C((s32)iVar1,(s32)*(int *)((int)param_1 + 0xbc));
  func_002384AC__001C032C((s32)iVar1,lVar3);
  fVar2 = D_00631540;
  *(u32 *)(*(int *)((int)param_1 + 0xbc) + 0xc0) =
       *(u32 *)(*(int *)((int)param_1 + 0xbc) + 0xc0) & 0xfffffffe;
  func_00230EA0__001C032C(*(void **)((int)param_1 + 0xbc),0.0,fVar2);
  if ((s32)*(int *)((int)param_1 + 0xc0) != 0) {
    func_00232520__001C032C((s32)*(int *)((int)param_1 + 0xbc),(s32)*(int *)((int)param_1 + 0xc0));
  }
  func_00159E28__001C032C(param_1);
  *(u8 *)((int)param_1 + 0x44) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BEEF4", func_001C032C);
#endif
