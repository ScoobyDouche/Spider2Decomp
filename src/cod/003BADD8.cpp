#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK D_0065A158;
extern "C" M2C_UNK D_0065AAE0;
extern "C" M2C_UNK D_0065AAE8;
extern "C" M2C_UNK D_0065AAF8;

extern "C" M2C_UNK *func_003BADD8(s32 arg0) {
    if (arg0 == 1) {
        goto block_10;
    }
    if (arg0 < 2) {
        goto block_3;
    }
    goto block_6;
block_3:
    if (arg0 == 0) {
        goto block_9;
    }
    return NULL;
block_6:
    if (arg0 == 2) {
        goto block_11;
    }
    if (arg0 == 3) {
        goto block_12;
    }
    return NULL;
block_9:
    return &D_0065A158;
block_10:
    return &D_0065AAE0;
block_11:
    return &D_0065AAE8;
block_12:
    return &D_0065AAF8;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BADD8", func_003BAE3C);

INCLUDE_ASM("asm/nonmatchings/cod/003BADD8", func_003BAEC4);
