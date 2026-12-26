#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.99 */
/* m2c --context */
extern "C" s32 func_00439C14__003EDDF8(void *, void *, s32, void *, void *, void *, void *, void *, void *) __asm__("func_00439C14");
extern "C" s32 func_0043AB50__003EDDF8(s32, s32, s32, s32, s32, f32) __asm__("func_0043AB50");
extern "C" s32 func_003EDDF8(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, f32 fparg0) {
    u8 _sm2f[0xA0] __attribute__((aligned(16)));
    f32 (&sp10)[4] = *(f32 (*)[4])(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    s32 (&sp80)[4] = *(s32 (*)[4])(_sm2f + 0x80);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    s32 var_18;
    s32 var_23;

    temp_f1 = M2C_FIELD(arg3, f32 *, 8);
    sp10[0] = M2C_FIELD(arg3, f32 *, 0);
    temp_f0 = M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(sp10, f32 *, 8) = temp_f1;
    M2C_FIELD(sp10, f32 *, 4) = temp_f0;
    sp80[0] = arg4;
    if (!(((sp10[0] * sp10[0]) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1)) > 0.00001f)) {
        goto block_3;
    }
    sp40 = M2C_FIELD(arg2, f32 *, 0) + sp10[0];
    sp44 = M2C_FIELD(arg2, f32 *, 4) + temp_f0;
    sp48 = M2C_FIELD(arg2, f32 *, 8) + temp_f1;
    if (func_00439C14__003EDDF8(arg2, &sp40, arg4, (void *)0x11, &sp20, &sp30, sp80, NULL, NULL) == 0) {
        goto block_3;
    }
    temp_f2 = sp20 - M2C_FIELD(arg2, f32 *, 0);
    temp_f4 = sp28 - M2C_FIELD(arg2, f32 *, 8);
    temp_f3 = sp24 - M2C_FIELD(arg2, f32 *, 4);
    sp48 = temp_f4;
    sp10[0] = temp_f2;
    sp40 = temp_f2;
    M2C_FIELD(sp10, f32 *, 4) = temp_f3;
    M2C_FIELD(sp10, f32 *, 8) = temp_f4;
    sp44 = temp_f3;
    temp_f0_2 = sqrtf((temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f4 * temp_f4));
    temp_f1_2 = (temp_f0_2 - 0.01f) / temp_f0_2;
    M2C_FIELD(sp10, f32 *, 8) = (f32) (M2C_FIELD(sp10, f32 *, 8) * temp_f1_2);
    sp10[0] = temp_f2 * temp_f1_2;
    M2C_FIELD(sp10, f32 *, 4) = (f32) (temp_f3 * temp_f1_2);
block_3:
    var_18 = 0;
    var_23 = 0;
    goto loop_5;
block_4:
    if (var_18 >= 5) {
        goto block_11;
    }
loop_5:
    sp24 = M2C_FIELD(arg2, f32 *, 4) + M2C_FIELD(sp10, f32 *, 4);
    sp20 = M2C_FIELD(arg2, f32 *, 0) + sp10[0];
    sp28 = M2C_FIELD(arg2, f32 *, 8) + M2C_FIELD(sp10, f32 *, 8);
    if (func_0043AB50__003EDDF8((s32) &sp20, sp80[0], (s32) &sp50, (s32) &sp30, 1, fparg0) == 0) {
        goto block_9;
    }
    temp_f5 = sp20 - sp50;
    temp_f4_2 = sp24 - sp54;
    temp_f2_2 = sp28 - sp58;
    sp60 = temp_f5;
    sp30 = temp_f5;
    temp_f3_2 = (temp_f5 * temp_f5) + (temp_f4_2 * temp_f4_2) + (temp_f2_2 * temp_f2_2);
    sp64 = temp_f4_2;
    sp34 = temp_f4_2;
    sp68 = temp_f2_2;
    sp38 = temp_f2_2;
    if (!(temp_f3_2 > 0.0f)) {
        goto block_8;
    }
    temp_f3_3 = sqrtf(temp_f3_2);
    var_18 += 1;
    temp_f0_3 = 1.0f / temp_f3_3;
    temp_f1_3 = (fparg0 + 0.0001f) - temp_f3_3;
    temp_f2_3 = temp_f2_2 * temp_f0_3;
    temp_f3_4 = temp_f5 * temp_f0_3;
    sp38 = temp_f2_3;
    temp_f0_4 = temp_f4_2 * temp_f0_3;
    temp_f5_2 = temp_f1_3 * temp_f3_4;
    sp30 = temp_f3_4;
    temp_f4_3 = temp_f1_3 * temp_f2_3;
    sp34 = temp_f0_4;
    temp_f6 = sp10[0] + temp_f5_2;
    sp70 = temp_f5_2;
    temp_f8 = M2C_FIELD(sp10, f32 *, 8) + temp_f4_3;
    temp_f1_4 = temp_f1_3 * temp_f0_4;
    sp78 = temp_f4_3;
    sp10[0] = temp_f6;
    sp68 = temp_f8;
    temp_f7 = M2C_FIELD(sp10, f32 *, 4) + temp_f1_4;
    sp74 = temp_f1_4;
    M2C_FIELD(sp10, f32 *, 4) = temp_f7;
    M2C_FIELD(sp10, f32 *, 8) = temp_f8;
    sp60 = temp_f6;
    sp64 = temp_f7;
    goto block_10;
block_8:
    var_18 = 5;
    goto block_10;
block_9:
    var_23 = 1;
block_10:
    if (var_23 == 0) {
        goto block_4;
    }
block_11:
    if (var_23 == 0) {
        goto block_13;
    }
    M2C_FIELD(arg0, f32 *, 0) = sp20;
    M2C_FIELD(arg0, f32 *, 4) = sp24;
    M2C_FIELD(arg0, f32 *, 8) = sp28;
    goto block_14;
block_13:
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
block_14:
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EDDF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 233/233 seeds, cover 1.00; arm 24/24 states, cover 0.95 */
extern "C" void func_0030AD58__003EE158(void *) __asm__("func_0030AD58");
extern "C" s32 func_003E3C94__003EE158(void *, void *, void *, void *, void *, s32, s32) __asm__("func_003E3C94");
extern "C" u8 *D_005E2710__003EE158 __asm__("D_005E2710");

extern "C" void *func_003EE158(f32 *a0, u8 *a1, f32 f12) {
    u8 *obj = *(u8 **)(a1 + 0x16C);
    if ((*(u32 *)(obj + 8) & 0x10000000u) != 0) {
        func_0030AD58__003EE158(obj);
    }
    f32 *p = (f32 *)(*(u8 **)(obj + 0x30) + 0x30);
    f32 dst[4];
    dst[0] = p[0];
    dst[1] = p[1] + (f12 + 0.3f);
    dst[2] = p[2];
    void *mgr = *(void **)(D_005E2710__003EE158 + 0x1C4);
    u8 *obj2 = *(u8 **)(a1 + 0x16C);
    if ((*(u32 *)(obj2 + 8) & 0x10000000u) != 0) {
        func_0030AD58__003EE158(obj2);
    }
    f32 hit[4], norm[4];
    if (func_003E3C94__003EE158(mgr, *(u8 **)(obj2 + 0x30) + 0x30, dst, hit, norm, 0, 0) != 0) {
        dst[0] = hit[0];
        dst[1] = hit[1];
        dst[2] = hit[2];
    }
    dst[1] -= 0.3f;
    a0[0] = dst[0];
    a0[1] = dst[1];
    a0[2] = dst[2];
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EE158);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.94 */
/* m2c --context */
extern "C" void func_0030AD58__003EE284(void *) __asm__("func_0030AD58");
extern "C" s32 func_003EDDF8__003EE284(void *, s32, void *, void *, s32, f32) __asm__("func_003EDDF8");
extern "C" void func_003EE8B8__003EE284(void *, s32, void *, f32) __asm__("func_003EE8B8");
extern "C" s32 func_00439C14__003EE284(void *, void *, s32, void *, void *, void *, void *, void *, void *) __asm__("func_00439C14");
extern "C" s32 func_003108AC__003EE284(void *) __asm__("func_003108AC");
extern "C" M2C_UNK D_006868E0__003EE284 __asm__("D_006868E0");

extern "C" void func_003EE284(void *arg0, f32 fparg0) {
    u8 _sm2f[0xF0] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 &spB4 = *(f32 *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    s32 &spD0 = *(s32 *)(_sm2f + 0xD0);
    s32 &spD4 = *(s32 *)(_sm2f + 0xD4);
    s32 &spD8 = *(s32 *)(_sm2f + 0xD8);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f8;
    f32 temp_f9;
    s32 var_16;
    s32 var_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x400000) {
        M2C_FIELD(arg0, s8 *, 0x180) = 0;
        return;
    }
    temp_16 = M2C_FIELD(arg0, void **, 0x16C);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__003EE284(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_3 = arg0 + 0x170;
    M2C_FIELD(arg0, f32 *, 0x170) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    temp_16_2 = M2C_FIELD(arg0, void **, 0x16C);
    if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__003EE284(temp_16_2);
    }
    temp_2_3 = M2C_FIELD(temp_16_2, void **, 0x30);
    sp10 = M2C_FIELD(temp_2_3, f32 *, 0x20);
    temp_2_4 = temp_2_3 + 0x20;
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003EE284(arg0);
    }
    temp_2_5 = M2C_FIELD(arg0, void **, 0x30);
    temp_3_2 = temp_2_5 + 0x10;
    temp_4 = temp_2_5 + 0x20;
    sp20 = M2C_FIELD(temp_2_5, f32 *, 0);
    temp_5 = temp_2_5 + 0x30;
    var_6 = 0;
    sp24 = M2C_FIELD(temp_2_5, f32 *, 4);
    sp28 = M2C_FIELD(temp_2_5, f32 *, 8);
    sp2C = M2C_FIELD(temp_2_5, f32 *, 0xC);
    sp30 = M2C_FIELD(temp_2_5, f32 *, 0x10);
    sp34 = M2C_FIELD(temp_3_2, f32 *, 4);
    sp38 = M2C_FIELD(temp_3_2, f32 *, 8);
    sp3C = M2C_FIELD(temp_3_2, f32 *, 0xC);
    sp40 = M2C_FIELD(temp_2_5, f32 *, 0x20);
    sp44 = M2C_FIELD(temp_4, f32 *, 4);
    sp48 = M2C_FIELD(temp_4, f32 *, 8);
    sp4C = M2C_FIELD(temp_4, f32 *, 0xC);
    sp50 = M2C_FIELD(temp_2_5, f32 *, 0x30);
    sp54 = M2C_FIELD(temp_5, f32 *, 4);
    sp58 = M2C_FIELD(temp_5, f32 *, 8);
    sp5C = M2C_FIELD(temp_5, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x17C) = (f32) M2C_FIELD(arg0, f32 *, 0x174);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x170);
    temp_f1 = M2C_FIELD(temp_3, f32 *, 4);
    temp_f2 = M2C_FIELD(temp_3, f32 *, 8);
    sp80 = temp_f0;
    sp84 = temp_f1;
    sp88 = temp_f2;
    if ((temp_f0 > -1e30f) && (temp_f0 < 1e30f) && (temp_f1 > -1e30f) && (temp_f1 < 1e30f) && (temp_f2 > -1e30f) && (temp_f2 < 1e30f)) {
        var_6 = 1;
    }
    if (var_6 == 0) {
        temp_16_3 = M2C_FIELD(arg0, void **, 0x16C);
        if (M2C_FIELD(temp_16_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__003EE284(temp_16_3);
        }
        temp_2_6 = M2C_FIELD(temp_16_3, void **, 0x30);
        M2C_FIELD(arg0, f32 *, 0x170) = (f32) M2C_FIELD(temp_2_6, f32 *, 0x30);
        temp_2_7 = temp_2_6 + 0x30;
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_7, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_7, f32 *, 8);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x16C);
    var_16 = 0;
    if ((M2C_FIELD(temp_4_2, s32 *, 0x68) & 1) || (M2C_FIELD(temp_4_2, s32 *, 0x64) < 0) || (func_003108AC__003EE284(temp_4_2) == 0)) {
        var_16 = 1;
    }
    sp88 += M2C_FIELD(&sp10, f32 *, 8);
    sp80 += sp10;
    sp84 += M2C_FIELD(&sp10, f32 *, 4);
    if (var_16 != 0) {
        sp90 = sp50;
        sp94 = M2C_FIELD(&sp50, f32 *, 4);
        sp98 = M2C_FIELD(&sp50, f32 *, 8);
    } else {
        sp90 = M2C_FIELD(arg0, f32 *, 0x170);
        sp98 = M2C_FIELD(temp_3, f32 *, 8);
        temp_16_4 = M2C_FIELD(arg0, void **, 0x16C);
        sp94 = M2C_FIELD(arg0, f32 *, 0x17C) + 0.7f;
        if (M2C_FIELD(temp_16_4, s32 *, 8) & 0x10000000) {
            func_0030AD58__003EE284(temp_16_4);
        }
        temp_2_8 = M2C_FIELD(temp_16_4, void **, 0x30);
        temp_2_9 = temp_2_8 + 0x20;
        temp_f0_2 = 2.0f * M2C_FIELD(temp_2_8, f32 *, 0x20);
        temp_f1_2 = 2.0f * M2C_FIELD(temp_2_9, f32 *, 8);
        temp_f2_2 = 2.0f * M2C_FIELD(temp_2_9, f32 *, 4);
        spA0 = temp_f0_2;
        spA8 = temp_f1_2;
        spA4 = temp_f2_2;
        sp90 -= temp_f0_2;
        sp98 -= temp_f1_2;
        sp94 -= temp_f2_2;
    }
    spA0 = M2C_FIELD(arg0, f32 *, 0x170);
    spA8 = M2C_FIELD(temp_3, f32 *, 8);
    spA4 = M2C_FIELD(temp_3, f32 *, 4) + 3.0f;
    if ((var_16 == 0) && (func_00439C14__003EE284(temp_3, &spA0, 0, (void *)0x11, &sp60, &sp70, NULL, NULL, NULL) != 0)) {
        temp_f2_3 = sp64 - 0.3f;
        spA0 = sp60;
        spA8 = sp68;
        spA4 = temp_f2_3;
        if (temp_f2_3 < sp84) {
            sp84 = temp_f2_3;
        }
        if (spA4 < sp94) {
            sp94 = spA4;
        }
    }
    M2C_FIELD(&D_006868E0__003EE284, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x170);
    temp_f0_3 = M2C_FIELD(temp_3, f32 *, 4);
    temp_f1_3 = temp_f0_3 + 0.7f;
    M2C_FIELD(&D_006868E0__003EE284, f32 *, 4) = temp_f0_3;
    M2C_FIELD(&D_006868E0__003EE284, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(&D_006868E0__003EE284, f32 *, 4) = temp_f1_3;
    if (spA4 < temp_f1_3) {
        M2C_FIELD(&D_006868E0__003EE284, f32 *, 4) = spA4;
    }
    if (var_16 == 0) {
        if (func_00439C14__003EE284(temp_3, &sp90, 0, (void *)0x11, &sp60, &sp70, NULL, NULL, NULL) != 0) {
            temp_f6 = sp74 * 0.3f;
            temp_f2_4 = sp70 * 0.3f;
            temp_f3 = sp78 * 0.3f;
            temp_f9 = sp64 + temp_f6;
            temp_f5 = sp60 + temp_f2_4;
            temp_f8 = sp68 + temp_f3;
            spC0 = temp_f2_4;
            spC4 = temp_f6;
            spC8 = temp_f3;
            spB4 = temp_f9;
            spB0 = temp_f5;
            spB8 = temp_f8;
            sp90 = temp_f5;
            sp94 = temp_f9;
            sp98 = temp_f8;
            if (sp74 > -0.5f) {
                temp_f0_4 = temp_f5 - sp80;
                temp_f1_4 = temp_f9 - sp84;
                temp_f2_5 = temp_f8 - sp88;
                spB0 = temp_f0_4;
                temp_f0_5 = (temp_f0_4 * temp_f0_4) + (temp_f1_4 * temp_f1_4) + (temp_f2_5 * temp_f2_5);
                spB4 = temp_f1_4;
                spB8 = temp_f2_5;
                if (temp_f0_5 > 0.0001f) {
                    sp94 = temp_f9 + (3.0f - sqrtf(temp_f0_5));
                }
            }
        }
    }
    if (spA4 < sp94) {
        sp94 = spA4;
    }
    if (var_16 == 0) {
        spD0 = 0;
        spD4 = 0;
        spD8 = 0;
        func_003EDDF8__003EE284(&spB0, (s32) arg0, &sp90, &spD0, func_003108AC__003EE284(arg0), 0.3f);
        sp90 = spB0;
        sp94 = spB4;
        sp98 = spB8;
    }
    spB0 = sp80;
    spB4 = sp84;
    spB8 = sp88;
    spC0 = sp90;
    spC4 = sp94;
    spC8 = sp98;
    func_003EE8B8__003EE284(arg0, (s32) &spB0, &spC0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EE284);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_0030AD58__003EE8B8(void *) __asm__("func_0030AD58");
extern "C" void func_004141F0__003EE8B8(void *, void *, f32) __asm__("func_004141F0");
extern "C" s32 func_00439C14__003EE8B8(void *, void *, s32, s32, void *, void *, s32, s32, s32) __asm__("func_00439C14");
extern "C" void *func_003108AC__003EE8B8(void *) __asm__("func_003108AC");
extern "C" void func_003EDDF8__003EE8B8(void *, void *, void *, void *, void *, f32) __asm__("func_003EDDF8");
extern "C" void func_0030B3C0__003EE8B8(void *) __asm__("func_0030B3C0");
extern "C" void func_0030B168__003EE8B8(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003EE8B8(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B6C4__003EE8B8(void *, s32) __asm__("func_0030B6C4");
extern "C" f32 D_006868E0__003EE8B8[] __asm__("D_006868E0");
extern "C" f32 *D_00605CB0__k __asm__("D_00605CB0");
extern "C" f32 D_00661C24__k __asm__("D_00661C24");
extern "C" f32 D_00661C28__k __asm__("D_00661C28");
extern "C" f32 D_00661C2C__k __asm__("D_00661C2C");
extern "C" f32 D_00661C30__k __asm__("D_00661C30");
extern "C" f32 D_00661C34__k __asm__("D_00661C34");
extern "C" f32 D_00661C38__003EE8B8 __asm__("D_00661C38");
extern "C" f32 D_00661C3C__003EE8B8 __asm__("D_00661C3C");
extern "C" f32 D_00661C40__003EE8B8 __asm__("D_00661C40");
extern "C" f32 D_00661C44__003EE8B8 __asm__("D_00661C44");
extern "C" f32 D_00661C48__003EE8B8 __asm__("D_00661C48");
extern "C" f32 D_00661C4C__003EE8B8 __asm__("D_00661C4C");
extern "C" f32 D_00661C50__003EE8B8 __asm__("D_00661C50");
extern "C" f32 D_00661C54__003EE8B8 __asm__("D_00661C54");
extern "C" f32 D_00661C5C__003EE8B8 __asm__("D_00661C5C");
extern "C" f32 D_00661C60__003EE8B8 __asm__("D_00661C60");
extern "C" f32 D_00661C64__003EE8B8 __asm__("D_00661C64");

static inline f32 *matrix_003EE8B8(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__003EE8B8(o);
    return *(f32 **)(o + 0x30);
}
static inline f32 abs_003EE8B8(f32 x) { return x < 0.0f ? -x : x; }
/* the heading of (x, z), from the arcsine table; d2 is its squared length */
static inline f32 heading_003EE8B8(f32 x, f32 z, f32 d2) {
    f32 c, a;
    s32 i;
    c = EE_RSQRT(z, d2);
    if (D_00661C24__k < c) {
        a = 0.0f;
    } else if (c < D_00661C28__k) {
        a = D_00661C2C__k;
    } else {
        i = (s32)(c * D_00661C30__k);
        a = abs_003EE8B8((c < 0.0f ? -D_00605CB0__k[-i] : D_00605CB0__k[i]) - D_00661C34__k);
    }
    return x < 0.0f ? -a : a;
}
static inline s32 good_003EE8B8(f32 v, f32 lo, f32 hi) { return lo < v && v < hi; }

extern "C" void func_003EE8B8(u8 *self, s32 mode, f32 *pos, f32 dt) {
    struct {
        f32 pad[4];
        f32 p[4];
        f32 now[4];
        f32 d[4];
        f32 gone[4];
        f32 want[4];
        f32 next[4];
        f32 step[4];
        f32 normal[4];
        f32 off[4];
        f32 s, c;
    } f __attribute__((aligned(16)));
    f32 *old = (f32 *)(self + 0x170);
    f32 *m;
    f32 a, b, had, has, turn, reach, limit, k, x, z, len;
    volatile f32 px, py, pz;
    u8 *vt;
    s32 i;

    f.p[0] = pos[0];
    f.p[1] = pos[1];
    f.p[2] = pos[2];
    if (*(s8 *)(self + 0x180) != 0) {
        m = matrix_003EE8B8(self) + 12;
        f.now[0] = m[0];
        f.now[1] = m[1];
        f.now[2] = m[2];
        for (i = 0; i < 3; i++) {
            f.d[i] = f.p[i] - f.now[i];
            f.gone[i] = f.now[i] - old[i];
            f.want[i] = f.p[i] - old[i];
        }
        px = f.gone[0] * f.gone[0];
        pz = f.gone[2] * f.gone[2];
        x = px + pz;
        had = EE_SQRT(x);
        has = EE_SQRT(f.want[0] * f.want[0] + f.want[2] * f.want[2]);
        a = 0.0f;
        if (-f.gone[0] != 0.0f || f.gone[2] != 0.0f) a = heading_003EE8B8(-f.gone[0], f.gone[2], x);
        b = 0.0f;
        x = -f.want[0];
        z = f.want[2];
        if (x != 0.0f || z != 0.0f) b = heading_003EE8B8(x, z, x * x + z * z);
        turn = b - a;
        has = has - had;
        if (turn < D_00661C38__003EE8B8) turn = turn + D_00661C3C__003EE8B8;
        else if (D_00661C2C__k < turn) turn = turn - D_00661C3C__003EE8B8;
        reach = 0.0f;
        if (dt * D_00661C40__003EE8B8 < abs_003EE8B8(has)) reach = has * (dt * D_00661C44__003EE8B8);
        k = 0.0f;
        if (dt * D_00661C40__003EE8B8 < abs_003EE8B8(turn * had)) k = turn * (dt * D_00661C48__003EE8B8);
        px = k;
        func_004141F0__003EE8B8(&f.s, &f.c, px + a);
        reach = reach + had;
        pz = reach * f.c;
        px = reach * -f.s;
        f.p[2] = pz + old[2];
        f.p[0] = px + old[0];
        m = matrix_003EE8B8(self);
        py = f.d[1] * (dt * D_00661C4C__003EE8B8);
        f.p[1] = m[13] + py;
        m = matrix_003EE8B8(self) + 12;
        f.d[0] = f.p[0] - m[0];
        f.d[1] = f.p[1] - m[1];
        f.d[2] = f.p[2] - m[2];
        f.next[0] = f.d[0];
        f.next[1] = f.d[1];
        f.next[2] = f.d[2];
        len = EE_SQRT(f.d[0] * f.d[0] + f.d[1] * f.d[1] + f.d[2] * f.d[2]);
        limit = dt * D_00661C50__003EE8B8;
        if (limit < len) {
            k = EE_DIV(limit, len);
            f.step[2] = k * f.d[2];
            f.step[0] = k * f.d[0];
            f.step[1] = k * f.d[1];
            m = matrix_003EE8B8(self) + 12;
            f.next[0] = f.step[0] + m[0];
            f.next[1] = f.step[1] + m[1];
            f.next[2] = f.step[2] + m[2];
            f.p[0] = f.next[0];
            f.p[1] = f.next[1];
            f.p[2] = f.next[2];
        }
        if (func_00439C14__003EE8B8(D_006868E0__003EE8B8, f.p, 0, 0x11, f.next, f.normal, 0, 0, 0) != 0) {
            f.off[1] = D_006868E0__003EE8B8[1] - f.next[1];
            f.off[2] = D_006868E0__003EE8B8[2] - f.next[2];
            f.off[0] = D_006868E0__003EE8B8[0] - f.next[0];
            if (D_00661C54__003EE8B8 < f.off[0] * f.off[0] + f.off[1] * f.off[1] + f.off[2] * f.off[2]) {
                f.p[0] = pos[0];
                f.p[1] = pos[1];
                f.p[2] = pos[2];
            }
        }
    }
    m = matrix_003EE8B8(self) + 12;
    f.d[0] = f.p[0] - m[0];
    f.d[1] = f.p[1] - m[1];
    f.d[2] = f.p[2] - m[2];
    func_003EDDF8__003EE8B8(f.now, self, f.p, f.d, func_003108AC__003EE8B8(self), D_00661C5C__003EE8B8);
    f.p[0] = f.now[0];
    f.p[1] = f.now[1];
    f.p[2] = f.now[2];
    if (!(good_003EE8B8(f.p[0], D_00661C60__003EE8B8, D_00661C64__003EE8B8) && good_003EE8B8(f.p[1], D_00661C60__003EE8B8, D_00661C64__003EE8B8) &&
          good_003EE8B8(f.p[2], D_00661C60__003EE8B8, D_00661C64__003EE8B8))) {
        m = matrix_003EE8B8(*(u8 **)(self + 0x16C)) + 12;
        f.p[0] = m[0];
        f.p[1] = m[1];
        f.p[2] = m[2];
    }
    if (self[0x5A] & 1) func_0030B3C0__003EE8B8(self);
    m = *(f32 **)(self + 0xC);
    m[12] = f.p[0];
    m[13] = f.p[1];
    m[14] = f.p[2];
    func_0030B168__003EE8B8(self, 0);
    func_0030B1E4__003EE8B8(self);
    vt = *(u8 **)self;
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(self + *(s16 *)(vt + 0x58));
    func_0030B6C4__003EE8B8(self, mode);
    self[0x180] = 1;
    m = matrix_003EE8B8(self);
    for (i = 0; i < 16; i++) ((f32 *)(self + 0x120))[i] = m[i];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EE8B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 355/355 seeds, cover 0.98; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" f32 D_00661C68__003EF1F4 __asm__("D_00661C68");
extern "C" f32 D_00661C6C__003EF1F4 __asm__("D_00661C6C");
extern "C" f32 D_00661C70__003EF1F4 __asm__("D_00661C70");
extern "C" f32 func_00584220__003EF1F4(f32) __asm__("func_00584220");
extern "C" void func_003EF6A0__003EF1F4(void *, s32) __asm__("func_003EF6A0");

extern "C" f32 *func_003EF1F4(f32 *out, u8 *obj, f32 *pos, f32 dt)
{
    f32 delta[4];
    f32 dir[4];
    u8 *e = obj + 0x184;
    s32 i = 0;
    f32 zero = 0.0f;
    f32 eps = D_00661C68__003EF1F4;
    f32 one = D_00661C6C__003EF1F4;

    do {
        if (*(s8 *)(e + 0x1A) != 0) {
            f32 lim = D_00661C6C__003EF1F4;
            f32 period = EE_DIV(lim, *(f32 *)(e + 0x4));
            f32 angle = EE_DIV(*(f32 *)(e + 0xC), period) * D_00661C70__003EF1F4;
            f32 wave = func_00584220__003EF1F4(angle + angle);
            f32 amp = *(f32 *)(e + 0x0) * wave;
            f32 fadeIn = *(f32 *)(e + 0x10);
            f32 t;

            if (eps < fadeIn && *(f32 *)(e + 0xC) < fadeIn) {
                t = EE_DIV(*(f32 *)(e + 0xC), fadeIn);
                if (lim < t) {
                    t = lim;
                }
                if (t < zero) {
                    t = 0.0f;
                }
                amp = amp * t;
            } else {
                f32 fadeOut = *(f32 *)(e + 0x14);
                if (eps < fadeOut) {
                    f32 start = *(f32 *)(e + 0x10) + *(f32 *)(e + 0x8);
                    f32 cur = *(f32 *)(e + 0xC);
                    if (start < cur) {
                        t = one - EE_DIV(cur - start, fadeOut);
                        if (one < t) {
                            t = D_00661C6C__003EF1F4;
                        }
                        if (t < zero) {
                            t = 0.0f;
                        }
                        amp = amp * t;
                    }
                }
            }

            dir[0] = 0.0f;
            dir[1] = one;
            dir[2] = 0.0f;

            {
                f32 x = pos[0];
                f32 y = pos[1];
                f32 z = pos[2];
                delta[0] = dir[0] * amp;
                delta[1] = dir[1] * amp;
                delta[2] = zero;
                x = x + delta[0];
                pos[2] = z;
                y = y + delta[1];
                pos[0] = x;
                pos[1] = y;
            }

            {
                f32 end = *(f32 *)(e + 0x10) + *(f32 *)(e + 0x8);
                f32 time = *(f32 *)(e + 0xC) + dt;
                end = end + *(f32 *)(e + 0x14);
                *(f32 *)(e + 0xC) = time;
                if (end <= time) {
                    func_003EF6A0__003EF1F4(e, *(u16 *)(e + 0x18));
                }
            }
        }
        i++;
        e += 0x1C;
    } while (i < 4);

    out[0] = pos[0];
    out[1] = pos[1];
    out[2] = pos[2];
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF1F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 220/220 seeds, cover 0.69; arm 24/24 states, cover 0.69 */
extern "C" void func_003EF6A0__003EF448(void *, u32) __asm__("func_003EF6A0");
extern "C" void func_003EF690__003EF448(void *) __asm__("func_003EF690");

extern "C" void func_003EF448(u8 *a0, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16) {
    u8 *slot = a0 + 0x184;
    if (*(s8 *)(a0 + 0x19E) != 0) {
        for (s32 i = 1; i < 4; i++) {
            u8 *c = a0 + 0x184 + i * 0x1C;
            slot = c;
            if (*(s8 *)(a0 + 0x19E + i * 0x1C) == 0) {
                break;
            }
        }
    }
    if (slot == 0) {
        for (s32 i = 0; i < 4; i++) {
            u8 *c = a0 + 0x184 + i * 0x1C;
            f32 r = *(f32 *)(c + 0xC) / ((*(f32 *)(c + 0x10) + *(f32 *)(c + 8)) + *(f32 *)(c + 0x14));
            if (0.0f < r) {
                slot = c;
            }
        }
        func_003EF6A0__003EF448(slot, *(u16 *)(slot + 0x18));
    }
    func_003EF690__003EF448(slot);
    *(f32 *)(slot + 0) = f12;
    *(f32 *)(slot + 4) = f13;
    *(f32 *)(slot + 8) = f14;
    *(f32 *)(slot + 0x10) = f15;
    *(f32 *)(slot + 0x14) = f16;
    *(u32 *)(slot + 0xC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF448);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003EF6A0__003EF554(void *, s32) __asm__("func_003EF6A0");
extern "C" s32 func_003EF6B4__003EF554(void *, s32) __asm__("func_003EF6B4");
extern "C" void func_003EF554(s32 arg0, s32 arg1) {
    s32 temp_16;
    void *temp_17;

    temp_16 = arg1 & 0xFFFF;
    temp_17 = arg0 + (((temp_16 & 7) * 0x1C) + 0x184);
    if (func_003EF6B4__003EF554(temp_17, temp_16) != 0) {
        func_003EF6A0__003EF554(temp_17, temp_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF554);
#endif

extern "C" s32 func_003EF6B4__003EF5AC(void *, s32) __asm__("func_003EF6B4");

extern "C" void func_003EF5AC(s32 arg0, s32 arg1)
{
  u16 temp_5;
  temp_5 = arg1 & 0xFFFF;
  func_003EF6B4__003EF5AC((void *) ((arg0 + 0x184) + (0x1C * (7 & temp_5))), temp_5);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_003EF684__003EF5DC(void *, s32) __asm__("func_003EF684");
extern "C" s32 func_0058BBD4__003EF5DC(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" void func_003EF5DC(int param_1) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  
  uVar2 = 0;
  func_0058BBD4__003EF5DC(param_1 + 0x184,0,0x70);
  iVar3 = param_1 + 0x184;
  do {
    uVar1 = uVar2 & 0xffff;
    uVar2 = uVar2 + 1;
    func_003EF684__003EF5DC(iVar3,uVar1);
    iVar3 = iVar3 + 0x1c;
  } while ((int)uVar2 < 4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF5DC);
#endif

extern "C" M2C_UNK func_003EF664__ext() __asm__("func_003EF664");

extern "C" M2C_UNK func_003EF664__003EF638(void *) __asm__("func_003EF664");
extern "C" void *func_003EF638(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1A) = 0;
    func_003EF664__003EF638(arg0);
    return arg0;
}

/* ghidra */
typedef void code(...);

extern "C" void func_003EF664(u32 *param_1) {
  *(u16 *)(param_1 + 6) = 0xffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(u8 *)((int)param_1 + 0x1a) = 0;
  return;
}

extern "C" void func_003EF684(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (arg1 | 8);
}

struct Unk003EF690_0;
struct Unk003EF690_0 {
    char pad0[0x18];
    unsigned short f18;
    char f1A;
};

extern "C" int func_003EF690(Unk003EF690_0* a4) {
    a4->f1A = 1;
    return a4->f18;
}

extern "C" void func_003EF6A0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1A) = 0;
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) (M2C_FIELD(arg0, u16 *, 0x18) + 8);
}

extern "C" s32 func_003EF6B4(void *arg0, s32 arg1) {
    s32 var_3;

    var_3 = 0;
    if ((arg1 & 0xFFFF) == M2C_FIELD(arg0, u16 *, 0x18)) {
        var_3 = M2C_FIELD(arg0, s8 *, 0x1A) != 0;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003EF6D4(...);
extern "C" u32 D_00686500__003EF6D4 __asm__("D_00686500");
extern "C" u32 D_00686504__003EF6D4 __asm__("D_00686504");
extern "C" u32 D_00661C74__003EF6D4 __asm__("D_00661C74");
extern "C" u32 D_00686508__003EF6D4 __asm__("D_00686508");
extern "C" u8 D_006648D0__003EF6D4 __asm__("D_006648D0");
extern "C" s32 func_003EDB7C__003EF6D4(s32, s32, int) __asm__("func_003EDB7C");

extern "C" s32 func_003EF6D4(s32 param_1,s32 param_2) {
  u32 uVar1;
  u32 *puVar2;
  
  func_003EDB7C__003EF6D4(param_1,param_2,0);
  puVar2 = (u32 *)param_1;
  *(u8 *)(puVar2 + 0x87) = 0;
  *(u8 *)((int)puVar2 + 0x21d) = 0;
  *puVar2 = &D_006648D0__003EF6D4;
  puVar2[0x80] = D_00686500__003EF6D4;
  uVar1 = D_00661C74__003EF6D4;
  puVar2[0x81] = D_00686504__003EF6D4;
  puVar2[0x82] = D_00686508__003EF6D4;
  puVar2[0x83] = D_00686500__003EF6D4;
  puVar2[0x84] = D_00686504__003EF6D4;
  puVar2[0x85] = D_00686508__003EF6D4;
  *(u8 *)(puVar2 + 0x87) = 0;
  *(u8 *)((int)puVar2 + 0x21d) = 0;
  puVar2[0x88] = 0;
  puVar2[0x89] = 0;
  puVar2[0x8a] = 0;
  puVar2[0x8f] = 0;
  puVar2[0x8e] = uVar1;
  puVar2[0x86] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF6D4);
#endif
