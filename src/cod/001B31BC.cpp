#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001B31BC", func_001B31BC);

extern "C" M2C_UNK func_001B12DC(s32);
extern "C" M2C_UNK func_001B158C();

extern "C" void func_001B33E0(s32 arg0) {
    func_001B158C();
    func_001B12DC(arg0);
}

extern "C" M2C_UNK func_001B12F8();
extern "C" M2C_UNK func_001B1584(s32);

extern "C" void func_001B340C(s32 arg0) {
    func_001B12F8();
    func_001B1584(arg0);
}

/* m2c --context */
extern "C" s32 * func_001B14C8__001B3438(void *, s32, s32) __asm__("func_001B14C8");
extern "C" void func_00328B3C__001B3438(s32) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__001B3438 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00634978__001B3438 __asm__("D_00634978");

extern "C" s32 *func_001B3438(void *arg0, s32 arg1, s32 arg2) {
    func_001B14C8__001B3438(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x14) = &D_00634978__001B3438;
    if (D_005E1CB8__001B3438 == 0) {
        func_00328B3C__001B3438((s32) ((void *)"ai_locomotion_adv_walk_commander::ai_locomotion_adv_walk_commander(ai_locomotion_command_processor *, eLocomotionCommanderType)"));
    }
    return (s32 *) arg0;
}
