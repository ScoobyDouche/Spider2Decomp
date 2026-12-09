#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D4410", func_001D4410);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001D48B0(void *arg0) {
    f32 var_f0;
    s32 temp_3_3;
    s32 temp_3_9;
    s32 var_4;
    s32 var_4_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    var_f0 = 0.0f;
    if (M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x1C) & 0x200) {
        goto block_8;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_3 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), s32 *, 0x18);
    var_4 = 0;
    if (temp_3_3 & 0x8000) {
        goto block_3;
    }
    if (!(temp_3_3 & 0x4000)) {
        goto block_4;
    }
block_3:
    var_4 = 1;
block_4:
    if (var_4 != 0) {
        goto block_6;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        goto block_7;
    }
block_6:
    var_f0 = 4.4f;
    goto block_8;
block_7:
    var_f0 = 0.0f;
block_8:
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0x4C) = var_f0;
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), s32 *, 0x1C) & 0x200)) {
        goto block_10;
    }
    temp_2 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFF7FFF);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_6, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & ~0x4000);
block_10:
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60)), s32 *, 0x1C) & 0x20) {
        goto block_17;
    }
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    if (((u64) M2C_FIELD(M2C_FIELD(temp_3_7, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60)), u8 *, 0x1C) >> 7) != 0) {
        goto block_17;
    }
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_9 = M2C_FIELD(M2C_FIELD(temp_3_8, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60)), s32 *, 0x18);
    var_4_2 = 0;
    if (temp_3_9 & 0x8000) {
        goto block_14;
    }
    if (!(temp_3_9 & 0x4000)) {
        goto block_15;
    }
block_14:
    var_4_2 = 1;
block_15:
    if (var_4_2 != 0) {
        goto block_17;
    }
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_10, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60));
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) & 0xDFFFFFFF);
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(M2C_FIELD(temp_3_11, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60)), s32 *, 0x1B8) = 0;
block_17:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D4410", func_001D48B0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001D4410", func_001D4A80);

INCLUDE_ASM("asm/nonmatchings/cod/001D4410", func_001D5014);

extern "C" void func_001D5284(void) {
}

extern "C" s32 func_001C89B8__001D528C(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001D528C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631E28__001D528C __asm__("D_00631E28");
extern "C" M2C_UNK D_00631E38__001D528C __asm__("D_00631E38");

extern "C" s32 func_001D528C(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__001D528C(sp, &D_00631E28__001D528C, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
    goto block_16;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001D528C(sp, &D_00631E38__001D528C, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    goto block_16;
block_14:
    return func_001C89B8__001D528C(arg0, arg1, arg2, fparg0);
block_16:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001D4410", D_00631E28);

INCLUDE_RODATA("asm/nonmatchings/cod/001D4410", D_00631E38);
