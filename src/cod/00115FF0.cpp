#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00115FF0", func_00115FF0);

extern "C" M2C_UNK func_00103CBC(f32);

extern "C" void func_00117080(void *arg0) {
    f32 temp_f12;

    temp_f12 = M2C_FIELD(arg0, f32 *, 0x60);
    if (temp_f12 >= 0.0f) {
        func_00103CBC(temp_f12);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00115FF0", func_001170B4);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B38);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B48);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B58);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B68);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B78);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B88);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B98);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626BA8);

INCLUDE_ASM("asm/nonmatchings/cod/00115FF0", func_00117208);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626BD8);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626BF0);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626C00);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626C10);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626C18);
