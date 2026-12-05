#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00131540(s32 arg0, void *arg1, void *arg2) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    temp_2 = arg0 + 8;
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_3 = arg0 + 0x1C;
    temp_4 = arg0 + 0x30;
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 0) * 6.2831855f);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 4) * 6.2831855f);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 8) * 6.2831855f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131540);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 129/129 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004141F0__00131598(s32, s32, f32) __asm__("func_004141F0");
extern "C" f32 func_00584E48__00131598(f32, f32) __asm__("func_00584E48");

extern "C" void func_00131598(s32 arg0, f32 fparg0) {
    s32 sp[1];
    M2C_UNK sp4;
    f32 sp8;
    M2C_UNK spC;
    f32 sp10;
    M2C_UNK sp14;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;

    temp_16 = arg0 + 8;
    if (fabsf(M2C_FIELD(temp_16, f32 *, 4)) > 0.0001f) {
        temp_f0 = M2C_FIELD(temp_16, f32 *, 0x10) + (M2C_FIELD(temp_16, f32 *, 8) * fparg0);
        if (temp_f0 >= 0.0f) {
            var_f0 = func_00584E48__00131598(temp_f0, 6.2831855f);
        } else {
            var_f0 = 6.2831855f - func_00584E48__00131598(-temp_f0, 6.2831855f);
        }
        M2C_FIELD(temp_16, f32 *, 0x10) = var_f0;
        func_004141F0__00131598((s32) sp, (s32) &sp4, var_f0);
        M2C_FIELD(temp_16, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 8) + (M2C_FIELD(temp_16, f32 *, 4) * (*(f32 *)((u8 *)sp + 0x0))));
    } else {
        M2C_FIELD(temp_16, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 8);
    }
    temp_16_2 = arg0 + 0x1C;
    if (fabsf(M2C_FIELD(temp_16_2, f32 *, 4)) > 0.0001f) {
        temp_f0_2 = M2C_FIELD(temp_16_2, f32 *, 0x10) + (M2C_FIELD(temp_16_2, f32 *, 8) * fparg0);
        if (temp_f0_2 >= 0.0f) {
            var_f0_2 = func_00584E48__00131598(temp_f0_2, 6.2831855f);
        } else {
            var_f0_2 = 6.2831855f - func_00584E48__00131598(-temp_f0_2, 6.2831855f);
        }
        M2C_FIELD(temp_16_2, f32 *, 0x10) = var_f0_2;
        func_004141F0__00131598((s32) &sp8, (s32) &spC, var_f0_2);
        M2C_FIELD(temp_16_2, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + (M2C_FIELD(temp_16_2, f32 *, 4) * sp8));
    } else {
        M2C_FIELD(temp_16_2, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
    }
    temp_16_3 = arg0 + 0x30;
    if (fabsf(M2C_FIELD(temp_16_3, f32 *, 4)) > 0.0001f) {
        temp_f0_3 = M2C_FIELD(temp_16_3, f32 *, 0x10) + (M2C_FIELD(temp_16_3, f32 *, 8) * fparg0);
        if (temp_f0_3 >= 0.0f) {
            var_f0_3 = func_00584E48__00131598(temp_f0_3, 6.2831855f);
        } else {
            var_f0_3 = 6.2831855f - func_00584E48__00131598(-temp_f0_3, 6.2831855f);
        }
        M2C_FIELD(temp_16_3, f32 *, 0x10) = var_f0_3;
        func_004141F0__00131598((s32) &sp10, (s32) &sp14, var_f0_3);
        M2C_FIELD(temp_16_3, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(temp_16_3, f32 *, 4) * sp10));
        return;
    }
    M2C_FIELD(temp_16_3, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131598);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0030B168__00131800(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B3C0__00131800(void *) __asm__("func_0030B3C0");
extern "C" void func_00448F08__00131800(void *, void *, void *, void *, void *, s32) __asm__("func_00448F08");
extern "C" void func_00131800(void *arg0, s32 arg1, s32 arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f2;
    u8 var_2;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_9;

    temp_4 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_4, u8 *, 0x5C) != 0xFF) {
        var_2 = M2C_FIELD(temp_4, u8 *, 0x5C);
    } else {
        var_2 = -1U;
    }
    if ((s16) var_2 >= 0) {
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x14);
        spv0.y = M2C_FIELD(arg0, f32 *, 0x28);
        spv0.z = M2C_FIELD(arg0, f32 *, 0x3C);
        spv0.x = temp_f2;
        if (temp_f2 < 0.01f) {
            spv0.x = 0.01f;
        }
        if (spv0.y < 0.01f) {
            spv0.y = 0.01f;
        }
        if (spv0.y < 0.01f) {
            spv0.y = 0.01f;
        }
        temp_16 = M2C_FIELD(arg0, void **, 4);
        if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
            func_0030B3C0__00131800(temp_16);
        }
        temp_2 = M2C_FIELD(temp_16, void **, 0xC);
        temp_3 = temp_2 + 0x10;
        temp_9 = temp_2 + 0x20;
        spv10.x = spv0.x * M2C_FIELD(temp_2, f32 *, 0);
        spv10.y = spv0.x * M2C_FIELD(temp_2, f32 *, 4);
        spv10.z = spv0.x * M2C_FIELD(temp_2, f32 *, 8);
        spv20.z = spv0.y * M2C_FIELD(temp_3, f32 *, 8);
        spv20.x = spv0.y * M2C_FIELD(temp_2, f32 *, 0x10);
        spv20.y = spv0.y * M2C_FIELD(temp_3, f32 *, 4);
        spv30.z = spv0.z * M2C_FIELD(temp_9, f32 *, 8);
        spv30.x = spv0.z * M2C_FIELD(temp_2, f32 *, 0x20);
        spv30.y = spv0.z * M2C_FIELD(temp_9, f32 *, 4);
        func_00448F08__00131800(temp_2, &spv10.x, &spv20.x, &spv30.x, temp_2 + 0x30, (s32) temp_9);
        func_0030B168__00131800(M2C_FIELD(arg0, void **, 4), 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131800);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0030B168__00131968(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B3C0__00131968(void *) __asm__("func_0030B3C0");
extern "C" void func_00448F08__00131968(void *, void *, void *, void *, void *, s32) __asm__("func_00448F08");
extern "C" void func_00131968(void *arg0, s32 arg1, s32 arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    u8 var_2;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_9;

    temp_4 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_4, u8 *, 0x5C) != 0xFF) {
        var_2 = M2C_FIELD(temp_4, u8 *, 0x5C);
    } else {
        var_2 = -1U;
    }
    if ((s16) var_2 >= 0) {
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x14);
        spv0.y = M2C_FIELD(arg0, f32 *, 0x28);
        spv0.z = M2C_FIELD(arg0, f32 *, 0x3C);
        spv0.x = temp_f2;
        if (temp_f2 < 0.01f) {
            spv0.x = 0.01f;
        }
        if (spv0.y < 0.01f) {
            spv0.y = 0.01f;
        }
        if (spv0.y < 0.01f) {
            spv0.y = 0.01f;
        }
        temp_16 = M2C_FIELD(arg0, void **, 4);
        if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
            func_0030B3C0__00131968(temp_16);
        }
        temp_f1 = 1.0f / spv0.x;
        temp_2 = M2C_FIELD(temp_16, void **, 0xC);
        temp_3 = temp_2 + 0x10;
        temp_9 = temp_2 + 0x20;
        temp_f2_2 = 1.0f / spv0.y;
        spv10.z = temp_f1 * M2C_FIELD(temp_2, f32 *, 8);
        spv10.x = temp_f1 * M2C_FIELD(temp_2, f32 *, 0);
        temp_f3 = 1.0f / spv0.z;
        spv10.y = temp_f1 * M2C_FIELD(temp_2, f32 *, 4);
        spv20.z = temp_f2_2 * M2C_FIELD(temp_3, f32 *, 8);
        spv20.x = temp_f2_2 * M2C_FIELD(temp_2, f32 *, 0x10);
        spv20.y = temp_f2_2 * M2C_FIELD(temp_3, f32 *, 4);
        spv30.z = temp_f3 * M2C_FIELD(temp_9, f32 *, 8);
        spv30.x = temp_f3 * M2C_FIELD(temp_2, f32 *, 0x20);
        spv30.y = temp_f3 * M2C_FIELD(temp_9, f32 *, 4);
        func_00448F08__00131968(temp_2, &spv10.x, &spv20.x, &spv30.x, temp_2 + 0x30, (s32) temp_9);
        func_0030B168__00131968(M2C_FIELD(arg0, void **, 4), 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131968);
#endif
