#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/00291978", D_006428C0);

INCLUDE_ASM("asm/nonmatchings/cod/00291978", func_00291978);

extern "C" M2C_UNK func_003C2238(s32);
extern "C" M2C_UNK func_003C2D54(s32, s32);

extern "C" void func_00291E38(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0xC) != 0) {
        func_003C2238(M2C_FIELD(arg0, s32 *, 4));
        func_003C2D54(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    }
}

/* m2c --context */
extern "C" s32 func_0025C01C__00291E78(s32) __asm__("func_0025C01C");
extern "C" void func_00419C68__00291E78(void *) __asm__("func_00419C68");
extern "C" void func_00291E78(void *arg0, f32 fparg0) {
    f32 temp_f0;
    s32 var_17;
    s32 var_3;

    var_17 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x18C4) ^ 3) == 0) {
        var_3 = 0;
        if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
            var_3 = M2C_FIELD(arg0, s8 *, 0x674) != 0;
        }
        if ((var_3 == 0) && (M2C_FIELD(arg0, s8 *, 0x1F26) == 0) && ((M2C_FIELD(arg0, s8 *, 0x674) == 0) || (func_0025C01C__00291E78((s32) arg0) == 0))) {
            goto block_7;
        }
    } else {
block_7:
        var_17 = 1;
    }
    if (var_17 != 0) {
        func_00419C68__00291E78(arg0 + 0xF10);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x18C4) ^ 3) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1F26) = 0;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x1C7C) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x1C7C) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x1C7C) = 0.0f;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 349/349 seeds, cover 0.82; arm 24/24 states, cover 0.41 (drafted by LLM) */
extern "C" u8 *func_0013E0E4__00291F44(void *) __asm__("func_0013E0E4");
extern "C" void func_00291E38__00291F44(void *, f32) __asm__("func_00291E38");
extern "C" s32 func_0030EE00__00291F44(void *) __asm__("func_0030EE00");
extern "C" u8 *D_005E2710__00291F44 __asm__("D_005E2710");
extern "C" s32 D_005E1AB4__00291F44 __asm__("D_005E1AB4");
extern "C" f32 D_006428F4__00291F44 __asm__("D_006428F4");
extern "C" f32 D_006428F8__00291F44 __asm__("D_006428F8");
extern "C" f32 D_006428FC__00291F44 __asm__("D_006428FC");

struct Vec_00291F44 {
    f32 v[4];
};

extern "C" void func_00291F44(u8 *obj, f32 arg) {
    u8 *p;
    u8 *vt;
    u8 *q;
    u8 *g;
    f32 scale;

    p = func_0013E0E4__00291F44(obj);
    vt = *(u8 **)p;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(p + *(s16 *)(vt + 0x1F8)) != 0) {
        s32 state;
        s32 mode;
        s32 flag;
        f32 base;

        p = func_0013E0E4__00291F44(obj);
        vt = *(u8 **)p;
        q = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(p + *(s16 *)(vt + 0x200));
        state = *(s32 *)(q + 0x2C);
        if (state == 0 || state == 1 || state == 2) {
            if (state == 0) {
                mode = *(s32 *)(q + 0x30);
                g = D_005E2710__00291F44;
                base = *(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8) * *(f32 *)(g + 0x1AC);
            } else if (state == 1) {
                base = *(f32 *)(q + 0xC);
                mode = *(s32 *)(q + 0x30);
            } else {
                f32 m = *(f32 *)(q + 0xC);
                g = D_005E2710__00291F44;
                mode = *(s32 *)(q + 0x30);
                base = *(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8) * *(f32 *)(g + 0x1AC) * m;
            }
            flag = 0;
            if (mode != 0 && mode != 2) {
                flag = 1;
            }
            if (flag) {
                scale = base * *(f32 *)(q + 0x10);
            } else {
                scale = base;
            }
        } else {
            mode = *(s32 *)(q + 0x30);
            flag = 0;
            if (mode != 0) {
                flag = mode != 2;
            }
            scale = D_006428F4__00291F44;
            if (flag) {
                scale = *(f32 *)(q + 0x10);
            }
        }
    } else {
        g = D_005E2710__00291F44;
        scale = *(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8) * *(f32 *)(g + 0x1AC);
    }

    if (scale < D_006428F8__00291F44) {
        return;
    }

    f32 factor = D_006428FC__00291F44;
    u8 *entry = obj + 0x1D4;
    u8 *item = obj + 0x1CC;
    u8 *end = obj + 0x204;
    do {
        u8 *e = *(u8 **)entry;
        s32 r;
        if (*(s32 *)(e + 4) & 0x8000) {
            r = func_0030EE00__00291F44(e);
        } else {
            r = *(s32 *)(e + 0x6C) != D_005E1AB4__00291F44;
        }
        if (r == 0) {
            Vec_00291F44 buf;
            u8 *t;
            f32 value;

            func_00291E38__00291F44(item, arg);
            p = func_0013E0E4__00291F44(obj);
            vt = *(u8 **)p;
            ((void (*)(void *, void *))*(u32 *)(vt + 0x3AC))(&buf, p + *(s16 *)(vt + 0x3A8));
            value = buf.v[1] * factor;
            t = *(u8 **)entry;
            if (*(f32 *)(t + 0x100) != value) {
                *(f32 *)(t + 0x100) = value;
                *(s32 *)(t + 0x9C) = 0;
            }
        }
        entry += 0x10;
        item += 0x10;
    } while ((s32)entry < (s32)end);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00291978", func_00291F44);
#endif

extern "C" void func_00291978__002921D4(void *, s32, void *, s32) __asm__("func_00291978");

extern "C" void func_002921D4(void *arg0, void *arg1, s32 arg2) {
    s32 temp_2;

    if (M2C_FIELD(arg1, s8 *, 0x30) != 0) {
        func_00291978__002921D4(arg0 + ((M2C_FIELD(arg0, s32 *, 0x1CF0) * 0x10) + 0x1CC), M2C_FIELD(arg1, s32 *, 0x4C), arg0, arg2);
        temp_2 = M2C_FIELD(arg0, s32 *, 0x1CF0) + 1;
        M2C_FIELD(arg0, s32 *, 0x1CF0) = temp_2;
        if (temp_2 >= 3) {
            M2C_FIELD(arg0, s32 *, 0x1CF0) = 0;
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00291978", D_00642900);

INCLUDE_RODATA("asm/nonmatchings/cod/00291978", D_00642910);

#ifdef NON_MATCHING
/* equivalent: eq 139/139 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00292234(void *) __asm__("func_0013E0E4");
extern "C" void func_0026033C__00292234(s32, s32) __asm__("func_0026033C");
extern "C" s32 func_00260378__00292234(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_002921D4__00292234(void *, void *, s32) __asm__("func_002921D4");
extern "C" void func_002E0894__00292234(void *) __asm__("func_002E0894");
extern "C" void func_002FCA18__00292234(void *, s32) __asm__("func_002FCA18");
extern "C" f32 func_002FE174__00292234(void *) __asm__("func_002FE174");
extern "C" void func_0030AD58__00292234(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__00292234(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_0030CCD8__00292234(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_003F7C5C__00292234(s32, s32, s32, f32) __asm__("func_003F7C5C");
extern "C" s32 func_0040FCB8__00292234(void *) __asm__("func_0040FCB8");
extern "C" void func_00448F88__00292234(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__00292234(void *, void *, f32) __asm__("func_0044A548");
extern "C" s32 func_00457AB0__00292234(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00292234(s32, s32) __asm__("func_00457DD0");
extern "C" void *D_00608314__00292234 __asm__("D_00608314");
extern "C" M2C_UNK D_00642900__00292234 __asm__("D_00642900");
extern "C" M2C_UNK D_00642910__00292234 __asm__("D_00642910");
extern "C" M2C_UNK D_00642920__00292234 __asm__("D_00642920");
extern "C" M2C_UNK D_00683080__00292234 __asm__("D_00683080");

extern "C" void func_00292234(void *arg0, s32 arg1) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    M2C_UNK &sp40 = *(M2C_UNK *)(_sm2f + 0x40);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    s8 &sp90 = *(s8 *)(_sm2f + 0x90);
    void (*temp_5_3)(void *);
    M2C_UNK *var_5;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f4;
    s32 temp_16_3;
    void *(*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2_10;
    void **temp_2_12;
    void **temp_2_13;
    void **temp_7;
    void **temp_7_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_11;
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
    void *temp_3_4;
    void *temp_3_5;

    temp_16 = arg0 + 0x5EC;
    if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
        func_002921D4__00292234(arg0, temp_16, M2C_FIELD(func_0040FCB8__00292234(temp_16), s32 *, 0x3C));
    }
    temp_7 = M2C_FIELD(arg0, void ***, 0x638);
    temp_16_2 = arg0 + 0x644;
    temp_2 = *temp_7;
    M2C_FIELD(temp_2, void (**)(void *, M2C_UNK, M2C_UNK, void **), 0x7C)((void *)temp_7 + M2C_FIELD(temp_2, s16 *, 0x78), 0, 0, temp_7);
    if (M2C_FIELD(arg0, s8 *, 0x674) != 0) {
        func_002921D4__00292234(arg0, temp_16_2, M2C_FIELD(func_0040FCB8__00292234(temp_16_2), s32 *, 0x3C));
    }
    temp_7_2 = M2C_FIELD(arg0, void ***, 0x690);
    temp_2_2 = *temp_7_2;
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, M2C_UNK, void **), 0x7C)((void *)temp_7_2 + M2C_FIELD(temp_2_2, s16 *, 0x78), 0, 0, temp_7_2);
    func_002E0894__00292234(M2C_FIELD(arg0, void **, 0x1CDC));
    temp_2_3 = func_0013E0E4__00292234(arg0);
    if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
        func_0030AD58__00292234(temp_2_3);
    }
    temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
    sp10 = M2C_FIELD(temp_2_4, f32 *, 0x20);
    temp_2_5 = temp_2_4 + 0x20;
    temp_f1 = M2C_FIELD(temp_2_5, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(temp_2_5, f32 *, 8);
    M2C_FIELD(&sp10, f32 *, 8) = temp_f0;
    temp_f1_2 = (sp10 * sp10) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f1_2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f1_2);
        M2C_FIELD(&sp10, f32 *, 8) = (f32) (M2C_FIELD(&sp10, f32 *, 8) * temp_f0_2);
        sp10 *= temp_f0_2;
        M2C_FIELD(&sp10, f32 *, 4) = (f32) (M2C_FIELD(&sp10, f32 *, 4) * temp_f0_2);
    }
    sp20 = sp10;
    sp24 = M2C_FIELD(&sp10, f32 *, 4);
    sp28 = M2C_FIELD(&sp10, f32 *, 8);
    sp30 = M2C_FIELD(&D_00683080__00292234, f32 *, 0);
    sp34 = M2C_FIELD(&D_00683080__00292234, f32 *, 4);
    sp38 = M2C_FIELD(&D_00683080__00292234, f32 *, 8);
    if (func_0044A548__00292234(&sp20, &sp30, 0.01f) != 0) {
        temp_2_6 = func_0013E0E4__00292234(arg0);
        if (M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000) {
            func_0030AD58__00292234(temp_2_6);
        }
        temp_2_7 = M2C_FIELD(temp_2_6, void **, 0x30);
        sp10 = M2C_FIELD(temp_2_7, f32 *, 0x10);
        temp_2_8 = temp_2_7 + 0x10;
        M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2_8, f32 *, 4);
        M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2_8, f32 *, 8);
    }
    temp_2_9 = func_0013E0E4__00292234(arg0);
    if (M2C_FIELD(temp_2_9, s32 *, 8) & 0x10000000) {
        func_0030AD58__00292234(temp_2_9);
    }
    func_00448F88__00292234(&sp40, &sp10, &D_00683080__00292234, M2C_FIELD(temp_2_9, s32 *, 0x30) + 0x30);
    func_0030C9E8__00292234(func_0013E0E4__00292234(arg0), &sp40);
    temp_3 = arg0 + 0x18C0;
    M2C_FIELD(arg0, s32 *, 0x18C0) = (s32) M2C_FIELD(temp_3, s32 *, 4);
    M2C_FIELD(temp_3, s32 *, 4) = 1;
    if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
        var_5 = &D_00642900__00292234;
    } else {
        var_5 = &D_00642910__00292234;
    }
    func_00457AB0__00292234((s32) &sp20, (s32) var_5, -1);
    func_00260378__00292234(arg0, &sp20, 3, 0xA09, 0, 0, 0, 0, 1);
    func_00457DD0__00292234((s32) &sp20, 2);
    func_0026033C__00292234((s32) arg0, 2);
    func_0026033C__00292234((s32) arg0, 7);
    func_0026033C__00292234((s32) arg0, 0xA);
    func_0026033C__00292234((s32) arg0, 4);
    M2C_FIELD(arg0, s8 *, 0x1ED0) = 1;
    if (arg1 == 0) {
        temp_16_3 = func_0013E0E4__00292234(arg0);
        temp_2_10 = func_0013E0E4__00292234(arg0);
        temp_3_2 = *temp_2_10;
        temp_5 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
        temp_f0_3 = func_002FE174__00292234(temp_5((void *)temp_2_10 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5));
        temp_2_11 = arg0 + 0x18F0;
        temp_3_3 = arg0 + 0x18E4;
        temp_f1_3 = temp_f0_3 * M2C_FIELD(arg0, f32 *, 0x18F0);
        temp_f4 = temp_f0_3 * M2C_FIELD(temp_2_11, f32 *, 8);
        temp_f0_4 = temp_f0_3 * M2C_FIELD(temp_2_11, f32 *, 4);
        sp88 = temp_f4;
        sp80 = temp_f1_3;
        sp84 = temp_f0_4;
        sp20 = M2C_FIELD(arg0, f32 *, 0x18E4) + temp_f1_3;
        sp28 = M2C_FIELD(temp_3_3, f32 *, 8) + temp_f4;
        sp24 = M2C_FIELD(temp_3_3, f32 *, 4) + temp_f0_4;
        func_0030CCD8__00292234((void *) temp_16_3, &sp20);
        temp_2_12 = func_0013E0E4__00292234(arg0);
        temp_3_4 = *temp_2_12;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
        func_002FCA18__00292234(temp_5_2((void *)temp_2_12 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_2), 1);
        temp_2_13 = func_0013E0E4__00292234(arg0);
        temp_3_5 = *temp_2_13;
        temp_5_3 = M2C_FIELD(temp_3_5, void (**)(void *), 0x524);
        temp_5_3((void *)temp_2_13 + M2C_FIELD(temp_3_5, s16 *, 0x520));
    }
    if (M2C_FIELD(arg0, s8 *, 0x1F1C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1F1C) = 0;
        func_00457AB0__00292234((s32) &sp80, (s32) &D_00642920__00292234, -1);
        sp90 = 0xFF;
        M2C_FIELD(&sp90, s8 *, 3) = 0xFF;
        M2C_FIELD(&sp90, s8 *, 1) = 0xFF;
        M2C_FIELD(&sp90, s8 *, 2) = 0xFF;
        func_003F7C5C__00292234(M2C_FIELD(D_00608314__00292234, s32 *, 0x78), (s32) &sp80, (s32) sp90, 0.1f);
        func_0026033C__00292234((s32) arg0, 3);
        func_0026033C__00292234((s32) arg0, 4);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00291978", func_00292234);
#endif
