#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004C2AD0", func_004C2AD0);

extern "C" s32 func_001C89B8__004C2E48(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__004C2E48(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00676208__004C2E48 __asm__("D_00676208");
extern "C" M2C_UNK D_00676218__004C2E48 __asm__("D_00676218");

extern "C" s32 func_004C2E48(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__004C2E48(sp, &D_00676208__004C2E48, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_12;
    }
    var_2_2 = 1;
    if (fparg0 != 0.0f) {
        goto block_7;
    }
    var_2_2 = 0;
block_7:
    if (var_2_2 == 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s8 *, 0x11A) = 1;
    goto block_20;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    M2C_FIELD(arg0, s8 *, 0x11A) = 0;
    goto block_20;
block_11:
    var_2_3 = 0;
    goto block_16;
block_12:
    func_003B2608__004C2E48(sp, &D_00676218__004C2E48, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_13:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_13;
    }
    var_2_3 = 1;
block_16:
    if (var_2_3 == 0) {
        goto block_18;
    }
    M2C_FIELD(arg0, f32 *, 0xF8) = fparg0;
    goto block_20;
block_18:
    return func_001C89B8__004C2E48(arg0, arg1, arg2, fparg0);
block_20:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/004C2AD0", D_00676208);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2AD0", D_00676218);
