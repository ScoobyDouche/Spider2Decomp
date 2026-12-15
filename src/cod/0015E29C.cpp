#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2608__0015E29C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062A410__0015E29C __asm__("D_0062A410");

extern "C" s32 func_0015E29C(void *arg0, s64 *arg1, void *arg2) {
    s64 sp[4];
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;
    void *temp_3;

    var_16 = arg1;
    func_003B2608__0015E29C(sp, &D_0062A410__0015E29C, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return 0;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x80;
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    return 1;
}

#ifdef NON_MATCHING
/* 2026-12-15: passes the argument the callee reads (was left over in a register) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0043F88C__0015E348(void *, f32) __asm__("func_0043F88C");
extern "C" void func_0043FE44__0015E348(void *, f32) __asm__("func_0043FE44");
extern "C" void func_0015E348(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 var_f3;
    s32 var_condition_bit;
    void *temp_2;

    temp_2 = arg0 + 0x50;
    temp_f2 = M2C_FIELD(temp_2, f32 *, 4);
    if (fabsf(temp_f2) > 0.0001f) {
        if (temp_f2 > 0.0f) {
            temp_f1 = M2C_FIELD(temp_2, f32 *, 0xC) + (M2C_FIELD(temp_2, f32 *, 8) * fparg0);
            M2C_FIELD(temp_2, f32 *, 0xC) = temp_f1;
            var_f3 = M2C_FIELD(arg0, f32 *, 0x50) + temp_f2;
            var_condition_bit = var_f3 < temp_f1;
            goto block_5;
        }
        if (temp_f2 < 0.0f) {
            temp_f1_2 = M2C_FIELD(temp_2, f32 *, 0xC) - (M2C_FIELD(temp_2, f32 *, 8) * fparg0);
            M2C_FIELD(temp_2, f32 *, 0xC) = temp_f1_2;
            var_f3 = M2C_FIELD(arg0, f32 *, 0x50) + temp_f2;
            var_condition_bit = temp_f1_2 < var_f3;
block_5:
            if (var_condition_bit) {
                M2C_FIELD(temp_2, f32 *, 0xC) = var_f3;
                M2C_FIELD(temp_2, f32 *, 4) = (f32) -temp_f2;
            }
        }
    } else {
        M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
    }
    func_0043F88C__0015E348(arg0 + 0xC, fparg0);
    func_0043F88C__0015E348(arg0 + 0x2C, fparg0);
    func_0043FE44__0015E348(arg0 + 0x68, fparg0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x4C);
    if (temp_f0 > 0.0f) {
        temp_f0_2 = temp_f0 - fparg0;
        M2C_FIELD(arg0, f32 *, 0x4C) = temp_f0_2;
        if (temp_f0_2 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015E29C", func_0015E348);
#endif

/* m2c --context */
extern "C" s32 * func_00139810__0015E470(s32) __asm__("func_00139810");
extern "C" s32 func_0015E520__0015E470(void *) __asm__("func_0015E520");
extern "C" s32 * func_001C09C8__0015E470(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0062E088__0015E470 __asm__("D_0062E088");

extern "C" s32 *func_0015E470(void *arg0, s32 arg1) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;
    void *temp_18;

    temp_18 = arg0 + 0x30;
    temp_17 = arg0 + 0x3C;
    func_001C09C8__0015E470(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E088__0015E470;
    func_0015E520__0015E470(temp_18);
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__0015E470(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_18, void **, 8) = arg0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_0013A79C(void *);

extern "C" void func_0015E4EC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_0013A79C(arg0 + 0x3C);
    M2C_FIELD(arg0, s16 *, 0x48) = 0;
}
