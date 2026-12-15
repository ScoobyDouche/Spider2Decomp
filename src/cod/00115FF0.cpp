#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00115FF0", func_00115FF0);

extern "C" M2C_UNK func_00103CBC(f32);

extern "C" void func_00117080(void *arg0) {
    f32 temp_f12;

    temp_f12 = M2C_FIELD(arg0, f32 *, 0x60);
    if (temp_f12 >= 0.0f) {
        func_00103CBC(temp_f12);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001041B4__001170B4(void *) __asm__("func_001041B4");
extern "C" void func_0010BB94__001170B4(void *) __asm__("func_0010BB94");
extern "C" void func_0011E73C__001170B4(void *, f32) __asm__("func_0011E73C");
extern "C" void func_001170B4(void *arg0) {
    s32 temp_4;
    s32 var_6;
    u8 temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, f32 *, 0x60) >= 0.0f) {
        func_001041B4__001170B4(arg0);
        func_0010BB94__001170B4(arg0);
        func_0011E73C__001170B4(arg0, M2C_FIELD(arg0, f32 *, 0x60));
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3, void *(**)(void *), 0x284)(arg0 + M2C_FIELD(temp_3, s16 *, 0x280)) != NULL) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            temp_16 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x284)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x280)), void **, 4);
            temp_2 = M2C_FIELD(temp_16, void **, 0);
            M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x404)(temp_16 + M2C_FIELD(temp_2, s16 *, 0x400), 0);
            temp_2_2 = M2C_FIELD(temp_16, void **, 0);
            M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x40C)(temp_16 + M2C_FIELD(temp_2_2, s16 *, 0x408), 0);
            temp_5 = M2C_FIELD(arg0, u8 *, 0x24);
            temp_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x29C), void **, 0x24), s32 *, 0x24);
            var_6 = 0;
            if ((temp_5 != (temp_4 & 0xFF)) || (temp_5 == 0)) {
                var_6 = (M2C_FIELD(arg0, s32 *, 0x28) & 0xFFFFFF00 & temp_4) != 0;
            }
            if (var_6 == 0) {
                if (!(M2C_FIELD(temp_16, s32 *, 4) & 0x20000)) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x29C), s8 *, 0x2C) = 1;
                    M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) | 0x20000);
                }
                if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x4000)) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x29C), s8 *, 0x2D) = 0;
                    M2C_FIELD(temp_16, s32 *, 8) = (s32) (M2C_FIELD(temp_16, s32 *, 8) | 0x4000);
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00115FF0", func_001170B4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B38);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B48);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B58);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B68);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B78);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B88);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626B98);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626BA8);

#ifdef NON_MATCHING
/* equivalent: eq 226/226 seeds, cover 1.00 */
extern "C" s32 func_00109710__00117208(void *, s64 *, f32 *, s32) __asm__("func_00109710");
extern "C" M2C_UNK func_003B2608__00117208(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00626B38__00117208 __asm__("D_00626B38");
extern "C" M2C_UNK D_00626B48__00117208 __asm__("D_00626B48");
extern "C" M2C_UNK D_00626B58__00117208 __asm__("D_00626B58");
extern "C" M2C_UNK D_00626B68__00117208 __asm__("D_00626B68");
extern "C" M2C_UNK D_00626B78__00117208 __asm__("D_00626B78");
extern "C" M2C_UNK D_00626B88__00117208 __asm__("D_00626B88");
extern "C" M2C_UNK D_00626B98__00117208 __asm__("D_00626B98");
extern "C" M2C_UNK D_00626BA8__00117208 __asm__("D_00626BA8");
extern "C" M2C_UNK D_00626BB8__00117208 __asm__("D_00626BB8");
extern "C" M2C_UNK D_00626BC8__00117208 __asm__("D_00626BC8");
extern "C" M2C_UNK D_00626BD8__00117208 __asm__("D_00626BD8");
extern "C" M2C_UNK D_00626BF0__00117208 __asm__("D_00626BF0");
extern "C" M2C_UNK D_00626C00__00117208 __asm__("D_00626C00");
extern "C" f32 D_00626C10__00117208 __asm__("D_00626C10");

extern "C" s32 func_00117208(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f0_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_12;
    s64 *var_4_13;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_11;
    s64 *var_5_12;
    s64 *var_5_13;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_11;
    u32 var_6_12;
    u32 var_6_13;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    func_003B2608__00117208(sp, &D_00626B38__00117208, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 == *var_4) {
        var_4 += 1;
        var_5 += 1;
        if (var_6 >= 4U) {
            var_2 = 1;
        } else {
            goto loop_1;
        }
    } else {
        var_2 = 0;
    }
    if (var_2 != 0) {
        var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x244), f32 *, 0x5C);
        goto block_104;
    }
    func_003B2608__00117208(sp, &D_00626B48__00117208, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 == *var_4_2) {
        var_4_2 += 1;
        var_5_2 += 1;
        if (var_6_2 >= 4U) {
            var_2_2 = 1;
        } else {
            goto loop_9;
        }
    } else {
        var_2_2 = 0;
    }
    if (var_2_2 != 0) {
        var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x244), f32 *, 0x80);
        goto block_104;
    }
    func_003B2608__00117208(sp, &D_00626B58__00117208, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 == *var_4_3) {
        var_4_3 += 1;
        var_5_3 += 1;
        if (var_6_3 >= 4U) {
            var_2_3 = 1;
        } else {
            goto loop_16;
        }
    } else {
        var_2_3 = 0;
    }
    if (var_2_3 != 0) {
        var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x244), f32 *, 0x54);
        goto block_104;
    }
    func_003B2608__00117208(sp, &D_00626B68__00117208, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 == *var_4_4) {
        var_4_4 += 1;
        var_5_4 += 1;
        if (var_6_4 >= 4U) {
            var_2_4 = 1;
        } else {
            goto loop_23;
        }
    } else {
        var_2_4 = 0;
    }
    if (var_2_4 != 0) {
        var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x244), f32 *, 0x58);
        goto block_104;
    }
    func_003B2608__00117208(sp, &D_00626B78__00117208, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 == *var_4_5) {
        var_4_5 += 1;
        var_5_5 += 1;
        if (var_6_5 >= 4U) {
            var_2_5 = 1;
        } else {
            goto loop_30;
        }
    } else {
        var_2_5 = 0;
    }
    if (var_2_5 == 0) {
        func_003B2608__00117208(sp, &D_00626B88__00117208, 0x33);
        var_6_6 = 0;
        var_5_6 = arg1;
        var_4_6 = sp;
loop_40:
        var_6_6 += 1;
        if (*var_5_6 == *var_4_6) {
            var_4_6 += 1;
            var_5_6 += 1;
            if (var_6_6 >= 4U) {
                var_2_6 = 1;
            } else {
                goto loop_40;
            }
        } else {
            var_2_6 = 0;
        }
        if (var_2_6 != 0) {
            var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x248), f32 *, 0x5C);
            goto block_104;
        }
        func_003B2608__00117208(sp, &D_00626B98__00117208, 0x33);
        var_6_7 = 0;
        var_5_7 = arg1;
        var_4_7 = sp;
loop_47:
        var_6_7 += 1;
        if (*var_5_7 == *var_4_7) {
            var_4_7 += 1;
            var_5_7 += 1;
            if (var_6_7 >= 4U) {
                var_2_7 = 1;
            } else {
                goto loop_47;
            }
        } else {
            var_2_7 = 0;
        }
        if (var_2_7 != 0) {
            var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x248), f32 *, 0x54);
            goto block_104;
        }
        func_003B2608__00117208(sp, &D_00626BA8__00117208, 0x33);
        var_6_8 = 0;
        var_5_8 = arg1;
        var_4_8 = sp;
loop_54:
        var_6_8 += 1;
        if (*var_5_8 == *var_4_8) {
            var_4_8 += 1;
            var_5_8 += 1;
            if (var_6_8 >= 4U) {
                var_2_8 = 1;
            } else {
                goto loop_54;
            }
        } else {
            var_2_8 = 0;
        }
        if (var_2_8 != 0) {
            var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x248), f32 *, 0x58);
            goto block_104;
        }
        func_003B2608__00117208(sp, &D_00626BB8__00117208, 0x33);
        var_6_9 = 0;
        var_5_9 = arg1;
        var_4_9 = sp;
loop_61:
        var_6_9 += 1;
        if (*var_5_9 == *var_4_9) {
            var_4_9 += 1;
            var_5_9 += 1;
            if (var_6_9 >= 4U) {
                var_2_9 = 1;
            } else {
                goto loop_61;
            }
        } else {
            var_2_9 = 0;
        }
        if (var_2_9 == 0) {
            func_003B2608__00117208(sp, &D_00626BC8__00117208, 0x33);
            var_6_10 = 0;
            var_5_10 = arg1;
            var_4_10 = sp;
loop_71:
            var_6_10 += 1;
            if (*var_5_10 == *var_4_10) {
                var_4_10 += 1;
                var_5_10 += 1;
                if (var_6_10 >= 4U) {
                    var_2_10 = 1;
                } else {
                    goto loop_71;
                }
            } else {
                var_2_10 = 0;
            }
            if (var_2_10 == 0) {
                func_003B2608__00117208(sp, &D_00626BD8__00117208, 0x33);
                var_6_11 = 0;
                var_5_11 = arg1;
                var_4_11 = sp;
loop_81:
                var_6_11 += 1;
                if (*var_5_11 == *var_4_11) {
                    var_4_11 += 1;
                    var_5_11 += 1;
                    if (var_6_11 >= 4U) {
                        var_2_11 = 1;
                    } else {
                        goto loop_81;
                    }
                } else {
                    var_2_11 = 0;
                }
                if (var_2_11 != 0) {
                    var_f0 = M2C_FIELD(arg0, f32 *, 0x250);
                    goto block_103;
                }
                func_003B2608__00117208(sp, &D_00626BF0__00117208, 0x33);
                var_6_12 = 0;
                var_5_12 = arg1;
                var_4_12 = sp;
loop_88:
                var_6_12 += 1;
                if (*var_5_12 == *var_4_12) {
                    var_4_12 += 1;
                    var_5_12 += 1;
                    if (var_6_12 >= 4U) {
                        var_2_12 = 1;
                    } else {
                        goto loop_88;
                    }
                } else {
                    var_2_12 = 0;
                }
                if (var_2_12 != 0) {
                    temp_2 = M2C_FIELD(arg0, void **, 0);
                    var_f0_2 = M2C_FIELD(temp_2, f32 (**)(void *, s64 *, u32), 0x56C)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x568), var_5_12, var_6_12);
                    goto block_93;
                }
                func_003B2608__00117208(sp, &D_00626C00__00117208, 0x33);
                var_6_13 = 0;
                var_5_13 = arg1;
                var_4_13 = sp;
loop_96:
                var_6_13 += 1;
                if (*var_5_13 == *var_4_13) {
                    var_4_13 += 1;
                    var_5_13 += 1;
                    if (var_6_13 >= 4U) {
                        var_2_13 = 1;
                    } else {
                        goto loop_96;
                    }
                } else {
                    var_2_13 = 0;
                }
                if (var_2_13 != 0) {
                    var_f0 = M2C_FIELD(arg0, f32 *, 0x2A8);
block_103:
block_104:
                    *arg2 = var_f0;
                    return 1;
                }
                return func_00109710__00117208(arg0, arg1, arg2, arg3);
            }
            temp_3 = M2C_FIELD(arg0, void **, 0);
            var_f0_2 = 0.0f;
            if (M2C_FIELD(temp_3, s32 (**)(void *, s64 *, u32), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x2D8), var_5_10, var_6_10) != 0) {
                var_f0_2 = D_00626C10__00117208;
            }
            goto block_93;
        }
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        var_f0_2 = 0.0f;
        if (M2C_FIELD(temp_3_2, s32 (**)(void *, s64 *, u32), 0x2D4)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x2D0), var_5_9, var_6_9) != 0) {
            var_f0_2 = D_00626C10__00117208;
        }
        goto block_93;
    }
    var_f0_2 = 0.0f;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x244), s8 *, 0x84) != 0) {
        var_f0_2 = D_00626C10__00117208;
    }
block_93:
    *arg2 = var_f0_2;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00115FF0", func_00117208);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626BD8);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626BF0);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626C00);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626C10);

INCLUDE_RODATA("asm/nonmatchings/cod/00115FF0", D_00626C18);
