#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00431AF0", func_00431AF0);

INCLUDE_ASM("asm/nonmatchings/cod/00431AF0", func_00431BD0);

extern "C" s32 func_0030A308();
extern "C" M2C_UNK func_0043058C(s32, M2C_UNK, s32, s32);

extern "C" void func_00431CAC(s32 arg0, s32 arg1) {
    func_0043058C(arg0, 0, func_0030A308(), arg1);
}

extern "C" M2C_UNK func_00430ACC();

extern "C" void func_00431CF0(void) {
    func_00430ACC();
}

/* m2c --context */
extern "C" M2C_UNK D_00608310__00431D0C __asm__("D_00608310");

extern "C" s32 func_00431D0C(s32 arg0, s32 arg1) {
    return *((M2C_UNK *)((u8 *)&D_00608310__00431D0C + (arg1 * 4)));
}
