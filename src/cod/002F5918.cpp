#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
extern "C" M2C_UNK func_003B2608__002F5918(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E10EC__002F5918 __asm__("D_005E10EC");
extern "C" M2C_UNK D_00647A90__002F5918 __asm__("D_00647A90");
extern "C" M2C_UNK D_00647AA0__002F5918 __asm__("D_00647AA0");
extern "C" s64 D_00684350__002F5918 __asm__("D_00684350");

extern "C" s32 func_002F5918(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__002F5918(sp, &D_00647A90__002F5918, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
    goto block_19;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_14;
block_8:
    if (D_005E10EC__002F5918 != 0) {
        goto block_10;
    }
    func_003B2608__002F5918(&D_00684350__002F5918, &D_00647AA0__002F5918, 0x33);
    D_005E10EC__002F5918 = 1;
block_10:
    var_4_2 = &D_00684350__002F5918;
    var_5_2 = arg1;
    var_6_2 = 0;
loop_11:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_11;
    }
    var_2_2 = 1;
block_14:
    if (var_2_2 == 0) {
        goto block_16;
    }
    goto block_18;
block_16:
    return 0;
block_18:
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) fparg0;
block_19:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5918);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5A38);

extern "C" void func_002EF9F8__002F5B10(s32) __asm__("func_002EF9F8");
extern "C" void func_002F5B4C__002F5B10(void *) __asm__("func_002F5B4C");

extern "C" void func_002F5B10(void *arg0) {
    func_002EF9F8__002F5B10(arg0 + 8);
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_002F5B4C__002F5B10(arg0);
    }
}

extern "C" void func_001395AC__002F5B4C(void *, M2C_UNK) __asm__("func_001395AC");
extern "C" void func_0033C3D8__002F5B4C(void *, s32) __asm__("func_0033C3D8");
extern "C" void func_003C7EF0__002F5B4C(void *) __asm__("func_003C7EF0");

extern "C" void func_002F5B4C(void *arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_16 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) != 0) {
            func_0033C3D8__002F5B4C(temp_16, M2C_FIELD(M2C_FIELD(temp_16, void **, 4), s32 *, 4));
            temp_2 = M2C_FIELD(temp_16, void **, 4);
            M2C_FIELD(temp_2, void **, 8) = temp_2;
            M2C_FIELD(M2C_FIELD(temp_16, void **, 4), s32 *, 4) = 0;
            temp_2_2 = M2C_FIELD(temp_16, void **, 4);
            M2C_FIELD(temp_2_2, void **, 0xC) = temp_2_2;
            M2C_FIELD(temp_16, s32 *, 8) = 0;
        }
        temp_4 = M2C_FIELD(temp_16, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__002F5B4C(temp_4, 0x38);
        }
        func_003C7EF0__002F5B4C(temp_16);
    }
    M2C_FIELD(arg0, void **, 0x10) = NULL;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__002F5BD4(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__002F5BD4(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_002F5BD4(void *arg0) {
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *temp_3;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        temp_2 = func_003C7EA0__002F5BD4(0x10);
        M2C_FIELD(temp_2, s32 **, 4) = NULL;
        temp_2_2 = func_00139810__002F5BD4(0x38);
        M2C_FIELD(temp_2, s32 *, 8) = 0;
        M2C_FIELD(temp_2, s32 **, 4) = temp_2_2;
        M2C_FIELD(temp_2, s8 *, 0xC) = 0;
        *temp_2_2 = 0;
        M2C_FIELD(M2C_FIELD(temp_2, s32 **, 4), s32 *, 4) = 0;
        temp_2_3 = M2C_FIELD(temp_2, s32 **, 4);
        M2C_FIELD(temp_2_3, s32 **, 8) = temp_2_3;
        temp_3 = M2C_FIELD(temp_2, s32 **, 4);
        M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
        M2C_FIELD(arg0, void **, 0x10) = temp_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5BD4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5C4C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002F5E1C__002F5D64(void *) __asm__("func_002F5E1C");
extern "C" void func_003B239C__002F5D64(void *) __asm__("func_003B239C");
extern "C" s32 D_005E1CB8__002F5D64 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064BFE8__002F5D64 __asm__("D_0064BFE8");

extern "C" s32 *func_002F5D64(void *arg0, s32 arg1) {
    s32 *var_2;
    s32 var_3;

    M2C_FIELD(arg0, s8 *, 8) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064BFE8__002F5D64;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_003B239C__002F5D64(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    var_3 = 6;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.5f;
    var_2 = arg0 + 0x5C;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 += 1;
    } while (var_3 != -1);
    if (D_005E1CB8__002F5D64 == 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = -1;
        func_003B239C__002F5D64(arg0 + 0x18);
        M2C_FIELD(arg0, f32 *, 0x40) = 1.0f;
        func_002F5E1C__002F5D64(arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5D64);
#endif
