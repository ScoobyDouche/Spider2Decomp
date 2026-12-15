#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00 */
extern "C" s32 func_001C8B78__001E34B4(void *, s64 *, void *, s32) __asm__("func_001C8B78");
extern "C" M2C_UNK func_003B2608__001E34B4(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632468__001E34B4 __asm__("D_00632468");
extern "C" M2C_UNK D_00632480__001E34B4 __asm__("D_00632480");

extern "C" s32 func_001E34B4(void *arg0, s64 *arg1, void *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f1;
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;
    void *var_3;

    func_003B2608__001E34B4(sp, &D_00632468__001E34B4, 0x33);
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
    var_3 = arg0 + 0xB8;
    if (var_2 == 0) {
        goto block_8;
    }
    var_f1 = M2C_FIELD(arg0, f32 *, 0xB8);
    goto block_17;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001E34B4(sp, &D_00632480__001E34B4, 0x33);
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
        goto block_14;
    }
    var_f1 = M2C_FIELD(arg0, f32 *, 0xCC);
    goto block_16;
block_14:
    return func_001C8B78__001E34B4(arg0, arg1, arg2, arg3);
block_16:
    var_3 = arg0 + 0xCC;
block_17:
    M2C_FIELD(arg2, f32 *, 0) = var_f1;
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(var_3, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(var_3, f32 *, 8);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E34B4", func_001E34B4);
#endif

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E35E0(void) {
    func_001D8494();
}

/* m2c --context */
extern "C" void func_001D84B0__001E35FC(void *, s32, s32) __asm__("func_001D84B0");
extern "C" void func_001E35FC(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_2;
    s8 *var_16;

    func_001D84B0__001E35FC((void *) arg0, arg1, arg2);
    var_16 = arg0 + 0xC8;
    var_2 = 1;
    do {
        *var_16 = 0;
        var_2 -= 1;
        var_16 += 0x14;
    } while (var_2 >= 0);
}

/* m2c --context */
extern "C" void func_001C87AC__001E3644(void *, s32, s32) __asm__("func_001C87AC");
extern "C" M2C_UNK D_00634F38__001E3644 __asm__("D_00634F38");

extern "C" void *func_001E3644(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001E3644(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634F38__001E3644;
    return arg0;
}

extern "C" M2C_UNK func_001C8888__001E367C(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00634F38__001E367C __asm__("D_00634F38");

extern "C" void func_001E367C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634F38__001E367C;
    func_001C8888__001E367C(arg0, arg1);
}
