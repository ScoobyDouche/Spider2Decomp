#include "common.h"
#include "m2c_macros.h"

extern "C" void func_001DA178(void *arg0) {
    f32 var_f0;

    if ((M2C_FIELD(arg0, s8 *, 0xB8) != 0) || (M2C_FIELD(arg0, s32 *, 0xC) != 0)) {
        var_f0 = 4.3f;
    } else {
        var_f0 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = var_f0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DA178", D_00632128);

INCLUDE_ASM("asm/nonmatchings/cod/001DA178", func_001DA1A8);

extern "C" M2C_UNK func_001D7B8C();

extern "C" void func_001DA35C(void) {
    func_001D7B8C();
}
