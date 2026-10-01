#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004A6A34", func_004A6A34);

extern "C" M2C_UNK D_006731E0;

extern "C" void func_004A6B38(M2C_UNK **arg0) {
    if (arg0 != NULL) {
        *arg0 = &D_006731E0;
    }
}
