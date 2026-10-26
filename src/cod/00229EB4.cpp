#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00229EB4", func_00229EB4);

extern "C" s32 func_001E9C8C__0022A300(void *, s64 *, void *, s32) __asm__("func_001E9C8C");
extern "C" M2C_UNK func_003B2608__0022A300(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0063A510__0022A300 __asm__("D_0063A510");

extern "C" s32 func_0022A300(void *arg0, s64 *arg1, void *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_3;

    func_003B2608__0022A300(sp, &D_0063A510__0022A300, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_001E9C8C__0022A300(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x168;
    M2C_FIELD(arg0, f32 *, 0x168) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    return 1;
}

extern "C" s32 func_001E9CFC__0022A3D0(void *, s64 *, void *, s32) __asm__("func_001E9CFC");
extern "C" M2C_UNK func_003B2608__0022A3D0(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0063A510__0022A3D0 __asm__("D_0063A510");

extern "C" s32 func_0022A3D0(void *arg0, s64 *arg1, void *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_3;

    func_003B2608__0022A3D0(sp, &D_0063A510__0022A3D0, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_001E9CFC__0022A3D0(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x168;
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x168);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    return 1;
}

extern "C" void func_0022A4A0(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00229EB4", D_0063A510);
