#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_00295B74);

#ifdef NON_MATCHING
/* equivalent: eq 219/219 seeds, cover 0.97 */
extern "C" void *func_0013E0E4__00299EFC(void *) __asm__("func_0013E0E4");
extern "C" void *func_0013E174__00299EFC(void *) __asm__("func_0013E174");
extern "C" s32 func_0029DC50__00299EFC(void *, void **, void *) __asm__("func_0029DC50");
extern "C" s32 func_003108AC__00299EFC(void *) __asm__("func_003108AC");
extern "C" f32 func_003FBF60__00299EFC(s32) __asm__("func_003FBF60");
extern "C" void **func_0040FCB8__00299EFC(void *) __asm__("func_0040FCB8");

extern "C" void func_00299EFC(void *arg0, f32, f32 fparg1) {
    f32 sp0;
    s32 sp[1];
    f32 sp4;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_3_2;
    s32 var_17;
    void **temp_2;
    void *temp_17;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_3;

    if (M2C_FIELD(arg0, f32 *, 0x69C) > 0.0f) {
        goto block_25;
    }
    temp_17 = arg0 + 0x6A4;
    if (func_0040FCB8__00299EFC(temp_17) == NULL) {
        goto block_5;
    }
    temp_2 = func_0040FCB8__00299EFC(temp_17);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x8C);
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x88), temp_5) != 0x1B) {
        goto block_5;
    }
    if (func_0029DC50__00299EFC(arg0, func_0040FCB8__00299EFC(temp_17), sp) == 0) {
        goto block_5;
    }
    temp_2_2 = arg0 + 0x6A8;
    M2C_FIELD(arg0, f32 *, 0x6A8) = sp0;
    M2C_FIELD(temp_2_2, f32 *, 4) = sp4;
    M2C_FIELD(temp_2_2, f32 *, 8) = sp8;
block_5:
    if (M2C_FIELD(arg0, f32 *, 0x6A0) > 0.0f) {
        goto block_25;
    }
    if (M2C_FIELD(arg0, s8 *, 0x6CC) == 0) {
        goto block_25;
    }
    M2C_FIELD(arg0, f32 *, 0x6A0) = (f32) M2C_FIELD(arg0, f32 *, 0x1B6C);
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x6B8);
    if (M2C_FIELD(arg0, s32 *, 0x6A4) == temp_3_2) {
        goto block_9;
    }
    M2C_FIELD(arg0, s32 *, 0x6A4) = temp_3_2;
block_9:
    temp_3_3 = arg0 + 0x6BC;
    temp_2_3 = arg0 + 0x6A8;
    M2C_FIELD(arg0, f32 *, 0x6A8) = (f32) M2C_FIELD(arg0, f32 *, 0x6BC);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(temp_3_3, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(temp_3_3, f32 *, 8);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x6AC) - fparg1;
    M2C_FIELD(arg0, f32 *, 0x6B4) = temp_f0;
    if (!(temp_f0 < 5.0f)) {
        goto block_24;
    }
    var_17 = 0;
    temp_2_4 = func_0013E0E4__00299EFC(arg0);
    if (M2C_FIELD(temp_2_4, s32 *, 0x68) & 1) {
        goto block_13;
    }
    if (M2C_FIELD(temp_2_4, s32 *, 0x64) < 0) {
        goto block_13;
    }
    if (func_003108AC__00299EFC(temp_2_4) != 0) {
        goto block_14;
    }
block_13:
    var_17 = 1;
block_14:
    if (var_17 == 0) {
        goto block_16;
    }
    goto block_21;
block_16:
    if (func_003108AC__00299EFC(func_0013E0E4__00299EFC(arg0)) != 0) {
        goto block_19;
    }
    goto block_21;
block_19:
    M2C_FIELD(arg0, f32 *, 0x6B4) = (f32) (M2C_FIELD(arg0, f32 *, 0x6AC) - func_003FBF60__00299EFC(func_003108AC__00299EFC(func_0013E0E4__00299EFC(arg0))));
    goto block_22;
block_21:
    M2C_FIELD(arg0, f32 *, 0x6B4) = M2C_FIELD(arg0, f32 *, 0x6AC);
block_22:
    if (!(M2C_FIELD(arg0, f32 *, 0x6B4) < 2.0f)) {
        goto block_24;
    }
    temp_2_5 = func_0013E174__00299EFC(arg0);
    temp_f1 = M2C_FIELD(temp_2_3, f32 *, 8) - M2C_FIELD(temp_2_5, f32 *, 8);
    temp_f2 = M2C_FIELD(temp_2_3, f32 *, 4) - M2C_FIELD(temp_2_5, f32 *, 4);
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x6A8) - M2C_FIELD(temp_2_5, f32 *, 0);
    sp8 = temp_f1;
    sp4 = temp_f2;
    sp0 = temp_f0_2;
    M2C_FIELD(arg0, f32 *, 0x6B4) = sqrtf((temp_f0_2 * temp_f0_2) + (temp_f2 * temp_f2) + (temp_f1 * temp_f1));
block_24:
    M2C_FIELD(arg0, f32 *, 0x6B4) = (f32) (M2C_FIELD(arg0, f32 *, 0x6B4) * 0.9f);
block_25:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_00299EFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 117/117 seeds, cover 0.98 */
extern "C" s32 func_0013E0E4__0029A158(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_00214CD8__0029A158(M2C_UNK *, f32, f32, f32, f32, f32, f32) __asm__("func_00214CD8");
extern "C" s32 func_00214F54__0029A158(M2C_UNK *, s32, M2C_UNK *, void *, M2C_UNK *, s32 *, f32 *) __asm__("func_00214F54");
extern "C" M2C_UNK func_0029A470__0029A158(void *, s32, f32 *, f32) __asm__("func_0029A470");
extern "C" M2C_UNK func_0029A4C4__0029A158(void *) __asm__("func_0029A4C4");
extern "C" M2C_UNK func_002E0A40__0029A158(void *, f32 *, f32 *, f32 *, M2C_UNK *) __asm__("func_002E0A40");
extern "C" M2C_UNK func_0030AD58__0029A158(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__0029A158(s32) __asm__("func_003108AC");
extern "C" f32 func_003FBF60__0029A158(s32) __asm__("func_003FBF60");
extern "C" void *func_0040FCB8__0029A158(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_004141F0__0029A158(f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" M2C_UNK func_00449180__0029A158(f32 *, s32, void *) __asm__("func_00449180");
extern "C" f32 D_00642C14__0029A158 __asm__("D_00642C14");

extern "C" void func_0029A158(void *arg0, f32 *arg1) {
    s64 sp[2];
    u8 _sm2f[0xD0] __attribute__((aligned(16)));
    M2C_UNK (&sp10)[4] = *(M2C_UNK (*)[4])(_sm2f + 0x10);
    M2C_UNK (&sp20)[4] = *(M2C_UNK (*)[4])(_sm2f + 0x20);
    M2C_UNK (&sp30)[8] = *(M2C_UNK (*)[8])(_sm2f + 0x30);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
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
    f32 &spAC = *(f32 *)(_sm2f + 0xAC);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    s32 &spB4 = *(s32 *)(_sm2f + 0xB4);
    f32 (&spB8)[2] = *(f32 (*)[2])(_sm2f + 0xB8);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;

    spA4 = 0.0f;
    spA0 = 0.0f;
    spA8 = func_003FBF60__0029A158(func_003108AC__0029A158(func_0013E0E4__0029A158(arg0)));
    func_002E0A40__0029A158(arg0, &spA0, &spA4, &spA8, sp20);
    func_004141F0__0029A158(&spAC, &spB0, spA0);
    func_00214CD8__0029A158(sp30, spB0, spAC, spA4, M2C_FIELD(arg0, f32 *, 0x1B94), M2C_FIELD(arg0, f32 *, 0x1B98), M2C_FIELD(arg0, f32 *, 0x1BA8));
    if (func_00214F54__0029A158(sp30, func_0013E0E4__0029A158(arg0), sp20, sp, sp10, &spB4, spB8) != 0) {
        temp_17 = arg0 + 0x5EC;
        if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
            if (((s32) (func_0040FCB8__0029A158(temp_17)) == (s32) (NULL)) || ((s32) (func_0040FCB8__0029A158(temp_17)) != (s32) (spB4))) {
                temp_2 = func_0040FCB8__0029A158(temp_17);
                if (temp_2 != NULL) {
                    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                        func_0030AD58__0029A158(temp_2);
                    }
                    func_00449180__0029A158(&sp70, M2C_FIELD(temp_2, s32 *, 0x30), arg0 + 0x5F0);
                    temp_2_2 = arg0 + 0x5FC;
                    M2C_FIELD(arg0, f32 *, 0x5FC) = sp70;
                    M2C_FIELD(temp_2_2, f32 *, 4) = sp74;
                    M2C_FIELD(temp_2_2, f32 *, 8) = sp78;
                }
                temp_f1 = M2C_FIELD(temp_17, f32 *, 0x10);
                temp_2_3 = temp_17 + 0x10;
                sp60 = temp_f1;
                temp_f0 = M2C_FIELD(temp_2_3, f32 *, 4);
                temp_f1_2 = temp_f1 - (*(f32 *)((u8 *)sp + 0x0));
                sp64 = temp_f0;
                temp_f0_2 = temp_f0 - (*(f32 *)((u8 *)sp + 0x4));
                temp_f3 = M2C_FIELD(temp_2_3, f32 *, 8);
                temp_f2 = temp_f3 - (*(f32 *)((u8 *)sp + 0x8));
                sp50 = temp_f1_2;
                sp68 = temp_f3;
                sp54 = temp_f0_2;
                sp58 = temp_f2;
                if (!(((temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2) + (temp_f2 * temp_f2)) < D_00642C14__0029A158)) {
                    goto block_9;
                }
                goto block_17;
            }
            goto block_17;
        }
block_9:
        temp_17_2 = arg0 + 0x644;
        if (M2C_FIELD(arg0, s8 *, 0x674) != 0) {
            if (((s32) (func_0040FCB8__0029A158(temp_17_2)) == (s32) (NULL)) || ((s32) (func_0040FCB8__0029A158(temp_17_2)) != (s32) (spB4))) {
                temp_2_4 = func_0040FCB8__0029A158(temp_17_2);
                if (temp_2_4 != NULL) {
                    if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
                        func_0030AD58__0029A158(temp_2_4);
                    }
                    func_00449180__0029A158(&sp90, M2C_FIELD(temp_2_4, s32 *, 0x30), arg0 + 0x648);
                    temp_2_5 = arg0 + 0x654;
                    M2C_FIELD(arg0, f32 *, 0x654) = sp90;
                    M2C_FIELD(temp_2_5, f32 *, 4) = sp94;
                    M2C_FIELD(temp_2_5, f32 *, 8) = sp98;
                }
                temp_f1_3 = M2C_FIELD(temp_17_2, f32 *, 0x10);
                temp_2_6 = temp_17_2 + 0x10;
                sp80 = temp_f1_3;
                temp_f0_3 = M2C_FIELD(temp_2_6, f32 *, 4);
                temp_f1_4 = temp_f1_3 - (*(f32 *)((u8 *)sp + 0x0));
                sp84 = temp_f0_3;
                temp_f0_4 = temp_f0_3 - (*(f32 *)((u8 *)sp + 0x4));
                temp_f3_2 = M2C_FIELD(temp_2_6, f32 *, 8);
                temp_f2_2 = temp_f3_2 - (*(f32 *)((u8 *)sp + 0x8));
                sp70 = temp_f1_4;
                sp88 = temp_f3_2;
                sp74 = temp_f0_4;
                sp78 = temp_f2_2;
                if (((temp_f1_4 * temp_f1_4) + (temp_f0_4 * temp_f0_4) + (temp_f2_2 * temp_f2_2)) < D_00642C14__0029A158) {
                    goto block_17;
                }
                goto block_18;
            }
block_17:
            func_0029A4C4__0029A158(arg0);
        } else {
block_18:
            temp_f12 = EE_SQRT(spB8[0]);
            sp90 = (*(f32 *)((u8 *)sp + 0x0));
            sp94 = (*(f32 *)((u8 *)sp + 0x4));
            sp98 = (*(f32 *)((u8 *)sp + 0x8));
            func_0029A470__0029A158(arg0, spB4, &sp90, temp_f12);
        }
    } else {
        func_0029A4C4__0029A158(arg0);
    }
    *arg1 = spA8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A158);
#endif

struct O_0029A470 { char pad[0x38]; s32 h; s32 handle() const { return h; } };
static inline s32 handle_of_0029A470(O_0029A470 *o) { return o ? o->handle() : 0; }
extern "C" void func_0029A470(char *arg0, O_0029A470 *arg1, f32 *arg2, f32 fparg0) {
    if (!(*(f32 *)(arg0 + 0x69C) > 0.0f)) {
        *(s32 *)(arg0 + 0x6B8) = handle_of_0029A470(arg1);
        f32 *d = (f32 *)(arg0 + 0x6BC);
        d[0] = arg2[0];
        d[1] = arg2[1];
        d[2] = arg2[2];
        *(f32 *)(arg0 + 0x6C8) = fparg0;
        *(s8 *)(arg0 + 0x6CC) = 1;
    }
}

/* m2c --context */
extern "C" void func_0029A4C4(void *arg0) {
    if (!(M2C_FIELD(arg0, f32 *, 0x69C) > 0.0f)) {
        M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
        M2C_FIELD(arg0, s32 *, 0x6A4) = 0;
        M2C_FIELD(arg0, s8 *, 0x6CC) = 0;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00295B74", D_00642C14);

#ifdef NON_MATCHING
/* 2026-12-15: returns the angle (was void), table read as float (was s32) */
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0029A4EC(void *) __asm__("func_0013E0E4");
extern "C" f32 func_0029B270__0029A4EC(s32, void *, void *, void *) __asm__("func_0029B270");
extern "C" void func_0030AD58__0029A4EC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0029A4EC(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__0029A4EC(void *, void *, void *) __asm__("func_00449180");
extern "C" f32 func_00584E48__0029A4EC(f32, f32) __asm__("func_00584E48");
extern "C" s32 D_00605CB0__0029A4EC __asm__("D_00605CB0");

extern "C" f32 func_0029A4EC(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f12;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_f1_4;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *var_18;
    void *var_2;

    if (M2C_FIELD(arg0, s8 *, 0x1F1C) != 0) {
        var_18 = arg0 + 0x5EC;
        if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
            temp_2 = func_0040FCB8__0029A4EC(var_18);
            if (temp_2 != 0) {
                if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0029A4EC((void *) temp_2);
                }
                func_00449180__0029A4EC(&spv20.x, M2C_FIELD(temp_2, void **, 0x30), arg0 + 0x5F0);
                var_2 = arg0 + 0x5FC;
                M2C_FIELD(arg0, f32 *, 0x5FC) = spv20.x;
                M2C_FIELD(var_2, f32 *, 4) = spv20.y;
                var_f0 = spv20.z;
                goto block_11;
            }
            goto block_12;
        }
        var_18 = arg0 + 0x644;
        if (M2C_FIELD(arg0, s8 *, 0x674) != 0) {
            temp_2_2 = func_0040FCB8__0029A4EC(var_18);
            if (temp_2_2 != 0) {
                if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0029A4EC((void *) temp_2_2);
                }
                func_00449180__0029A4EC(&spv30.x, M2C_FIELD(temp_2_2, void **, 0x30), arg0 + 0x648);
                var_2 = arg0 + 0x654;
                M2C_FIELD(arg0, f32 *, 0x654) = spv30.x;
                M2C_FIELD(var_2, f32 *, 4) = spv30.y;
                var_f0 = spv30.z;
block_11:
                M2C_FIELD(var_2, f32 *, 8) = var_f0;
            }
block_12:
            temp_f2 = M2C_FIELD(var_18, f32 *, 0x10);
            temp_2_3 = var_18 + 0x10;
            spv10.x = temp_f2;
            temp_f0 = M2C_FIELD(temp_2_3, f32 *, 4);
            spv10.y = temp_f0;
            temp_f1 = M2C_FIELD(temp_2_3, f32 *, 8);
            spv0.x = temp_f2;
            spv0.y = temp_f0;
            spv0.z = temp_f1;
            spv10.z = temp_f1;
        }
        temp_2_4 = func_0013E0E4__0029A4EC(arg0);
        if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029A4EC(temp_2_4);
        }
        temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
        temp_f1_2 = spv0.x - M2C_FIELD(temp_2_5, f32 *, 0x30);
        temp_2_6 = temp_2_5 + 0x30;
        temp_f0_2 = spv0.z - M2C_FIELD(temp_2_6, f32 *, 8);
        spv10.x = temp_f1_2;
        temp_f2_2 = spv0.y - M2C_FIELD(temp_2_6, f32 *, 4);
        var_f12 = 0.0f;
        spv10.z = temp_f0_2;
        temp_f1_3 = sqrtf((temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2));
        spv10.y = temp_f2_2;
        if ((temp_f2_2 != 0.0f) || (temp_f1_3 != 0.0f)) {
            temp_f12 = temp_f1_3 / sqrtf((temp_f2_2 * temp_f2_2) + (temp_f1_3 * temp_f1_3));
            if (temp_f12 > 1.0f) {
                var_f12 = 0.0f;
            } else if (temp_f12 < -1.0f) {
                var_f12 = 3.1415927f;
            } else {
                temp_f1_4 = (s32) (temp_f12 * 3071.0f);
                if (temp_f12 < 0.0f) {
                    var_f0_2 = -*(f32 *)(D_00605CB0__0029A4EC - (temp_f1_4 * 4));
                } else {
                    var_f0_2 = *(f32 *)((temp_f1_4 * 4) + D_00605CB0__0029A4EC);
                }
                var_f12 = fabsf(var_f0_2 - 1.5707964f);
            }
            if (temp_f2_2 < 0.0f) {
                var_f12 = -var_f12;
            }
        }
        temp_f0_3 = var_f12 + 4.712389f;
        if (temp_f0_3 >= 0.0f) {
            return func_00584E48__0029A4EC(temp_f0_3, 6.2831855f);
        }
        return 6.2831855f - func_00584E48__0029A4EC(-temp_f0_3, 6.2831855f);
    }
    return func_0029B270__0029A4EC((s32) (arg0 + 0x185C), func_0013E0E4__0029A4EC(arg0), NULL, NULL);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A4EC);
#endif

/* m2c --context */
extern "C" s32 func_0013E0E4__0029A814(void *) __asm__("func_0013E0E4");
extern "C" void func_0026033C__0029A814(s32, s32) __asm__("func_0026033C");
extern "C" M2C_UNK func_0029B5C0__0029A814(s32, s32, s32, M2C_UNK, s32, f32) __asm__("func_0029B5C0");

extern "C" void func_0029A814(s32 arg0, s32 arg1, f32 fparg0) {
    if (arg1 != 0) {
        func_0026033C__0029A814(arg0, 3);
    }
    func_0029B5C0__0029A814(arg0 + 0x185C, arg0, func_0013E0E4__0029A814((void *) arg0), 2, arg1, fparg0);
}

/* m2c --context */
extern "C" s32 func_0013E0E4__0029A888(void *) __asm__("func_0013E0E4");
extern "C" void func_0029C7BC__0029A888(void *, void *, s32, void *, f32) __asm__("func_0029C7BC");
extern "C" void func_0029A888(s32 arg0, s32 arg1, f32 fparg0) {
    func_0029C7BC__0029A888(arg0 + 0x185C, func_0013E0E4__0029A888((void *) arg0), 2, (void *) arg1, fparg0);
}
