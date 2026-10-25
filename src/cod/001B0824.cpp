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

/* m2c --context */
extern "C" void func_00328B3C__001B0B50(s32) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__001B0B50 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00637C60__001B0B50 __asm__("D_00637C60");

extern "C" s32 *func_001B0B50(void *arg0) {
    M2C_SFIELD(arg0, M2C_UNK **, 0x14) = &D_00637C60__001B0B50;
    if (D_005E1CB8__001B0B50 == 0) {
        func_00328B3C__001B0B50((s32) ((void *)"ai_locomotion_commander::ai_locomotion_commander(ai_locomotion_command_processor *, eLocomotionCommanderType)"));
    }
    return (s32 *) arg0;
}
