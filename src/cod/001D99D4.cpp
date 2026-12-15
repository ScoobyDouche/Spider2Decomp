#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_001D8098__001D99D4(void *, s64 *, f32 *, s32) __asm__("func_001D8098");
extern "C" M2C_UNK func_003B2608__001D99D4(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006320D0__001D99D4 __asm__("D_006320D0");
extern "C" M2C_UNK D_006320E0__001D99D4 __asm__("D_006320E0");
extern "C" M2C_UNK D_006320F0__001D99D4 __asm__("D_006320F0");

extern "C" s32 func_001D99D4(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;

    func_003B2608__001D99D4(sp, &D_006320D0__001D99D4, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xBC);
    goto block_23;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001D99D4(sp, &D_006320E0__001D99D4, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xC0);
    goto block_23;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001D99D4(sp, &D_006320F0__001D99D4, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_21;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xD0);
    goto block_23;
block_21:
    return func_001D8098__001D99D4(arg0, arg1, arg2, arg3);
block_23:
    *arg2 = var_f0;
    return 1;
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001D9B40(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001D9B5C(void *arg0) {
    func_001D84B0();
    M2C_FIELD(arg0, s8 *, 0xE8) = 0;
}

/* m2c --context */
extern "C" void * func_001D54E8__001D9B84(void *, s32, s32) __asm__("func_001D54E8");
extern "C" M2C_UNK D_00636BB8__001D9B84 __asm__("D_00636BB8");

extern "C" void *func_001D9B84(void *arg0, s32 arg1, s32 arg2) {
    func_001D54E8__001D9B84(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636BB8__001D9B84;
    return arg0;
}

extern "C" M2C_UNK func_001D564C__001D9BBC(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_00636BB8__001D9BBC __asm__("D_00636BB8");

extern "C" void func_001D9BBC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636BB8__001D9BBC;
    func_001D564C__001D9BBC(arg0, arg1);
}
