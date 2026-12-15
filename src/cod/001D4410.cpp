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

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_001C895C__001D5014(void *, s32) __asm__("func_001C895C");
extern "C" void func_002FCA18__001D5014(void *, s32) __asm__("func_002FCA18");
extern "C" void func_002FFD00__001D5014(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030245C__001D5014(void *, s32) __asm__("func_0030245C");
extern "C" void func_001D5014(void *arg0, void *arg1) {
    M2C_UNK (*temp_5_6)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 temp_3_11;
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_10;
    void **temp_2_11;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_8;
    void **temp_2_9;
    void *temp_2_4;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 9);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x228), temp_5) != 0) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
        temp_3_6 = *temp_2_3;
        temp_5_2 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_4 = temp_5_2((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x230), temp_5_2);
        if (M2C_FIELD(temp_2_4, s32 *, 0xC) & 0x80000) {
            temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_5 = M2C_FIELD(temp_3_7, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60));
            temp_3_8 = *temp_2_5;
            temp_5_3 = M2C_FIELD(temp_3_8, s32 (**)(void *, M2C_UNK), 0x28C);
            if (temp_5_3((void *)temp_2_5 + M2C_FIELD(temp_3_8, s16 *, 0x288), temp_5_3) == 0) {
                temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_6 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
                temp_3_10 = *temp_2_6;
                temp_5_4 = M2C_FIELD(temp_3_10, void *(**)(void *, M2C_UNK), 0x234);
                temp_2_7 = temp_5_4((void *)temp_2_6 + M2C_FIELD(temp_3_10, s16 *, 0x230), temp_5_4);
                if ((M2C_FIELD(temp_2_7, s32 *, 0xC) & 0x80000) && ((arg1 == NULL) || ((temp_3_11 = M2C_FIELD(arg1, s32 *, 0x14), (temp_3_11 != 0x2E)) && (temp_3_11 != 0x27) && (temp_3_11 != 0x28) && (temp_3_11 != 0x2F) && (temp_3_11 != 0x2A) && (temp_3_11 != 0x37)))) {
                    func_0030245C__001D5014(temp_2_7, 0);
                }
            }
        }
        M2C_FIELD(temp_2_4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0xC) & ~0x200 & ~0x400);
        func_002FCA18__001D5014(temp_2_4, 0);
        M2C_FIELD(temp_2_4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0xC) & ~0x100);
        func_002FFD00__001D5014(temp_2_4, M2C_FIELD(arg0, s8 *, 0x64) != 0);
    }
    temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_8 = M2C_FIELD(temp_3_12, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x60));
    M2C_FIELD(temp_2_8, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_8, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_9 = M2C_FIELD(temp_3_13, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x60));
    M2C_FIELD(temp_2_9, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_9, s32 *, 0x18) & 0xFFFEFFFF);
    temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_10 = M2C_FIELD(temp_3_14, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x60));
    M2C_FIELD(temp_2_10, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_10, s32 *, 0x1C) & ~0x100);
    temp_5_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_11 = M2C_FIELD(temp_5_5, void **(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5_5, s16 *, 0x60), temp_5_5);
    temp_3_15 = *temp_2_11;
    temp_5_6 = M2C_FIELD(temp_3_15, M2C_UNK (**)(void *), 0x8C);
    temp_5_6((void *)temp_2_11 + M2C_FIELD(temp_3_15, s16 *, 0x88));
    func_001C895C__001D5014(arg0, (s32) arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D4410", func_001D5014);
#endif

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
