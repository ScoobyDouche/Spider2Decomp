#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022D688);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022D82C);

extern "C" void func_0022D958(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022D960);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022DB60);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022DB90);

INCLUDE_RODATA("asm/nonmatchings/cod/0022D688", D_0063A6BC);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022DDD4);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022DFC0);

extern "C" void *func_0022DB60();

extern "C" void *func_0022E560(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *var_2;

    var_2 = func_0022DB60();
    temp_3 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_3 != NULL) {
        temp_2 = M2C_FIELD(temp_3, void **, 0x3C);
        var_2 = (temp_2 == NULL) ? temp_3 : temp_2;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022E594);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022E5C8);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022E61C);

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022EBE8);
