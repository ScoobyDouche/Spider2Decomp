#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CC218", func_003CC218);

INCLUDE_ASM("asm/nonmatchings/cod/003CC218", func_003CC290);

INCLUDE_ASM("asm/nonmatchings/cod/003CC218", func_003CC308);

extern "C" void func_003CC384(void *arg0) {
    u8 t = M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg0, u8 *, 4) = M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg0, f32 *, 8) = -M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg0, u8 *, 5) = t;
}
