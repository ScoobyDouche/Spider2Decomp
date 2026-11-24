#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00493E08", func_00493E08);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00493F0C(...);
extern "C" u32 D_00609260__00493F0C __asm__("D_00609260");
extern "C" u8 D_00673E60__00493F0C __asm__("D_00673E60");

extern "C" s32 func_00493F0C(void *param_1) {
  *(u32 *)((int)param_1 + 0x1c) = 0;
  *(u32 *)((int)param_1 + 0x20) = 0;
  *(u8 **)((int)param_1 + 0x2c) = &D_00673E60__00493F0C;
  *(u32 *)((int)param_1 + 0x28) = 0;
  *(u32 *)((int)param_1 + 0x24) = 2;
  *(u32 **)((int)param_1 + 4) = &D_00609260__00493F0C;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00493E08", func_00493F0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_00609260__00493F40 __asm__("D_00609260");
extern "C" u8 D_00673E60__00493F40 __asm__("D_00673E60");

extern "C" s32 func_00493F40(s32 param_1,u32 param_2,u32 param_3,u32 param_4,
             u32 param_5) {
  int iVar1;
  
  iVar1 = (int)param_1;
  *(u32 *)(iVar1 + 0x1c) = param_2;
  *(u32 *)(iVar1 + 0x20) = param_3;
  *(u8 **)(iVar1 + 0x2c) = &D_00673E60__00493F40;
  *(u32 *)(iVar1 + 0x24) = param_5;
  *(u32 *)(iVar1 + 0x28) = param_4;
  *(u32 **)(iVar1 + 4) = &D_00609260__00493F40;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00493E08", func_00493F40);
#endif

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_005148CC(s32);
extern "C" M2C_UNK D_00673E60;

extern "C" void func_00493F70(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_00673E60;
    if (temp_4 != 0) {
        func_005148CC(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}
