#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_004009D4);

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00401250);

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00401408);

extern "C" M2C_UNK func_00402494();

extern "C" void func_00402478(void) {
    func_00402494();
}

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402494);

INCLUDE_RODATA("asm/nonmatchings/cod/004009D4", D_006621E8);

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402548);

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402C4C);

extern "C" f32 func_00584F88__00402CC0(f32, f32) __asm__("func_00584F88");
extern "C" f32 func_00402CC0(f32 x, void *p) {
    return func_00584F88__00402CC0(x, *(f32 *)((char *)p + 0x1C));
}

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402CDC);

INCLUDE_RODATA("asm/nonmatchings/cod/004009D4", D_00662228);
