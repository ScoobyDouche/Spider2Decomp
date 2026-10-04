#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001B0824", func_001B0824);

extern "C" M2C_UNK func_001AE0C4();

extern "C" void func_001B0938(void) {
    func_001AE0C4();
}

extern "C" s32 func_001AE0F0__001B0954(void *) __asm__("func_001AE0F0");
extern "C" void func_001B0954(void *arg0)
{
  func_001AE0F0__001B0954(arg0);
  *((u32 *) (0x1F0 + ((s8 *) arg0))) = 0;
  *((s32 *) (0x1F4 + ((u8 *) arg0))) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001B0824", func_001B0980);

INCLUDE_ASM("asm/nonmatchings/cod/001B0824", func_001B0A1C);

INCLUDE_ASM("asm/nonmatchings/cod/001B0824", func_001B0B50);
