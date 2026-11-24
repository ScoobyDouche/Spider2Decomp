#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003578B8(...);
extern "C" int D_00608314__003578B8 __asm__("D_00608314");
extern "C" s32 func_0038D450__003578B8(void *, s32) __asm__("func_0038D450");
extern "C" void func_0058C908__003578B8(u8 *, s32, s32, s32) __asm__("func_0058C908");

extern "C" u8 D_00652020__003578B8 __asm__("D_00652020");
extern "C" void func_003578B8(s32 param_1,s32 param_2) {
  s32 uVar1;
  s32 uVar2;
  
  uVar1 = func_0038D450__003578B8(*(u32 *)(D_00608314__003578B8 + 0x100),param_1);
  uVar2 = func_0038D450__003578B8(*(u32 *)(D_00608314__003578B8 + 0x100),0x38);
  func_0058C908__003578B8(param_2,uVar1,uVar2,((s32)&D_00652020__003578B8));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003578B8", func_003578B8);
#endif

extern "C" s32 func_0038D450(s32, s32);
extern "C" M2C_UNK func_0058C908(s32, s32, s32);
extern "C" void *D_00608314;

extern "C" void func_00357928(s32 arg0, s32 arg1, s32 arg2) {
    func_0058C908(arg1, func_0038D450(M2C_FIELD(D_00608314, s32 *, 0x100), arg0), arg2);
}
