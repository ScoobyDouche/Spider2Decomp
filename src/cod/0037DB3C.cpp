#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0037DB3C", func_0037DB3C);

extern "C" M2C_UNK D_005E2100__0037DBB0 __asm__("D_005E2100");

extern "C" void func_0037DBB0(M2C_UNK *arg0, s32 arg1) {
    if (arg1 & 1) {
        *arg0 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E2100__0037DBB0; sm2_s; }), M2C_UNK **, 4);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E2100__0037DBB0; sm2_s; }), M2C_UNK **, 4) = arg0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0037DB3C", func_0037DBD4);

INCLUDE_ASM("asm/nonmatchings/cod/0037DB3C", func_0037DC1C);
