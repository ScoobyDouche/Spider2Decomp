#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA0E8);

extern "C" void func_002DA330(void);

extern "C" void func_002DA314(void) {
    func_002DA330();
}

extern "C" void func_002DA330(void) {
}

extern "C" void func_002DA338(void) {
}

extern "C" M2C_UNK func_004141F0__002DA340(void *, f32 *, f32) __asm__("func_004141F0");

extern "C" void func_002DA340(void *arg0, f32 fparg0) {
    s32 sp[1];
    f32 sp4;

    func_004141F0__002DA340(sp, &sp4, fparg0);
    M2C_FIELD(arg0, f32 *, 0x608) = sp4;
}

extern "C" M2C_UNK (*D_005E0F7C)();

extern "C" void func_002DA374(void) {
    D_005E0F7C();
}

extern "C" M2C_UNK (*D_005E0F80)();

extern "C" void func_002DA398(void) {
    D_005E0F80();
}

#ifdef NON_MATCHING
/* equivalent: eq 342/342 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_002ED7FC__002DA3BC(void *, s32) __asm__("func_002ED7FC");
extern "C" s32 func_002ED810__002DA3BC(void *) __asm__("func_002ED810");
extern "C" s32 D_005E0E18__002DA3BC __asm__("D_005E0E18");

extern "C" void func_002DA3BC(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x7BF) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x7BF) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x7BF) == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg0, s8 *, 0x7AA) = 0;
        if (M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x18) < 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
            temp_3_3 = *temp_2;
            temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x144);
            temp_5((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x140));
            temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x5B0), void **, 0x1CD8);
            if ((func_002ED810__002DA3BC(temp_16) == 2) && (D_005E0E18__002DA3BC == 0)) {
                func_002ED7FC__002DA3BC(temp_16, 0);
            }
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
            temp_3_5 = *temp_2_2;
            temp_6 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x23C);
            temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x238), 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA3BC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA4B0);

INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA744);

#ifdef NON_MATCHING
/* equivalent: eq 110/110 seeds, cover 0.98 */
extern "C" M2C_UNK func_0030AD58__002DBFFC(void *) __asm__("func_0030AD58");
extern "C" void *func_003E7534__002DBFFC(s32, s32) __asm__("func_003E7534");
extern "C" M2C_UNK func_004141F0__002DBFFC(M2C_UNK *, f32 *, f32) __asm__("func_004141F0");
extern "C" s32 D_005E0F94__002DBFFC __asm__("D_005E0F94");
extern "C" s32 D_00608314__002DBFFC __asm__("D_00608314");

extern "C" void func_002DBFFC(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    M2C_UNK sp30;
    f32 sp34[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    s32 var_16_4;
    u8 temp_3_7;
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_19;
    void *temp_19_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_16;
    void *var_16_2;
    void *var_16_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
    temp_19 = temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5);
    M2C_FIELD(arg0, u8 *, 0x7CA) = 0U;
    if (temp_19 == NULL) {
        goto block_9;
    }
    if (!(M2C_FIELD(temp_19, s32 *, 8) & 0x10000000)) {
        goto block_3;
    }
    func_0030AD58__002DBFFC(temp_19);
block_3:
    temp_4 = M2C_FIELD(arg0, void **, 0x5B0);
    temp_17 = M2C_FIELD(temp_19, void **, 0x30) + 0x30;
    if (M2C_FIELD(temp_4, s8 *, 0x1EE1) == 0) {
        goto block_5;
    }
    var_16 = M2C_FIELD(temp_4, void **, 0x1CD8);
    goto block_6;
block_5:
    var_16 = func_003E7534__002DBFFC(D_00608314__002DBFFC, M2C_FIELD(temp_4, s32 *, 0x1D08));
block_6:
    if (!(M2C_FIELD(var_16, s32 *, 8) & 0x10000000)) {
        goto block_8;
    }
    func_0030AD58__002DBFFC(var_16);
block_8:
    temp_2_2 = M2C_FIELD(var_16, void **, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    temp_f3 = M2C_FIELD(temp_17, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
    temp_f0 = M2C_FIELD(temp_17, f32 *, 0) - M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_f1 = M2C_FIELD(temp_17, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
    spv0.x = temp_f0;
    spv0.z = temp_f3;
    spv10.x = temp_f0;
    spv0.y = temp_f1;
    spv10.y = temp_f1;
    spv10.z = temp_f3;
    goto block_17;
block_9:
    temp_4_2 = M2C_FIELD(arg0, void **, 0x5B0);
    if (M2C_FIELD(temp_4_2, s8 *, 0x1EE1) != 0) {
        goto block_11;
    }
    goto block_13;
block_11:
    var_16_2 = M2C_FIELD(temp_4_2, void **, 0x1CD8);
    goto block_14;
block_13:
    var_16_2 = func_003E7534__002DBFFC(D_00608314__002DBFFC, M2C_FIELD(temp_4_2, s32 *, 0x1D08));
block_14:
    if (!(M2C_FIELD(var_16_2, s32 *, 8) & 0x10000000)) {
        goto block_16;
    }
    func_0030AD58__002DBFFC(var_16_2);
block_16:
    temp_2_4 = M2C_FIELD(var_16_2, void **, 0x30);
    spv0.x = M2C_FIELD(temp_2_4, f32 *, 0x20);
    temp_2_5 = temp_2_4 + 0x20;
    spv0.y = M2C_FIELD(temp_2_5, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_5, f32 *, 8);
block_17:
    temp_f4 = (spv0.x * spv0.x) + (spv0.y * spv0.y) + (spv0.z * spv0.z);
    if (!(temp_f4 > 9.9999994e-11f)) {
        goto block_19;
    }
    temp_f0_2 = 1.0f / sqrtf(temp_f4);
    spv0.z *= temp_f0_2;
    spv0.x *= temp_f0_2;
    spv0.y *= temp_f0_2;
block_19:
    temp_4_3 = M2C_FIELD(arg0, void **, 0x5B0);
    if (M2C_FIELD(temp_4_3, s8 *, 0x1EE1) != 0) {
        goto block_21;
    }
    goto block_23;
block_21:
    var_16_3 = M2C_FIELD(temp_4_3, void **, 0x1CD8);
    goto block_24;
block_23:
    var_16_3 = func_003E7534__002DBFFC(D_00608314__002DBFFC, M2C_FIELD(temp_4_3, s32 *, 0x1D08));
block_24:
    if (!(M2C_FIELD(var_16_3, s32 *, 8) & 0x10000000)) {
        goto block_26;
    }
    func_0030AD58__002DBFFC(var_16_3);
block_26:
    temp_2_6 = M2C_FIELD(var_16_3, void **, 0x30);
    var_16_4 = 0;
    temp_2_7 = temp_2_6 + 0x20;
    temp_f20 = (spv0.x * M2C_FIELD(temp_2_6, f32 *, 0x20)) + (spv0.y * M2C_FIELD(temp_2_7, f32 *, 4)) + (spv0.z * M2C_FIELD(temp_2_7, f32 *, 8));
    if (temp_19 == NULL) {
        goto block_31;
    }
    temp_3_3 = M2C_FIELD(temp_19, void **, 0);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x20C)((void *)temp_19 + M2C_FIELD(temp_3_3, s16 *, 0x208)) == 0) {
        goto block_31;
    }
    if (!(temp_f20 > 0.0f)) {
        goto block_31;
    }
    func_004141F0__002DBFFC(&sp30, sp34, 1.3089969f);
    if (!(sp34[0] <= temp_f20)) {
        goto block_31;
    }
    var_16_4 = 1;
block_31:
    if (var_16_4 == 0) {
        goto block_43;
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x67C) = (s32) M2C_FIELD(temp_19, s32 *, 0x38);
    D_005E0F94__002DBFFC = 1;
    M2C_FIELD(temp_3_4, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
    if (!(M2C_FIELD(temp_19, s32 *, 8) & 0x10000000)) {
        goto block_34;
    }
    func_0030AD58__002DBFFC(temp_19);
block_34:
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_17_2 = M2C_FIELD(temp_19, void **, 0x30);
    temp_19_2 = temp_17_2 + 0x30;
    temp_2_8 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    if (!(M2C_FIELD(temp_2_8, s32 *, 8) & 0x10000000)) {
        goto block_36;
    }
    func_0030AD58__002DBFFC(temp_2_8);
block_36:
    temp_2_9 = M2C_FIELD(temp_2_8, void **, 0x30);
    temp_f6 = M2C_FIELD(temp_17_2, f32 *, 0x30) - M2C_FIELD(temp_2_9, f32 *, 0x30);
    temp_2_10 = temp_2_9 + 0x30;
    temp_f1_2 = M2C_FIELD(temp_19_2, f32 *, 8) - M2C_FIELD(temp_2_10, f32 *, 8);
    temp_f5 = M2C_FIELD(temp_19_2, f32 *, 4) - M2C_FIELD(temp_2_10, f32 *, 4);
    spv10.x = temp_f6;
    temp_f2 = (temp_f6 * temp_f6) + (temp_f5 * temp_f5) + (temp_f1_2 * temp_f1_2);
    spv20.x = temp_f6;
    spv10.z = temp_f1_2;
    spv20.z = temp_f1_2;
    spv10.y = temp_f5;
    spv20.y = temp_f5;
    if (!(temp_f2 > 9.9999994e-11f)) {
        goto block_38;
    }
    temp_f0_3 = 1.0f / sqrtf(temp_f2);
    spv20.x = temp_f6 * temp_f0_3;
    spv20.y = temp_f5 * temp_f0_3;
    spv20.z = temp_f1_2 * temp_f0_3;
block_38:
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_11 = M2C_FIELD(temp_3_6, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    if (!(M2C_FIELD(temp_2_11, s32 *, 8) & 0x10000000)) {
        goto block_40;
    }
    func_0030AD58__002DBFFC(temp_2_11);
block_40:
    temp_2_12 = M2C_FIELD(temp_2_11, void **, 0x30);
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x604);
    temp_2_13 = temp_2_12 + 0x20;
    if (!(((spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z)) <= (temp_f1_3 * temp_f1_3))) {
        goto block_44;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x608) <= ((spv20.x * M2C_FIELD(temp_2_12, f32 *, 0x20)) + (spv20.y * M2C_FIELD(temp_2_13, f32 *, 4)) + (spv20.z * M2C_FIELD(temp_2_13, f32 *, 8))))) {
        goto block_44;
    }
    M2C_FIELD(arg0, u8 *, 0x7CC) = 1U;
    goto block_45;
block_43:
    D_005E0F94__002DBFFC = 0;
block_44:
    M2C_FIELD(arg0, u8 *, 0x7CC) = 0U;
block_45:
    temp_3_7 = M2C_FIELD(arg0, u8 *, 0x7CC);
    if (temp_3_7 == M2C_FIELD(arg0, u8 *, 0x7CA)) {
        goto block_47;
    }
    M2C_FIELD(arg0, u8 *, 0x7CA) = temp_3_7;
block_47:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DBFFC);
#endif

extern "C" void func_002DC494(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5B0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, s32 *, 0x1CE4) = 0;
    }
}

extern "C" M2C_UNK func_003FC1B4(void *);

extern "C" void func_002DC4A8(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5B0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x1CD8) != 0)) {
        func_003FC1B4(arg0 + 0x614);
    }
}
