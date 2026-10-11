#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0010709C", func_0010709C);

INCLUDE_ASM("asm/nonmatchings/cod/0010709C", func_00108BBC);

/* m2c --context */
extern "C" void *func_00108C30(void *arg0, s32 arg1) {
    s32 temp_6;
    void **var_3;
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(arg0, void **, 0x48);
    temp_6 = M2C_FIELD(temp_2, s32 *, 4);
    var_3 = M2C_FIELD(temp_2, void ***, 0);
    if ((s32) (var_3) == (s32) (temp_6)) {
        goto block_4;
    }
loop_1:
    temp_4 = *var_3;
    var_3 += 1;
    if (M2C_FIELD(temp_4, s32 *, 0x14) != arg1) {
        goto block_3;
    }
    return temp_4;
block_3:
    if ((s32) (var_3) != (s32) (temp_6)) {
        goto loop_1;
    }
block_4:
    return NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/0010709C", func_00108C6C);

INCLUDE_ASM("asm/nonmatchings/cod/0010709C", func_00108E24);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262EC);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262F4);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262FC);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_00626300);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_00626308);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_00626318);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_00626328);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_00626338);
