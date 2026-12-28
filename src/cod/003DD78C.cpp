#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003DD78C", func_003DD78C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003DB640__003DDBA4(void *, void *) __asm__("func_003DB640");
extern "C" void func_003DDBA4(void *arg0, void *arg1) {
    s64 sp[6];
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f10;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f4_7;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f5_7;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_4;
    f32 temp_f6_5;
    f32 temp_f6_6;
    f32 temp_f6_7;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f7_4;
    f32 temp_f7_5;
    f32 temp_f7_6;
    f32 temp_f7_7;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f8_4;
    f32 temp_f8_5;
    f32 temp_f9;
    s32 var_2;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    var_2 = 1;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    func_003DB640__003DDBA4(arg0, sp);
    temp_2 = arg0 + 4;
    temp_3 = arg1 + 0xC;
    temp_4 = arg1 + 0x18;
    temp_f0 = M2C_FIELD(arg0, f32 *, 4) + (*(f32 *)((u8 *)sp + 0x0));
    temp_5 = arg1 + 0x24;
    temp_6 = arg1 + 0x30;
    temp_7 = arg1 + 0x3C;
    temp_8 = arg1 + 0x48;
    temp_9 = arg1 + 0x54;
    temp_f1 = M2C_FIELD(temp_2, f32 *, 4) + (*(f32 *)((u8 *)sp + 0x4));
    temp_f2 = temp_f0 + (*(f32 *)((u8 *)sp + 0xC));
    temp_f5 = M2C_FIELD(temp_2, f32 *, 8) + (*(f32 *)((u8 *)sp + 0x8));
    temp_f3 = temp_f1 + (*(f32 *)((u8 *)sp + 0x10));
    temp_f4 = temp_f5 + (*(f32 *)((u8 *)sp + 0x14));
    temp_f12 = temp_f2 + (*(f32 *)((u8 *)sp + 0x18));
    spv40.x = temp_f2;
    spv50.x = temp_f0;
    temp_f0_2 = temp_f3 + (*(f32 *)((u8 *)sp + 0x1C));
    temp_f2_2 = temp_f4 + (*(f32 *)((u8 *)sp + 0x20));
    spv40.y = temp_f3;
    spv40.z = temp_f4;
    spv50.y = temp_f1;
    M2C_FIELD(arg1, f32 *, 0) = temp_f12;
    M2C_FIELD(arg1, f32 *, 4) = temp_f0_2;
    M2C_FIELD(arg1, f32 *, 8) = temp_f2_2;
    spv50.z = temp_f5;
    spv30.x = temp_f12;
    spv30.y = temp_f0_2;
    spv30.z = temp_f2_2;
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 4) + (*(f32 *)((u8 *)sp + 0x0));
    temp_f1_2 = M2C_FIELD(temp_2, f32 *, 4) + (*(f32 *)((u8 *)sp + 0x4));
    temp_f2_3 = M2C_FIELD(temp_2, f32 *, 8) + (*(f32 *)((u8 *)sp + 0x8));
    temp_f6 = temp_f0_3 + (*(f32 *)((u8 *)sp + 0xC));
    temp_f7 = temp_f1_2 + (*(f32 *)((u8 *)sp + 0x10));
    temp_f8 = temp_f2_3 + (*(f32 *)((u8 *)sp + 0x14));
    spv60.x = temp_f0_3;
    temp_f9 = temp_f6 - (*(f32 *)((u8 *)sp + 0x18));
    spv60.y = temp_f1_2;
    spv60.z = temp_f2_3;
    spv40.x = temp_f6;
    spv40.y = temp_f7;
    spv40.z = temp_f8;
    temp_f10 = temp_f7 - (*(f32 *)((u8 *)sp + 0x1C));
    spv30.x = temp_f9;
    spv30.z = temp_f8 - (*(f32 *)((u8 *)sp + 0x20));
    M2C_FIELD(arg1, f32 *, 0xC) = temp_f9;
    spv30.y = temp_f10;
    M2C_FIELD(temp_3, f32 *, 4) = temp_f10;
    M2C_FIELD(temp_3, f32 *, 8) = spv30.z;
    temp_f2_4 = M2C_FIELD(arg0, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x0));
    temp_f7_2 = M2C_FIELD(temp_2, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x4));
    temp_f8_2 = M2C_FIELD(temp_2, f32 *, 8) - (*(f32 *)((u8 *)sp + 0x8));
    temp_f3_2 = temp_f2_4 + (*(f32 *)((u8 *)sp + 0xC));
    temp_f1_3 = temp_f7_2 + (*(f32 *)((u8 *)sp + 0x10));
    temp_f4_2 = temp_f8_2 + (*(f32 *)((u8 *)sp + 0x14));
    temp_f5_2 = temp_f3_2 - (*(f32 *)((u8 *)sp + 0x18));
    spv50.x = temp_f2_4;
    spv50.z = temp_f8_2;
    spv40.x = temp_f3_2;
    spv50.y = temp_f7_2;
    spv40.y = temp_f1_3;
    temp_f6_2 = temp_f1_3 - (*(f32 *)((u8 *)sp + 0x1C));
    temp_f0_4 = temp_f4_2 - (*(f32 *)((u8 *)sp + 0x20));
    M2C_FIELD(arg1, f32 *, 0x18) = temp_f5_2;
    spv40.z = temp_f4_2;
    spv30.z = temp_f0_4;
    spv30.x = temp_f5_2;
    spv30.y = temp_f6_2;
    M2C_FIELD(temp_4, f32 *, 4) = temp_f6_2;
    M2C_FIELD(temp_4, f32 *, 8) = temp_f0_4;
    temp_f1_4 = M2C_FIELD(arg0, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x0));
    temp_f7_3 = M2C_FIELD(temp_2, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x4));
    temp_f6_3 = M2C_FIELD(temp_2, f32 *, 8) - (*(f32 *)((u8 *)sp + 0x8));
    spv50.x = temp_f1_4;
    temp_f1_5 = temp_f1_4 + (*(f32 *)((u8 *)sp + 0xC));
    temp_f2_5 = temp_f7_3 + (*(f32 *)((u8 *)sp + 0x10));
    temp_f5_3 = temp_f6_3 + (*(f32 *)((u8 *)sp + 0x14));
    temp_f3_3 = temp_f1_5 + (*(f32 *)((u8 *)sp + 0x18));
    spv40.y = temp_f2_5;
    spv50.y = temp_f7_3;
    spv50.z = temp_f6_3;
    spv40.x = temp_f1_5;
    temp_f4_3 = temp_f2_5 + (*(f32 *)((u8 *)sp + 0x1C));
    temp_f0_5 = temp_f5_3 + (*(f32 *)((u8 *)sp + 0x20));
    M2C_FIELD(arg1, f32 *, 0x24) = temp_f3_3;
    spv40.z = temp_f5_3;
    spv30.z = temp_f0_5;
    spv30.x = temp_f3_3;
    spv30.y = temp_f4_3;
    M2C_FIELD(temp_5, f32 *, 4) = temp_f4_3;
    M2C_FIELD(temp_5, f32 *, 8) = temp_f0_5;
    temp_f8_3 = M2C_FIELD(arg0, f32 *, 4) + (*(f32 *)((u8 *)sp + 0x0));
    temp_f7_4 = M2C_FIELD(temp_2, f32 *, 8) + (*(f32 *)((u8 *)sp + 0x8));
    temp_f6_4 = M2C_FIELD(temp_2, f32 *, 4) + (*(f32 *)((u8 *)sp + 0x4));
    temp_f3_4 = temp_f8_3 - (*(f32 *)((u8 *)sp + 0xC));
    temp_f2_6 = temp_f6_4 - (*(f32 *)((u8 *)sp + 0x10));
    temp_f1_6 = temp_f7_4 - (*(f32 *)((u8 *)sp + 0x14));
    spv50.x = temp_f8_3;
    spv50.y = temp_f6_4;
    spv50.z = temp_f7_4;
    temp_f4_4 = temp_f3_4 + (*(f32 *)((u8 *)sp + 0x18));
    spv40.x = temp_f3_4;
    temp_f0_6 = temp_f1_6 + (*(f32 *)((u8 *)sp + 0x20));
    spv40.z = temp_f1_6;
    spv40.y = temp_f2_6;
    temp_f5_4 = temp_f2_6 + (*(f32 *)((u8 *)sp + 0x1C));
    spv30.x = temp_f4_4;
    spv30.z = temp_f0_6;
    M2C_FIELD(arg1, f32 *, 0x30) = temp_f4_4;
    spv30.y = temp_f5_4;
    M2C_FIELD(temp_6, f32 *, 4) = temp_f5_4;
    M2C_FIELD(temp_6, f32 *, 8) = temp_f0_6;
    temp_f2_7 = M2C_FIELD(arg0, f32 *, 4) + (*(f32 *)((u8 *)sp + 0x0));
    temp_f7_5 = M2C_FIELD(temp_2, f32 *, 4) + (*(f32 *)((u8 *)sp + 0x4));
    temp_f8_4 = M2C_FIELD(temp_2, f32 *, 8) + (*(f32 *)((u8 *)sp + 0x8));
    temp_f3_5 = temp_f2_7 - (*(f32 *)((u8 *)sp + 0xC));
    temp_f1_7 = temp_f7_5 - (*(f32 *)((u8 *)sp + 0x10));
    temp_f4_5 = temp_f8_4 - (*(f32 *)((u8 *)sp + 0x14));
    temp_f5_5 = temp_f3_5 - (*(f32 *)((u8 *)sp + 0x18));
    spv50.x = temp_f2_7;
    spv50.z = temp_f8_4;
    spv40.x = temp_f3_5;
    spv40.y = temp_f1_7;
    spv50.y = temp_f7_5;
    temp_f6_5 = temp_f1_7 - (*(f32 *)((u8 *)sp + 0x1C));
    temp_f0_7 = temp_f4_5 - (*(f32 *)((u8 *)sp + 0x20));
    M2C_FIELD(arg1, f32 *, 0x3C) = temp_f5_5;
    spv40.z = temp_f4_5;
    spv30.z = temp_f0_7;
    spv30.x = temp_f5_5;
    spv30.y = temp_f6_5;
    M2C_FIELD(temp_7, f32 *, 4) = temp_f6_5;
    M2C_FIELD(temp_7, f32 *, 8) = temp_f0_7;
    temp_f1_8 = M2C_FIELD(arg0, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x0));
    temp_f7_6 = M2C_FIELD(temp_2, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x4));
    temp_f6_6 = M2C_FIELD(temp_2, f32 *, 8) - (*(f32 *)((u8 *)sp + 0x8));
    spv50.x = temp_f1_8;
    temp_f1_9 = temp_f1_8 - (*(f32 *)((u8 *)sp + 0xC));
    temp_f2_8 = temp_f7_6 - (*(f32 *)((u8 *)sp + 0x10));
    temp_f5_6 = temp_f6_6 - (*(f32 *)((u8 *)sp + 0x14));
    temp_f3_6 = temp_f1_9 - (*(f32 *)((u8 *)sp + 0x18));
    spv50.z = temp_f6_6;
    spv40.x = temp_f1_9;
    spv40.y = temp_f2_8;
    spv50.y = temp_f7_6;
    temp_f4_6 = temp_f2_8 - (*(f32 *)((u8 *)sp + 0x1C));
    temp_f0_8 = temp_f5_6 - (*(f32 *)((u8 *)sp + 0x20));
    M2C_FIELD(arg1, f32 *, 0x48) = temp_f3_6;
    spv40.z = temp_f5_6;
    spv30.z = temp_f0_8;
    spv30.x = temp_f3_6;
    spv30.y = temp_f4_6;
    M2C_FIELD(temp_8, f32 *, 4) = temp_f4_6;
    M2C_FIELD(temp_8, f32 *, 8) = temp_f0_8;
    temp_f7_7 = M2C_FIELD(arg0, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x0));
    temp_f8_5 = M2C_FIELD(temp_2, f32 *, 8) - (*(f32 *)((u8 *)sp + 0x8));
    temp_f4_7 = M2C_FIELD(temp_2, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x4));
    temp_f5_7 = temp_f7_7 - (*(f32 *)((u8 *)sp + 0xC));
    temp_f0_9 = temp_f8_5 - (*(f32 *)((u8 *)sp + 0x14));
    temp_f2_9 = temp_f4_7 - (*(f32 *)((u8 *)sp + 0x10));
    spv50.x = temp_f7_7;
    temp_f1_10 = temp_f5_7 + (*(f32 *)((u8 *)sp + 0x18));
    spv40.z = temp_f0_9;
    spv50.y = temp_f4_7;
    spv50.z = temp_f8_5;
    spv40.x = temp_f5_7;
    spv40.y = temp_f2_9;
    temp_f6_7 = temp_f2_9 + (*(f32 *)((u8 *)sp + 0x1C));
    spv30.x = temp_f1_10;
    M2C_FIELD(arg1, f32 *, 0x54) = temp_f1_10;
    spv30.y = temp_f6_7;
    spv30.z = temp_f0_9 + (*(f32 *)((u8 *)sp + 0x20));
    M2C_FIELD(temp_9, f32 *, 4) = temp_f6_7;
    M2C_FIELD(temp_9, f32 *, 8) = spv30.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DD78C", func_003DDBA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 217/217 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_003DB640__003DE03C(void *, void *) __asm__("func_003DB640");

extern "C" u64 func_003DE03C(u8 *obj, u8 *lower, u8 *upper)
{
    union Scalar {
        s32 i;
        f32 f;
    };
    union Pair {
        f32 f[2];
        u64 bits;
    };

    Scalar v[9];
    Pair lo;
    s32 i;

    func_003DB640__003DE03C(obj, v);

    for (i = 0; i < 9; i++)
        v[i].i &= 0x7FFFFFFF;

    f32 ex = v[0].f + v[3].f;
    f32 ey = v[1].f + v[4].f;
    f32 ez = v[2].f + v[5].f;

    ex += v[6].f;
    ey += v[7].f;
    ez += v[8].f;

    f32 x = *(f32 *)(obj + 0x04);
    f32 y = *(f32 *)(obj + 0x08);
    f32 z = *(f32 *)(obj + 0x0C);

    lo.f[0] = x - ex;
    lo.f[1] = y - ey;
    f32 lz = z - ez;
    f32 ux = x + ex;
    f32 uy = y + ey;
    f32 uz = z + ez;

    *(f32 *)(lower + 0x00) = lo.f[0];
    *(f32 *)(lower + 0x04) = lo.f[1];
    *(f32 *)(lower + 0x08) = lz;
    *(f32 *)(upper + 0x08) = uz;
    *(f32 *)(upper + 0x00) = ux;
    *(f32 *)(upper + 0x04) = uy;

    return lo.bits;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DD78C", func_003DE03C);
#endif
