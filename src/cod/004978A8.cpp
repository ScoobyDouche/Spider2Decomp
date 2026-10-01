#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004978A8", func_004978A8);

INCLUDE_ASM("asm/nonmatchings/cod/004978A8", func_004979AC);

extern "C" s32 D_006092F8;

extern "C" void func_00497A18(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_006092F8 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_ASM("asm/nonmatchings/cod/004978A8", func_00497A40);

INCLUDE_ASM("asm/nonmatchings/cod/004978A8", func_00498280);

INCLUDE_RODATA("asm/nonmatchings/cod/004978A8", D_00672548);
