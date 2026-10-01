#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00121DB4);

extern "C" M2C_UNK func_00159E20();

extern "C" void func_00123360(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x143) = 1;
    func_00159E20();
}

INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00123380);

INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00123504);

INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00123528);

INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00123734);

INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_001237D4);
