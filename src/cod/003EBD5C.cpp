#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_00661900__003EBD5C[] __asm__("D_00661900");
extern "C" s32 func_0058C4C0__003EBD5C(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u32 func_003EBD5C(int param_1,int param_2) {
  u32 uVar1;
  s32 lVar2;
  
  if ((*(int *)(param_1 + 0x808) == 0) || (*(int *)(param_1 + 0x808) == *(int *)(param_2 + 0x10))) {
    lVar2 = func_0058C4C0__003EBD5C(param_2 + 0x14,(int)D_00661900__003EBD5C,0x19);
    uVar1 = 1;
    if (lVar2 != 0) {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EBD5C", func_003EBD5C);
#endif

/* m2c --context */
extern "C" M2C_UNK func_0058C688__003EBDAC(void *, s32, s32) __asm__("func_0058C688");

extern "C" void func_003EBDAC(void *arg0, s32 arg1) {
    func_0058C688__003EBDAC(arg0 + 0x7FC, arg1, 0xC);
    M2C_FIELD(arg0, s8 *, 0x807) = 0;
}
