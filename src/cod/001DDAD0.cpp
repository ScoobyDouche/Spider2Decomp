#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_001C8A4C__001DDAD0(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001DDAD0(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632280__001DDAD0 __asm__("D_00632280");
extern "C" M2C_UNK D_00632290__001DDAD0 __asm__("D_00632290");
extern "C" M2C_UNK D_006322A0__001DDAD0 __asm__("D_006322A0");

extern "C" s32 func_001DDAD0(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_3;
    s32 var_2_4;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s8 var_2_2;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;

    func_003B2608__001DDAD0(sp, &D_00632280__001DDAD0, 0x33);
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
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_10;
block_6:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0xCE);
    goto block_27;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    var_2_3 = 0;
    goto block_14;
block_10:
    func_003B2608__001DDAD0(sp, &D_00632290__001DDAD0, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_11:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_9;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_11;
    }
    var_2_3 = 1;
block_14:
    if (var_2_3 != 0) {
        goto block_16;
    }
    goto block_19;
block_16:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0xCD);
    goto block_27;
block_18:
    var_2_4 = 0;
    goto block_23;
block_19:
    func_003B2608__001DDAD0(sp, &D_006322A0__001DDAD0, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_20:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_18;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_20;
    }
    var_2_4 = 1;
block_23:
    if (var_2_4 != 0) {
        goto block_25;
    }
    goto block_30;
block_25:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0xCF);
block_27:
    temp_2 = var_2_2 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_29;
    }
    var_f1 += 4294967296.0f;
block_29:
    *arg2 = var_f1;
    return 1;
block_30:
    return func_001C8A4C__001DDAD0(arg0, arg1, arg2, arg3);
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001DDC58(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001DDC74(void) {
    func_001D84B0();
}
