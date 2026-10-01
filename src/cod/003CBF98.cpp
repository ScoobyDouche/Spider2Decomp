#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CBF98", func_003CBF98);

INCLUDE_ASM("asm/nonmatchings/cod/003CBF98", func_003CC010);

INCLUDE_ASM("asm/nonmatchings/cod/003CBF98", func_003CC040);

extern "C" M2C_UNK func_00391A1C(s32, f32);

extern "C" void func_003CC0D4(void *arg0, s32, s32 arg2) {
    func_00391A1C(arg2, M2C_FIELD(arg0, f32 *, 8));
}

INCLUDE_ASM("asm/nonmatchings/cod/003CBF98", func_003CC0F4);

INCLUDE_ASM("asm/nonmatchings/cod/003CBF98", func_003CC120);
