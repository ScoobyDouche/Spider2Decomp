#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK D_0064A1D0;

extern "C" void func_004AC1A4(M2C_UNK **arg0) {
    if (arg0 != NULL) {
        *arg0 = &D_0064A1D0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004AC1A4", func_004AC1BC);
