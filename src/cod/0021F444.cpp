#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_0021F910__ext() __asm__("func_0021F910");

#ifdef NON_MATCHING
/* equivalent: eq 139/139 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 func_0021DE00__0021F444(void *, s32, void *) __asm__("func_0021DE00");
extern "C" s32 func_0044B994__0021F444(void *, s32) __asm__("func_0044B994");
extern "C" s32 func_0021F444(void *arg0, s32 arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f3;
    f32 var_f21;
    s32 temp_16;
    s32 temp_3_2;
    s32 var_17;
    s32 var_21;
    void **temp_4;
    void *temp_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_4_2;
    void *temp_5;
    void *temp_7;

    var_17 = 0;
    temp_7 = arg0 + 0x1DC;
    temp_4 = temp_7 + (arg1 * 4);
    var_f21 = 3.4028235e38f;
    var_21 = -1;
    if (M2C_FIELD(*temp_4, u16 *, 0x24) != 0) {
        do {
            temp_2 = func_0044B994__0021F444(*temp_4, var_17);
            temp_5 = M2C_FIELD(temp_2, void **, 0x14);
            if (temp_5 != NULL) {
                temp_3 = M2C_FIELD(temp_5, void **, 4);
                if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x1C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x18), temp_5) == 6) {
                    temp_4_2 = M2C_FIELD(temp_2, void **, 0x14);
                    temp_3_2 = M2C_FIELD(temp_4_2, s32 *, 0x10);
                    if (temp_3_2 != M2C_FIELD(arg0, s32 *, 0x1C8)) {
                        temp_16 = func_0044B994__0021F444(*(s32 *)(temp_7 + (temp_3_2 * 4)), M2C_FIELD(temp_4_2, s32 *, 0x14));
                        func_0021DE00__0021F444(&spv10.x, (s32) arg0, temp_2);
                        temp_f0 = spv10.x - M2C_FIELD(arg2, f32 *, 0);
                        temp_f3 = spv10.y - M2C_FIELD(arg2, f32 *, 4);
                        temp_f1 = spv10.z - M2C_FIELD(arg2, f32 *, 8);
                        spv0.x = temp_f0;
                        spv0.y = temp_f3;
                        spv0.z = temp_f1;
                        temp_f20 = (temp_f0 * temp_f0) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
                        if (temp_f20 < var_f21) {
                            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
                            if (M2C_FIELD(temp_3_3, s32 (**)(void *, s32), 0x36C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x368), temp_16) != 0) {
                                var_f21 = temp_f20;
                                var_21 = var_17;
                            }
                        }
                    }
                }
            }
            var_17 += 1;
        } while (var_17 < (s32) M2C_FIELD(*temp_4, u16 *, 0x24));
    }
    return var_21;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021F444);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.95 */
/* hand repair: returns the best index (-1); frame (box sp+0, center 0x30, size 0x40, half 0x50, sum 0x60, diff 0x70, ptr 0x80) */
extern "C" void func_0021DD78__0021F5E0(void *, void *, s32) __asm__("func_0021DD78");
extern "C" void func_003DF308__0021F5E0(void *, void *, void *) __asm__("func_003DF308");
extern "C" void func_003E0B18__0021F5E0(void *, s32, s32, void *, void *) __asm__("func_003E0B18");
extern "C" s32 func_0044B994__0021F5E0(s32, s32) __asm__("func_0044B994");
extern "C" f32 D_006829A0__0021F5E0[3] __asm__("D_006829A0");
extern "C" f32 D_0063992C__0021F5E0 __asm__("D_0063992C");
extern "C" f32 D_00639930__0021F5E0 __asm__("D_00639930");
extern "C" f32 D_00639934__0021F5E0 __asm__("D_00639934");
extern "C" f32 D_00639938__0021F5E0 __asm__("D_00639938");
#define F_0021F5E0(o) (*(f32 *)(f + (o)))

extern "C" s32 func_0021F5E0(u8 *p, f32 *at) {
    u8 f[0x90] __attribute__((aligned(16)));
    f32 bestv = D_0063992C__0021F5E0, bestd = bestv;
    s32 best = -1;
    if (*(s32 *)(p + 0x23C) <= 0) return best;
    f32 nmax = D_00639930__0021F5E0, half = D_00639934__0021F5E0;
    *(u8 **)(f + 0x80) = f + 0x40;
    s32 i = 0;
    do {
        s32 *slot = (s32 *)(p + 0x1DC + i * 4);
        u8 *b = *(u8 **)(func_0044B994__0021F5E0(*slot, 0) + 0x14);
        if (b != 0) {
            f[0] = 5;
            func_0021DD78__0021F5E0(*(u8 **)(f + 0x80), p, func_0044B994__0021F5E0(*slot, 0));
            f32 *lo = (f32 *)(b + 0x28), *hi = (f32 *)(b + 0x34);
            f32 sx = hi[0] + lo[0], sy = hi[1] + lo[1], sz = hi[2] + lo[2];
            F_0021F5E0(0x60) = sx;
            f32 hx = sx * half, hy = sy * half, hz = sz * half;
            F_0021F5E0(0x64) = sy; F_0021F5E0(0x68) = sz;
            F_0021F5E0(0x50) = hx; F_0021F5E0(0x54) = hy; F_0021F5E0(0x58) = hz;
            F_0021F5E0(0x30) = F_0021F5E0(0x40) + hx;
            F_0021F5E0(0x34) = F_0021F5E0(0x44) + hy;
            F_0021F5E0(0x38) = F_0021F5E0(0x48) + hz;
            f32 l0 = *(f32 *)(b + 0x28);
            if (l0 == D_0063992C__0021F5E0 || lo[3] == nmax) {
                F_0021F5E0(0x44) = D_006829A0__0021F5E0[1];
                F_0021F5E0(0x40) = D_006829A0__0021F5E0[0];
                F_0021F5E0(0x48) = D_006829A0__0021F5E0[2];
            } else {
                F_0021F5E0(0x40) = *(f32 *)(b + 0x34) - l0;
                F_0021F5E0(0x44) = hi[1] - lo[1];
                F_0021F5E0(0x48) = hi[2] - lo[2];
            }
            f32 k = *(f32 *)(p + 0x1A8);
            f32 ex = F_0021F5E0(0x40) * k, ez = F_0021F5E0(0x48) * k;
            F_0021F5E0(0x48) = ez; F_0021F5E0(0x40) = ex;
            F_0021F5E0(0x54) = F_0021F5E0(0x44) * half;
            F_0021F5E0(0x58) = ez * half;
            F_0021F5E0(0x50) = ex * half;
            func_003E0B18__0021F5E0(f, 0, 0, f + 0x30, f + 0x50);
            func_003DF308__0021F5E0(f + 0x50, f, at);
            f32 dx = F_0021F5E0(0x50) - at[0], dy = F_0021F5E0(0x54) - at[1], dz = F_0021F5E0(0x58) - at[2];
            F_0021F5E0(0x70) = dx; F_0021F5E0(0x74) = dy;
            f32 d = dx * dx + dy * dy + dz * dz;
            F_0021F5E0(0x78) = dz;
            if (d <= bestd) {
                f32 eps = D_00639938__0021F5E0;
                f32 vol = __builtin_fabsf((lo[3] - *(f32 *)(b + 0x28)) * (lo[4] - lo[1]) * (lo[5] - lo[2]));
                s32 take = !(d < eps) || !(bestd < eps) || vol < bestv;
                if (take) { bestd = d; best = i; bestv = vol; }
            }
        }
        i++;
    } while (i < *(s32 *)(p + 0x23C));
    return best;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021F5E0);
#endif

extern "C" void *func_0044B994__0021F910(s32, M2C_UNK) __asm__("func_0044B994");

extern "C" s32 func_0021F910(s32, s32 arg1) {
    return M2C_FIELD(func_0044B994__0021F910(arg1, 0), s32 *, 0x14);
}

extern "C" void *func_0021F910__0021F934(s32, s32) __asm__("func_0021F910");
extern "C" s32 func_0021F934(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(func_0021F910__0021F934(arg0, arg1), s32 *, 0xB4) = arg2;
    return 1;
}

extern "C" void *func_0021F910__ext() __asm__("func_0021F910");

extern "C" void *func_0021F910__0021F960(s32, s32) __asm__("func_0021F910");
extern "C" s32 func_0021F960(s32 arg0, s32 arg1) {
    return M2C_FIELD(func_0021F910__0021F960(arg0, arg1), s32 *, 0xB4);
}

extern "C" void *func_0021F910__ext() __asm__("func_0021F910");

extern "C" void *func_0021F910__0021F980(s32, s32) __asm__("func_0021F910");
extern "C" s32 func_0021F980(s32 arg0, s32 arg1) {
    M2C_FIELD(func_0021F910__0021F980(arg0, arg1), s32 *, 0xB8) = 1;
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.42 */
extern "C" void *func_0021F910__0021F9A8(void *, void *) __asm__("func_0021F910");
extern "C" void *func_0044B994__0021F9A8(void *, s32) __asm__("func_0044B994");

extern "C" void *func_0021F9A8(void *self, void *list) {
    void *res = NULL;
    void *st = func_0021F910__0021F9A8(self, list);
    u16 *count = (u16 *)((u8 *)list + 0x20 + 4);
    for (; M2C_FIELD(st, s32 *, 0xB8) < (s32)*count; M2C_FIELD(st, s32 *, 0xB8)++) {
        void *item = func_0044B994__0021F9A8(list, M2C_FIELD(st, s32 *, 0xB8));
        void *o = M2C_FIELD(item, void **, 0x14);
        void *vt, *mgr, *tbl, *m2, *x;
        s32 idx;
        if (o == NULL) {
            continue;
        }
        vt = M2C_FIELD(o, void **, 4);
        if (M2C_FIELD(vt, s32 (**)(void *), 0x1C)((u8 *)o + M2C_FIELD(vt, s16 *, 0x18)) != 6) {
            continue;
        }
        mgr = M2C_FIELD(self, void **, 0x28);
        idx = M2C_FIELD(o, s32 *, 0x10);
        if (idx == M2C_FIELD(mgr, s32 *, 0x1C8)) {
            continue;
        }
        tbl = M2C_FIELD((u8 *)mgr + idx * 4, void **, 0x1DC);
        x = func_0044B994__0021F9A8(tbl, M2C_FIELD(o, s32 *, 0x14));
        m2 = M2C_FIELD(self, void **, 0x28);
        vt = M2C_FIELD(m2, void **, 0x10);
        if (M2C_FIELD(vt, s32 (**)(void *, void *, void *, void *), 0x374)((u8 *)m2 + M2C_FIELD(vt, s16 *, 0x370), item, x, m2) != 0) {
            res = tbl;
            M2C_FIELD(st, s32 *, 0xB8)++;
            break;
        }
    }
    return res;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021F9A8);
#endif

extern "C" f32 func_0021FAE4(void) {
    return 1.0f;
}

extern "C" f32 func_0021FAF4(s32, s32 arg1, s32 arg2) {
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg1 != arg2) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_0044B078__0021FB10(void *) __asm__("func_0044B078");
extern "C" M2C_UNK D_0063E4A0__0021FB10 __asm__("D_0063E4A0");

extern "C" s32 *func_0021FB10(void *arg0, s32 arg1) {
    func_0044B078__0021FB10(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063E4A0__0021FB10;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021FB10);
#endif

extern "C" M2C_UNK func_003C7EF0__0021FB58(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__0021FB58 __asm__("D_0066AAE0");

extern "C" void func_0021FB58(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__0021FB58;
    if (temp_5 != 0) {
        func_003C7EF0__0021FB58(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_0021FB88(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_0021FBA4(void) {
    func_0044B090();
}

extern "C" void func_0021FBC0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
}

extern "C" void func_0021FBE4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/0021F444", D_00639948);
