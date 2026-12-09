#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00156A6C(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;

    temp_2 = arg0 + 0x48;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x48);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
    temp_f0_3 = fabsf(fparg0);
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = temp_f0_3;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5A) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x5A) = 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5B) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x5B) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00156A6C", func_00156A6C);
#endif

extern "C" void func_00156B20(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    f32 temp_f12;
    void *temp_2;

    temp_2 = arg0 + 0x48;
    temp_f12 = fabsf(fparg0);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x54) = temp_f12;
    M2C_FIELD(arg0, s8 *, 0x58) = 1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5A) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x5A) = 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5B) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x5B) = 0;
}

/* m2c --context */
extern "C" void func_00156A6C__00156B74(void *, void *, s32, s32, f32) __asm__("func_00156A6C");
extern "C" void func_00156B74(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_00156A6C__00156B74(arg0, arg1, arg2, M2C_FIELD(arg0, s8 *, 0x5B) != 0, fparg0);
    if (M2C_FIELD(arg0, s8 *, 0x5B) == 0) {
        M2C_FIELD(arg0, s8 *, 0x5C) = 1;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 0.93 */
/* m2c --context */
extern "C" void func_00156E64__00156BB4(void *) __asm__("func_00156E64");
extern "C" void func_00159E20__00156BB4(void) __asm__("func_00159E20");
extern "C" void func_0030AD58__00156BB4(void *) __asm__("func_0030AD58");
extern "C" s32 func_0044A548__00156BB4(void *, void *, f32) __asm__("func_0044A548");
extern "C" void func_00156BB4(void *arg0, s32 arg1, s32 parg2, s32 parg3) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_5;

    func_00159E20__00156BB4();
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
    if (M2C_FIELD(arg0, s8 *, 0x58) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *, s32, s32, s32), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68), arg1, parg2, parg3);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00156BB4(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_3_2 = arg0 + 0x48;
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        temp_f1 = M2C_FIELD(temp_3_2, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
        temp_f0 = M2C_FIELD(temp_3_2, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x48) = temp_f2;
        spv0.x = temp_f2;
        spv0.y = temp_f1;
        spv0.z = temp_f0;
        M2C_FIELD(temp_3_2, f32 *, 4) = temp_f1;
        M2C_FIELD(temp_3_2, f32 *, 8) = temp_f0;
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x48);
        temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
        if (temp_f0_2 > 9.9999994e-11f) {
            temp_f2_2 = 1.0f / sqrtf(temp_f0_2);
            M2C_FIELD(arg0, f32 *, 0x48) = (f32) (temp_f3 * temp_f2_2);
            M2C_FIELD(temp_3_2, f32 *, 4) = (f32) (M2C_FIELD(temp_3_2, f32 *, 4) * temp_f2_2);
            M2C_FIELD(temp_3_2, f32 *, 8) = (f32) (M2C_FIELD(temp_3_2, f32 *, 8) * temp_f2_2);
        }
        M2C_FIELD(arg0, s8 *, 0x58) = 0;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_3, void *(**)(void *, s32, s32, s32), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68), arg1, parg2, parg3);
    if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
        func_0030AD58__00156BB4(temp_2_4);
    }
    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
    temp_f2_3 = M2C_FIELD(temp_2_5, f32 *, 0x10);
    spv0.x = temp_f2_3;
    temp_2_6 = temp_2_5 + 0x10;
    temp_f3_2 = M2C_FIELD(temp_2_6, f32 *, 4);
    spv0.y = temp_f3_2;
    temp_f1_2 = M2C_FIELD(temp_2_6, f32 *, 8);
    temp_f4 = (temp_f2_3 * temp_f2_3) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
    spv0.z = temp_f1_2;
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0_3 = 1.0f / sqrtf(temp_f4);
        spv0.x = temp_f2_3 * temp_f0_3;
        spv0.y = temp_f3_2 * temp_f0_3;
        spv0.z = temp_f1_2 * temp_f0_3;
    }
    temp_2_7 = arg0 + 0x48;
    spv10.x = M2C_FIELD(arg0, f32 *, 0x48);
    spv10.y = M2C_FIELD(temp_2_7, f32 *, 4);
    spv20.x = spv0.x;
    spv10.z = M2C_FIELD(temp_2_7, f32 *, 8);
    spv20.y = spv0.y;
    spv20.z = spv0.z;
    if (func_0044A548__00156BB4(&spv10.x, &spv20.x, 0.01f) != 0) {
        M2C_FIELD(arg0, f32 *, 0x54) = -1.0f;
    }
    if ((M2C_FIELD(arg0, s8 *, 0x5B) != 0) || ((temp_5 = M2C_FIELD(arg0, void **, 0x14), temp_3_4 = M2C_FIELD(temp_5, void **, 0x150), (M2C_FIELD(temp_3_4, s32 (**)(void *, void *, s32, s32), 0xDC)((void *)temp_5 + M2C_FIELD(temp_3_4, s16 *, 0xD8), temp_5, parg2, parg3) == 0)) && (temp_3_5 = M2C_FIELD(arg0, void **, 0x10), (M2C_FIELD(temp_3_5, s32 (**)(void *, s32, s32, s32), 0xB4)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0xB0), arg1, parg2, parg3) == 0)) && (M2C_FIELD(arg0, f32 *, 0x54) > 0.0f))) {
        func_00156E64__00156BB4(arg0);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x59) = 0;
    M2C_FIELD(arg0, s8 *, 0x5C) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00156A6C", func_00156BB4);
#endif
