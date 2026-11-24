#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00374F88);

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_003755C4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);

extern "C" void func_003756D4(int param_1) {
  int iVar1;
  
  *(u8 *)(param_1 + 0xa1) = 1;
  *(u32 *)(param_1 + 0x3c) = 2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 0x4c);
  (**(code **)(iVar1 + 0x9c))(*(int *)(param_1 + 0x28) + (int)*(short *)(iVar1 + 0x98),0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_003756D4);
#endif

extern "C" void func_00375714(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA1) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 5) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00375730);

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037589C);

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037591C);

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037599C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00375A84__00375A48(void *, M2C_UNK) __asm__("func_00375A84");
extern "C" void func_00376220__00375A48(s32, M2C_UNK) __asm__("func_00376220");

extern "C" void func_00375A48(void *arg0) {
    func_00375A84__00375A48(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = 5;
    func_00376220__00375A48(M2C_FIELD(arg0, s32 *, 0x18), 5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00375A48);
#endif

extern "C" void func_00375A84(void *arg0, s32 arg1)
{
  *((s32 *) (((u8 *) arg0) + 0x7C)) = 0;
  *((u32 *) (0x74 + ((u8 *) arg0))) = arg1;
  *((u8 *) (((s8 *) arg0) + 0xA0)) = 1;
  *((u32 *) (((s8 *) arg0) + 0x78)) = 0;
}
