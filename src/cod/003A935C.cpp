#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003A935C", func_003A935C);

extern "C" s32 func_003A9CB8(void *arg0) {
    s32 var_2;

    var_2 = M2C_FIELD(arg0, s32 *, 0x1C8);
    if (var_2 == 0) {
        var_2 = M2C_FIELD(arg0, s32 *, 0xA0);
    }
    return var_2;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003A935C", D_0065A7BC);
