#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E3C8);

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E468);

extern "C" void func_0034E51C(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((arg1 * 0x24) + M2C_FIELD(arg0, s32 *, 0xD0)) = arg2;
}

extern "C" void func_0034E534(void *arg0, s32 arg1) {
    s32 var_5;
    s32 var_6;

    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC8) > 0) {
        var_5 = 0;
        do {
            var_6 += 1;
            *(s32 *)(var_5 + M2C_FIELD(arg0, s32 *, 0xD0)) = M2C_FIELD(arg0, s32 *, 0x54);
            var_5 += 0x24;
        } while (var_6 < M2C_FIELD(arg0, s32 *, 0xC8));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034FA44__0034E574(void *) __asm__("func_0034FA44");
extern "C" void func_0034E574(void *arg0, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, f32 *, 0x70) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x74) = fparg1;
    func_0034FA44__0034E574(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E574);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E5A0);

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E600);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034E760(void *arg0, s32 arg1, s32 arg2) {
    f32 var_f0;
    s32 temp_2;
    s32 var_5;
    void *temp_2_2;

    M2C_FIELD(arg0, s8 *, 0xE4) = 1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0xE5) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0xE5) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD4) = arg1;
    temp_2 = M2C_FIELD(arg0, s8 *, 0xE5) != 0;
    var_f0 = 0.0f;
    if (temp_2 != 0) {
        var_f0 = (f32) arg1;
    }
    M2C_FIELD(arg0, f32 *, 0xE0) = var_f0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    if (temp_2 != 0) {
        var_5 = 0;
    } else {
        var_5 = (s32) (((f32) arg1 / M2C_FIELD(arg0, f32 *, 0xBC)) + 1.0f);
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = var_5;
    temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2_2, void (**)(void *, s32, s32, f32, f32), 0xFC)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0xF8), var_5, arg2, M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74) + M2C_FIELD(arg0, f32 *, 0xE0));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E760);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_0034E818(void *arg0) {
    f32 var_f1;
    f32 var_f2;

    var_f2 = 0.0f;
    if (M2C_FIELD(arg0, s8 *, 0xE4) != 0) {
        var_f1 = (f32) M2C_FIELD(arg0, s32 *, 0xC8) * M2C_FIELD(arg0, f32 *, 0xBC);
        if (M2C_FIELD(arg0, s8 *, 0xE5) == 0) {
            var_f1 -= (f32) M2C_FIELD(arg0, s32 *, 0xD4);
        }
        if (var_f1 > 0.0f) {
            var_f2 = -M2C_FIELD(arg0, f32 *, 0xE0) / var_f1;
        } else {
            var_f2 = 1.0f;
        }
        if (var_f2 > 1.0f) {
            var_f2 = 1.0f;
        }
        if (var_f2 < 0.0f) {
            var_f2 = 0.0f;
        }
    }
    return var_f2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E818);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E8B4);

/* m2c --context */
extern "C" s32 func_0038D450__0034E988(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0034E988(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_00608314__0034E988 __asm__("D_00608314");

extern "C" void func_0034E988(void *arg0, s32 arg1) {
    s64 sp[2];
    void *temp_3;

    func_00457AB0__0034E988((s32) sp, func_0038D450__0034E988(M2C_FIELD(D_00608314__0034E988, void **, 0x100), arg1), -1);
    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0), sp);
}
