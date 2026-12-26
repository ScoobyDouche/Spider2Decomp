#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_00388500 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.79 */
extern "C" M2C_UNK func_0030AD58__00386B6C(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_0030B3C0__00386B6C(void *) __asm__("func_0030B3C0");
extern "C" s32 func_00387634__00386B6C(void *, s32, M2C_UNK, M2C_UNK) __asm__("func_00387634");
extern "C" M2C_UNK func_0038802C__00386B6C(void *) __asm__("func_0038802C");
extern "C" M2C_UNK func_003880D8__00386B6C(void *) __asm__("func_003880D8");
extern "C" M2C_UNK func_00388500__00386B6C(void *, f32) __asm__("func_00388500");
extern "C" M2C_UNK func_00388560__00386B6C(void *, f32) __asm__("func_00388560");
extern "C" M2C_UNK func_00388A1C__00386B6C(s32, f32) __asm__("func_00388A1C");
extern "C" M2C_UNK func_003894EC__00386B6C(s32, s32) __asm__("func_003894EC");
extern "C" M2C_UNK func_003F0454__00386B6C(void *, M2C_UNK, f32 *) __asm__("func_003F0454");
extern "C" M2C_UNK func_00403408__00386B6C(f32) __asm__("func_00403408");
extern "C" void *D_005E2710__00386B6C __asm__("D_005E2710");

extern "C" void func_00386B6C(void *arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f6;
    s32 var_19;
    s32 var_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_18;
    void *temp_19;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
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
    void *temp_3_3;
    void *var_20;

    func_00388500__00386B6C(arg0, fparg0);
    if ((M2C_FIELD(arg0, s32 *, 0x4EE4) < 0) && (D_005E2710__00386B6C != NULL)) {
        temp_2 = M2C_FIELD(D_005E2710__00386B6C, void **, 0x1C8);
        if (temp_2 != NULL) {
            M2C_FIELD(arg0, s32 *, 0x4EE4) = func_00387634__00386B6C(arg0, M2C_FIELD(temp_2, s32 *, 0x38), 5, 0);
        }
    }
    var_3 = 0;
    if ((M2C_FIELD(arg0, s8 *, 0x4FF9) != 0) || (M2C_FIELD(arg0, s8 *, 0x4FF8) != 0)) {
        var_3 = 1;
    }
    if (var_3 != 0) {
        func_00388560__00386B6C(arg0, fparg0);
        func_00388A1C__00386B6C(M2C_FIELD(arg0, s32 *, 0), fparg0);
        func_00403408__00386B6C(0.1f);
        if (M2C_FIELD(arg0, s8 *, 0x4FF8) != 0) {
            temp_16 = M2C_FIELD(D_005E2710__00386B6C, void **, 0xA0);
            if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                func_0030AD58__00386B6C(temp_16);
            }
            temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
            temp_3 = arg0 + 0x4EA4;
            var_20 = temp_3;
            temp_f0 = M2C_FIELD(temp_2_2, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0x4EA4);
            temp_2_3 = temp_2_2 + 0x30;
            temp_f1 = M2C_FIELD(temp_2_3, f32 *, 4) - M2C_FIELD(temp_3, f32 *, 4);
            temp_f3 = M2C_FIELD(temp_2_3, f32 *, 8) - M2C_FIELD(temp_3, f32 *, 8);
            spv0.x = temp_f0;
            spv0.y = temp_f1;
            temp_f0_2 = ((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f3 * temp_f3)) * 0.0001f;
            spv0.z = temp_f3;
            M2C_FIELD(arg0, f32 *, 0x4EEC) = temp_f0_2;
            if (temp_f0_2 > 1.0f) {
                M2C_FIELD(arg0, f32 *, 0x4EEC) = 1.0f;
            }
        } else {
            M2C_FIELD(arg0, f32 *, 0x4EEC) = 0.0f;
            var_20 = arg0 + 0x4EA4;
        }
        if (M2C_FIELD(arg0, s8 *, 0x4FF8) != 0) {
            temp_16_2 = M2C_FIELD(D_005E2710__00386B6C, void **, 0xA0);
            temp_3_2 = M2C_FIELD(temp_16_2, void **, 0);
            var_19 = M2C_FIELD(temp_3_2, s32 (**)(void *, void *, void *, f32, f32), 0x5A4)(temp_16_2 + M2C_FIELD(temp_3_2, s16 *, 0x5A0), arg0 + 0x4E98, var_20, M2C_FIELD(temp_16_2, f32 *, 0x218), 5.0f);
            if ((M2C_FIELD(arg0, s8 *, 0x4FF9) != 0) || (var_19 != 0)) {
                if (M2C_FIELD(temp_16_2, u8 *, 0x5A) & 1) {
                    func_0030B3C0__00386B6C(temp_16_2);
                }
                temp_2_4 = M2C_FIELD(temp_16_2, void **, 0xC);
                temp_f2 = M2C_FIELD(temp_2_4, f32 *, 0);
                temp_18 = arg0 + 0x4EC8;
                spv0.x = temp_f2;
                temp_f6 = M2C_FIELD(arg0, f32 *, 0x4EC8) - temp_f2;
                temp_f4 = M2C_FIELD(temp_2_4, f32 *, 4);
                spv0.y = temp_f4;
                temp_f3_2 = M2C_FIELD(temp_2_4, f32 *, 8);
                spv0.z = temp_f3_2;
                temp_f2_2 = temp_f2 + (temp_f6 * 0.4f);
                temp_f0_3 = M2C_FIELD(temp_18, f32 *, 4) - temp_f4;
                spv20.x = temp_f6;
                temp_f1_2 = M2C_FIELD(temp_18, f32 *, 8) - temp_f3_2;
                spv10.x = temp_f2_2;
                spv0.x = temp_f2_2;
                spv20.y = temp_f0_3;
                temp_f4_2 = temp_f4 + (temp_f0_3 * 0.4f);
                spv20.z = temp_f1_2;
                temp_f3_3 = temp_f3_2 + (temp_f1_2 * 0.4f);
                spv10.y = temp_f4_2;
                spv0.y = temp_f4_2;
                spv10.z = temp_f3_3;
                spv0.z = temp_f3_3;
                func_003F0454__00386B6C(temp_16_2, 1, &spv10.x);
                if (M2C_FIELD(arg0, s8 *, 0x4FF9) == 0) {
                    var_19 = 1;
                    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0x4EC8) - spv0.x;
                    temp_f1_3 = M2C_FIELD(temp_18, f32 *, 4) - spv0.y;
                    temp_f2_3 = M2C_FIELD(temp_18, f32 *, 8) - spv0.z;
                    spv10.x = temp_f0_4;
                    spv10.y = temp_f1_3;
                    spv10.z = temp_f2_3;
                    if (!(sqrtf((temp_f0_4 * temp_f0_4) + (temp_f1_3 * temp_f1_3) + (temp_f2_3 * temp_f2_3)) < 0.1f)) {
                        var_19 = 0;
                    }
                }
            }
            if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__00386B6C(temp_16_2);
            }
            func_003894EC__00386B6C(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(M2C_FIELD(temp_16_2, void **, 0x30), f32 *, 0x34));
            if (var_19 != 0) {
                M2C_FIELD(arg0, s8 *, 0x4FF8) = 0;
                if (M2C_FIELD(arg0, s8 *, 0x4FF9) != 0) {
                    if (M2C_FIELD(arg0, s8 *, 0x4FFB) != 0) {
                        if (M2C_FIELD(arg0, s8 *, 0x4FF9) == 0) {
                            goto block_31;
                        }
                    } else {
                        func_0038802C__00386B6C(arg0);
                    }
                } else {
block_31:
                    func_003880D8__00386B6C(arg0);
                }
            }
        } else {
            temp_2_5 = arg0 + 0x4E98;
            temp_19 = M2C_FIELD(D_005E2710__00386B6C, void **, 0xA0);
            spv0.x = M2C_FIELD(arg0, f32 *, 0x4E98);
            temp_f21 = fparg0 * 150.0f;
            spv0.y = M2C_FIELD(temp_2_5, f32 *, 4);
            spv0.z = M2C_FIELD(temp_2_5, f32 *, 8);
            temp_f20 = -M2C_FIELD(arg0, f32 *, 0x4ED4) * temp_f21;
            if (M2C_FIELD(temp_19, s32 *, 8) & 0x10000000) {
                func_0030AD58__00386B6C(temp_19);
            }
            temp_2_6 = M2C_FIELD(temp_19, void **, 0x30);
            temp_2_7 = temp_2_6 + 0x10;
            spv10.x = temp_f20 * M2C_FIELD(temp_2_6, f32 *, 0x10);
            spv10.y = temp_f20 * M2C_FIELD(temp_2_7, f32 *, 4);
            spv10.z = temp_f20 * M2C_FIELD(temp_2_7, f32 *, 8);
            temp_f21_2 = M2C_FIELD(arg0, f32 *, 0x4ED8) * temp_f21;
            if (M2C_FIELD(temp_19, s32 *, 8) & 0x10000000) {
                func_0030AD58__00386B6C(temp_19);
            }
            temp_2_8 = M2C_FIELD(temp_19, void **, 0x30);
            temp_f0_5 = temp_f21_2 * M2C_FIELD(temp_2_8, f32 *, 0);
            temp_f2_4 = temp_f21_2 * M2C_FIELD(temp_2_8, f32 *, 8);
            temp_f4_3 = spv10.x + temp_f0_5;
            temp_f3_4 = spv10.z + temp_f2_4;
            spv10.y = 0.0f;
            spv30.x = temp_f0_5;
            spv30.y = temp_f21_2 * M2C_FIELD(temp_2_8, f32 *, 4);
            spv30.z = temp_f2_4;
            spv10.x = temp_f4_3;
            spv10.z = temp_f3_4;
            M2C_FIELD(arg0, f32 *, 0x4E98) = (f32) (M2C_FIELD(arg0, f32 *, 0x4E98) + temp_f4_3);
            M2C_FIELD(temp_2_5, f32 *, 8) = (f32) (M2C_FIELD(temp_2_5, f32 *, 8) + temp_f3_4);
            temp_16_3 = M2C_FIELD(D_005E2710__00386B6C, void **, 0x1C8);
            if (M2C_FIELD(temp_16_3, s32 *, 8) & 0x10000000) {
                func_0030AD58__00386B6C(temp_16_3);
            }
            temp_2_9 = M2C_FIELD(temp_16_3, void **, 0x30);
            temp_f3_5 = M2C_FIELD(arg0, f32 *, 0x4E98) - M2C_FIELD(temp_2_9, f32 *, 0x30);
            temp_2_10 = temp_2_9 + 0x30;
            temp_f5 = M2C_FIELD(temp_2_5, f32 *, 8) - M2C_FIELD(temp_2_10, f32 *, 8);
            temp_f4_4 = M2C_FIELD(temp_2_5, f32 *, 4) - M2C_FIELD(temp_2_10, f32 *, 4);
            spv30.x = temp_f3_5;
            spv30.z = temp_f5;
            temp_f1_4 = (temp_f3_5 * temp_f3_5) + (temp_f5 * temp_f5);
            spv30.y = temp_f4_4;
            if (temp_f1_4 > 160000.0f) {
                temp_f0_6 = 1.0f / (sqrtf(temp_f1_4) * 0.0025f);
                spv30.x = temp_f3_5 * temp_f0_6;
                spv30.y = temp_f4_4 * temp_f0_6;
                spv30.z = temp_f5 * temp_f0_6;
                temp_16_4 = M2C_FIELD(D_005E2710__00386B6C, void **, 0x1C8);
                if (M2C_FIELD(temp_16_4, s32 *, 8) & 0x10000000) {
                    func_0030AD58__00386B6C(temp_16_4);
                }
                temp_2_11 = M2C_FIELD(temp_16_4, void **, 0x30);
                temp_2_12 = temp_2_11 + 0x30;
                M2C_FIELD(arg0, f32 *, 0x4E98) = (f32) (M2C_FIELD(temp_2_11, f32 *, 0x30) + spv30.x);
                M2C_FIELD(temp_2_5, f32 *, 4) = (f32) (M2C_FIELD(temp_2_12, f32 *, 4) + spv30.y);
                M2C_FIELD(temp_2_5, f32 *, 8) = (f32) (M2C_FIELD(temp_2_12, f32 *, 8) + spv30.z);
                M2C_FIELD(arg0, f32 *, 0x4E9C) = spv0.y;
                temp_f0_7 = M2C_FIELD(arg0, f32 *, 0x4E98) - spv0.x;
                temp_f1_5 = M2C_FIELD(temp_2_5, f32 *, 4) - spv0.y;
                temp_f2_5 = M2C_FIELD(temp_2_5, f32 *, 8) - spv0.z;
                spv10.x = temp_f0_7;
                spv10.y = temp_f1_5;
                spv10.z = temp_f2_5;
                spv40.x = temp_f0_7;
                spv40.y = temp_f1_5;
                spv40.z = temp_f2_5;
            }
            M2C_FIELD(arg0, f32 *, 0x4EA4) = (f32) (M2C_FIELD(arg0, f32 *, 0x4EA4) + spv10.x);
            M2C_FIELD(var_20, f32 *, 4) = (f32) (M2C_FIELD(var_20, f32 *, 4) + spv10.y);
            M2C_FIELD(var_20, f32 *, 8) = (f32) (M2C_FIELD(var_20, f32 *, 8) + spv10.z);
            temp_3_3 = M2C_FIELD(temp_19, void **, 0);
            M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, void *, void *, f32, f32), 0x5A4)(temp_19 + M2C_FIELD(temp_3_3, s16 *, 0x5A0), temp_2_5, var_20, M2C_FIELD(temp_19, f32 *, 0x218), 1.0f);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_00386B6C);
#endif

extern "C" s32 func_003871BC(s32 a, s32 b) {
    if (a == b || b == 5 || (b == 3 && a == 0)) return 1;
    s32 r = 1;
    if (b != 1 || a != 0) r = 0;
    return r;
}

extern "C" M2C_UNK func_003862A4__003871FC(void *) __asm__("func_003862A4");
extern "C" s32 func_003871BC__003871FC(s32, s32) __asm__("func_003871BC");

extern "C" void func_003871FC(void *arg0) {
    s32 var_17;
    s32 var_18;
    void **var_16_2;
    void *temp_2;
    void *temp_6;
    void *var_16;

    if (((M2C_FIELD(arg0, s8 *, 0x4FF9) != 0) || (M2C_FIELD(arg0, s8 *, 0x4FF8) != 0)) && (M2C_FIELD(arg0, s8 *, 0x4FFA) != 0)) {
        var_18 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x4EE0) > 0) {
            var_16 = arg0 + 4;
            do {
                if ((M2C_FIELD(var_16, s8 *, 0x24) != 0) && (func_003871BC__003871FC(M2C_FIELD(arg0, s32 *, 0x4EE8), M2C_FIELD(var_16, s32 *, 0x18)) != 0)) {
                    func_003862A4__003871FC(var_16);
                }
                var_18 += 1;
                var_16 += 0x28;
            } while (var_18 < M2C_FIELD(arg0, s32 *, 0x4EE0));
        }
        if ((M2C_FIELD(arg0, s8 *, 0x4FFB) != 0) && (M2C_FIELD(arg0, s32 *, 0x4EE8) == 0)) {
            var_16_2 = arg0 + 0x4E24;
            var_17 = 0x1C;
            do {
                temp_6 = *var_16_2;
                temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
                M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x1AC)((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x1A8), 1);
                var_17 -= 1;
                var_16_2 += 1;
            } while (var_17 >= 0);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.86 */
extern "C" void func_0038636C__003872E8(void *, s32, s32, s32) __asm__("func_0038636C");
extern "C" s32 func_003871BC__003872E8(s32, s32, s32, s32) __asm__("func_003871BC");
extern "C" void func_00388E34__003872E8(void *, s32, s32, s32) __asm__("func_00388E34");
extern "C" u8 D_005E20A8__003872E8[] __asm__("D_005E20A8");
typedef u8 *(*fn_003872E8)(void *, void *, s32, s32);

extern "C" void func_003872E8(u8 *arg0, s32 parg1, s32 parg2, s32 parg3) {
    s32 la1 = parg1;
    if (*(s8 *)(arg0 + 0x4FF9) == 0 && *(s8 *)(arg0 + 0x4FF8) == 0) return;
    if (*(s8 *)(arg0 + 0x4FFA) == 0) return;
    s32 i = 0;
    if (*(s32 *)(arg0 + 0x4EE0) > 0) {
        u8 *e = arg0 + 4;
        do {
            if (*(s8 *)(e + 0x24) != 0) {
                la1 = *(s32 *)(e + 0x18);
                if (func_003871BC__003872E8(*(s32 *)(arg0 + 0x4EE8), la1, parg2, parg3) != 0) {
                    la1 = *(s32 *)(arg0 + 0x4EDC);
                    func_0038636C__003872E8(e, la1, parg2, parg3);
                }
            }
            i++;
            e += 0x28;
        } while (i < *(s32 *)(arg0 + 0x4EE0));
    }
    if (*(s8 *)(arg0 + 0x4FFB) == 0) return;
    if (*(s32 *)(arg0 + 0x4EE8) == 0 && *(s32 *)(arg0 + 0x4EDC) < 3) {
        u8 **pp = (u8 **)(arg0 + 0x4E24);
        s32 k = 0x1C;
        do {
            u8 *o = *pp++;
            k--;
            u8 *vt = *(u8 **)(o + 0x4C);
            ((fn_003872E8)*(void **)(vt + 0x84))(o + *(s16 *)(vt + 0x80), o, parg2, parg3);
            la1 = (s32)o;
        } while (k >= 0);
    }
    func_00388E34__003872E8(*(void **)arg0, la1, parg2, parg3);
    u8 *o = *(u8 **)(D_005E20A8__003872E8 + 0x1C);
    u8 *vt = *(u8 **)(o + 0x3C);
    u8 *r = ((fn_003872E8)*(void **)(vt + 0xB4))(o + *(s16 *)(vt + 0xB0), o, parg2, parg3);
    vt = *(u8 **)(r + 0x14);
    void *fp = *(void **)(vt + 0x14);
    ((fn_003872E8)fp)(r + *(s16 *)(vt + 0x10), fp, parg2, parg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003872E8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00386B6C", D_00656048);

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00 */
extern "C" M2C_UNK func_00513464__00387420(void *) __asm__("func_00513464");
extern "C" M2C_UNK func_005136D4__00387420(void *) __asm__("func_005136D4");
extern "C" M2C_UNK func_00513754__00387420(void *, s32) __asm__("func_00513754");
extern "C" M2C_UNK func_00513770__00387420(void *, f32, f32, f32, f32) __asm__("func_00513770");
extern "C" M2C_UNK func_00513794__00387420(void *, s32, s32) __asm__("func_00513794");
extern "C" M2C_UNK func_005137FC__00387420(void *, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" s32 func_005146C8__00387420(u32 *) __asm__("func_005146C8");
extern "C" s32 func_0058B900__00387420(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__00387420(s8) __asm__("func_0058B948");
extern "C" M2C_UNK func_0058C688__00387420(M2C_UNK *, s8 *, M2C_UNK) __asm__("func_0058C688");
extern "C" M2C_UNK func_0058F980__00387420(M2C_UNK *) __asm__("func_0058F980");
extern "C" s8 D_00656048__00387420 __asm__("D_00656048");

extern "C" void func_00387420(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    s64 (&sp)[14] = *(s64 (*)[14])(_sm2f + 0x0);
    u32 &sp70 = *(u32 *)(_sm2f + 0x70);
    M2C_UNK &sp74 = *(M2C_UNK *)(_sm2f + 0x74);
    s64 &sp88 = *(s64 *)(_sm2f + 0x88);
    s32 &sp90 = *(s32 *)(_sm2f + 0x90);
    s32 temp_6;
    s32 var_3;
    s64 *var_2;
    s8 *var_17;
    s8 var_2_3;
    u32 temp_2;
    u32 var_2_2;

    sp90 = arg1;
    func_005136D4__00387420(sp);
    func_005137FC__00387420(sp, fparg0 - 8.0f, fparg1 - 8.0f, fparg0 + 8.0f, fparg1 + 8.0f);
    temp_6 = ((s32) ((*(u8 *) ((s8 *) &sp90 + 0x2)) + 1) >> 1) | (((s32) ((*(u8 *) ((s8 *) &sp90 + 0x1)) + 1) >> 1) << 8) | (((s32) ((u8) sp90 + 1) >> 1) << 0x10);
    func_00513794__00387420(sp, temp_6 | (((s32) ((*(u8 *) ((s8 *) &sp90 + 0x3)) + 1) >> 1) << 0x18), temp_6);
    var_3 = 3;
    var_2 = &sp88;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 1;
    } while (var_3 >= 0);
    sp70 = 0;
    var_17 = &D_00656048__00387420;
    if (D_00656048__00387420 != 0) {
        var_2_2 = sp70;
        do {
            if (func_0058B900__00387420(*var_17) == 0) {
                var_2_3 = *var_17;
            } else {
                var_2_3 = func_0058B948__00387420(*var_17);
            }
            temp_2 = ((var_2_2 >> 0x1B) | (var_2_2 << 5)) ^ var_2_3;
            sp70 = temp_2;
            var_17 += 1;
            var_2_2 = temp_2;
        } while (*var_17 != 0);
    }
    func_0058C688__00387420(&sp74, &D_00656048__00387420, 0x1B);
    func_0058F980__00387420(&sp74);
    func_00513754__00387420(sp, func_005146C8__00387420(&sp70));
    if (M2C_FIELD(arg0, s32 *, 0x4EDC) == 4) {
        func_00513770__00387420(sp, 0.7265f, 0.375f, 0.789f, 0.4375f);
    } else {
        func_00513770__00387420(sp, 0.7265f, 0.5f, 0.789f, 0.5625f);
    }
    func_00513464__00387420(sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_00387420);
#endif

extern "C" void func_00386230(void *);
extern "C" s32 func_00387634(void *arg0) {
    func_00386230(arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EE0) * 0x28) + 4));
    return M2C_FIELD(arg0, s32 *, 0x4EE0)++;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0038767C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_0038625C__0038767C(void *, void *, s32, s32) __asm__("func_0038625C");

extern "C" int func_0038767C(int param_1,u32 *param_2, s32 parg2, s32 parg3) {
  int iVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_20 = *(u32 *)(_frame + 0x0);
  u32 &uStack_1c = *(u32 *)(_frame + 0x4);
  u32 &uStack_18 = *(u32 *)(_frame + 0x8);
  
  uStack_18 = param_2[2];
  uStack_20 = *param_2;
  uStack_1c = param_2[1];
  func_0038625C__0038767C(param_1 + *(int *)(param_1 + 0x4ee0) * 0x28 + 4,&uStack_20, (s32)parg2, (s32)parg3);
  iVar1 = *(int *)(param_1 + 0x4ee0);
  *(int *)(param_1 + 0x4ee0) = iVar1 + 1;
  return iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_0038767C);
#endif

/* m2c --context */
extern "C" void func_003876E4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_5;

    temp_5 = (arg1 * 0x28) + arg0 + 4;
    if (arg2 != 0) {
        M2C_FIELD(temp_5, s8 *, 0x24) = 1;
        return;
    }
    M2C_FIELD(temp_5, s8 *, 0x24) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_00386284__0038770C(void *, s32) __asm__("func_00386284");

extern "C" void func_0038770C(int param_1,int param_2,s32 param_3) {
  func_00386284__0038770C(param_1 + param_2 * 0x28 + 4,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_0038770C);
#endif

extern "C" void func_003861E0__00387738(void *) __asm__("func_003861E0");
struct E_00387738 { char b[0x28]; };
extern "C" void func_00387738(char *arg0) {
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + 0x4EE0); i++)
        func_003861E0__00387738(&((E_00387738 *)(arg0 + 4))[i]);
    *(s32 *)(arg0 + 0x4EE0) = 0;
    *(s32 *)(arg0 + 0x4EE4) = -1;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_003E7534__003877A0(void *, s32) __asm__("func_003E7534");
extern "C" void func_0030AD58__003877A0(void *) __asm__("func_0030AD58");
extern "C" void func_0030B3C0__003877A0(void *) __asm__("func_0030B3C0");
extern "C" void func_003E97B8__003877A0(void *, s32, s32, f32, f32) __asm__("func_003E97B8");
extern "C" void func_003F0454__003877A0(void *, s32, void *) __asm__("func_003F0454");
extern "C" void func_003E9408__003877A0(void *) __asm__("func_003E9408");
extern "C" void func_00389184__003877A0(void *, s32, s32, s32) __asm__("func_00389184");
extern "C" void func_003894EC__003877A0(void *, s32) __asm__("func_003894EC");
extern "C" void func_0035450C__003877A0(void *, s32, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__003877A0(void *, s32, s32, s32) __asm__("func_003545FC");
extern "C" void func_00457CF8__003877A0(void *, void *) __asm__("func_00457CF8");
extern "C" void func_003897A4__003877A0(void *, f32) __asm__("func_003897A4");
extern "C" u8 *D_00608314__003877A0 __asm__("D_00608314");
extern "C" u8 *D_005E2710__003877A0 __asm__("D_005E2710");
extern "C" u8 D_005E20A8__003877A0[] __asm__("D_005E20A8");
extern "C" f32 D_00656070__003877A0 __asm__("D_00656070");
extern "C" f32 D_00656074__003877A0 __asm__("D_00656074");
extern "C" f32 D_00656078__003877A0 __asm__("D_00656078");
extern "C" f32 D_0065607C__003877A0 __asm__("D_0065607C");
extern "C" f32 D_00656080__003877A0 __asm__("D_00656080");
extern "C" f32 D_00656084__003877A0 __asm__("D_00656084");
extern "C" f32 D_00656088__003877A0 __asm__("D_00656088");
extern "C" f32 D_0065608C__003877A0 __asm__("D_0065608C");
extern "C" f32 D_00656090__003877A0 __asm__("D_00656090");
extern "C" f32 D_00656094__003877A0 __asm__("D_00656094");
extern "C" f32 D_00656098__003877A0 __asm__("D_00656098");
extern "C" f32 D_0065609C__003877A0 __asm__("D_0065609C");
extern "C" f32 D_006560A0__003877A0 __asm__("D_006560A0");
extern "C" f32 D_006560A4__003877A0 __asm__("D_006560A4");

static inline f32 *matrix_003877A0(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__003877A0(o);
    return *(f32 **)(o + 0x30);
}
static inline f32 *local_003877A0(u8 *o) {
    if (o[0x5A] & 1) func_0030B3C0__003877A0(o);
    return *(f32 **)(o + 0xC);
}
static inline void put_003877A0(f32 *to, f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
static inline u8 *tab_003877A0(u8 *game) {
    u8 *o = *(u8 **)(game + 0x1C);
    u8 *vt = *(u8 **)(o + 0x3C);
    return ((u8 *(*)(void *))*(u32 *)(vt + 0xB4))(o + *(s16 *)(vt + 0xB0));
}
static inline void unit_003877A0(f32 *v, f32 *one, f32 *least) {
    f32 d2 = v[0] * v[0] + v[1] * v[1];
    if (*least < d2) {
        f32 k = EE_RSQRT(*one, d2);
        v[1] *= k;
        v[0] *= k;
    }
}
extern "C" f32 D_00656074__k __asm__("D_00656074");
extern "C" f32 D_00656080__k __asm__("D_00656080");
extern "C" f32 D_00656084__k __asm__("D_00656084");
extern "C" f32 D_00656088__k __asm__("D_00656088");
extern "C" f32 D_0065608C__k __asm__("D_0065608C");
extern "C" f32 D_00656090__k __asm__("D_00656090");
extern "C" f32 D_00656094__k __asm__("D_00656094");
extern "C" f32 D_00656098__k __asm__("D_00656098");
extern "C" f32 D_0065609C__k __asm__("D_0065609C");
extern "C" f32 D_006560A0__k __asm__("D_006560A0");
extern "C" f32 D_006560A4__k __asm__("D_006560A4");

/* the angle whose cosine is c, from an arcsine polynomial */
static inline f32 angle_003877A0(f32 c) {
    f32 q = c < 0.0f ? -c : c;
    f32 x2, x3, x5, x7, s;
    if (q < D_00656080__k) {
        x2 = q * q;
        x3 = x2 * q;
        x5 = x2 * x3;
        x7 = x2 * x5;
        s = x7 * D_00656084__k + x5 * D_00656088__k + x3 * D_0065608C__k;
        s = s + q;
    } else {
        q = EE_SQRT((D_00656074__k - q) * D_00656080__k);
        x2 = q * q;
        x3 = x2 * q;
        x5 = x2 * x3;
        x7 = x2 * x5;
        s = x7 * D_00656090__k + x5 * D_00656094__k + x3 * D_00656098__k + q * D_0065609C__k;
        s = s + D_006560A0__k;
    }
    if (c < 0.0f) s = -s;
    return D_006560A4__k - s;
}
extern "C" void func_003877A0(u8 *self) {
    f32 a[8] __attribute__((aligned(16)));
    f32 b[4];
    f32 s;
    f32 *m;
    f32 *turn;
    u8 *cam;
    u8 *o;
    u8 *vt;

    self[0x4FFA] = 1;
    self[0x4FFB] = 1;
    put_003877A0((f32 *)(self + 0x4EB0), matrix_003877A0(func_003E7534__003877A0(D_00608314__003877A0, 0)) + 12);
    put_003877A0((f32 *)(self + 0x4EA4), matrix_003877A0(*(u8 **)(D_005E2710__003877A0 + 0x1C8)) + 12);
    turn = (f32 *)(self + 0x4EC8);
    if (*(s32 *)(D_005E2710__003877A0 + 0xA4) == 0) {
        func_003E97B8__003877A0(D_00608314__003877A0, 1, 1, D_00656070__003877A0, 0.0f);
        cam = *(u8 **)(D_005E2710__003877A0 + 0xA0);
        vt = *(u8 **)cam;
        ((void (*)(void *, void *))*(u32 *)(vt + 0x544))(cam + *(s16 *)(vt + 0x540), func_003E7534__003877A0(D_00608314__003877A0, 0));
        put_003877A0((f32 *)(self + 0x4EBC), local_003877A0(cam));
        put_003877A0(turn, (f32 *)(self + 0x4EBC));
        if (turn[1] != 0.0f) {
            f32 x, z, d2, t, u, cx, cy, cz;
            volatile f32 px, py, pz;
            m = local_003877A0(cam) + 8;
            x = turn[0];
            z = turn[2];
            cx = D_00656074__003877A0 * m[2] - 0.0f * m[1];
            cz = 0.0f * m[1] - D_00656074__003877A0 * m[0];
            cy = 0.0f * m[0] - 0.0f * m[2];
            d2 = x * x + z * z;
            if (D_00656078__003877A0 < d2) {
                f32 k = EE_RSQRT(D_00656074__003877A0, d2);
                z *= k;
                x *= k;
            }
            t = turn[1];
            u = D_00656074__003877A0 - t;
            px = t * cx;            /* each product rounds on its own */
            py = t * cy;
            pz = t * cz;
            turn[0] = px + u * x;
            turn[1] = py + u * 0.0f;
            turn[2] = pz + u * z;
        }
        put_003877A0(a, turn);
        func_003F0454__003877A0(cam, 1, a);
    }
    if (*(s32 *)(D_00608314__003877A0 + 0x230) == 0) func_003E9408__003877A0(D_00608314__003877A0);
    *(s32 *)(D_00608314__003877A0 + 0x200) = 1;
    *(s32 *)(self + 0x4EE8) = 0;
    func_00389184__003877A0(*(void **)self, 0, 1, 0);
    func_003894EC__003877A0(*(void **)self, 0x1F4);
    func_0035450C__003877A0(tab_003877A0(D_005E20A8__003877A0), 2, 0, 0);
    func_003545FC__003877A0(tab_003877A0(D_005E20A8__003877A0), 2, 0x11, 3);
    func_003545FC__003877A0(tab_003877A0(D_005E20A8__003877A0), 0, 1, 5);
    func_003545FC__003877A0(tab_003877A0(D_005E20A8__003877A0), 0xC, 0xB, 9);
    o = tab_003877A0(D_005E20A8__003877A0);
    func_00457CF8__003877A0(a, o + 4);
    o = *(u8 **)o;
    vt = *(u8 **)(o + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(o + *(s16 *)(vt + 0xF0), a);
    a[0] = turn[2];
    a[1] = -turn[0];
    unit_003877A0(a, &D_00656074__003877A0, &D_00656078__003877A0);
    b[0] = D_0065607C__003877A0;
    b[1] = D_00656074__003877A0;
    unit_003877A0(b, &D_00656074__003877A0, &D_00656078__003877A0);
    s = angle_003877A0(a[0] * b[0] + a[1] * b[1]);
    if (a[1] < a[0] * D_00656080__003877A0) s = -s;
    func_003897A4__003877A0(*(void **)self, s);
    m = matrix_003877A0(*(u8 **)(D_005E2710__003877A0 + 0x1C8));
    s = 0.0f;
    if (m[8] != 0.0f || m[10] != 0.0f) {
        b[0] = -m[8];
        b[1] = -m[10];
        unit_003877A0(b, &D_00656074__003877A0, &D_00656078__003877A0);
        s = angle_003877A0(a[0] * b[0] + a[1] * b[1]);
        if (a[1] * b[0] < b[1] * a[0]) s = -s;
    }
    *(f32 *)(*(u8 **)self + 0xF8) = s;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003877A0);
#endif

extern "C" void func_0038802C(void *arg0)
{
  *((s8 *) (0x4FFA + ((s8 *) arg0))) = 1;
  *((s8 *) (((s8 *) arg0) + 0x4FFB)) = 1;
}

/* m2c --context */
extern "C" void func_0030AD58__0038803C(void *) __asm__("func_0030AD58");
extern "C" void *D_005E2710__0038803C __asm__("D_005E2710");

extern "C" void func_0038803C(void *arg0) {
    void *temp_2;
    void *temp_17;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;

    temp_4 = arg0 + 0x4EBC;
    temp_2 = arg0 + 0x4EC8;
    M2C_SFIELD(arg0, s8 *, 0x4FFA) = 0;
    M2C_SFIELD(arg0, s8 *, 0x4FFB) = 0;
    M2C_SFIELD(arg0, f32 *, 0x4EC8) = (f32) M2C_SFIELD(arg0, f32 *, 0x4EBC);
    M2C_SFIELD(temp_2, f32 *, 4) = (f32) M2C_SFIELD(temp_4, f32 *, 4);
    M2C_SFIELD(temp_2, f32 *, 8) = (f32) M2C_SFIELD(temp_4, f32 *, 8);
    temp_17 = M2C_SFIELD(D_005E2710__0038803C, void **, 0x1C8);
    if (M2C_SFIELD(temp_17, s32 *, 8) & 0x10000000) {
        func_0030AD58__0038803C(temp_17);
    }
    temp_2_2 = M2C_SFIELD(temp_17, void **, 0x30);
    temp_3 = arg0 + 0x4EA4;
    M2C_SFIELD(arg0, f32 *, 0x4EA4) = (f32) M2C_SFIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    M2C_SFIELD(temp_3, f32 *, 4) = (f32) M2C_SFIELD(temp_2_3, f32 *, 4);
    M2C_SFIELD(temp_3, f32 *, 8) = (f32) M2C_SFIELD(temp_2_3, f32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_003880D8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void * D_00608314__003880D8 __asm__("D_00608314");
extern "C" float D_006560A8__003880D8 __asm__("D_006560A8");
extern "C" int D_005E2710__003880D8 __asm__("D_005E2710");
extern "C" void func_003E95E8__003880D8(s32, s32) __asm__("func_003E95E8");
extern "C" void func_003E97B8__003880D8(void *, s32, s32, f32, f32) __asm__("func_003E97B8");
extern "C" void func_003F0454__003880D8(int, s32, u32 *) __asm__("func_003F0454");

extern "C" void func_003880D8() {
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  
  func_003E97B8__003880D8(D_00608314__003880D8,0,1,D_006560A8__003880D8,0.0f);
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  func_003F0454__003880D8(*(u32 *)(D_005E2710__003880D8 + 0xa0),0,&uStack_30);
  func_003E95E8__003880D8(D_00608314__003880D8,0);
  *(u32 *)((int)D_00608314__003880D8 + 0x200) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003880D8);
#endif
