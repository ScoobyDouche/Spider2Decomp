#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 160/160 seeds, cover 0.85 */
extern "C" s32 func_0030EE00__003F6D04(void *) __asm__("func_0030EE00");
extern "C" s32 func_003108AC__003F6D04(void *) __asm__("func_003108AC");
extern "C" M2C_UNK func_003F6F68__003F6D04(void *, void *, s32, s32, f32) __asm__("func_003F6F68");
extern "C" void *func_0040FD8C__003F6D04(void *) __asm__("func_0040FD8C");
extern "C" s32 D_005E1AB4__003F6D04 __asm__("D_005E1AB4");
extern "C" void *D_005E2710__003F6D04 __asm__("D_005E2710");
extern "C" void *D_005E545C__003F6D04 __asm__("D_005E545C");
extern "C" f32 D_00661E54__003F6D04 __asm__("D_00661E54");

extern "C" void func_003F6D04(f32 fparg0) {
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_5;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *var_16;
    void *var_17;
    void *var_18;

    var_17 = D_005E545C__003F6D04;
    if (var_17 != NULL) {
        var_18 = var_17;
        do {
            var_17 = M2C_FIELD(var_17, void **, 4);
            if (M2C_FIELD(var_18, s32 *, 0xC) != 0) {
                var_16 = func_0040FD8C__003F6D04(var_18 + 0xC);
            } else {
                var_16 = NULL;
            }
            if (var_16 != NULL) {
                temp_2 = func_003108AC__003F6D04(var_16);
                if (temp_2 != 0) {
                    temp_3 = M2C_FIELD(var_16, void **, 0);
                    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x1FC)(var_16 + M2C_FIELD(temp_3, s16 *, 0x1F8)) != 0) {
                        temp_3_2 = M2C_FIELD(var_16, void **, 0);
                        temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x204)(var_16 + M2C_FIELD(temp_3_2, s16 *, 0x200));
                        temp_3_3 = M2C_FIELD(temp_2_2, s32 *, 0x2C);
                        if (temp_3_3 != 1) {
                            if (temp_3_3 < 2) {
                                if (temp_3_3 != 0) {
                                    goto block_28;
                                }
                                var_5 = 0;
                                temp_3_4 = M2C_FIELD(temp_2_2, s32 *, 0x30);
                                temp_2_3 = D_005E2710__003F6D04 + 0x1A4;
                                var_f1 = M2C_FIELD(D_005E2710__003F6D04, f32 *, 0x1A4) * M2C_FIELD(temp_2_3, f32 *, 4) * M2C_FIELD(temp_2_3, f32 *, 8);
                                if (temp_3_4 != 0) {
                                    var_5 = ((temp_3_4 ^ 2) == 0) ? 0 : 1;
                                }
                                if (var_5 == 0) {
                                    var_f0 = var_f1;
                                } else {
                                    goto block_21;
                                }
                            } else {
                                if (temp_3_3 == 2) {
                                    var_3 = 0;
                                    temp_2_4 = D_005E2710__003F6D04 + 0x1A4;
                                    var_f1 = M2C_FIELD(D_005E2710__003F6D04, f32 *, 0x1A4) * M2C_FIELD(temp_2_4, f32 *, 4) * M2C_FIELD(temp_2_4, f32 *, 8) * M2C_FIELD(temp_2_2, f32 *, 0xC);
                                    goto block_24;
                                }
block_28:
                                var_3_2 = 0;
                                if (M2C_FIELD(temp_2_2, s32 *, 0x30) != 0) {
                                    var_3_2 = ((M2C_FIELD(temp_2_2, s32 *, 0x30) ^ 2) == 0) ? 0 : 1;
                                }
                                var_f0 = D_00661E54__003F6D04;
                                if (var_3_2 != 0) {
                                    var_f0 = M2C_FIELD(temp_2_2, f32 *, 0x10);
                                }
                            }
                        } else {
                            var_f1 = M2C_FIELD(temp_2_2, f32 *, 0xC);
                            var_3 = 0;
block_24:
                            if (M2C_FIELD(temp_2_2, s32 *, 0x30) != 0) {
                                var_3 = ((M2C_FIELD(temp_2_2, s32 *, 0x30) ^ 2) == 0) ? 0 : 1;
                            }
                            if (var_3 == 0) {
                                var_f0 = var_f1;
                            } else {
block_21:
                                var_f0 = var_f1 * M2C_FIELD(temp_2_2, f32 *, 0x10);
                            }
                        }
                    } else {
                        temp_2_5 = D_005E2710__003F6D04 + 0x1A4;
                        var_f0 = M2C_FIELD(D_005E2710__003F6D04, f32 *, 0x1A4) * M2C_FIELD(temp_2_5, f32 *, 4) * M2C_FIELD(temp_2_5, f32 *, 8);
                    }
                    if (M2C_FIELD(var_16, s32 *, 4) & 0x8000) {
                        var_2 = func_0030EE00__003F6D04(var_16);
                    } else {
                        var_2 = M2C_FIELD(var_16, s32 *, 0x6C) != D_005E1AB4__003F6D04;
                    }
                    func_003F6F68__003F6D04(var_18, var_16, temp_2, var_2 ^ 1, fparg0 * var_f0);
                }
            }
            var_18 = var_17;
        } while (var_17 != NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F6D04);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003F6D04", D_00661E54);

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.82 */
/* m2c --context */
extern "C" void func_0030AD58__003F6F68(void *) __asm__("func_0030AD58");
extern "C" s32 * func_003E635C__003F6F68(s32, s32) __asm__("func_003E635C");
extern "C" s32 func_003FBD88__003F6F68(void *) __asm__("func_003FBD88");
extern "C" void func_004034F8__003F6F68(void *) __asm__("func_004034F8");
extern "C" s32 func_0040FD8C__003F6F68(void *) __asm__("func_0040FD8C");
extern "C" void *D_005E2710__003F6F68 __asm__("D_005E2710");

extern "C" void func_003F6F68(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    struct { f32 x, y, z, w; } spv0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    s32 *var_4;
    s32 temp_18;
    s32 var_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *var_16;
    void *var_4_2;

    var_16 = arg1;
    if (var_16 == NULL) {
        var_16 = func_0040FD8C__003F6F68(arg0 + 0xC);
    }
    var_4 = NULL;
    if (var_16 != NULL) {
        temp_18 = M2C_FIELD(D_005E2710__003F6F68, s32 *, 0x1C4);
        if (M2C_FIELD(var_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F6F68(var_16);
        }
        var_4 = func_003E635C__003F6F68(temp_18, M2C_FIELD(var_16, s32 *, 0x30) + 0x30);
    }
    var_16_2 = 0;
    if (var_4 != NULL) {
        var_16_2 = ((u16) M2C_FIELD(var_4, u16 *, 0x60) >> 7) & 1;
    }
    if (var_16_2 == 0) {
        func_004034F8__003F6F68(&spv0);
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x30) - fparg0;
        var_4_2 = arg0 + 0x20;
        M2C_FIELD(arg0, f32 *, 0x20) = spv0.x;
        M2C_FIELD(arg0, f32 *, 0x24) = spv0.y;
        M2C_FIELD(arg0, f32 *, 0x28) = spv0.z;
        M2C_FIELD(arg0, f32 *, 0x2C) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x30) = temp_f0;
        if (temp_f0 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
        }
    } else {
        temp_2 = func_003FBD88__003F6F68(var_4);
        temp_3 = arg0 + 0x20;
        var_4_2 = temp_3;
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(temp_2, f32 *, 0);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x30) + fparg0;
        M2C_FIELD(arg0, f32 *, 0x30) = temp_f0_2;
        if (temp_f0_2 > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
        }
    }
    if (arg3 != 0) {
        temp_2_2 = arg0 + 0x10;
        if (fparg0 < 1.0f) {
            temp_f4 = M2C_FIELD(var_4_2, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
            temp_f7 = M2C_FIELD(arg0, f32 *, 0x20);
            temp_f8 = M2C_FIELD(arg0, f32 *, 0x10);
            temp_f6 = M2C_FIELD(var_4_2, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
            temp_f5 = temp_f7 - temp_f8;
            temp_f12 = fparg0 * 2.0001001f;
            temp_f2 = M2C_FIELD(var_4_2, f32 *, 0xC) - M2C_FIELD(temp_2_2, f32 *, 0xC);
            spv0.x = temp_f5;
            spv0.y = temp_f4;
            temp_f1 = (temp_f5 * temp_f5) + (temp_f4 * temp_f4) + (temp_f6 * temp_f6);
            spv0.z = temp_f6;
            spv0.w = temp_f2;
            if ((temp_f12 * temp_f12) < temp_f1) {
                temp_f0_3 = temp_f12 * (1.0f / sqrtf(temp_f1));
                temp_f1_2 = temp_f5 * temp_f0_3;
                temp_f4_2 = temp_f4 * temp_f0_3;
                spv0.x = temp_f1_2;
                spv0.w = temp_f2 * temp_f0_3;
                spv0.y = temp_f4_2;
                spv0.z = temp_f6 * temp_f0_3;
                M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_f8 + temp_f1_2);
                M2C_FIELD(temp_2_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2_2, f32 *, 4) + temp_f4_2);
                M2C_FIELD(temp_2_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2_2, f32 *, 8) + spv0.z);
                M2C_FIELD(temp_2_2, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_2, f32 *, 0xC) + spv0.w);
                return;
            }
            M2C_FIELD(arg0, f32 *, 0x10) = temp_f7;
            M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(var_4_2, f32 *, 4);
            M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(var_4_2, f32 *, 8);
            M2C_FIELD(temp_2_2, f32 *, 0xC) = (f32) M2C_FIELD(var_4_2, f32 *, 0xC);
            return;
        }
    }
    temp_2_3 = arg0 + 0x10;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(var_4_2, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(var_4_2, f32 *, 8);
    M2C_FIELD(temp_2_3, f32 *, 0xC) = (f32) M2C_FIELD(var_4_2, f32 *, 0xC);
    if (var_16_2 != 0) {
        M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F6F68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_00401250__003F7224(s32, void *, f32) __asm__("func_00401250");
extern "C" void func_00579568__003F7224(void *, void *, void *) __asm__("func_00579568");
extern "C" void func_00579600__003F7224(void *, void *) __asm__("func_00579600");
extern "C" s32 D_005E5460__003F7224 __asm__("D_005E5460");
extern "C" s32 D_005E5464__003F7224 __asm__("D_005E5464");
extern "C" f32 D_005E5B20__003F7224[] __asm__("D_005E5B20");
extern "C" s32 D_005E5BA0__003F7224 __asm__("D_005E5BA0");
extern "C" s32 D_00612008__003F7224 __asm__("D_00612008");
extern "C" f32 D_00661E68__003F7224 __asm__("D_00661E68");
extern "C" f32 D_00661E6C__003F7224 __asm__("D_00661E6C");
extern "C" f32 D_00661E70__003F7224 __asm__("D_00661E70");
extern "C" f32 D_00661E74__003F7224 __asm__("D_00661E74");
extern "C" f32 D_00661E78__003F7224 __asm__("D_00661E78");
extern "C" f32 D_00661E7C__003F7224 __asm__("D_00661E7C");
extern "C" f32 D_00661E80__003F7224 __asm__("D_00661E80");
extern "C" f32 D_00661E84__003F7224 __asm__("D_00661E84");
extern "C" f32 D_00661E88__003F7224 __asm__("D_00661E88");
extern "C" f32 D_00661E8C__003F7224 __asm__("D_00661E8C");
extern "C" f32 D_00661E90__003F7224 __asm__("D_00661E90");
extern "C" f32 D_00661E94__003F7224 __asm__("D_00661E94");
extern "C" f32 D_00661E98__003F7224 __asm__("D_00661E98");
extern "C" f32 D_00661E9C__003F7224 __asm__("D_00661E9C");
extern "C" f32 D_00661EA0__003F7224 __asm__("D_00661EA0");
extern "C" f32 D_00661EA4__003F7224 __asm__("D_00661EA4");
extern "C" f32 D_00661EA8__003F7224 __asm__("D_00661EA8");
extern "C" f32 D_00661EAC__003F7224 __asm__("D_00661EAC");
extern "C" f32 D_00661EB0__003F7224 __asm__("D_00661EB0");
extern "C" f32 D_00661EB4__003F7224 __asm__("D_00661EB4");
extern "C" f32 D_00661EB8__003F7224 __asm__("D_00661EB8");
extern "C" f32 D_00661EBC__003F7224 __asm__("D_00661EBC");
extern "C" f32 D_00686430__003F7224[] __asm__("D_00686430");
extern "C" f32 D_00686470__003F7224[] __asm__("D_00686470");

static inline void set_003F7224(f32 *to, f32 x, f32 y, f32 z, f32 w) {
    to[0] = x;
    to[1] = y;
    to[2] = z;
    to[3] = w;
}
static inline void copy_003F7224(void *to, void *from) {
    s32 i;
    for (i = 0; i < 16; i++) ((s32 *)to)[i] = ((s32 *)from)[i];
}
/* the lights of one object: its own and up to four of the scene's */
extern "C" void func_003F7224(f32 *scene, f32 *dirs, f32 *cols, u8 *obj) {
    struct {
        f32 v[4], out[4], m[16];
        f32 pad[4];
        f32 t[4], r[12];
        f32 a[16], inv[16];
    } f __attribute__((aligned(16)));
    f32 *sky = D_005E5B20__003F7224, *own = (f32 *)obj, *q, *mem;
    f32 k, sx, sy, sz, sum, low;
    s32 i, j, n, best, pick;

    if (D_005E5460__003F7224 == 0) {
        set_003F7224(D_00686430__003F7224, D_00661E68__003F7224, D_00661E6C__003F7224, D_00661E70__003F7224, D_00661E68__003F7224);
        set_003F7224(D_00686430__003F7224 + 4, D_00661E74__003F7224, D_00661E74__003F7224, D_00661E78__003F7224, D_00661E68__003F7224);
        set_003F7224(D_00686430__003F7224 + 8, D_00661E68__003F7224, D_00661E7C__003F7224, D_00661E80__003F7224, D_00661E68__003F7224);
        set_003F7224(D_00686430__003F7224 + 12, D_00661E84__003F7224, D_00661E84__003F7224, D_00661E88__003F7224, D_00661E68__003F7224);
        D_005E5460__003F7224 = 1;
    }
    if (D_005E5464__003F7224 == 0) {
        set_003F7224(D_00686470__003F7224, D_00661E8C__003F7224, D_00661E90__003F7224, D_00661E94__003F7224, 0.0f);
        set_003F7224(D_00686470__003F7224 + 4, D_00661E98__003F7224, D_00661E9C__003F7224, D_00661EA0__003F7224, 0.0f);
        set_003F7224(D_00686470__003F7224 + 8, D_00661EA4__003F7224, D_00661EA8__003F7224, D_00661EAC__003F7224, 0.0f);
        set_003F7224(D_00686470__003F7224 + 12, D_00661EB0__003F7224, D_00661EB4__003F7224, D_00661EB8__003F7224, 0.0f);
        D_005E5464__003F7224 = 1;
    }
    if (scene[12] != D_00661E68__003F7224) {
        for (i = 0; i < 4; i++) {
            set_003F7224(f.v, sky[i], sky[i + 4], sky[i + 8], D_00661E68__003F7224);
            if (*(f32 **)(obj + 0x40) == 0) {
                q = *(f32 **)(obj + 0x54);
                mem = (f32 *)((D_00612008__003F7224 + 0x3F) & ~0x3F);
                D_00612008__003F7224 = (s32)mem + 0x40;
                *(f32 **)(obj + 0x40) = mem;
                if ((*(s32 *)q >> 1) & 1) {
                    sx = EE_DIV(D_00661E68__003F7224, q[4]);
                    sy = EE_DIV(D_00661E68__003F7224, q[5]);
                    sz = EE_DIV(D_00661E68__003F7224, q[6]);
                    set_003F7224(f.inv, sx, sy, sz, 0.0f);
                    for (j = 0; j < 4; j++) {
                        f.a[j] = own[j] * sx;
                        f.a[j + 4] = own[j + 4] * sy;
                        f.a[j + 8] = own[j + 8] * sz;
                        f.a[j + 12] = own[j + 12];
                        f.inv[j + 4] = f.a[j];
                        f.inv[j + 8] = f.a[j + 4];
                        f.inv[j + 12] = f.a[j + 8];
                    }
                } else {
                    copy_003F7224(f.a, own);
                }
                func_00579600__003F7224(f.inv, f.a);
                copy_003F7224(f.t, f.inv);
                copy_003F7224(*(f32 **)(obj + 0x40), f.t);
            }
            copy_003F7224(f.m, *(f32 **)(obj + 0x40));
            set_003F7224(f.t, f.v[0], f.v[1], f.v[2], 0.0f);
            func_00579568__003F7224(f.r, f.m, f.t);
            dirs[i] = f.r[0];
            dirs[i + 4] = f.r[1];
            dirs[i + 8] = f.r[2];
            set_003F7224(f.out, f.r[0], f.r[1], f.r[2], f.r[3]);
        }
    }
    if (scene[12] == 0.0f) {
        copy_003F7224(cols, sky + 16);
    } else {
        n = 0;
        if (scene[12] < D_00661E68__003F7224) {
            k = D_00661E68__003F7224 - scene[12];
            for (i = 0; i < 16; i++) cols[i] = sky[16 + i] * k;
            n = 4;
        }
        for (i = 0; i < 4; i++) {
            k = scene[12];
            q = D_00686430__003F7224 + i * 4;
            set_003F7224(f.v, q[0] * k, q[1] * k, q[2] * k, q[3] * k);
            if (n == 4) {                                    /* all taken: replaces the darkest */
                best = -1;
                low = D_00661E68__003F7224;
                for (j = 0; j < 4; j++) {
                    sum = cols[j * 4] + cols[j * 4 + 1] + cols[j * 4 + 2];
                    if (sum < low) {
                        low = sum;
                        best = j;
                    }
                }
                sum = f.v[0] + f.v[1] + f.v[2];
                pick = low < sum ? best : -1;
            } else {
                pick = n++;
            }
            if (pick != -1) {
                dirs[pick] = D_00686470__003F7224[i * 4];
                dirs[pick + 4] = D_00686470__003F7224[i * 4 + 1];
                dirs[pick + 8] = D_00686470__003F7224[i * 4 + 2];
                set_003F7224(cols + pick * 4, f.v[0], f.v[1], f.v[2], f.v[3]);
            }
        }
        for (; n < 4; n++) {
            set_003F7224(f.v, 0.0f, 0.0f, 0.0f, 0.0f);
            set_003F7224(cols + n * 4, 0.0f, 0.0f, 0.0f, 0.0f);
        }
    }
    func_00401250__003F7224(D_005E5BA0__003F7224, f.v, *(f32 *)(obj + 0x34));
    k = D_00661E68__003F7224 - scene[12];
    f.out[0] = (D_00661EBC__003F7224 + f.v[0]) * k;
    f.out[1] = (D_00661EBC__003F7224 + f.v[1]) * k;
    f.out[2] = (D_00661EBC__003F7224 + f.v[2]) * k;
    f.out[3] = f.v[3] * k;
    dirs[12] = scene[4] + f.out[0];
    dirs[13] = scene[5] + f.out[1];
    dirs[14] = scene[6] + f.out[2];
    dirs[15] = D_00661E68__003F7224 + f.out[3];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F7224);
#endif

/* m2c --context */
extern "C" s32 *func_003F7C40(void *arg0) {
    char sm2_pad[4];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_003F7C5C(s32, s32 arg1) {
    func_00457DD0(arg1, 2);
}

extern "C" void func_003F7C7C(void) {
}

extern "C" void func_003F7DC8__003F7C84(void *) __asm__("func_003F7DC8");
extern "C" void func_003F8830__003F7C84(void *) __asm__("func_003F8830");
extern "C" M2C_UNK D_00665AB0__003F7C84 __asm__("D_00665AB0");
extern "C" void *func_003F7C84(void *arg0, s32 arg1)
{
  func_003F8830__003F7C84(arg0);
  *((s32 *) (((s8 *) arg0) + 0)) = arg1;
  *((M2C_UNK **) (((s8 *) arg0) + 0xC)) = &D_00665AB0__003F7C84;
  func_003F7DC8__003F7C84(arg0);
  __typeof__((*((s32 *) (((u8 *) arg0) + 8))) | 0x80000) xtmp_0 = (*((s32 *) (((u8 *) arg0) + 8))) | 0x80000;
  *((s32 *) (((s8 *) arg0) + 8)) = (s32) (xtmp_0 | 0x100000);
  return arg0;
}

extern "C" M2C_UNK func_003F8858__003F7CE8(void *, s32) __asm__("func_003F8858");
extern "C" M2C_UNK D_00665AB0__003F7CE8 __asm__("D_00665AB0");

extern "C" void func_003F7CE8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665AB0__003F7CE8;
    func_003F8858__003F7CE8(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" s32 * func_003F7C84__003F7D10(void *, s32) __asm__("func_003F7C84");
extern "C" void *func_003C7EA0__003F7D10(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 *func_003F7D10(void *arg0, s32 arg1) {
    s32 *temp_5;

    temp_5 = func_003F7C84__003F7D10(func_003C7EA0__003F7D10(0x2C), arg1);
    if (((s32) M2C_FIELD(arg0, s32 *, 8) >> 0x13) & 1) {
        M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) | 0x80000);
    } else {
        M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) & 0xFFF7FFFF);
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 8) >> 0x14) & 1) {
        M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) | 0x100000);
    } else {
        M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) & 0xFFEFFFFF);
    }
    return temp_5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F7D10);
#endif
