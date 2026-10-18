#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002DEAD8", func_002DEAD8);

INCLUDE_ASM("asm/nonmatchings/cod/002DEAD8", func_002DF964);

INCLUDE_ASM("asm/nonmatchings/cod/002DEAD8", func_002DFD78);

INCLUDE_ASM("asm/nonmatchings/cod/002DEAD8", func_002E002C);

/* m2c --context */
extern "C" void func_002E0894(void *arg0) {
    s64 sp[2];
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *, void *, s32), 0x24)(sp, arg0 + M2C_FIELD(temp_2, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x5BC));
    M2C_FIELD(arg0, s32 *, 0x5BC) = 0;
    M2C_FIELD((M2C_FIELD(arg0, void **, 0x10)), void (**)(void *, void *, s32), 0x24)(sp, arg0 + M2C_FIELD((M2C_FIELD(arg0, void **, 0x10)), s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x5C0));
    M2C_FIELD(arg0, s32 *, 0x5C0) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002DEAD8", D_006450D8);
