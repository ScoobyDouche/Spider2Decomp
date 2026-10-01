#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001BED9C", func_001BED9C);

extern "C" void func_001BEEB4(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    void *temp_2;
    void *temp_3;

    temp_2 = arg0 + 0xA4;
    temp_3 = arg0 + 0x98;
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x98) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xB0) = fparg0;
}
