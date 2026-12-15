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

INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DBFFC);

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
