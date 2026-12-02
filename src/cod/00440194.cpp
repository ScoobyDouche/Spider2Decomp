#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440194);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_004402D0(void *arg0) {
    s32 var_3;
    s64 *var_2;
    void *temp_3;

    var_3 = 3;
    var_2 = arg0 + 0x18;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 1;
    } while (var_3 >= 0);
    temp_3 = arg0 + 0x20;
    M2C_SFIELD(arg0, f32 *, 0x20) = 0.25f;
    M2C_SFIELD(temp_3, f32 *, 8) = 0.25f;
    M2C_SFIELD(temp_3, f32 *, 0xC) = 1.0f;
    M2C_SFIELD(temp_3, f32 *, 4) = 0.25f;
    M2C_SFIELD(arg0, s32 *, 0x30) = 0;
    M2C_SFIELD(arg0, s32 *, 0x3C) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_004402D0);
#endif

extern "C" M2C_UNK func_003C7EF0__00440330(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_00440330(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__00440330(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00608C58__00440354 __asm__("D_00608C58");
extern "C" M2C_UNK D_00608C68__00440354 __asm__("D_00608C68");
extern "C" M2C_UNK D_00608C78__00440354 __asm__("D_00608C78");
extern "C" s32 D_00608E94__00440354 __asm__("D_00608E94");
extern "C" s32 D_00608E98__00440354 __asm__("D_00608E98");
extern "C" s32 D_00608E9C__00440354 __asm__("D_00608E9C");
extern "C" s32 D_00608EB4__00440354 __asm__("D_00608EB4");
extern "C" s32 D_00698BD8__00440354 __asm__("D_00698BD8");
extern "C" s32 D_00698BDC__00440354 __asm__("D_00698BDC");
extern "C" f32 D_00698BE0__00440354 __asm__("D_00698BE0");
extern "C" s32 D_00698BE4__00440354 __asm__("D_00698BE4");
extern "C" s32 D_00698BE8__00440354 __asm__("D_00698BE8");
extern "C" s32 D_00698BEC__00440354 __asm__("D_00698BEC");
extern "C" s32 D_00698BF0__00440354 __asm__("D_00698BF0");
extern "C" s32 D_00698BF4__00440354 __asm__("D_00698BF4");
extern "C" s32 D_00698BFC__00440354 __asm__("D_00698BFC");

extern "C" void func_00440354() {
    struct { f32 x, y, z; } spv0;

    M2C_FIELD(&D_00608C58__00440354, f32 *, 0) = -999.0f;
    M2C_FIELD(&D_00608C68__00440354, f32 *, 0) = -999.0f;
    M2C_FIELD(&D_00608C58__00440354, f32 *, 8) = -999.0f;
    M2C_FIELD(&D_00608C68__00440354, f32 *, 8) = -999.0f;
    M2C_FIELD(&D_00608C78__00440354, f32 *, 0) = -999.0f;
    M2C_FIELD(&D_00608C78__00440354, f32 *, 8) = -999.0f;
    D_00698BE0__00440354 = 5.0f;
    D_00698BD8__00440354 = 0;
    D_00608E9C__00440354 = 0;
    D_00698BDC__00440354 = -1;
    D_00608E94__00440354 = 0;
    D_00608E98__00440354 = 0;
    D_00698BE4__00440354 = 0;
    D_00698BFC__00440354 = 0;
    D_00698BE8__00440354 = 0;
    D_00698BEC__00440354 = 0;
    D_00698BF0__00440354 = 0;
    D_00698BF4__00440354 = 0xA;
    D_00608EB4__00440354 = 0;
    M2C_FIELD(&D_00608C58__00440354, f32 *, 4) = -999.0f;
    M2C_FIELD(&D_00608C68__00440354, f32 *, 4) = -999.0f;
    spv0.x = -999.0f;
    spv0.y = -999.0f;
    spv0.z = -999.0f;
    M2C_FIELD(&D_00608C78__00440354, f32 *, 4) = -999.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440354);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 0.92 */
/* m2c --context */
extern "C" void func_001395AC__00440430(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00440430(s32) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__00440430(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0045D6EC__00440430(void *, s32) __asm__("func_0045D6EC");
extern "C" void *D_00608C34__00440430 __asm__("D_00608C34");
extern "C" void *D_00608C38__00440430 __asm__("D_00608C38");
extern "C" void *D_00608C3C__00440430 __asm__("D_00608C3C");
extern "C" void *D_00608C40__00440430 __asm__("D_00608C40");
extern "C" void *D_00608C44__00440430 __asm__("D_00608C44");
extern "C" void *D_00608C4C__00440430 __asm__("D_00608C4C");
extern "C" s32 D_00608E94__00440430 __asm__("D_00608E94");
extern "C" s32 D_00608E98__00440430 __asm__("D_00608E98");
extern "C" s32 D_00698BD8__00440430 __asm__("D_00698BD8");
extern "C" s32 D_00698BDC__00440430 __asm__("D_00698BDC");
extern "C" f32 D_00698BE0__00440430 __asm__("D_00698BE0");
extern "C" s32 D_00698BE4__00440430 __asm__("D_00698BE4");
extern "C" s32 D_00698BE8__00440430 __asm__("D_00698BE8");
extern "C" s32 D_00698BEC__00440430 __asm__("D_00698BEC");
extern "C" s32 D_00698BF0__00440430 __asm__("D_00698BF0");
extern "C" s32 D_00698BF4__00440430 __asm__("D_00698BF4");
extern "C" s32 D_00698BFC__00440430 __asm__("D_00698BFC");

extern "C" void func_00440430() {
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_16_2;
    s32 var_4_2;
    u32 temp_5;
    u32 temp_5_2;
    void *temp_18;
    void *temp_18_2;
    void *var_16;
    void *var_4;

    D_00608E98__00440430 = 0;
    D_00698BE0__00440430 = 5.0f;
    D_00698BD8__00440430 = 0;
    D_00698BF0__00440430 = 0;
    D_00608E94__00440430 = 0;
    D_00698BDC__00440430 = -1;
    D_00698BE8__00440430 = 0;
    D_00698BE4__00440430 = 0;
    D_00698BEC__00440430 = 0;
    D_00698BFC__00440430 = 0;
    D_00698BF4__00440430 = 0xA;
    if (D_00608C34__00440430 != NULL) {
        func_0045D6EC__00440430(D_00608C34__00440430, 3);
        D_00608C34__00440430 = NULL;
    }
    if (D_00608C38__00440430 != NULL) {
        func_0045D6EC__00440430(D_00608C38__00440430, 3);
        D_00608C38__00440430 = NULL;
    }
    if (D_00608C3C__00440430 != NULL) {
        func_0045D6EC__00440430(D_00608C3C__00440430, 3);
        D_00608C3C__00440430 = NULL;
    }
    if (D_00608C40__00440430 != NULL) {
        func_0045D6EC__00440430(D_00608C40__00440430, 3);
        D_00608C40__00440430 = NULL;
    }
    temp_18 = D_00608C44__00440430;
    if (temp_18 != NULL) {
        temp_17 = M2C_FIELD(temp_18, s32 *, 4);
        var_16 = M2C_FIELD(temp_18, void **, 0);
        if ((s32) (var_16) != (s32) (temp_17)) {
            var_4 = var_16;
            do {
                var_16 += 0xB8;
                func_0045D6EC__00440430(var_4, 2);
                var_4 = var_16;
            } while ((s32) (var_16) != (s32) (temp_17));
        }
        temp_6 = M2C_FIELD(temp_18, s32 *, 0);
        if (temp_6 != 0) {
            temp_5 = ((s32) ((M2C_FIELD(temp_18, s32 *, 0xC) - temp_6) * 0xE9BD37A7) >> 3) * 0xB8;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__00440430(temp_6);
            } else {
                func_001395AC__00440430((void *) temp_6, (s32) temp_5);
            }
        }
        func_003C7EF0__00440430((s32) temp_18);
        D_00608C44__00440430 = NULL;
    }
    temp_18_2 = D_00608C4C__00440430;
    if (temp_18_2 != NULL) {
        temp_17_2 = M2C_FIELD(temp_18_2, s32 *, 4);
        var_16_2 = M2C_FIELD(temp_18_2, s32 *, 0);
        if (var_16_2 != temp_17_2) {
            var_4_2 = var_16_2;
            do {
                var_16_2 += 0xC;
                func_00457DD0__00440430(var_4_2, 2);
                var_4_2 = var_16_2;
            } while (var_16_2 != temp_17_2);
        }
        temp_6_2 = M2C_FIELD(temp_18_2, s32 *, 0);
        if (temp_6_2 != 0) {
            temp_5_2 = ((s32) ((M2C_FIELD(temp_18_2, s32 *, 0xC) - temp_6_2) * 0xAAAAAAAB) >> 2) * 0xC;
            if (temp_5_2 >= 0x81U) {
                func_003C7EF0__00440430(temp_6_2);
            } else {
                func_001395AC__00440430((void *) temp_6_2, (s32) temp_5_2);
            }
        }
        func_003C7EF0__00440430((s32) temp_18_2);
        D_00608C4C__00440430 = NULL;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440430);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00440194", D_00669F78);
