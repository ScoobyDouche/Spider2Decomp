#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034FA44", func_0034FA44);

INCLUDE_ASM("asm/nonmatchings/cod/0034FA44", func_0034FD54);

extern "C" void func_0034FDFC(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0xF0;
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}
