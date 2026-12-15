#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0029A8E0", func_0029A8E0);

extern "C" M2C_UNK func_0029E95C();

extern "C" void func_0029AEF8(void) {
    func_0029E95C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0030B618__0029AF14(void *) __asm__("func_0030B618");
extern "C" void *func_0040FCB8__0029AF14(void *, s32) __asm__("func_0040FCB8");

extern "C" void *func_0029AF14(void *arg0) {
    s32 temp_4;
    s32 temp_5;
    void *temp_3;
    void *var_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x1CEC);
    if (M2C_FIELD(((temp_4 * 0x58) + arg0), s8 *, 0x61C) != 0) {
        var_4 = func_0040FCB8__0029AF14((temp_4 * 0x58) + arg0 + 0x5EC, 0x58);
    } else {
        var_4 = NULL;
    }
    if (var_4 == NULL) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x1CEC) == 0;
        if (M2C_FIELD(((temp_5 * 0x58) + arg0), s8 *, 0x61C) != 0) {
            var_4 = func_0040FCB8__0029AF14((temp_5 * 0x58) + arg0 + 0x5EC, temp_5);
        }
        if (var_4 != NULL) {
            goto block_7;
        }
    } else {
block_7:
        temp_3 = M2C_FIELD(var_4, void **, 0x3C);
        var_4 = (temp_3 != NULL) ? temp_3 : var_4;
        if (M2C_FIELD(var_4, s32 *, 4) & 0x8000) {
            var_4 = func_0030B618__0029AF14(var_4);
        }
    }
    return var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029A8E0", func_0029AF14);
#endif

/* m2c --context */
extern "C" s32 func_00286BD8__0029AFD4(void *) __asm__("func_00286BD8");
extern "C" s32 func_0029A8E0__0029AFD4(void *, s32, s32, s32) __asm__("func_0029A8E0");
extern "C" void func_0029AEF8__0029AFD4(s32) __asm__("func_0029AEF8");
extern "C" s32 func_0029B1C4__0029AFD4(void *) __asm__("func_0029B1C4");
extern "C" s32 func_0029B1D0__0029AFD4(void *) __asm__("func_0029B1D0");
extern "C" void func_0029AFD4(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_17;
    s32 var_4;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1F33) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1F33) = 0;
    }
    if ((func_0029B1C4__0029AFD4(arg0) != 0) && (func_00286BD8__0029AFD4(arg0) != 0)) {
        var_17 = 0;
        if (func_0029B1C4__0029AFD4(arg0) != 0) {
            var_17 = func_0029B1D0__0029AFD4(arg0) != 0;
        }
        if (var_17 != 0) {
            func_0029A8E0__0029AFD4(arg0, M2C_FIELD(arg0, s32 *, 0x1CEC), 0, 1);
            return;
        }
        temp_3 = M2C_FIELD(arg0, s8 *, 0x61C) != 0;
        var_4 = 0;
        if (temp_3 != 0) {
            var_4 = M2C_FIELD(arg0, s8 *, 0x674) != 0;
        }
        if (var_4 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1CEC) == 0) {
                func_0029AEF8__0029AFD4((s32) arg0);
            }
            func_0029A8E0__0029AFD4(arg0, 0, 0, 0);
            return;
        }
        if (temp_3 != 0) {
            func_0029AEF8__0029AFD4((s32) arg0);
        }
    }
}

/* m2c --context */
extern "C" s32 func_00286BD8__0029B0CC(void *) __asm__("func_00286BD8");
extern "C" s32 func_0029A8E0__0029B0CC(void *, s32, s32, s32) __asm__("func_0029A8E0");
extern "C" void func_0029AEF8__0029B0CC(s32) __asm__("func_0029AEF8");
extern "C" s32 func_0029B1C4__0029B0CC(void *) __asm__("func_0029B1C4");
extern "C" s32 func_0029B1D0__0029B0CC(void *) __asm__("func_0029B1D0");
extern "C" void func_0029B0CC(void *arg0, s32 arg1) {
    s32 var_17;
    s32 var_3;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1F34) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1F34) = 0;
    }
    if ((func_0029B1D0__0029B0CC(arg0) != 0) && (func_00286BD8__0029B0CC(arg0) != 0)) {
        var_17 = 0;
        if (func_0029B1C4__0029B0CC(arg0) != 0) {
            var_17 = func_0029B1D0__0029B0CC(arg0) != 0;
        }
        if (var_17 != 0) {
            func_0029A8E0__0029B0CC(arg0, M2C_FIELD(arg0, s32 *, 0x1CEC), 0, 1);
            return;
        }
        var_3 = 0;
        if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
            var_3 = M2C_FIELD(arg0, s8 *, 0x674) != 0;
        }
        if (var_3 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1CEC) == 1) {
                func_0029AEF8__0029B0CC((s32) arg0);
            }
            func_0029A8E0__0029B0CC(arg0, 1, 0, 0);
            return;
        }
        if (M2C_FIELD(arg0, s8 *, 0x674) != 0) {
            func_0029AEF8__0029B0CC((s32) arg0);
        }
    }
}

extern "C" s32 func_0029B1C4(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x1F33) != 0;
}

extern "C" s32 func_0029B1D0(void *arg0) {
    s32 var_2 = 0;
    char *o;
    char *vt;
    if ((M2C_FIELD(arg0, s8 *, 0x1F34) != 0)
        || (o = M2C_FIELD(arg0, char **, 0x20), vt = *(char **)o,
            (*(s32 (**)(void *))(vt + 0x284))(o + *(s16 *)(vt + 0x280)) != 0)) {
        var_2 = 1;
    }
    return var_2;
}

struct Unk0029B220_0;
struct Unk0029B220_0 {
    char pad0[0x8];
    int f8;
    int fC;
    char pad10[0x4];
    int f14;
    int f18;
    int f1C;
};

extern "C" void func_0029B220(Unk0029B220_0* a4) {
    a4->fC = 0;
    a4->f8 = 0;
    a4->f1C = 0;
    a4->f14 = 0;
    a4->f18 = 0;
}

/* m2c --context */
extern "C" M2C_UNK D_005E0C78__0029B238 __asm__("D_005E0C78");
extern "C" M2C_UNK D_005E0CA8__0029B238 __asm__("D_005E0CA8");

extern "C" s32 func_0029B238(void *arg0, s32 arg1) {

    if (arg1 == 0) {
        return *((M2C_UNK *)((u8 *)&D_005E0C78__0029B238 + ((M2C_FIELD(arg0, s32 *, 0x14)) * 4)));
    }
    return *((M2C_UNK *)((u8 *)&D_005E0CA8__0029B238 + ((M2C_FIELD(arg0, s32 *, 0x14)) * 4)));
}

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642C60);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642C70);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642C80);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642C90);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D00);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D18);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D28);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D38);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D48);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D58);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D68);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D78);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D88);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D98);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642DB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642DC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642DD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642DE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642DF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642E00);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642E10);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642E20);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642E30);

#ifdef NON_MATCHING
/* 2026-12-15: returns the angle (was void), table read as float (was s32) */
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_0030AD58__0029B270(void *) __asm__("func_0030AD58");
extern "C" f32 func_00584E48__0029B270(f32, f32) __asm__("func_00584E48");
extern "C" s32 D_00605CB0__0029B270 __asm__("D_00605CB0");

extern "C" f32 func_0029B270(s32 arg0, void *arg1, void *arg2, void *arg3) {
    f32 sp4;
    f32 sp8;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 var_f0;
    f32 var_f12;
    f32 var_f12_2;
    f32 var_f1;
    s32 temp_f1_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    if (arg2 != NULL) {
        temp_f1 = M2C_FIELD(arg2, f32 *, 8);
        temp_f2 = M2C_FIELD(arg2, f32 *, 0);
        temp_f3 = M2C_FIELD(arg2, f32 *, 4);
        temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
        if (temp_f4 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f4);
            spv20.x = temp_f0 * temp_f2;
            spv20.y = temp_f0 * temp_f3;
            spv20.z = temp_f0 * temp_f1;
        } else {
            spv20.x = temp_f2;
            spv20.y = temp_f3;
            spv20.z = temp_f1;
        }
        sp4 = spv20.y;
        sp8 = spv20.z;
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029B270(arg1);
        }
        temp_2 = M2C_FIELD(arg1, void **, 0x30) + 0x20;
        sp4 = M2C_FIELD(temp_2, f32 *, 4);
        sp8 = M2C_FIELD(temp_2, f32 *, 8);
    }
    if (arg3 != NULL) {
        temp_f1_2 = M2C_FIELD(arg3, f32 *, 8);
        temp_f2_2 = M2C_FIELD(arg3, f32 *, 0);
        temp_f3_2 = M2C_FIELD(arg3, f32 *, 4);
        temp_f4_2 = (temp_f2_2 * temp_f2_2) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
        if (temp_f4_2 > 9.9999994e-11f) {
            temp_f0_2 = 1.0f / sqrtf(temp_f4_2);
            spv20.x = temp_f0_2 * temp_f2_2;
            spv20.y = temp_f0_2 * temp_f3_2;
            spv20.z = temp_f0_2 * temp_f1_2;
        } else {
            spv20.x = temp_f2_2;
            spv20.y = temp_f3_2;
            spv20.z = temp_f1_2;
        }
        spv10.x = spv20.x;
        spv10.y = spv20.y;
        spv10.z = spv20.z;
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029B270(arg1);
        }
        temp_2_2 = M2C_FIELD(arg1, void **, 0x30);
        spv10.x = M2C_FIELD(temp_2_2, f32 *, 0x10);
        temp_2_3 = temp_2_2 + 0x10;
        spv10.y = M2C_FIELD(temp_2_3, f32 *, 4);
        spv10.z = M2C_FIELD(temp_2_3, f32 *, 8);
    }
    if ((spv10.y != 0.0f) || (var_f12 = 0.0f, (sp4 != 0.0f))) {
        temp_f1_3 = sp4 / sqrtf((spv10.y * spv10.y) + (sp4 * sp4));
        if (temp_f1_3 > 1.0f) {
            var_f1 = 0.0f;
        } else if (temp_f1_3 < -1.0f) {
            var_f1 = 3.1415927f;
        } else {
            temp_f1_4 = (s32) (temp_f1_3 * 3071.0f);
            if (temp_f1_3 < 0.0f) {
                var_f0 = -*(f32 *)(D_00605CB0__0029B270 - (temp_f1_4 * 4));
            } else {
                var_f0 = *(f32 *)((temp_f1_4 * 4) + D_00605CB0__0029B270);
            }
            var_f1 = fabsf(var_f0 - 1.5707964f);
        }
        if (spv10.y < 0.0f) {
            var_f1 = -var_f1;
        }
        var_f12 = var_f1;
    }
    if (var_f12 < 0.0f) {
        var_f12_2 = fabsf(var_f12);
    } else {
        var_f12_2 = 6.2831855f - var_f12;
    }
    if (var_f12_2 >= 0.0f) {
        return func_00584E48__0029B270(var_f12_2, 6.2831855f);
    } else {
        return 6.2831855f - func_00584E48__0029B270(-var_f12_2, 6.2831855f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029A8E0", func_0029B270);
#endif
