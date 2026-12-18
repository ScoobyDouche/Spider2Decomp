#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 769/769 seeds, cover 0.98 */
extern "C" M2C_UNK func_0030AD58__003EF798(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_0030B168__003EF798(void *, M2C_UNK) __asm__("func_0030B168");
extern "C" M2C_UNK func_0030B1E4__003EF798(void *) __asm__("func_0030B1E4");
extern "C" M2C_UNK func_0030B3C0__003EF798(void *) __asm__("func_0030B3C0");
extern "C" s32 func_003108AC__003EF798(void *) __asm__("func_003108AC");
extern "C" M2C_UNK func_003EDDF8__003EF798(f32 *, void *, f32 *, f32 *, s32, f32) __asm__("func_003EDDF8");
extern "C" M2C_UNK func_003EFDC0__003EF798(void *) __asm__("func_003EFDC0");
extern "C" M2C_UNK func_003FC198__003EF798(f32 *) __asm__("func_003FC198");
extern "C" s32 func_00439C14__003EF798(f32 *, f32 *, s32, M2C_UNK, f32 *, s32 *, s32 *, M2C_UNK, s32) __asm__("func_00439C14");
extern "C" M2C_UNK func_00449180__003EF798(f32 *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK D_006864F0__003EF798 __asm__("D_006864F0");
extern "C" M2C_UNK D_00686500__003EF798 __asm__("D_00686500");

extern "C" void func_003EF798(void *arg0, f32 fparg0) {
    u8 _sm2f[0xD0] __attribute__((aligned(16)));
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
    s32 &sp6C = *(s32 *)(_sm2f + 0x6C);
    s32 &sp70 = *(s32 *)(_sm2f + 0x70);
    s32 &sp78 = *(s32 *)(_sm2f + 0x78);
    s32 &sp7C = *(s32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    s32 &spB0 = *(s32 *)(_sm2f + 0xB0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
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
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    s32 temp_2_4;
    void **temp_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_19;
    void *temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_7;

    temp_5 = M2C_FIELD(arg0, void ***, 0xD0);
    temp_2 = *temp_5;
    M2C_FIELD(temp_2, void (**)(void *, void **), 0x334)((void *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x330), temp_5);
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x400000)) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003EF798(arg0);
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x30);
        temp_7 = M2C_FIELD(arg0, void **, 0);
        sp10 = M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        temp_19 = arg0 + 0x22C;
        temp_20 = arg0 + 0x20C;
        M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
        M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
        sp30 = sp10;
        sp34 = M2C_FIELD(&sp10, f32 *, 4);
        sp38 = M2C_FIELD(&sp10, f32 *, 8);
        M2C_FIELD(temp_7, void (**)(f32 *, void *, f32 *, void *, f32), 0x554)(&sp20, (void *)arg0 + M2C_FIELD(temp_7, s16 *, 0x550), &sp30, temp_7, fparg0);
        sp10 = sp20;
        M2C_FIELD(&sp10, f32 *, 4) = sp24;
        M2C_FIELD(&sp10, f32 *, 8) = sp28;
        if (M2C_FIELD(arg0, s8 *, 0x21C) != 0) {
            if (M2C_FIELD(arg0, s8 *, 0x180) == 0) {
                temp_16 = M2C_FIELD(arg0, void **, 0x3C);
                if (temp_16 == NULL) {
                    var_f0 = M2C_FIELD(arg0, f32 *, 0x20C);
                    var_f1 = M2C_FIELD(temp_20, f32 *, 4);
                    var_f2 = M2C_FIELD(temp_20, f32 *, 8);
                } else {
                    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                        func_0030AD58__003EF798(temp_16);
                    }
                    func_00449180__003EF798(&sp40, M2C_FIELD(temp_16, void **, 0x30), temp_20);
                    var_f0 = sp40;
                    var_f1 = sp44;
                    var_f2 = sp48;
                }
            } else {
                var_f0 = M2C_FIELD(arg0, f32 *, 0x22C);
                var_f1 = M2C_FIELD(temp_19, f32 *, 4);
                var_f2 = M2C_FIELD(temp_19, f32 *, 8);
            }
            sp20 = var_f0;
            sp24 = var_f1;
            sp28 = var_f2;
            temp_f2 = sp10 - sp20;
            temp_f1 = M2C_FIELD(&sp10, f32 *, 4) - sp24;
            temp_f0 = M2C_FIELD(&sp10, f32 *, 8) - sp28;
            sp40 = temp_f2;
            sp48 = temp_f0;
            temp_f20 = sqrtf((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0));
            sp44 = temp_f1;
            temp_2_4 = func_003108AC__003EF798(arg0);
            spB0 = temp_2_4;
            if (temp_f20 > 0.00001f) {
                temp_f0_2 = (temp_f20 + 0.3f) / temp_f20;
                temp_f1_2 = temp_f0_2 * sp48;
                temp_f4 = temp_f0_2 * sp40;
                temp_f2_2 = temp_f1_2 + sp28;
                temp_f0_3 = temp_f0_2 * sp44;
                temp_f5 = temp_f4 + sp20;
                sp68 = temp_f1_2;
                sp60 = temp_f4;
                temp_f3 = temp_f0_3 + sp24;
                sp64 = temp_f0_3;
                sp48 = temp_f2_2;
                sp40 = temp_f5;
                sp44 = temp_f3;
                sp50 = temp_f5;
                sp54 = temp_f3;
                sp58 = temp_f2_2;
                if (func_00439C14__003EF798(&sp20, &sp40, temp_2_4, 0x11, &sp50, &sp70, &spB0, 0, 0) != 0) {
                    temp_f3_2 = 0.3f / temp_f20;
                    temp_f2_3 = sp28 - M2C_FIELD(&sp10, f32 *, 8);
                    temp_f1_3 = sp24 - M2C_FIELD(&sp10, f32 *, 4);
                    temp_f0_4 = sp20 - sp10;
                    temp_f8 = temp_f3_2 * temp_f2_3;
                    temp_f7 = temp_f3_2 * temp_f0_4;
                    temp_f6 = sp58 + temp_f8;
                    spA0 = temp_f0_4;
                    temp_f3_3 = temp_f3_2 * temp_f1_3;
                    sp88 = temp_f6;
                    temp_f5_2 = sp50 + temp_f7;
                    temp_f4_2 = sp54 + temp_f3_3;
                    spA8 = temp_f2_3;
                    spA4 = temp_f1_3;
                    sp98 = temp_f8;
                    sp90 = temp_f7;
                    sp94 = temp_f3_3;
                    sp10 = temp_f5_2;
                    M2C_FIELD(&sp10, f32 *, 4) = temp_f4_2;
                    M2C_FIELD(&sp10, f32 *, 8) = temp_f6;
                    sp80 = temp_f5_2;
                    sp84 = temp_f4_2;
                }
            }
            sp60 = sp10 - sp20;
            sp64 = M2C_FIELD(&sp10, f32 *, 4) - sp24;
            sp68 = M2C_FIELD(&sp10, f32 *, 8) - sp28;
            func_003EDDF8__003EF798(&sp50, arg0, &sp20, &sp60, spB0, 0.3f);
            sp10 = sp50;
            M2C_FIELD(&sp10, f32 *, 4) = sp54;
            M2C_FIELD(&sp10, f32 *, 8) = sp58;
        }
        M2C_FIELD(arg0, f32 *, 0x22C) = sp10;
        M2C_FIELD(temp_19, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
        M2C_FIELD(temp_19, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
        M2C_FIELD(arg0, s8 *, 0x180) = 1;
        temp_16_2 = M2C_FIELD(arg0, void **, 0x3C);
        if (temp_16_2 != NULL) {
            if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__003EF798(temp_16_2);
            }
            temp_2_5 = M2C_FIELD(temp_16_2, void **, 0x30);
            temp_f6_2 = M2C_FIELD(&sp10, f32 *, 8) - M2C_FIELD(temp_2_5, f32 *, 0x38);
            temp_f3_4 = sp10 - M2C_FIELD(temp_2_5, f32 *, 0x30);
            temp_f4_3 = M2C_FIELD(&sp10, f32 *, 4) - M2C_FIELD(temp_2_5, f32 *, 0x34);
            sp38 = temp_f6_2;
            sp30 = temp_f3_4;
            sp34 = temp_f4_3;
            sp20 = (M2C_FIELD(temp_2_5, f32 *, 0) * temp_f3_4) + (M2C_FIELD(temp_2_5, f32 *, 4) * temp_f4_3) + (M2C_FIELD(temp_2_5, f32 *, 8) * temp_f6_2);
            sp24 = (M2C_FIELD(temp_2_5, f32 *, 0x10) * temp_f3_4) + (M2C_FIELD(temp_2_5, f32 *, 0x14) * temp_f4_3) + (M2C_FIELD(temp_2_5, f32 *, 0x18) * temp_f6_2);
            sp28 = (M2C_FIELD(temp_2_5, f32 *, 0x20) * temp_f3_4) + (M2C_FIELD(temp_2_5, f32 *, 0x24) * temp_f4_3) + (M2C_FIELD(temp_2_5, f32 *, 0x28) * temp_f6_2);
            if (M2C_FIELD(arg0, u8 *, 0x5A) & 1) {
                func_0030B3C0__003EF798(arg0);
            }
            temp_2_6 = M2C_FIELD(arg0, void **, 0xC);
            M2C_FIELD(temp_2_6, f32 *, 0x30) = sp20;
            M2C_FIELD(temp_2_6, f32 *, 0x34) = sp24;
            M2C_FIELD(temp_2_6, f32 *, 0x38) = sp28;
            func_0030B168__003EF798(arg0, 0);
            func_0030B1E4__003EF798(arg0);
            temp_3 = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(temp_3, void (**)(void *), 0x5C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x58));
        } else {
            if (M2C_FIELD(arg0, u8 *, 0x5A) & 1) {
                func_0030B3C0__003EF798(arg0);
            }
            temp_2_7 = M2C_FIELD(arg0, void **, 0xC);
            M2C_FIELD(temp_2_7, f32 *, 0x30) = sp10;
            M2C_FIELD(temp_2_7, f32 *, 0x34) = (f32) M2C_FIELD(&sp10, f32 *, 4);
            M2C_FIELD(temp_2_7, f32 *, 0x38) = (f32) M2C_FIELD(&sp10, f32 *, 8);
            func_0030B168__003EF798(arg0, 0);
            func_0030B1E4__003EF798(arg0);
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(temp_3_2, void (**)(void *), 0x5C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x58));
        }
        func_003EFDC0__003EF798(arg0);
        sp50 = M2C_FIELD(&D_00686500__003EF798, f32 *, 0);
        sp54 = M2C_FIELD(&D_00686500__003EF798, f32 *, 4);
        sp58 = M2C_FIELD(&D_00686500__003EF798, f32 *, 8);
        sp5C = M2C_FIELD(&D_006864F0__003EF798, f32 *, 0);
        sp60 = M2C_FIELD(&D_006864F0__003EF798, f32 *, 4);
        sp64 = M2C_FIELD(&D_006864F0__003EF798, f32 *, 8);
        sp20 = M2C_FIELD(&D_00686500__003EF798, f32 *, 0);
        sp24 = M2C_FIELD(&D_00686500__003EF798, f32 *, 4);
        sp28 = M2C_FIELD(&D_00686500__003EF798, f32 *, 8);
        sp2C = M2C_FIELD(&D_00686500__003EF798, f32 *, 0);
        sp30 = M2C_FIELD(&D_00686500__003EF798, f32 *, 4);
        sp34 = M2C_FIELD(&D_00686500__003EF798, f32 *, 8);
        (*(s8 *) ((s8 *) &sp80 + 0x2)) = 0;
        (*(s8 *) ((s8 *) &sp80 + 0x3)) = 0;
        sp80 = 0;
        (*(s8 *) ((s8 *) &sp80 + 0x1)) = 0;
        sp78 = 0;
        sp7C = 0;
        sp6C = 0;
        sp44 = M2C_FIELD(&D_006864F0__003EF798, f32 *, 0);
        sp48 = M2C_FIELD(&D_006864F0__003EF798, f32 *, 4);
        sp4C = M2C_FIELD(&D_006864F0__003EF798, f32 *, 8);
        sp38 = M2C_FIELD(&D_00686500__003EF798, f32 *, 0);
        sp3C = M2C_FIELD(&D_00686500__003EF798, f32 *, 4);
        sp40 = M2C_FIELD(&D_00686500__003EF798, f32 *, 8);
        sp68 = 0.0f;
        sp70 = 0;
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003EF798(arg0);
        }
        temp_2_8 = M2C_FIELD(arg0, void **, 0x30);
        temp_2_9 = temp_2_8 + 0x30;
        sp20 = M2C_FIELD(temp_2_8, f32 *, 0x30);
        sp24 = M2C_FIELD(temp_2_9, f32 *, 4);
        sp2C = M2C_FIELD(arg0, f32 *, 0x20C);
        sp28 = M2C_FIELD(temp_2_9, f32 *, 8);
        sp30 = M2C_FIELD(temp_20, f32 *, 4);
        sp34 = M2C_FIELD(temp_20, f32 *, 8);
        func_003FC198__003EF798(&sp20);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003EF798);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003EFDC0);

extern "C" M2C_UNK func_003EDD10();

extern "C" void func_003F03FC(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x400000)) {
        func_003EDD10();
    }
}

extern "C" void func_003F042C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x20C;
    M2C_FIELD(arg0, f32 *, 0x20C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

struct Unk003F044C_0;
struct Unk003F044C_0 {
    char pad0[0x218];
    float f218;
};

extern "C" void func_003F044C(Unk003F044C_0* a4, float f12) {
    a4->f218 = f12;
}

struct V3_003F0454 { f32 x, y, z; };
extern "C" void func_003F0454(char *arg0, s32 arg1, V3_003F0454 *arg2) {
    if (arg1 != 0) arg0[0x21D] = 1; else arg0[0x21D] = 0;
    if (arg0[0x21D] != 0) {
        V3_003F0454 *d = (V3_003F0454 *)(arg0 + 0x220);
        d->x = arg2->x; d->y = arg2->y; d->z = arg2->z;
    }
}

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030B168__003F0494(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003F0494(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__003F0494(void *) __asm__("func_0030B3C0");
extern "C" s32 func_003F0494(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 sp40;
    f32 sp44[3];
    f32 *var_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f8;
    f32 temp_f9;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    temp_f20 = EE_DIV(1.0f, fparg1);
    if (M2C_FIELD(arg0, u8 *, 0x5A) & 1) {
        func_0030B3C0__003F0494(arg0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xC);
    temp_f9 = M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    temp_f7 = EE_CLAMP(M2C_FIELD(arg1, f32 *, 0) - temp_f9);
    spv0.x = temp_f9;
    temp_f8 = M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.y = temp_f8;
    temp_f6 = EE_CLAMP(M2C_FIELD(arg1, f32 *, 4) - temp_f8);
    temp_f4 = M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f5 = EE_CLAMP(M2C_FIELD(arg1, f32 *, 8) - temp_f4);
    spv10.x = temp_f7;
    spv0.z = temp_f4;
    spv10.y = temp_f6;
    temp_f1 = EE_CLAMP(EE_SQRT((temp_f7 * temp_f7) + (temp_f6 * temp_f6) + (temp_f5 * temp_f5)));
    spv10.z = temp_f5;
    if ((temp_f1 != 0.0f) && ((temp_f1 * temp_f20) < 0.7f)) {
        temp_f0 = EE_DIV(0.7f, temp_f1);
        sp44[0] = 1.0f;
        var_2 = &sp40;
        sp40 = temp_f0;
        if (temp_f0 > 1.0f) {
            var_2 = sp44;
        }
        temp_f0_2 = *var_2;
        temp_f1_2 = EE_CLAMP(temp_f0_2 * temp_f5);
        temp_f2 = EE_CLAMP(temp_f0_2 * temp_f7);
        spv20.x = temp_f7;
        spv20.y = temp_f6;
        temp_f0_3 = EE_CLAMP(temp_f0_2 * temp_f6);
        spv10.z = temp_f1_2;
        spv20.z = temp_f5;
        spv10.x = temp_f2;
        spv10.y = temp_f0_3;
        spv0.z = temp_f4 + temp_f1_2;
        spv0.x = temp_f9 + temp_f2;
        spv0.y = temp_f8 + temp_f0_3;
    } else {
        temp_f0_4 = EE_CLAMP(M2C_FIELD(arg1, f32 *, 0) - spv0.x);
        temp_f1_3 = EE_CLAMP(M2C_FIELD(arg1, f32 *, 4) - spv0.y);
        temp_f2_2 = EE_CLAMP(M2C_FIELD(arg1, f32 *, 8) - spv0.z);
        temp_f6_2 = EE_CLAMP(temp_f20 * temp_f0_4);
        spv30.x = temp_f0_4;
        temp_f7_2 = EE_CLAMP(temp_f20 * temp_f1_3);
        spv30.y = temp_f1_3;
        temp_f0_5 = EE_CLAMP(temp_f20 * temp_f2_2);
        spv30.z = temp_f2_2;
        spv10.x = temp_f6_2;
        spv10.y = temp_f7_2;
        spv10.z = temp_f0_5;
        spv0.x += temp_f6_2;
        spv0.y += temp_f7_2;
        spv0.z += temp_f0_5;
    }
    if (M2C_FIELD(arg0, u8 *, 0x5A) & 1) {
        func_0030B3C0__003F0494(arg0);
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_2_3, f32 *, 0x30) = spv0.x;
    M2C_FIELD(temp_2_3, f32 *, 0x34) = spv0.y;
    M2C_FIELD(temp_2_3, f32 *, 0x38) = spv0.z;
    func_0030B168__003F0494(arg0, 0);
    func_0030B1E4__003F0494(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x5C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x58));
    temp_3_2 = arg0 + 0x20C;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x20C);
    temp_f0_6 = EE_CLAMP(M2C_FIELD(arg2, f32 *, 0) - temp_f3);
    temp_f1_4 = EE_CLAMP(M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_3_2, f32 *, 4));
    spv20.x = temp_f0_6;
    temp_f2_3 = EE_CLAMP(M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_3_2, f32 *, 8));
    temp_f0_7 = EE_CLAMP(temp_f20 * temp_f0_6);
    spv20.y = temp_f1_4;
    temp_f5_2 = EE_CLAMP(temp_f20 * temp_f1_4);
    spv10.x = temp_f0_7;
    spv10.y = temp_f5_2;
    spv10.z = temp_f20 * temp_f2_3;
    spv20.z = temp_f2_3;
    M2C_FIELD(arg0, f32 *, 0x20C) = EE_CLAMP((f32) (temp_f3 + temp_f0_7));
    M2C_FIELD(temp_3_2, f32 *, 4) = EE_CLAMP((f32) (M2C_FIELD(temp_3_2, f32 *, 4) + temp_f5_2));
    M2C_FIELD(temp_3_2, f32 *, 8) = EE_CLAMP((f32) (M2C_FIELD(temp_3_2, f32 *, 8) + spv10.z));
    temp_f1_5 = M2C_FIELD(arg0, f32 *, 0x218);
    temp_f7_3 = EE_CLAMP(temp_f1_5 + ((fparg0 - temp_f1_5) * temp_f20));
    M2C_FIELD(arg0, f32 *, 0x218) = temp_f7_3;
    temp_f0_8 = EE_CLAMP(M2C_FIELD(arg1, f32 *, 8) - spv0.z);
    temp_f1_6 = EE_CLAMP(M2C_FIELD(arg1, f32 *, 0) - spv0.x);
    temp_f2_4 = EE_CLAMP(M2C_FIELD(arg1, f32 *, 4) - spv0.y);
    spv10.z = temp_f0_8;
    spv10.x = temp_f1_6;
    spv10.y = temp_f2_4;
    if (fabsf(EE_SQRT((temp_f1_6 * temp_f1_6) + (temp_f2_4 * temp_f2_4) + (temp_f0_8 * temp_f0_8))) < 0.001f) {
        temp_f0_9 = EE_CLAMP(M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_3_2, f32 *, 8));
        temp_f1_7 = EE_CLAMP(M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0x20C));
        temp_f2_5 = EE_CLAMP(M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_3_2, f32 *, 4));
        spv20.z = temp_f0_9;
        spv20.x = temp_f1_7;
        spv20.y = temp_f2_5;
        if ((fabsf(EE_SQRT((temp_f1_7 * temp_f1_7) + (temp_f2_5 * temp_f2_5) + (temp_f0_9 * temp_f0_9))) < 0.01f) && (fabsf(fparg0 - temp_f7_3) < 0.01f)) {
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0494);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
struct v3_003F0830 { f32 x, y, z; };
extern "C" void func_0030AD58__003F0830(void *) __asm__("func_0030AD58");
extern "C" void func_004141F0__003F0830(f32 *, f32 *, f32) __asm__("func_004141F0");

extern "C" void func_003F0830(u8 *self, v3_003F0830 *p, f32 k, f32 a1, f32 a2, f32 a3) {
    u8 f[0x40] __attribute__((aligned(16)));
    v3_003F0830 &c = *(v3_003F0830 *)f;
    v3_003F0830 &d = *(v3_003F0830 *)(f + 0x10);
    v3_003F0830 &e = *(v3_003F0830 *)(f + 0x20);
    f32 *s = (f32 *)(f + 0x30);
    u8 *o, *vt;
    c = *p;
    o = *(u8 **)(self + 0x3C);
    if (o != 0) {
        f32 *m;
        if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__003F0830(o);
        m = *(f32 **)(o + 0x30);
        d.z = p->z - m[14];
        d.x = p->x - m[12];
        d.y = p->y - m[13];
        e = d;
    } else {
        d = c;
    }
    func_004141F0__003F0830(&s[0], &s[1], a1);
    func_004141F0__003F0830(&s[2], &s[3], a2);
    e.y = k * s[2];
    e.x = k * s[1];
    e.z = k * s[0];
    d.y += e.y;
    d.x += e.x;
    d.z += e.z;
    vt = *(u8 **)self;
    ((void (*)(u8 *, v3_003F0830 *, v3_003F0830 *, f32, f32))*(void **)(vt + 0x5A4))(self + *(s16 *)(vt + 0x5A0), &d, &c, *(f32 *)(self + 0x218), a3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0830);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030B168__003F09B0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003F09B0(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__003F09B0(void *) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_0030AD58__003F09B0(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_004141F0__003F09B0(f32 *, f32 *, f32) __asm__("func_004141F0");

extern "C" void func_003F09B0(void *arg0, void *arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    temp_2 = arg0 + 0x20C;
    M2C_FIELD(arg0, f32 *, 0x20C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_16 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F09B0(temp_16);
        }
        temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        temp_f2 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
        temp_f1 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_f0 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
        sp8 = temp_f2;
        sp18 = temp_f2;
        sp0 = temp_f1;
        sp4 = temp_f0;
        sp10 = temp_f1;
        sp14 = temp_f0;
    } else {
        sp0 = M2C_FIELD(arg1, f32 *, 0);
        sp4 = M2C_FIELD(arg1, f32 *, 4);
        sp8 = M2C_FIELD(arg1, f32 *, 8);
    }
    func_004141F0__003F09B0(&sp20, &sp24, fparg1);
    func_004141F0__003F09B0(&sp28, &sp2C, fparg2);
    temp_f4 = fparg0 * sp28;
    temp_f0_2 = fparg0 * sp24;
    temp_f2_2 = fparg0 * sp20;
    sp10 = temp_f0_2;
    sp14 = temp_f4;
    sp18 = temp_f2_2;
    sp4 += temp_f4;
    sp0 += temp_f0_2;
    sp8 += temp_f2_2;
    if (M2C_FIELD(arg0, u8 *, 0x5A) & 1) {
        func_0030B3C0__003F09B0(arg0);
    }
    temp_2_4 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_2_4, f32 *, 0x30) = sp0;
    M2C_FIELD(temp_2_4, f32 *, 0x34) = sp4;
    M2C_FIELD(temp_2_4, f32 *, 0x38) = sp8;
    func_0030B168__003F09B0(arg0, 0);
    func_0030B1E4__003F09B0(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x5C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x58));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F09B0);
#endif

extern "C" void *func_003F0B68(void *arg0, void *arg1) {
    void *temp_5;

    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x20C);
    temp_5 = arg1 + 0x20C;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    return arg0;
}

extern "C" M2C_UNK func_003ECF80__003F0B8C(void *, s32, s32) __asm__("func_003ECF80");
extern "C" M2C_UNK D_00664378__003F0B8C __asm__("D_00664378");

extern "C" M2C_UNK **func_003F0B8C(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    func_003ECF80__003F0B8C(arg0, arg1, arg2);
    *arg0 = &D_00664378__003F0B8C;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003F0BC0(void *) __asm__("func_0030AD58");
extern "C" void func_0030B6C4__003F0BC0(s32, s32) __asm__("func_0030B6C4");
extern "C" void *D_005E2710__003F0BC0 __asm__("D_005E2710");

typedef void (*vfn_003F0BC0)(void *, void **, s32, s32, f32);
extern "C" void func_003F0BC0(void *arg0, s32 a1, s32 a2, s32 a3, f32 fparg0) {
    void **temp_5;
    void *temp_16;
    void *temp_2;

    temp_16 = M2C_FIELD(D_005E2710__003F0BC0, void **, 0x1C8);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F0BC0(temp_16);
        }
        func_0030B6C4__003F0BC0((s32) arg0, M2C_FIELD(temp_16, s32 *, 0x30) + 0x30);
    }
    temp_5 = M2C_FIELD(arg0, void ***, 0xD0);
    temp_2 = *temp_5;
    M2C_FIELD(temp_2, vfn_003F0BC0 *, 0x334)((char *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x330), temp_5, a2, a3, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0BC0);
#endif
