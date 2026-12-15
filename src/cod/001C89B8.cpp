#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 0.81 */
extern "C" M2C_UNK func_003B2608__001C89B8(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006318D8__001C89B8 __asm__("D_006318D8");

extern "C" s32 func_001C89B8(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;

    var_16 = arg1;
    func_003B2608__001C89B8(sp, &D_006318D8__001C89B8, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 == *var_4) {
        var_4 += 1;
        var_16 += 1;
        if (var_5 >= 4U) {
            var_2 = 1;
        } else {
            goto loop_1;
        }
    } else {
        var_2 = 0;
    }
    if (var_2 != 0) {
        M2C_FIELD(arg0, f32 *, 0x50) = fparg0;
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C89B8", func_001C89B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 0.96 */
extern "C" M2C_UNK func_003B2608__001C8A4C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006318D8__001C8A4C __asm__("D_006318D8");
extern "C" M2C_UNK D_006318E8__001C8A4C __asm__("D_006318E8");

extern "C" s32 func_001C8A4C(void *arg0, s64 *arg1, f32 *arg2) {
    s64 sp[4];
    f32 var_f0;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__001C8A4C(sp, &D_006318D8__001C8A4C, 0x33);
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
    var_2_2 = 1;
block_4:
    if (var_2_2 == 0) {
        goto block_8;
    }
    *arg2 = M2C_SFIELD(arg0, f32 *, 0x50);
    return 1;
block_6:
    var_2_2 = 0;
    goto block_4;
block_7:
    var_2_3 = 0;
    goto block_12;
block_8:
    func_003B2608__001C8A4C(sp, &D_006318E8__001C8A4C, 0x33);
    var_5_2 = arg1;
    var_6_2 = 0;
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
    var_2_3 = 1;
block_12:
    var_2 = 0;
    if (var_2_3 == 0) {
        goto block_16;
    }
    var_f0 = 0.0f;
    if (!(((s32) M2C_SFIELD(arg0, s32 *, 0x18) >> 3) & 1)) {
        goto block_15;
    }
    var_f0 = 1.0f;
block_15:
    *arg2 = var_f0;
    var_2 = 1;
block_16:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C89B8", func_001C8A4C);
#endif

extern "C" int func_001C8B60(void) {
    return 0;
}

extern "C" int func_001C8B68(void) {
    return 0;
}

extern "C" int func_001C8B70(void) {
    return 0;
}

extern "C" int func_001C8B78(void) {
    return 0;
}

extern "C" void func_001C8B80(s32 arg0, f32 *arg1, f32 fparg0) {
    *arg1 = fparg0 * fparg0;
}
#ifndef SM2_PORT
__asm__(".set noreorder\n\tnop\n\tnop\n\t.set reorder");
#endif

extern "C" f32 func_001C8B94(f32 x) {
    f32 r;
#ifdef SM2_PORT
    r = __builtin_sqrtf(x);
#else
    __asm__("sqrt.s %0,%1" : "=f"(r) : "f"(x));
#endif
    return r;
}

extern "C" M2C_UNK func_00159E50(s32);
extern "C" M2C_UNK func_001C83D4();

extern "C" void func_001C8BA0(s32 arg0) {
    func_001C83D4();
    func_00159E50(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00159EA8__001C8BCC(void *, s32, s32) __asm__("func_00159EA8");
extern "C" void func_001C8338__001C8BCC(void *) __asm__("func_001C8338");
extern "C" void func_001C8BCC(void *arg0, s32 arg1, s32 arg2) {
    func_00159EA8__001C8BCC(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFFFFFE1);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_001C8338__001C8BCC(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C89B8", func_001C8BCC);
#endif

/* m2c --context */
extern "C" s32 func_001C87AC__001C8C2C(void *, s32, s32) __asm__("func_001C87AC");
extern "C" M2C_UNK D_00637910__001C8C2C __asm__("D_00637910");

extern "C" s32 *func_001C8C2C(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001C8C2C(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637910__001C8C2C;
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    M2C_FIELD(arg0, s8 *, 0x81) = 0;
    M2C_FIELD(arg0, s8 *, 0x82) = 0;
    M2C_FIELD(arg0, s8 *, 0x83) = 0;
    M2C_FIELD(arg0, s8 *, 0x84) = 0;
    M2C_FIELD(arg0, s8 *, 0x85) = 0;
    M2C_FIELD(arg0, s8 *, 0x86) = 0;
    M2C_FIELD(arg0, s8 *, 0x87) = 0;
    M2C_FIELD(arg0, s8 *, 0x88) = 0;
    M2C_FIELD(arg0, s8 *, 0x89) = 0;
    M2C_FIELD(arg0, s8 *, 0x8A) = 0;
    M2C_FIELD(arg0, s8 *, 0x8B) = 0;
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0;
    M2C_FIELD(arg0, s8 *, 0x8E) = 0;
    M2C_FIELD(arg0, s8 *, 0x8F) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001C8888__001C8CAC(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637910__001C8CAC __asm__("D_00637910");

extern "C" void func_001C8CAC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637910__001C8CAC;
    func_001C8888__001C8CAC(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001C89B8", D_00631900);

INCLUDE_RODATA("asm/nonmatchings/cod/001C89B8", D_00631910);
