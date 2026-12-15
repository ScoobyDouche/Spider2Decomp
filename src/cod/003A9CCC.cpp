#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00108BBC__003A9CCC(void *, void *) __asm__("func_00108BBC");
extern "C" void func_002B0404__003A9CCC(void *) __asm__("func_002B0404");
extern "C" void func_003AB3C4__003A9CCC(void *, f32) __asm__("func_003AB3C4");
extern "C" void func_003B239C__003A9CCC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003A9CCC(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 * func_003C8FF4__003A9CCC(void *, void *, void *, void *) __asm__("func_003C8FF4");
extern "C" void func_0041B0B8__003A9CCC(s32, s32, s32, f32) __asm__("func_0041B0B8");
extern "C" void func_00446A60__003A9CCC(s32, void *) __asm__("func_00446A60");
extern "C" s32 func_00457A7C__003A9CCC(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__003A9CCC(s32, s32) __asm__("func_00457DD0");
extern "C" void * func_00458168__003A9CCC(void *) __asm__("func_00458168");
extern "C" s32 func_00458454__003A9CCC(void *, s32) __asm__("func_00458454");
extern "C" M2C_UNK D_0065A3A0__003A9CCC __asm__("D_0065A3A0");
extern "C" f32 D_0068638C__003A9CCC __asm__("D_0068638C");

extern "C" s32 func_003A9CCC(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    u8 _sm2f[0xE0] __attribute__((aligned(16)));
    s32 (&sp)[3] = *(s32 (*)[3])(_sm2f + 0x0);
    s32 &spC = *(s32 *)(_sm2f + 0xC);
    M2C_UNK &sp18 = *(M2C_UNK *)(_sm2f + 0x18);
    void * &sp30 = *(void * *)(_sm2f + 0x30);
    s32 &sp40 = *(s32 *)(_sm2f + 0x40);
    M2C_UNK &sp50 = *(M2C_UNK *)(_sm2f + 0x50);
    void * &sp70 = *(void * *)(_sm2f + 0x70);
    void * &sp80 = *(void * *)(_sm2f + 0x80);
    void * &sp90 = *(void * *)(_sm2f + 0x90);
    void * &spA0 = *(void * *)(_sm2f + 0xA0);
    s32 &spB0 = *(s32 *)(_sm2f + 0xB0);
    s32 &spB4 = *(s32 *)(_sm2f + 0xB4);
    void * &spC0 = *(void * *)(_sm2f + 0xC0);
    s32 *temp_19_2;
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_5_3;
    s32 var_6;
    void **temp_5;
    void **temp_5_2;
    void *temp_17;
    void *temp_19;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_5_4;
    void *var_16;
    void *var_17;
    void *var_3;
    void *var_4;

    temp_19 = arg0 + 4;
    func_00457A7C__003A9CCC((s32) sp);
    func_00457A7C__003A9CCC((s32) &spC);
    func_00457A7C__003A9CCC((s32) &sp18);
    func_00446A60__003A9CCC((s32) sp, (void *) arg1);
    func_00458168__003A9CCC(&spC);
    var_17 = M2C_FIELD(temp_19, void **, 4);
    var_16 = M2C_FIELD(var_17, void **, 4);
    if (var_16 != NULL) {
        do {
            if ((func_00458454__003A9CCC(var_16 + 0x10, spC) ^ 1) == 0) {
                var_16 = M2C_FIELD(var_16, void **, 0xC);
            } else {
                var_17 = var_16;
                var_16 = M2C_FIELD(var_17, void **, 8);
            }
        } while (var_16 != NULL);
    }
    if ((var_17 == M2C_FIELD(temp_19, void **, 4)) || ((func_00458454__003A9CCC(&spC, M2C_FIELD(var_17, s32 *, 0x10)) ^ 1) == 0)) {
        var_17 = M2C_FIELD(temp_19, void **, 4);
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 8);
    sp30 = var_17;
    sp40 = temp_2;
    if ((s32) (var_17) != (s32) (temp_2)) {
        temp_19_2 = M2C_FIELD(var_17, s32 **, 0x1C);
        if (*temp_19_2 == 0) {
            temp_5 = M2C_FIELD(arg0, void ***, 0x1C8);
            if (temp_5 != NULL) {
                temp_3 = *temp_5;
                if (M2C_FIELD(temp_3, s32 (**)(void *, void **), 0x20C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x208), temp_5) != 0) {
                    temp_5_2 = M2C_FIELD(arg0, void ***, 0x1C8);
                    temp_3_2 = *temp_5_2;
                    temp_17 = M2C_FIELD(temp_3_2, void *(**)(void *, void **), 0x214)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x210), temp_5_2);
                    func_003B239C__003A9CCC(&sp50);
                    func_003B2608__003A9CCC(&sp50, (s32) &D_0065A3A0__003A9CCC, 0x2F);
                    temp_2_2 = func_00108BBC__003A9CCC(temp_17, &sp50);
                    if ((temp_2_2 != 0) && (M2C_FIELD(temp_2_2, s8 *, 0x584) != 0)) {
                        func_002B0404__003A9CCC(temp_2_2 + 0x564);
                    }
                }
            }
            D_0068638C__003A9CCC = M2C_FIELD(arg0, f32 *, 0x1A4);
            func_003AB3C4__003A9CCC(arg0 + 0x1A4, 1.0f);
            temp_5_3 = M2C_FIELD(arg0, s32 *, 0) + 1;
            M2C_FIELD(arg0, s32 *, 0) = temp_5_3;
            func_0041B0B8__003A9CCC((s32) temp_19_2, temp_5_3, arg2 & 0xFFFF, fparg0);
            temp_5_4 = arg0 + 0x14;
            var_4 = M2C_FIELD(temp_5_4, void **, 4);
            var_3 = M2C_FIELD(var_4, void **, 4);
            if (var_3 != NULL) {
                do {
                    if ((u32) M2C_FIELD(var_3, u32 *, 0x10) < (u32) M2C_FIELD(arg0, s32 *, 0)) {
                        var_3 = M2C_FIELD(var_3, void **, 0xC);
                    } else {
                        var_4 = var_3;
                        var_3 = M2C_FIELD(var_4, void **, 8);
                    }
                } while (var_3 != NULL);
            }
            sp70 = var_4;
            var_6 = 0;
            temp_2_3 = M2C_FIELD(temp_5_4, void **, 4);
            sp80 = temp_2_3;
            if ((var_4 == temp_2_3) || ((u32) M2C_FIELD(arg0, s32 *, 0) < (u32) M2C_FIELD(var_4, u32 *, 0x10))) {
                var_6 = 1;
            }
            if (var_6 != 0) {
                spB0 = M2C_FIELD(arg0, s32 *, 0);
                spC0 = sp70;
                spA0 = sp70;
                spB4 = 0;
                func_003C8FF4__003A9CCC(&sp90, temp_5_4, &spC0, &spB0);
                sp70 = sp90;
            }
            M2C_FIELD(sp70, s32 **, 0x14) = temp_19_2;
        }
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 0);
    func_00457DD0__003A9CCC((s32) &sp18, 2);
    func_00457DD0__003A9CCC((s32) &spC, 2);
    func_00457DD0__003A9CCC((s32) sp, 2);
    return temp_16;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003A9CCC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 28/28 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__003A9F88(void *, s32) __asm__("func_001395AC");
extern "C" void * func_0033F2D0__003A9F88(void *, void *, void *, void *) __asm__("func_0033F2D0");
extern "C" void func_00446A60__003A9F88(s32, void *) __asm__("func_00446A60");
extern "C" s32 func_00457A7C__003A9F88(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__003A9F88(s32, s32) __asm__("func_00457DD0");
extern "C" void * func_00458168__003A9F88(void *) __asm__("func_00458168");
extern "C" s32 func_00458454__003A9F88(void *, s32) __asm__("func_00458454");
extern "C" void func_003A9F88(s32 arg0, s32 arg1) {
    s32 sp[3];
    s32 spC[3];
    M2C_UNK sp18[3];
    void *sp30;
    s32 sp40;
    void *sp50;
    void *sp60;
    s32 temp_2;
    s32 temp_6;
    void *temp_18;
    void *temp_18_2;
    void *temp_2_2;
    void *var_16;
    void *var_17;

    temp_18 = arg0 + 4;
    func_00457A7C__003A9F88((s32) sp);
    func_00457A7C__003A9F88((s32) spC);
    func_00457A7C__003A9F88((s32) sp18);
    func_00446A60__003A9F88((s32) sp, (void *) arg1);
    func_00458168__003A9F88(spC);
    var_17 = M2C_FIELD(temp_18, void **, 4);
    var_16 = M2C_FIELD(var_17, void **, 4);
    if (var_16 != NULL) {
        do {
            if ((func_00458454__003A9F88(var_16 + 0x10, spC[0]) ^ 1) == 0) {
                var_16 = M2C_FIELD(var_16, void **, 0xC);
            } else {
                var_17 = var_16;
                var_16 = M2C_FIELD(var_17, void **, 8);
            }
        } while (var_16 != NULL);
    }
    if ((var_17 == M2C_FIELD(temp_18, void **, 4)) || ((func_00458454__003A9F88(spC, M2C_FIELD(var_17, s32 *, 0x10)) ^ 1) == 0)) {
        var_17 = M2C_FIELD(temp_18, void **, 4);
    }
    sp30 = var_17;
    temp_18_2 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_18_2, s32 *, 4);
    sp40 = temp_2;
    if ((s32) (var_17) != (s32) (temp_2)) {
        sp50 = var_17;
        sp60 = var_17;
        temp_6 = M2C_FIELD(temp_18_2, s32 *, 4);
        temp_2_2 = func_0033F2D0__003A9F88(var_17, temp_6 + 4, temp_6 + 8, temp_6 + 0xC);
        func_00457DD0__003A9F88(temp_2_2 + 0x10, 2);
        if (temp_2_2 != NULL) {
            func_001395AC__003A9F88(temp_2_2, 0x20);
        }
        M2C_FIELD(temp_18_2, s32 *, 8) = (s32) (M2C_FIELD(temp_18_2, s32 *, 8) - 1);
    }
    func_00457DD0__003A9F88((s32) sp18, 2);
    func_00457DD0__003A9F88((s32) spC, 2);
    func_00457DD0__003A9F88((s32) sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003A9F88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003A89F0__003AA0FC(s32, f32) __asm__("func_003A89F0");
extern "C" void func_0041B284__003AA0FC(void *) __asm__("func_0041B284");
extern "C" void func_003AA0FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp20;
    void *temp_16;
    void *temp_2;
    void *temp_6;
    void *var_3;
    void *var_4;

    temp_6 = arg0 + 0x14;
    sp20 = arg1;
    var_4 = M2C_FIELD(temp_6, void **, 4);
    var_3 = M2C_FIELD(var_4, void **, 4);
    if (var_3 != NULL) {
        do {
            if ((u32) M2C_FIELD(var_3, u32 *, 0x10) < (u32) arg1) {
                var_3 = M2C_FIELD(var_3, void **, 0xC);
            } else {
                var_4 = var_3;
                var_3 = M2C_FIELD(var_4, void **, 8);
            }
        } while (var_3 != NULL);
    }
    temp_2 = M2C_FIELD(temp_6, void **, 4);
    if ((var_4 == temp_2) || ((u32) sp20 < (u32) M2C_FIELD(var_4, u32 *, 0x10))) {
        var_4 = temp_2;
    }
    if ((s32) (var_4) != (s32) (M2C_FIELD(arg0, s32 *, 0x18))) {
        temp_16 = M2C_FIELD(var_4, void **, 0x14);
        if (arg3 != 0) {
            func_0041B284__003AA0FC(temp_16);
        }
        M2C_FIELD(temp_16, s32 *, 0x2C) = 1;
        if (arg3 != 0) {
            func_003A89F0__003AA0FC((s32) arg0, 0.0f);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA0FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 145/145 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_003AA1C4(void *arg0, s32 arg1) {
    void *sp0;
    s32 sp10;
    s32 sp20;
    s32 temp_2_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_5;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;
    void *temp_7;
    void *var_3;
    void *var_6;

    temp_7 = arg0 + 0x14;
    sp20 = arg1;
    var_6 = M2C_FIELD(temp_7, void **, 4);
    var_3 = M2C_FIELD(var_6, void **, 4);
    if (var_3 == NULL) {
        goto block_6;
    }
loop_1:
    if ((u32) M2C_FIELD(var_3, u32 *, 0x10) >= (u32) arg1) {
        goto block_3;
    }
    var_3 = M2C_FIELD(var_3, void **, 0xC);
    goto block_5;
block_3:
    var_6 = var_3;
    var_3 = M2C_FIELD(var_6, void **, 8);
block_5:
    if (var_3 != NULL) {
        goto loop_1;
    }
block_6:
    temp_2 = M2C_FIELD(temp_7, void **, 4);
    if (var_6 == temp_2) {
        goto block_8;
    }
    if ((u32) sp20 >= (u32) M2C_FIELD(var_6, u32 *, 0x10)) {
        goto block_9;
    }
block_8:
    var_6 = temp_2;
block_9:
    temp_2_2 = M2C_FIELD(arg0, s32 *, 0x18);
    sp0 = var_6;
    sp10 = temp_2_2;
    if ((s32) (var_6) == (s32) (temp_2_2)) {
        goto block_18;
    }
    temp_2_3 = M2C_FIELD(var_6, void **, 0x14);
    temp_3 = M2C_FIELD(temp_2_3, void **, 0);
    var_5 = 0;
    if (temp_3 == NULL) {
        goto block_17;
    }
    if (M2C_FIELD(temp_2_3, s32 *, 0x28) != 0) {
        goto block_16;
    }
    temp_4 = M2C_FIELD(temp_3, void **, 0);
    var_2_2 = 0;
    if (((s32) M2C_FIELD(temp_4, s32 *, 4) >> 1) & 1) {
        goto block_15;
    }
    var_2_2 = 1;
    if (M2C_FIELD(temp_4, f32 *, 0x3C) <= M2C_FIELD(temp_3, f32 *, 0xC)) {
        goto block_15;
    }
    var_2_2 = 0;
block_15:
    var_2 = 0;
    if (var_2_2 == 0) {
        goto block_19;
    }
block_16:
    var_5 = 1;
block_17:
    return var_5;
block_18:
    var_2 = 1;
block_19:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA1C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 133/133 seeds, cover 0.97 */
/* m2c --context */
extern "C" f32 func_003AA2A4(s32 arg0, s32 arg1) {
    void *sp0;
    s32 sp10;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *var_3;
    void *var_6;

    temp_4 = arg0 + 0x14;
    sp10 = arg1;
    var_6 = M2C_FIELD(temp_4, void **, 4);
    var_3 = M2C_FIELD(var_6, void **, 4);
    if (var_3 != NULL) {
        do {
            if ((u32) M2C_FIELD(var_3, u32 *, 0x10) < (u32) arg1) {
                var_3 = M2C_FIELD(var_3, void **, 0xC);
            } else {
                var_6 = var_3;
                var_3 = M2C_FIELD(var_6, void **, 8);
            }
        } while (var_3 != NULL);
    }
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if ((var_6 == temp_2) || ((u32) sp10 < (u32) M2C_FIELD(var_6, u32 *, 0x10))) {
        var_6 = temp_2;
    }
    sp0 = var_6;
    temp_3 = *M2C_FIELD(var_6, void ***, 0x14);
    return M2C_FIELD(M2C_FIELD(temp_3, void **, 0), f32 *, 0x3C) - M2C_FIELD(temp_3, f32 *, 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA2A4);
#endif

extern "C" void *D_00608D28;

extern "C" s32 func_003AA328(void) {
    return M2C_FIELD(D_00608D28, s8 *, 0x2C) != 0;
}

struct O_003AA33C { char pad[0x38]; f32 *p; };
extern "C" s32 func_003AA328__003AA33C(O_003AA33C *) __asm__("func_003AA328");
extern "C" s32 func_003AA33C(O_003AA33C *o) {
    s32 r = 0;
    if (func_003AA328__003AA33C(o) || *o->p != 0.0f) r = 1;
    return r;
}

extern "C" s32 func_003AA398(void *arg0) {
    s32 var_3;

    var_3 = 1;
    if (*M2C_FIELD(arg0, f32 **, 0x3C) == 0.0f) {
        var_3 = 0;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 125/125 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__003AA3C0(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_0033F2D0__003AA3C0(...) __asm__("func_0033F2D0");
extern "C" void func_003AB3C4__003AA3C0(void *, f32) __asm__("func_003AB3C4");
extern "C" void func_0041B32C__003AA3C0(void *, s32) __asm__("func_0041B32C");
extern "C" f32 D_0068638C__003AA3C0 __asm__("D_0068638C");

extern "C" void func_003AA3C0(s32 arg0, s32 arg1) {
    s32 sp40;
    s32 *temp_2_2;
    s32 temp_6;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_4;
    void *var_3;
    void *var_6;

    temp_4 = arg0 + 0x14;
    sp40 = arg1;
    var_6 = M2C_FIELD(temp_4, void **, 4);
    var_3 = M2C_FIELD(var_6, void **, 4);
    if (var_3 != NULL) {
        do {
            if ((u32) M2C_FIELD(var_3, u32 *, 0x10) < (u32) arg1) {
                var_3 = M2C_FIELD(var_3, void **, 0xC);
            } else {
                var_6 = var_3;
                var_3 = M2C_FIELD(var_6, void **, 8);
            }
        } while (var_3 != NULL);
    }
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if ((var_6 == temp_2) || ((u32) sp40 < (u32) M2C_FIELD(var_6, u32 *, 0x10))) {
        var_6 = temp_2;
    }
    temp_16 = arg0 + 0x14;
    if ((s32) (var_6) != (s32) (M2C_FIELD(temp_16, s32 *, 4))) {
        temp_17 = M2C_FIELD(var_6, void **, 0x14);
        temp_6 = M2C_FIELD(temp_16, s32 *, 4);
        temp_2_2 = func_0033F2D0__003AA3C0(var_6, temp_6 + 4, temp_6 + 8, temp_6 + 0xC, var_6, var_6);
        if (temp_2_2 != NULL) {
            func_001395AC__003AA3C0(temp_2_2, 0x18);
        }
        M2C_FIELD(temp_16, s32 *, 8) = (s32) (M2C_FIELD(temp_16, s32 *, 8) - 1);
        if (temp_17 != NULL) {
            func_0041B32C__003AA3C0(temp_17, 3);
        }
        func_003AB3C4__003AA3C0(arg0 + 0x1A4, D_0068638C__003AA3C0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA3C0);
#endif

struct Unk003AA4C0_0;
struct Unk003AA4C0_0 {
    char pad0[0x22C];
    int f22C;
};

extern "C" int func_003AA4C0(Unk003AA4C0_0* a4) {
    return a4->f22C;
}
