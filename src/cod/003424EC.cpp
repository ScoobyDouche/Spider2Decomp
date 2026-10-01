#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003424EC", func_003424EC);

extern "C" M2C_UNK func_004FE6C0();

extern "C" void func_003426B8(void) {
    func_004FE6C0();
}

INCLUDE_ASM("asm/nonmatchings/cod/003424EC", func_003426D4);

extern "C" M2C_UNK D_0068062C;

extern "C" M2C_UNK *func_003428E8(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x2C) + M2C_FIELD(arg1, s32 *, 8));
block_4:
    return &D_0068062C;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003424EC", D_0064B358);

INCLUDE_RODATA("asm/nonmatchings/cod/003424EC", D_0064B370);
