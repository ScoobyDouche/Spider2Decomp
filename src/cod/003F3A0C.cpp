#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F3A0C", func_003F3A0C);

INCLUDE_RODATA("asm/nonmatchings/cod/003F3A0C", D_00661D5C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__003F4698(void *) __asm__("func_0030AD58");
extern "C" void *func_003E7534__003F4698(s32, M2C_UNK) __asm__("func_003E7534");
extern "C" M2C_UNK func_003F3A0C__003F4698(f32 *, f32 *, f32 *, f32 *, s32, M2C_UNK, f32, f32, f32) __asm__("func_003F3A0C");
extern "C" void *D_00608308__003F4698 __asm__("D_00608308");
extern "C" f32 D_00661D7C__003F4698 __asm__("D_00661D7C");

extern "C" void func_003F4698(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f10;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f14;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f7;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;

    temp_f4 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0);
    temp_f3 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg0, f32 *, 4);
    temp_f1 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg0, f32 *, 8);
    temp_f0 = sqrtf((temp_f4 * temp_f4) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1));
    if (!(temp_f0 < 1e-9f)) {
        temp_f0_2 = 1.0f / temp_f0;
        spv10.x = temp_f4 * temp_f0_2;
        spv10.y = temp_f3 * temp_f0_2;
        spv10.z = temp_f1 * temp_f0_2;
        temp_16 = func_003E7534__003F4698(M2C_FIELD(D_00608308__003F4698, s32 *, 0x78), 0);
        temp_f3_2 = M2C_FIELD(arg0, f32 *, 0) + M2C_FIELD(arg1, f32 *, 0);
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4);
        temp_f0_3 = M2C_FIELD(arg0, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8);
        spv40.x = temp_f3_2;
        spv40.y = temp_f1_2;
        spv40.z = temp_f0_3;
        spv30.x = temp_f3_2 * 0.5f;
        spv30.y = temp_f1_2 * 0.5f;
        spv30.z = temp_f0_3 * 0.5f;
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F4698(temp_16);
        }
        temp_2 = M2C_FIELD(temp_16, void **, 0x30);
        temp_f2 = spv30.x - M2C_FIELD(temp_2, f32 *, 0x30);
        temp_2_2 = temp_2 + 0x30;
        temp_f0_4 = spv30.y - M2C_FIELD(temp_2_2, f32 *, 4);
        temp_f1_3 = spv30.z - M2C_FIELD(temp_2_2, f32 *, 8);
        temp_f5 = (temp_f2 * spv10.y) - (temp_f0_4 * spv10.x);
        spv20.x = temp_f2;
        spv20.z = temp_f1_3;
        temp_f3_3 = (temp_f1_3 * spv10.x) - (temp_f2 * spv10.z);
        spv20.y = temp_f0_4;
        spv50.z = temp_f5;
        temp_f2_2 = (temp_f0_4 * spv10.z) - (temp_f1_3 * spv10.y);
        spv30.z = temp_f5;
        spv50.y = temp_f3_3;
        spv30.y = temp_f3_3;
        temp_f1_4 = (temp_f2_2 * temp_f2_2) + (temp_f3_3 * temp_f3_3) + (temp_f5 * temp_f5);
        spv50.x = temp_f2_2;
        spv30.x = temp_f2_2;
        if (!(temp_f1_4 < 1e-9f)) {
            if (D_00661D7C__003F4698 < temp_f1_4) {
                temp_f0_5 = fparg0 * 0.5f * (1.0f / sqrtf(temp_f1_4));
                spv30.x = temp_f2_2 * temp_f0_5;
                spv30.y = temp_f3_3 * temp_f0_5;
                spv30.z = temp_f5 * temp_f0_5;
            }
            temp_f7 = M2C_FIELD(arg0, f32 *, 8);
            temp_f10 = M2C_FIELD(arg1, f32 *, 8);
            temp_f1_5 = M2C_FIELD(arg0, f32 *, 0);
            temp_f2_3 = M2C_FIELD(arg0, f32 *, 4);
            temp_f3_4 = M2C_FIELD(arg1, f32 *, 0);
            temp_f0_6 = M2C_FIELD(arg1, f32 *, 4);
            temp_f12 = temp_f3_4 - spv30.x;
            temp_f14 = temp_f10 - spv30.z;
            temp_f13 = temp_f0_6 - spv30.y;
            spv80.z = temp_f14;
            spv60.x = temp_f1_5 + spv30.x;
            spv60.y = temp_f2_3 + spv30.y;
            spv80.x = temp_f12;
            spv80.y = temp_f13;
            spv60.z = temp_f7 + spv30.z;
            spv50.x = temp_f1_5 - spv30.x;
            spv50.y = temp_f2_3 - spv30.y;
            spv50.z = temp_f7 - spv30.z;
            spv70.x = temp_f3_4 + spv30.x;
            spv70.y = temp_f0_6 + spv30.y;
            spv70.z = temp_f10 + spv30.z;
            spv90.x = temp_f12;
            spv90.y = temp_f13;
            spv90.z = temp_f14;
            func_003F3A0C__003F4698(&spv50.x, &spv60.x, &spv70.x, &spv80.x, arg2, 0, temp_f12, temp_f13, temp_f14);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F3A0C", func_003F4698);
#endif

#include <stdarg.h>
extern "C" void func_003F4990(s32 a, s32 b, const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    va_end(ap);
}

INCLUDE_ASM("asm/nonmatchings/cod/003F3A0C", func_003F49B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003F3A0C", D_00661D7C);

INCLUDE_RODATA("asm/nonmatchings/cod/003F3A0C", D_00661DBC);
