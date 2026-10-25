#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0020DC24", func_0020DC24);

extern "C" M2C_UNK func_00457E14(void *, s32);

extern "C" void func_0020E060(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, f32 *, 0x74) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x78) = fparg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x8D) = 0;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x92) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x92) = 0;
    }
    func_00457E14(arg0 + 0x7C, arg3);
}

INCLUDE_ASM("asm/nonmatchings/cod/0020DC24", func_0020E0B0);

/* ghidra */
typedef s32 code(...);
extern "C" void func_002F9E1C__0020E6F4(s32) __asm__("func_002F9E1C");
extern "C" s32 func_0040FD8C__0020E6F4(void *) __asm__("func_0040FD8C");

extern "C" int func_0020E6F4(int *param_1,int param_2) {
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x224))((int)param_1 + (int)*(short *)(*param_1 + 0x220));
  if (*(char *)(param_2 + 0x73) == '\0') {
    func_002F9E1C__0020E6F4(iVar1);
    iVar1 = func_0040FD8C__0020E6F4((void *)(param_2 + 0x48));
  }
  return iVar1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0020DC24", func_0020E744);
