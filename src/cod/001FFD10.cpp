#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void * func_001C09C8__001FFD10(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__001FFD10(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__001FFD10(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__001FFD10 __asm__("D_006385A0");
extern "C" M2C_UNK D_0063F520__001FFD10 __asm__("D_0063F520");

extern "C" s32 *func_001FFD10(void *arg0, s32 arg1) {
    void *temp_17;

    temp_17 = arg0 + 0x2C;
    func_001C09C8__001FFD10(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063F520__001FFD10;
    func_00457A7C__001FFD10((s32) temp_17);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_00457E60__001FFD10((s32) temp_17, (s32) &D_006385A0__001FFD10);
    return (s32 *) arg0;
}

extern "C" void func_001FFD80(void *arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, f32 *, 0x38) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
}

/* m2c --context */
extern "C" void func_001FFDA0(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg2;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = fparg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 185/185 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0012CC84__001FFDBC(void *, s32) __asm__("func_0012CC84");
extern "C" void func_001596C4__001FFDBC(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_00200040__001FFDBC(void *) __asm__("func_00200040");
extern "C" void func_00333B58__001FFDBC(void *) __asm__("func_00333B58");
extern "C" s32 func_001FFDBC(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    s32 (*temp_6)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK, M2C_UNK);
    s32 temp_3;
    s32 temp_3_9;
    s32 var_2;
    s32 var_5;
    void **temp_2;
    void **temp_2_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;

    func_001596C4__001FFDBC(arg0, fparg0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x38) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x38) = temp_f0;
    if (!(temp_f0 < 0.0f)) {
        goto block_2;
    }
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
block_2:
    if (!(M2C_FIELD(arg0, f32 *, 0x38) <= 0.0f)) {
        goto block_25;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x3C) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x3C) = temp_f0_2;
    if (!(temp_f0_2 < 0.0f)) {
        goto block_5;
    }
    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
block_5:
    if (M2C_FIELD(arg0, s8 *, 0x4C) != 0) {
        goto block_16;
    }
    temp_5 = M2C_FIELD(arg0, void **, 0x44);
    var_2 = 1;
    if (M2C_FIELD(temp_5, f32 *, 0x148) <= 0.0f) {
        goto block_8;
    }
    var_2 = 0;
block_8:
    if (var_2 == 0) {
        goto block_15;
    }
    temp_3 = M2C_FIELD(temp_5, s32 *, 0x11C);
    if (!(temp_3 & 0x1000)) {
        goto block_11;
    }
    if (temp_3 & 0x2000) {
        goto block_15;
    }
block_11:
    temp_16 = M2C_FIELD(temp_5, void **, 0);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = (void *)temp_5 + M2C_FIELD(temp_16, s16 *, 0x588);
    temp_16_2 = temp_16 + 0x588;
    M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, void **), 4)(temp_17, M2C_FIELD(temp_3_2, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68), temp_5));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x44);
    if (M2C_FIELD(temp_3_3, s8 *, 0x3B1) != 0) {
        goto block_15;
    }
    if (!(((s32) M2C_FIELD(M2C_FIELD(temp_3_3, void **, 0x110), s32 *, 0x88) >> 0xA) & 1)) {
        goto block_15;
    }
    if (func_00200040__001FFDBC(arg0) == 0) {
        goto block_15;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s8 *, 0x3B0) = 1;
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
block_15:
    if (M2C_FIELD(arg0, s8 *, 0x4C) == 0) {
        goto block_25;
    }
block_16:
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3_4, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    temp_3_5 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK, M2C_UNK), 0x46C);
    if (temp_6((void *)temp_2 + M2C_FIELD(temp_3_5, s16 *, 0x468), 7, temp_6) != 0) {
        goto block_18;
    }
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3_6, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68)), s32 *, 0x68) & 0x04000000)) {
        goto block_20;
    }
block_18:
    temp_4 = M2C_FIELD(arg0, void **, 0x44);
    if (M2C_FIELD(temp_4, s8 *, 0x3B0) == 0) {
        goto block_20;
    }
    func_00333B58__001FFDBC(temp_4);
block_20:
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_7, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
    temp_3_8 = *temp_2_2;
    temp_6_2 = M2C_FIELD(temp_3_8, s32 (**)(void *, M2C_UNK, M2C_UNK), 0x46C);
    if (temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_8, s16 *, 0x468), 7, temp_6_2) == 0) {
        goto block_25;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_4_2 == NULL) {
        goto block_24;
    }
    if (M2C_FIELD(arg0, s8 *, 0x4D) == 0) {
        goto block_24;
    }
    func_0012CC84__001FFDBC(temp_4_2, 1);
block_24:
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
block_25:
    var_5 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x4C) != 0) {
        goto block_34;
    }
    temp_4_3 = M2C_FIELD(arg0, void **, 0x44);
    if (M2C_FIELD(temp_4_3, s8 *, 0x3B1) != 0) {
        goto block_33;
    }
    temp_3_9 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_3_9 > 0) {
        goto block_29;
    }
    goto block_32;
block_29:
    if (M2C_FIELD(temp_4_3, s32 *, 0x138) >= temp_3_9) {
        goto block_33;
    }
    goto block_35;
block_32:
    if (!(M2C_FIELD(arg0, f32 *, 0x3C) <= 0.0f)) {
        goto block_35;
    }
block_33:
    var_5 = 1;
block_34:
block_35:
    return var_5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FFD10", func_001FFDBC);
#endif
