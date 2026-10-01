#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001EC830);

INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ECDF4);

INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ECEE8);

INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ECF58);

INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001ED224);

extern "C" void func_001EF1F0(void *arg0, f32 fparg0) {
    if (M2C_FIELD(arg0, f32 *, 0x118) < fparg0) {
        M2C_FIELD(arg0, f32 *, 0x118) = fparg0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001EC830", func_001EF20C);

INCLUDE_RODATA("asm/nonmatchings/cod/001EC830", D_006327E8);
