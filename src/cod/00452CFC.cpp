#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.77; ARM 24/24 states, cover 0.36 */
extern "C" void *func_003E63E4__00452CFC(s32, f32 *) __asm__("func_003E63E4");
extern "C" f32 *func_00421BDC__00452CFC(f32 *, M2C_UNK, M2C_UNK) __asm__("func_00421BDC");
extern "C" s32 func_0044F42C__00452CFC(void *) __asm__("func_0044F42C");
extern "C" s32 func_00450950__00452CFC(void *, s32) __asm__("func_00450950");
extern "C" s32 func_00451DA4__00452CFC(void *, void *) __asm__("func_00451DA4");
extern "C" s32 func_00451E9C__00452CFC(s32) __asm__("func_00451E9C");
extern "C" M2C_UNK func_00451EA8__00452CFC(f32 *, s32, f32 *, void *) __asm__("func_00451EA8");
extern "C" f32 func_00451F1C__00452CFC(s32, void *, s32 *, s32, s32, M2C_UNK, f32 *, M2C_UNK, f32, s32) __asm__("func_00451F1C");
extern "C" M2C_UNK func_00457AB0__00452CFC(f32 *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__00452CFC(f32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__00452CFC() __asm__("func_0058E6C8");
extern "C" void *D_005E2710__00452CFC __asm__("D_005E2710");
extern "C" M2C_UNK D_0066A4F0__00452CFC __asm__("D_0066A4F0");

extern "C" s32 func_00452CFC(s32 arg0, void *arg1, s32 *arg2, s32 arg3, s32 arg4, void *arg5, s32 arg6, s32 arg7) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    s32 &sp50 = *(s32 *)(_sm2f + 0x50);
    s32 &sp54 = *(s32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    s32 &sp60 = *(s32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    s32 &sp6C = *(s32 *)(_sm2f + 0x6C);
    s32 &sp70 = *(s32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    s32 &sp7C = *(s32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    s32 * &sp88 = *(s32 * *)(_sm2f + 0x88);
    s32 &sp8C = *(s32 *)(_sm2f + 0x8C);
    s32 &sp90 = *(s32 *)(_sm2f + 0x90);
    s32 &sp94 = *(s32 *)(_sm2f + 0x94);
    s32 &sp98 = *(s32 *)(_sm2f + 0x98);
    s32 &sp9C = *(s32 *)(_sm2f + 0x9C);
    f32 *temp_16;
    f32 *var_2_10;
    f32 *var_2_11;
    f32 *var_2_2;
    f32 *var_2_3;
    f32 *var_2_4;
    f32 *var_2_5;
    f32 *var_2_6;
    f32 *var_2_7;
    f32 *var_2_8;
    f32 *var_2_9;
    f32 *var_3;
    f32 *var_3_4;
    f32 temp_f0;
    f32 temp_f0_10;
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
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f0_2;
    s32 temp_19;
    s32 temp_23;
    s32 temp_2;
    s32 temp_2_4;
    s32 var_2;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_4;
    u8 temp_2_3;
    u8 var_19;
    u8 var_23;
    void *temp_16_2;
    void *temp_2_2;
    void *var_16;

    sp8C = arg3;
    spv10.x = M2C_FIELD(arg5, f32 *, 0);
    M2C_FIELD(&spv10.x, f32 *, 8) = (f32) M2C_FIELD(arg5, f32 *, 8);
    M2C_FIELD(&spv10.x, f32 *, 4) = (f32) M2C_FIELD(arg5, f32 *, 4);
    sp88 = arg2;
    func_00457AB0__00452CFC(&spv20.x, &D_0066A4F0__00452CFC, -1);
    sp90 = 1;
    temp_16 = func_00421BDC__00452CFC(&spv20.x, 0, 0);
    func_00457DD0__00452CFC(&spv20.x, 2);
    if (!(*temp_16 < 2.0f)) {
        sp90 = 0;
    }
    if (sp90 == 0) {
        var_16 = M2C_FIELD(arg1, void **, 0x68);
        if (arg7 != 0) {
            temp_19 = func_0044F42C__00452CFC(arg1);
            if (sp8C <= 0) {
                var_23 = M2C_FIELD(var_16, u8 *, 0x15);
            } else {
                var_23 = M2C_FIELD(var_16, u8 *, 0x14);
            }
            sp98 = func_00450950__00452CFC(var_16, temp_19);
            temp_2 = func_0044F42C__00452CFC(arg1);
            if (temp_2 == 1) {
                sp94 = 2;
                var_4 = ((func_0044F42C__00452CFC(*M2C_FIELD(var_16, void ***, 0x10)) ^ temp_19) == 0) ? temp_2 : sp94;
                goto block_12;
            }
            var_4 = 4;
            if (sp98 >= 2) {
                sp94 = func_00451DA4__00452CFC(var_16, arg1);
            } else {
block_12:
                sp94 = var_4;
            }
            temp_16_2 = func_003E63E4__00452CFC(M2C_FIELD(D_005E2710__00452CFC, s32 *, 0x1C4), &spv10.x);
            if (((s32) (sp90) == (s32) (0)) && ((s32) (func_00451E9C__00452CFC(arg0)) != (s32) (temp_16_2)) && (((u16) M2C_FIELD(temp_16_2, u16 *, 0x60) >> 3) & 1)) {
                func_00451EA8__00452CFC(&spv20.x, arg0, &spv10.x, temp_16_2);
                temp_2_2 = ((M2C_FIELD(arg1, s32 *, 4) * 0xC) + M2C_FIELD(arg1, s32 *, 0)) - 0xC;
                temp_f0 = M2C_FIELD(temp_2_2, f32 *, 0);
                spv30.x = temp_f0;
                temp_f1 = M2C_FIELD(temp_2_2, f32 *, 4);
                temp_f0_2 = temp_f0 - spv20.x;
                spv30.y = temp_f1;
                temp_f2 = M2C_FIELD(temp_2_2, f32 *, 8);
                temp_f1_2 = temp_f1 - spv20.y;
                temp_f3 = temp_f2 - spv20.z;
                spv40.x = temp_f0_2;
                spv30.z = temp_f2;
                spv40.y = temp_f1_2;
                spv40.z = temp_f3;
                if (((temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2) + (temp_f3 * temp_f3)) > 625.0f) {
                    spv10.x = spv20.x;
                    spv10.z = spv20.z;
                    spv10.y = spv20.y;
                }
            }
            sp50 = 0;
            sp68 = 0.0f;
            sp60 = 0;
            sp54 = 0;
            sp64 = 0.0f;
            sp5C = 0.0f;
            sp58 = 0.0f;
            if (sp94 != 1) {
                temp_2_3 = M2C_FIELD(arg1, u8 *, 0x6C);
                if (sp94 != 2) {
                    if (((((u64) temp_2_3 >> 7) ^ 1) != 0) || (arg6 != 0)) {
                        sp64 = func_00451F1C__00452CFC(arg0, arg1, &sp60, var_23 - 1, arg4, -1, &spv10.x, 0, 0.1f, arg7);
                    }
                    if ((((M2C_FIELD(arg1, u8 *, 0x6D) & 1) ^ 1) != 0) || (arg6 != 0)) {
                        sp58 = func_00451F1C__00452CFC(arg0, arg1, &sp54, var_23 + 2, arg4, 2, &spv10.x, 0, 0.2f, arg7);
                    }
                    if (!((u16) M2C_FIELD(arg1, u8 *, 0x6C) & 0x40) || (arg6 != 0)) {
                        sp5C = func_00451F1C__00452CFC(arg0, arg1, &sp50, var_23 + 1, arg4, 1, &spv10.x, 0, 0.1f, arg7);
                    }
                    if (sp58 > 0.0f) {
                        if (sp98 >= 2) {
                            sp68 = sp58;
                        } else {
                            goto block_61;
                        }
                    } else {
block_61:
                        var_2_2 = &sp64;
                        if (sp64 < sp5C) {
                            var_2_2 = &sp5C;
                        }
                        var_3 = var_2_2;
                        if (*var_2_2 < sp58) {
                            var_3 = &sp58;
                        }
                        var_f0 = *var_3;
                        goto block_66;
                    }
                } else {
                    if (((((u64) temp_2_3 >> 7) ^ 1) != 0) || (arg6 != 0)) {
                        sp64 = func_00451F1C__00452CFC(arg0, arg1, &sp60, var_23 - 1, arg4, -1, &spv10.x, 0, 0.1f, arg7);
                    }
                    if ((((M2C_FIELD(arg1, u8 *, 0x6D) & 1) ^ 1) != 0) || (arg6 != 0)) {
                        sp58 = func_00451F1C__00452CFC(arg0, arg1, &sp54, var_23 + 2, arg4, 2, &spv10.x, 0, 0.2f, arg7);
                    }
                    var_2_3 = &sp58;
                    if (sp58 < sp64) {
                        var_2_3 = &sp64;
                    }
                    temp_f1_3 = *var_2_3;
                    sp68 = temp_f1_3;
                    if ((arg6 != 0) && (temp_f1_3 <= 0.0f)) {
                        temp_f0_3 = func_00451F1C__00452CFC(arg0, arg1, &sp50, var_23 + 1, arg4, 1, &spv10.x, 0, 0.1f, arg7);
                        sp5C = temp_f0_3;
                        var_2_4 = &sp5C;
                        if (temp_f0_3 < sp68) {
                            var_2_4 = &sp68;
                        }
                        var_f0 = *var_2_4;
                        goto block_66;
                    }
                }
            } else {
                if (!((u16) M2C_FIELD(arg1, u8 *, 0x6C) & 0x40) || (arg6 != 0)) {
                    sp5C = func_00451F1C__00452CFC(arg0, arg1, &sp50, var_23 + 1, arg4, 1, &spv10.x, 0, 0.1f, arg7);
                }
                if ((((M2C_FIELD(arg1, u8 *, 0x6D) & 1) ^ 1) != 0) || (arg6 != 0)) {
                    sp58 = func_00451F1C__00452CFC(arg0, arg1, &sp54, var_23 + 2, arg4, 2, &spv10.x, 0, 0.2f, arg7);
                }
                var_2_5 = &sp58;
                if (sp58 < sp5C) {
                    var_2_5 = &sp5C;
                }
                temp_f1_4 = *var_2_5;
                sp68 = temp_f1_4;
                if ((arg6 != 0) && (temp_f1_4 <= 0.0f)) {
                    temp_f0_4 = func_00451F1C__00452CFC(arg0, arg1, &sp60, var_23 - 1, arg4, -1, &spv10.x, 0, 0.1f, arg7);
                    sp64 = temp_f0_4;
                    var_2_6 = &sp64;
                    if (temp_f0_4 < sp68) {
                        var_2_6 = &sp68;
                    }
                    var_f0 = *var_2_6;
block_66:
                    sp68 = var_f0;
                }
            }
            temp_f20 = sp5C + sp58 + sp64;
            if (temp_f20 > 0.0f) {
                temp_f1_5 = (f32) func_0058E6C8__00452CFC() * (temp_f20 * 4.656613e-10f);
                var_3_2 = sp54;
                if (!(temp_f1_5 <= sp58)) {
                    var_3_2 = sp60;
                    if (temp_f1_5 <= (sp58 + sp64)) {
                        var_2 = -1;
                    } else {
                        var_3_2 = sp50;
                        var_2 = 1;
                    }
                } else {
                    goto block_114;
                }
                goto block_115;
            }
            goto block_117;
        }
        goto block_73;
    }
    var_16 = M2C_FIELD(arg1, void **, 0x68);
block_73:
    temp_23 = func_0044F42C__00452CFC(arg1);
    if (sp8C > 0) {
        var_19 = M2C_FIELD(var_16, u8 *, 0x14);
    } else {
        var_19 = M2C_FIELD(var_16, u8 *, 0x15);
    }
    sp9C = func_00450950__00452CFC(var_16, temp_23);
    temp_2_4 = func_0044F42C__00452CFC(arg1);
    if (temp_2_4 == 1) {
        var_3_3 = ((func_0044F42C__00452CFC(*M2C_FIELD(var_16, void ***, 0x10)) ^ temp_23) == 0) ? temp_2_4 : 2;
    } else {
        var_3_3 = 4;
        if (sp9C >= 2) {
            var_3_3 = func_00451DA4__00452CFC(var_16, arg1);
        }
    }
    sp6C = 0;
    sp7C = 0;
    sp70 = 0;
    sp80 = 0.0f;
    sp78 = 0.0f;
    sp74 = 0.0f;
    sp84 = 0.0f;
    if (var_3_3 != 1) {
        if (var_3_3 != 2) {
            sp80 = func_00451F1C__00452CFC(arg0, arg1, &sp7C, var_19 - 1, arg4, -1, &spv10.x, 0, 0.1f, arg7);
            sp74 = func_00451F1C__00452CFC(arg0, arg1, &sp70, var_19 + 2, arg4, 2, &spv10.x, 0, 0.2f, arg7);
            sp78 = func_00451F1C__00452CFC(arg0, arg1, &sp6C, var_19 + 1, arg4, 1, &spv10.x, 0, 0.1f, arg7);
            if (sp74 > 0.0f) {
                if (sp9C >= 2) {
                    sp84 = sp74;
                } else {
                    goto block_101;
                }
            } else {
block_101:
                var_2_7 = &sp80;
                if (sp80 < sp78) {
                    var_2_7 = &sp78;
                }
                var_3_4 = var_2_7;
                if (*var_2_7 < sp74) {
                    var_3_4 = &sp74;
                }
                var_f0_2 = *var_3_4;
                goto block_106;
            }
        } else {
            sp80 = func_00451F1C__00452CFC(arg0, arg1, &sp7C, var_19 - 1, arg4, -1, &spv10.x, 0, 0.1f, arg7);
            temp_f0_5 = func_00451F1C__00452CFC(arg0, arg1, &sp70, var_19 + 2, arg4, 2, &spv10.x, 0, 0.2f, arg7);
            sp74 = temp_f0_5;
            var_2_8 = &sp74;
            if (temp_f0_5 < sp80) {
                var_2_8 = &sp80;
            }
            temp_f0_6 = *var_2_8;
            sp84 = temp_f0_6;
            if ((arg6 != 0) || (temp_f0_6 <= 0.0f)) {
                temp_f0_7 = func_00451F1C__00452CFC(arg0, arg1, &sp6C, var_19 + 1, arg4, 1, &spv10.x, 0, 0.1f, arg7);
                sp78 = temp_f0_7;
                var_2_9 = &sp78;
                if (temp_f0_7 < sp84) {
                    var_2_9 = &sp84;
                }
                var_f0_2 = *var_2_9;
                goto block_106;
            }
        }
    } else {
        sp78 = func_00451F1C__00452CFC(arg0, arg1, &sp6C, var_19 + 1, arg4, 1, &spv10.x, 0, 0.1f, arg7);
        temp_f0_8 = func_00451F1C__00452CFC(arg0, arg1, &sp70, var_19 + 2, arg4, 2, &spv10.x, 0, 0.2f, arg7);
        sp74 = temp_f0_8;
        var_2_10 = &sp74;
        if (temp_f0_8 < sp78) {
            var_2_10 = &sp78;
        }
        temp_f0_9 = *var_2_10;
        sp84 = temp_f0_9;
        if ((arg6 != 0) || (temp_f0_9 <= 0.0f)) {
            temp_f0_10 = func_00451F1C__00452CFC(arg0, arg1, &sp7C, var_19 - 1, arg4, -1, &spv10.x, 0, 0.1f, arg7);
            sp80 = temp_f0_10;
            var_2_11 = &sp80;
            if (temp_f0_10 < sp84) {
                var_2_11 = &sp84;
            }
            var_f0_2 = *var_2_11;
block_106:
            sp84 = var_f0_2;
        }
    }
    if (sp84 > 0.0f) {
        var_3_2 = sp7C;
        if (sp80 == sp84) {
            var_2 = -1;
        } else {
            var_3_2 = sp6C;
            if (sp78 == sp84) {
                var_2 = 1;
            } else {
                var_3_2 = sp70;
block_114:
                var_2 = 2;
            }
        }
block_115:
        *sp88 = var_3_2;
        return var_2;
    }
block_117:
    *sp88 = 0;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00452CFC);
#endif

extern "C" s32 func_00454298__00453858(s32, void *, void *) __asm__("func_00454298");
extern "C" s32 func_00453858(void *arg0, s32 arg1) {
    s32 n = M2C_FIELD(arg0, s32 *, 0x10);
    if (n < 0xA) {
        M2C_FIELD(((n * 4) + arg0), s32 *, 0x14) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = n + 1;
        if (M2C_FIELD(arg0, u16 *, 0x50) != 0) {
            void *p = M2C_FIELD(arg0, void **, 0x4C);
            s32 o = func_00454298__00453858(M2C_FIELD(p, s32 *, 0x18), arg0, p);
            if (o != 0) {
                s32 m = M2C_FIELD(o, s32 *, 0x10);
                M2C_FIELD(((m * 4) + o), s32 *, 0x14) = arg1;
                M2C_FIELD(o, s32 *, 0x10) = m + 1;
            }
        }
        return 1;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.78 */
extern "C" void *func_00454298__004538E0(s32, void *, void *, s32) __asm__("func_00454298");

extern "C" s32 func_004538E0(void *arg0, s32 arg1) {
    s32 *var_3;
    s32 *var_4;
    s32 temp_3;
    s32 var_16;
    s32 var_2;
    s32 var_6;
    s32 var_6_2;
    s32 var_7;
    s32 var_7_2;
    void *temp_2;
    void *temp_6;
    void *var_4_2;
    void *var_5;

    var_16 = 0;
    var_7 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x10) <= 0) {
        goto block_10;
    }
    var_3 = arg0 + 0x14;
loop_2:
    if (*var_3 == arg1) {
        goto block_4;
    }
    goto block_9;
block_4:
    var_6 = var_7;
    if (var_7 >= (M2C_FIELD(arg0, s32 *, 0x10) - 1)) {
        goto block_8;
    }
    var_5 = (var_7 * 4) + arg0;
loop_7:
    var_6 += 1;
    M2C_FIELD(var_5, s32 *, 0x14) = (s32) M2C_FIELD(var_5, s32 *, 0x18);
    var_5 += 4;
    if (var_6 < (M2C_FIELD(arg0, s32 *, 0x10) - 1)) {
        goto loop_7;
    }
block_8:
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
    goto block_10;
block_9:
    var_7 += 1;
    var_3 += 1;
    if (var_7 < M2C_FIELD(arg0, s32 *, 0x10)) {
        goto loop_2;
    }
block_10:
    var_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x50) == 0) {
        goto block_23;
    }
    temp_6 = M2C_FIELD(arg0, void **, 0x4C);
    temp_2 = func_00454298__004538E0(M2C_FIELD(temp_6, s32 *, 0x18), arg0, temp_6, var_7);
    var_2 = 0;
    if (temp_2 == NULL) {
        goto block_23;
    }
    temp_3 = M2C_FIELD(temp_2, s32 *, 0x10);
    var_7_2 = 0;
    if (temp_3 <= 0) {
        goto block_23;
    }
    var_4 = temp_2 + 0x14;
loop_14:
    if (*var_4 == arg1) {
        goto block_16;
    }
    var_7_2 += 1;
    goto block_21;
block_16:
    var_6_2 = var_7_2;
    if (var_7_2 >= (temp_3 - 1)) {
        goto block_20;
    }
    var_4_2 = (var_7_2 * 4) + temp_2;
loop_19:
    var_6_2 += 1;
    M2C_FIELD(var_4_2, s32 *, 0x14) = (s32) M2C_FIELD(var_4_2, s32 *, 0x18);
    var_4_2 += 4;
    if (var_6_2 < (M2C_FIELD(temp_2, s32 *, 0x10) - 1)) {
        goto loop_19;
    }
block_20:
    var_16 = 1;
    M2C_FIELD(temp_2, s32 *, 0x10) = (s32) (M2C_FIELD(temp_2, s32 *, 0x10) - 1);
    goto block_22;
block_21:
    var_4 += 1;
    if (var_7_2 < temp_3) {
        goto loop_14;
    }
block_22:
    var_2 = var_16;
block_23:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004538E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 299/299 seeds, cover 0.82; arm 24/24 states, cover 0.35 (drafted by LLM) */
extern "C" u8 *func_004508E4__00453A34(void *, s32, s32, s32) __asm__("func_004508E4");
extern "C" u8 *func_00454298__00453A34(s32, void *, void *) __asm__("func_00454298");
extern "C" u8 D_006984A8__00453A34[] __asm__("D_006984A8");

extern "C" void *func_00453A34(void *out, void *obj)
{
    u8 *o = (u8 *)obj;
    f32 *dst = (f32 *)out;
    f32 *src;
    u8 *list;
    u8 *p;
    u8 *r;
    u8 *info;
    s32 i;
    s32 n;
    s32 idx;

    for (i = 0; i < 4; i++) {
        p = *(u8 **)(o + i * 4);
        if (p != 0 && *(s32 *)(p + 4) != 0) {
            r = func_004508E4__00453A34(p, 0, 1, 3);
            if (r != 0) {
                src = (f32 *)(*(s32 *)(r + 4) * 12 + *(u8 **)r - 12);
                goto copy;
            }
        }
    }

    if (*(u16 *)(o + 0x50) != 0) {
        info = *(u8 **)(o + 0x4C);
        list = func_00454298__00453A34(*(s32 *)(info + 0x18), o, info);
        if (list != 0) {
            for (i = 0; i < 4; i++) {
                p = *(u8 **)(list + i * 4);
                if (p != 0) {
                    r = func_004508E4__00453A34(p, 0, 1, 0);
                    if (r != 0) {
                        src = (f32 *)(*(s32 *)(r + 4) * 12 + *(u8 **)r - 12);
                        goto copy;
                    }
                }
            }
        }
    }

    for (i = 0; i < 4; i++) {
        p = *(u8 **)(o + i * 4);
        if (p != 0 && *(s32 *)(p + 0xC) != 0) {
            r = func_004508E4__00453A34(p, 0, 0, 3);
            if (r != 0) {
                n = *(s32 *)(r + 4);
                idx = n - 1;
                if (0 < n) {
                    idx = 0;
                }
                src = (f32 *)(*(u8 **)r + idx * 12);
                goto copy;
            }
        }
    }

    if (*(u16 *)(o + 0x50) != 0) {
        info = *(u8 **)(o + 0x4C);
        list = func_00454298__00453A34(*(s32 *)(info + 0x18), o, info);
        if (list != 0) {
            for (i = 0; i < 4; i++) {
                p = *(u8 **)(list + i * 4);
                if (p != 0) {
                    r = func_004508E4__00453A34(p, 0, 0, 0);
                    if (r != 0) {
                        n = *(s32 *)(r + 4);
                        idx = n - 1;
                        if (0 < n) {
                            idx = 0;
                        }
                        src = (f32 *)(*(u8 **)r + idx * 12);
                        goto copy;
                    }
                }
            }
        }
    }

    src = (f32 *)D_006984A8__00453A34;

copy:
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453A34);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void **func_00454298__00453C68(s32, void **, void *, M2C_UNK) __asm__("func_00454298");

extern "C" void func_00453C68(void **arg0, s32 arg1) {
    s32 var_5_2;
    s32 var_6;
    u8 temp_2;
    u8 temp_2_3;
    u8 var_2;
    u8 var_2_2;
    void **temp_2_2;
    void **var_4;
    void **var_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_6;

    var_6 = 3;
    var_5 = arg0;
    do {
        temp_3 = *var_5;
        if (temp_3 != NULL) {
            temp_2 = M2C_FIELD(temp_3, u8 *, 0x16);
            if (arg1 != 0) {
                var_2 = temp_2 | 0x10;
            } else {
                var_2 = temp_2 & ~0x10;
            }
            M2C_FIELD(temp_3, u8 *, 0x16) = var_2;
        }
        var_6 -= 1;
        var_5 += 1;
    } while (var_6 >= 0);
    if (M2C_FIELD(arg0, u16 *, 0x50) != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2_2 = func_00454298__00453C68(M2C_FIELD(temp_6, s32 *, 0x18), arg0, temp_6, -0x11);
        if (temp_2_2 != NULL) {
            var_4 = temp_2_2;
            var_5_2 = 3;
            do {
                temp_3_2 = *var_4;
                if (temp_3_2 != NULL) {
                    temp_2_3 = M2C_FIELD(temp_3_2, u8 *, 0x16);
                    if (arg1 != 0) {
                        var_2_2 = temp_2_3 | 0x10;
                    } else {
                        var_2_2 = temp_2_3 & ~0x10;
                    }
                    M2C_FIELD(temp_3_2, u8 *, 0x16) = var_2_2;
                }
                var_5_2 -= 1;
                var_4 += 1;
            } while (var_5_2 >= 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453C68);
#endif

extern "C" void func_00453D24(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* m2c --context */
extern "C" s32 func_00452C24__00453D2C(void *, s32) __asm__("func_00452C24");
extern "C" s32 func_00454298__00453D2C(s32, void *, void *) __asm__("func_00454298");
extern "C" s32 func_00453D2C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 var_18;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;
    s32 var_4_2;
    s32 var_4_3;
    s32 var_4_4;
    u32 temp_2_5;
    u32 temp_3;
    void *temp_6;

    if (func_00452C24__00453D2C(arg0, 1) != 0) {
        goto block_2;
    }
block_1:
    return 1;
block_2:
    if (arg1 == 1) {
        goto block_8;
    }
    if (arg1 >= 2) {
        goto block_6;
    }
    if (arg1 == -1) {
        goto block_12;
    }
    return 0;
block_6:
    if (arg1 == 2) {
        goto block_16;
    }
    return 0;
block_8:
    temp_2 = M2C_FIELD(arg0, s32 *, 0x50);
    var_4 = (temp_2 >> 0x19) & 1;
    if (!(temp_2 & (7 << 0x1D))) {
        goto block_10;
    }
    var_4 |= 1;
block_10:
    var_4_2 = var_4 != 0;
    if (temp_2 & 0x1C000000) {
        goto block_19;
    }
    goto block_20;
block_12:
    temp_2_2 = M2C_FIELD(arg0, s32 *, 0x50);
    var_4_3 = (temp_2_2 >> 0x19) & 1;
    if (!(temp_2_2 & (7 << 0x1D))) {
        goto block_14;
    }
    var_4_3 |= 1;
block_14:
    var_4_2 = var_4_3 != 0;
    if ((u32) (((u32) temp_2_2 >> 0x1A) & 7) >= 7U) {
        goto block_19;
    }
    goto block_20;
block_16:
    temp_2_3 = M2C_FIELD(arg0, s32 *, 0x50);
    var_4_4 = (temp_2_3 >> 0x19) & 1;
    if ((u32) ((u32) temp_2_3 >> 0x1D) < 7U) {
        goto block_18;
    }
    var_4_4 |= 1;
block_18:
    var_4_2 = var_4_4 != 0;
    if (!(temp_2_3 & 0x1C000000)) {
        goto block_20;
    }
block_19:
    var_4_2 |= 1;
block_20:
    if (var_4_2 != 0) {
        goto block_43;
    }
    var_18 = 0;
    if (arg2 == 0) {
        goto block_25;
    }
    if ((u16) M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        goto block_25;
    }
    temp_6 = M2C_FIELD(arg0, void **, 0x4C);
    temp_2_4 = func_00454298__00453D2C(M2C_FIELD(temp_6, s32 *, 0x18), arg0, temp_6);
    if (temp_2_4 == 0) {
        goto block_25;
    }
    if (func_00453D2C((void *) temp_2_4, arg1, 0) == 0) {
        goto block_26;
    }
block_25:
    var_18 = 1;
block_26:
    if (var_18 == 0) {
        goto block_42;
    }
    if (arg1 != 1) {
        goto block_29;
    }
    var_2 = M2C_FIELD(arg0, s32 *, 0x50);
    goto block_35;
block_29:
    if (arg1 >= 2) {
        goto block_33;
    }
    if (arg1 == -1) {
        goto block_36;
    }
    return 1;
block_33:
    if (arg1 == 2) {
        goto block_38;
    }
    return 1;
block_35:
    var_3 = 0x02000000;
    goto block_41;
block_36:
    temp_2_5 = ((u32) M2C_FIELD(arg0, s32 *, 0x50) >> 0x1A) & 7;
    if (temp_2_5 >= 7U) {
        goto block_1;
    }
    var_2_2 = 0xE3FFFFFF;
    var_3 = ((temp_2_5 + 1) & 7) << 0x1A;
    goto block_40;
block_38:
    temp_3 = (u32) M2C_FIELD(arg0, s32 *, 0x50) >> 0x1D;
    if (temp_3 >= 7U) {
        goto block_1;
    }
    var_3 = (temp_3 + 1) << 0x1D;
    var_2_2 = 0x1FFFFFFF;
block_40:
    var_2 = M2C_FIELD(arg0, s32 *, 0x50) & var_2_2;
block_41:
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (var_2 | var_3);
    goto block_1;
block_42:
block_43:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453D2C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 116/116 seeds, cover 0.80 */
/* m2c --context */
extern "C" s32 func_00452C24__00453F5C(void *, s32) __asm__("func_00452C24");
extern "C" s32 func_00454298__00453F5C(s32, void *, void *) __asm__("func_00454298");
extern "C" void func_00453F5C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    u32 temp_4;
    u32 temp_4_2;
    void *temp_6;

    if (!(func_00452C24__00453F5C(arg0, 1) != 0)) {
        return;
    }
    switch (arg1) {
    case -1:
        temp_4 = M2C_FIELD(arg0, u32 *, 0x50);
        if (temp_4 & 0x1C000000) {
            M2C_FIELD(arg0, u32 *, 0x50) = (u32) ((temp_4 & 0xE3FFFFFF) | (((((temp_4 >> 0x1A) & 7) - 1) & 7) << 0x1A));
        }
        break;
    case 2:
        temp_4_2 = M2C_FIELD(arg0, u32 *, 0x50);
        if (temp_4_2 & (7 << 0x1D)) {
            M2C_FIELD(arg0, u32 *, 0x50) = (u32) ((temp_4_2 & 0x1FFFFFFF) | (((temp_4_2 >> 0x1D) - 1) << 0x1D));
        }
        break;
    case 1:
        M2C_FIELD(arg0, u32 *, 0x50) = (u32) (M2C_FIELD(arg0, u32 *, 0x50) & 0xFDFFFFFF);
        break;
    }
    if ((arg2 != 0) && ((u16) M2C_FIELD(arg0, u32 *, 0x50) != 0)) {
        temp_6 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = func_00454298__00453F5C(M2C_FIELD(temp_6, s32 *, 0x18), arg0, temp_6);
        if (temp_2 != 0) {
            func_00453F5C((void *) temp_2, arg1, 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453F5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 0.98 */
/* ghidra */
struct code_0045408C {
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
extern "C" float D_0066A550__0045408C __asm__("D_0066A550");
extern "C" s32 func_00451E9C__0045408C(void *) __asm__("func_00451E9C");
extern "C" s32 func_00453A34__0045408C(void *, void *) __asm__("func_00453A34");
extern "C" s32 func_00454298__0045408C(s32, void *, void *) __asm__("func_00454298");

extern "C" s32 func_0045408C(void *param_1,void *param_2,s32 param_3) {
  s32 lVar1;
  int iVar2;
  int *piVar3;
  s32 lVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_70 = *(float *)(_frame + 0x0);
  float &fStack_6c = *(float *)(_frame + 0x4);
  float &fStack_68 = *(float *)(_frame + 0x8);
  float &fStack_60 = *(float *)(_frame + 0x10);
  float &fStack_5c = *(float *)(_frame + 0x14);
  float &fStack_58 = *(float *)(_frame + 0x18);
  float &fStack_50 = *(float *)(_frame + 0x20);
  float &fStack_4c = *(float *)(_frame + 0x24);
  float &fStack_48 = *(float *)(_frame + 0x28);
  
  lVar4 = (s32)(int)param_1;
  iVar6 = 0;
  pvVar5 = (void *)param_3;
  if (0 < *(int *)((int)param_1 + 0xc)) {
    iVar7 = *(int *)((int)param_1 + 8);
    while( true ) {
      lVar1 = func_00454298__0045408C(lVar4,*(void **)(iVar6 * 4 + iVar7),pvVar5);
      if (lVar1 == 0) {
        iVar7 = *(int *)((int)param_1 + 0xc);
      }
      else {
        lVar1 = func_00451E9C__0045408C((void *)lVar1);
        if (lVar1 == (int)param_2) {
          piVar3 = (int *)(iVar6 * 4 + *(int *)((int)param_1 + 8));
          goto LAB_00454270;
        }
        iVar7 = *(int *)((int)param_1 + 0xc);
      }
      iVar6 = iVar6 + 1;
      if (iVar7 <= iVar6) break;
      iVar7 = *(int *)((int)param_1 + 8);
    }
  }
  fVar9 = *(float *)((int)param_2 + 0xc0);
  iVar6 = 0;
  fVar10 = *(float *)((int)param_2 + 0xc4);
  fVar8 = *(float *)((int)param_2 + 200);
  lVar1 = func_00454298__0045408C(lVar4,(void *)**(u32 **)((int)param_1 + 8),pvVar5);
  if (lVar1 == 0) {
    fStack_70 = D_0066A550__0045408C;
    fStack_68 = D_0066A550__0045408C;
    fStack_6c = D_0066A550__0045408C;
  }
  else {
    func_00453A34__0045408C(&fStack_70,(void *)lVar1);
  }
  iVar7 = 1;
  fStack_60 = fVar9 - fStack_70;
  fStack_5c = fVar10 - fStack_6c;
  fStack_58 = fVar8 - fStack_68;
  fVar12 = fStack_58 * fStack_58 + fStack_5c * fStack_5c + fStack_60 * fStack_60;
  if (1 < *(int *)((int)param_1 + 0xc)) {
    iVar2 = *(int *)((int)param_1 + 8);
    while( true ) {
      lVar1 = func_00454298__0045408C(lVar4,*(void **)(iVar7 * 4 + iVar2),pvVar5);
      if (lVar1 != 0) {
        func_00453A34__0045408C(&fStack_60,(void *)lVar1);
        fStack_50 = fVar9 - fStack_60;
        fStack_4c = fVar10 - fStack_5c;
        fStack_48 = fVar8 - fStack_58;
        fVar11 = fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50;
        if (fVar11 < fVar12) {
          fStack_70 = fStack_60;
          fStack_6c = fStack_5c;
          fStack_68 = fStack_58;
          fVar12 = fVar11;
          iVar6 = iVar7;
        }
      }
      iVar7 = iVar7 + 1;
      if (*(int *)((int)param_1 + 0xc) <= iVar7) break;
      iVar2 = *(int *)((int)param_1 + 8);
    }
  }
  piVar3 = (int *)(iVar6 * 4 + *(int *)((int)param_1 + 8));
LAB_00454270:
  return (s32)*piVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_0045408C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_003FBE1C__00454298(void *) __asm__("func_003FBE1C");
extern "C" s32 func_003FBE30__00454298(void *, s32) __asm__("func_003FBE30");
extern "C" s32 * func_0045435C__00454298(void *, s32) __asm__("func_0045435C");

extern "C" s32 func_00454298(s32 param_1,int param_2,int param_3) {
  u16 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  s32 lVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_3 + 0x1c);
  uVar1 = *(u16 *)(param_2 + 0x50);
  if ((*(u16 *)(iVar2 + 0x60) >> 3 & 1) == 0) {
    lVar5 = 0;
  }
  else {
    iVar3 = func_003FBE1C__00454298(iVar2);
    iVar6 = 0;
    do {
      while( true ) {
        lVar5 = 0;
        if (iVar3 <= iVar6) goto LAB_0045433c;
        iVar4 = func_003FBE30__00454298(iVar2,iVar6);
        if ((*(u16 *)(iVar4 + 0x60) >> 3 & 1) != 0) break;
        iVar6 = iVar6 + 1;
      }
      if (*(int *)(iVar4 + 0x108) == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = func_0045435C__00454298(*(u32 *)(*(int *)(iVar4 + 0x108) + 0x18),uVar1);
      }
      iVar6 = iVar6 + 1;
    } while (lVar5 == 0);
  }
LAB_0045433c:
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00454298);
#endif

/* ghidra */
typedef void code_0045435C(...);

extern "C" void *func_0045435C(void *param_1, u16 param_2)
{
  int *piVar1;
  int iVar2;
  iVar2 = 0;
  if ((*((int *) (((int) param_1) + 0xc))) > 0)
  {
    __typeof__((int) param_1) xtmp_0 = (int) param_1;
    piVar1 = *((int **) (xtmp_0 + 8));
    do
    {
      if (((u32) (*((u16 *) (0x50 + (*piVar1))))) == (param_2 & 0xffffU))
      {
        return (void *) (*piVar1);
      }
      iVar2 = 1 + iVar2;
      piVar1 = 1 + piVar1;
    }
    while ((*((int *) (((int) param_1) + 0xc))) > iVar2);
  }
  return (void *) 0x0;
}

#ifdef NON_MATCHING
/* equivalent: eq 261/261 seeds, cover 0.91; arm 24/24 states, cover 0.45 */
/* m2c --context */
extern "C" void func_001395AC__004543A0(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__004543A0(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__004543A0(s32) __asm__("func_003C7EF0");
extern "C" s32 func_003C7EA0__004543A0(u32, s32 *) __asm__("func_003C7EA0");
extern "C" void func_0058BBD4__004543A0(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");

extern "C" s32 func_004543A0(void *arg0, void *arg1) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    s32 &sp14 = *(s32 *)(_sm2f + 0x14);
    s32 &sp18 = *(s32 *)(_sm2f + 0x18);
    s32 * &sp1C = *(s32 * *)(_sm2f + 0x1C);
    s32 * &sp20 = *(s32 * *)(_sm2f + 0x20);
    s32 &sp24 = *(s32 *)(_sm2f + 0x24);
    s32 *temp_5;
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5_2;
    s32 var_16;
    s32 var_19;
    s32 var_22;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_4;
    s32 var_5;
    u32 temp_2_2;
    u32 temp_5_3;
    u32 var_20;

    var_5 = 0;
    var_4 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) <= 0) {
        goto block_39;
    }
    sp1C = &sp10;
    sp20 = &sp14;
loop_2:
    var_19 = 0;
    sp24 = var_4 + 1;
    sp18 = *(s32 *)((var_4 * 4) + M2C_FIELD(arg0, s32 *, 0));
loop_3:
    temp_16 = M2C_FIELD((sp18 + (var_19 * 4)), s32 *, 0x3C);
    var_22 = var_19 + 1;
    if (temp_16 == 0) {
        goto block_37;
    }
    func_0058BBD4__004543A0(sp, 0, 8);
    sp0 = temp_16;
    sp4 = var_19;
    temp_3 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_3 == M2C_FIELD(arg1, s32 *, 0xC)) {
        goto block_8;
    }
    if (temp_3 == 0) {
        goto block_7;
    }
    M2C_UFIELD(temp_3, 0) = M2C_ULD(sp0);
block_7:
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 8);
    goto block_36;
block_8:
    sp14 = 1;
    temp_4 = (s32) (temp_3 - M2C_FIELD(arg1, s32 *, 0)) >> 3;
    sp10 = temp_4;
    temp_5 = ((u32) temp_4 >= 1U) ? sp1C : sp20;
    temp_2 = temp_4 + *temp_5;
    if (temp_2 != 0) {
        goto block_10;
    }
    var_2 = 0;
    goto block_14;
block_10:
    temp_2_2 = temp_2 * 8;
    var_20 = temp_2_2;
    if (temp_2_2 < 0x81U) {
        goto block_13;
    }
    var_2 = func_003C7EA0__004543A0(var_20, temp_5);
    goto block_15;
block_13:
    var_2 = func_00139810__004543A0((s32) var_20);
    goto block_15;
block_14:
    var_20 = 0;
block_15:
    var_3 = M2C_FIELD(arg1, s32 *, 0);
    var_22 = var_19 + 1;
    var_2_2 = var_2;
    if (var_3 == temp_3) {
        goto block_19;
    }
loop_16:
    if (var_2_2 == 0) {
        goto block_18;
    }
    M2C_UFIELD(var_2_2, 0) = M2C_UFIELD(var_3, 0);
block_18:
    var_3 += 8;
    var_2_2 += 8;
    if (var_3 != temp_3) {
        goto loop_16;
    }
block_19:
    var_3_2 = sp14;
    if (var_3_2 != 1) {
        goto block_24;
    }
    if (var_2_2 != 0) {
        goto block_22;
    }
    var_16 = var_2_2 + 8;
    goto block_29;
block_22:
    M2C_UFIELD(var_2_2, 0) = M2C_UFIELD(sp, 0);
    var_16 = var_2_2 + 8;
    goto block_29;
block_24:
    var_2_3 = var_2_2;
    if (var_3_2 == 0) {
        goto block_28;
    }
loop_25:
    var_3_2 -= 1;
    if (var_2_3 == 0) {
        goto block_27;
    }
    M2C_UFIELD(var_2_3, 0) = M2C_UFIELD(sp, 0);
block_27:
    var_2_3 += 8;
    if (var_3_2 != 0) {
        goto loop_25;
    }
block_28:
    var_16 = var_2_3;
block_29:
    var_3_3 = M2C_FIELD(arg1, s32 *, 0);
    temp_5_2 = M2C_FIELD(arg1, s32 *, 4);
    temp_4_2 = var_3_3;
    if (temp_4_2 == temp_5_2) {
        goto block_31;
    }
loop_30:
    var_3_3 += 8;
    if (var_3_3 != temp_5_2) {
        goto loop_30;
    }
block_31:
    if (temp_4_2 == 0) {
        goto block_35;
    }
    temp_5_3 = ((s32) (M2C_FIELD(arg1, s32 *, 0xC) - temp_4_2) >> 3) * 8;
    if (temp_5_3 < 0x81U) {
        goto block_34;
    }
    func_003C7EF0__004543A0(temp_4_2);
    goto block_35;
block_34:
    func_001395AC__004543A0((void *) temp_4_2, (s32) temp_5_3);
block_35:
    M2C_FIELD(arg1, s32 *, 0) = var_2;
    M2C_FIELD(arg1, s32 *, 4) = var_16;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (var_20 + var_2);
block_36:
    var_5 = 1;
block_37:
    var_19 = var_22;
    if (var_19 < 4) {
        goto loop_3;
    }
    var_4 = sp24;
    if (var_4 < M2C_FIELD(arg0, s32 *, 4)) {
        goto loop_2;
    }
block_39:
    return var_5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004543A0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00454658);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" s32 func_0044F42C__004565D4(s32) __asm__("func_0044F42C");
extern "C" s32 func_00450950__004565D4(s32, s32) __asm__("func_00450950");
extern "C" s32 func_00450AA4__004565D4(s32, s32) __asm__("func_00450AA4");
extern "C" void func_00450C7C__004565D4(s32, s32, s32, s32, s32) __asm__("func_00450C7C");
extern "C" s32 func_00454298__004565D4(s32, void *, void *) __asm__("func_00454298");

extern "C" void func_004565D4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32, s32 arg5, s32 arg6, s32 *arg7) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_20;
    s32 temp_2;
    s32 var_2;
    s32 var_4;
    void *temp_6;

    temp_20 = arg2 * 4;
    temp_17 = *(s32 *)(arg0 + temp_20);
    if ((M2C_FIELD(arg0, u16 *, 0x50) != 0) && (temp_17 != 0) && (func_00450AA4__004565D4(temp_17, func_0044F42C__004565D4(arg3)) != 0)) {
        temp_6 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = func_00454298__004565D4(M2C_FIELD(temp_6, s32 *, 0x18), arg0, temp_6);
        if (temp_2 != 0) {
            temp_16 = *(s32 *)(temp_2 + temp_20);
            if ((temp_16 != 0) && (func_00450AA4__004565D4(temp_16, func_0044F42C__004565D4(arg3)) != 0)) {
                var_2 = temp_17;
                if (func_00450950__004565D4(temp_17, func_0044F42C__004565D4(arg3)) != 0) {
                    var_4 = temp_16;
                } else {
                    var_2 = temp_16;
                    var_4 = temp_17;
                }
                if (arg5 <= 0) {
                    *arg7 = var_2;
                } else {
                    *arg7 = var_4;
                }
            }
        }
    }
    func_00450C7C__004565D4(arg1, arg3, *arg7, arg5, arg6);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004565D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.91 */
extern "C" s32 func_0044F42C__00456704(void *) __asm__("func_0044F42C");
extern "C" s32 func_00450AA4__00456704(s32, s32) __asm__("func_00450AA4");
extern "C" s32 func_00450BCC__00456704(void *, void *) __asm__("func_00450BCC");
extern "C" s32 func_00450C7C__00456704(void *, void *, void *, s32, M2C_UNK) __asm__("func_00450C7C");
extern "C" void *func_00451B00__00456704(void *, s32, s32) __asm__("func_00451B00");
extern "C" void *func_00451BC4__00456704(void *, s32, M2C_UNK) __asm__("func_00451BC4");
extern "C" void *func_00454298__00456704(s32, void *, void *) __asm__("func_00454298");
extern "C" s32 func_004565D4__00456704(void *, void *, s32, void *, void *, s32, M2C_UNK, void *) __asm__("func_004565D4");

extern "C" void *func_00456704(void *arg0, s32 arg1, s32 arg2, void *arg3, void **arg4, s32 arg5) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    void ** &sp8 = *(void ** *)(_sm2f + 0x8);
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_18;
    s32 temp_23;
    s32 var_17;
    s32 var_18;
    s32 var_2_6;
    s32 var_6;
    u8 var_2_2;
    void **var_2_3;
    void **var_2_4;
    void *temp_20;
    void *temp_3;
    void *temp_6;
    void *var_19;
    void *var_2;
    void *var_2_5;

    temp_20 = M2C_FIELD(arg3, void **, 0x68);
    sp4 = arg1;
    sp8 = arg4;
    if (arg5 > 0) {
        var_2_2 = M2C_FIELD(temp_20, u8 *, 0x14);
    } else {
        var_2_2 = M2C_FIELD(temp_20, u8 *, 0x15);
    }
    temp_18 = var_2_2 + arg2;
    if (temp_18 >= 4) {
        var_18 = temp_18 - (((s32) ((temp_18 > -1) ? temp_18 : (temp_18 + 3)) >> 2) * 4);
    } else {
        var_18 = (temp_18 <= -1) ? 3 : temp_18;
    }
    var_19 = NULL;
    var_17 = M2C_FIELD(arg0, u16 *, 0x50) != 0;
    temp_23 = var_18 * 4;
    if (var_17 != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x4C);
        var_19 = func_00454298__00456704(M2C_FIELD(temp_6, s32 *, 0x18), arg0, temp_6);
        if ((var_19 != NULL) && (temp_16 = *(s32 *)(var_19 + temp_23), (temp_16 != 0))) {
            var_17 = (var_19 == NULL) ? 0 : var_17;
            if (func_00450AA4__00456704(temp_16, func_0044F42C__00456704(arg3)) == 0) {
                var_19 = NULL;
                var_17 = 0;
                goto block_11;
            }
        } else {
block_11:
            var_17 = (var_19 == NULL) ? 0 : var_17;
        }
        var_2_3 = var_19 + temp_23;
        if (var_17 == 0) {
            goto block_13;
        }
    } else {
block_13:
        var_2_3 = arg0 + temp_23;
    }
    temp_3 = *var_2_3;
    sp0 = temp_3;
    var_2 = NULL;
    if (temp_3 != temp_20) {
        *sp8 = M2C_FIELD(arg0, void **, 0x4C);
        if (var_17 != 0) {
            var_2_4 = arg0 + temp_23;
            if (temp_3 != NULL) {
                if (func_00451B00__00456704(sp0, 0, func_0044F42C__00456704(arg3)) != NULL) {
                    *sp8 = M2C_FIELD(var_19, void **, 0x4C);
                } else {
                    var_2_4 = arg0 + temp_23;
                    goto block_21;
                }
            } else {
block_21:
                sp0 = *var_2_4;
            }
        }
        if (sp0 == NULL) {
            return NULL;
        }
        if (sp0 == temp_20) {
            return NULL;
        }
        var_2 = NULL;
        if (M2C_FIELD(sp0, s32 *, 0xC) > 0) {
            if (func_0044F42C__00456704(arg3) != 0) {
                if ((arg2 == 1) || (arg2 == -1)) {
                    var_2_5 = func_00451BC4__00456704(sp0, sp4, 1);
                } else {
                    var_2_6 = func_004565D4__00456704(arg0, temp_20, var_18, arg3, sp0, func_00450BCC__00456704(temp_20, arg3), 0, sp);
                    var_6 = 1;
                    goto block_36;
                }
            } else {
                var_2_6 = func_00450C7C__00456704(temp_20, arg3, sp0, func_00450BCC__00456704(temp_20, arg3), 0);
                var_6 = 0;
block_36:
                var_2_5 = func_00451B00__00456704(sp0, var_2_6, var_6);
            }
            var_2 = NULL;
            if (var_2_5 != NULL) {
                temp_16_2 = func_0044F42C__00456704(var_2_5);
                var_2 = NULL;
                if (temp_16_2 == func_0044F42C__00456704(arg3)) {
                    var_2 = var_2_5;
                }
            }
        }
        
        return var_2;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456704);
#endif

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0044DEEC();

extern "C" void func_0045698C(s32 arg0, s32 arg1) {
    func_0044DEEC();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.94; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" u8 *func_003E7534__004569D0(s32 a, s32 b) __asm__("func_003E7534");
extern "C" void func_0030AD58__004569D0(u8 *a) __asm__("func_0030AD58");
extern "C" void func_0045C668__004569D0(void *a, s32 n) __asm__("func_0045C668");
extern "C" s32 func_0044EE30__004569D0(s32 a, s32 b) __asm__("func_0044EE30");
extern "C" s32 func_0044F42C__004569D0(s32 a) __asm__("func_0044F42C");
extern "C" u8 *func_003C7EA0__004569D0(s32 n) __asm__("func_003C7EA0");
extern "C" u8 *func_00139810__004569D0(s32 n) __asm__("func_00139810");
extern "C" u8 *func_0058BAD8__004569D0(void *d, void *s, s32 n) __asm__("func_0058BAD8");
extern "C" void func_003C7EF0__004569D0(void *p) __asm__("func_003C7EF0");
extern "C" void func_001395AC__004569D0(void *p, s32 n) __asm__("func_001395AC");
extern "C" void func_0045C7D0__004569D0(s32 *a, s32 *b) __asm__("func_0045C7D0");
extern "C" s32 func_0058E6C8__004569D0(void) __asm__("func_0058E6C8");
extern "C" void func_0044FBA8__004569D0(s32 a, u8 *b, s32 c, f32 d, f32 e) __asm__("func_0044FBA8");
extern "C" s32 D_00608314__004569D0 __asm__("D_00608314");
extern "C" u32 *D_005DF9C8__004569D0 __asm__("D_005DF9C8");
static inline void give_004569D0(s32 *p, s32 n) { if ((u32)n < 0x81) func_001395AC__004569D0(p, n); else func_003C7EF0__004569D0(p); }
extern "C" void func_004569D0(s32 unused, s32 **a, f32 x, f32 y) {
    struct { s32 *b, *e; s32 pad; s32 *cap; s32 rest[12]; } l;
    s32 id;
    u8 *hero = func_003E7534__004569D0(D_00608314__004569D0, 0);
    if (*(u32 *)(hero + 8) & 0x10000000) func_0030AD58__004569D0(hero);
    l.b = 0; l.e = 0; l.cap = 0;
    func_0045C668__004569D0(&l, 10);
    s32 *v = a[0], *end = a[1];
    if (((s32)end - (s32)v) >> 4) {
        for (; v != end; v += 4) {
            id = v[1];
            if (id == 0 || func_0044EE30__004569D0(id, v[0]) == 0) continue;
            if (func_0044F42C__004569D0(id) != 1) continue;
            s32 *e = l.e;
            if (e != l.cap) { if (e) *e = id; l.e++; continue; }
            u32 cnt = e - l.b;
            s32 n = cnt + (cnt < 1 ? 1 : cnt), bytes = 0;
            s32 *p = 0, *q;
            if (n) { bytes = n * 4; p = (s32 *)((u32)bytes < 0x81 ? func_00139810__004569D0(bytes) : func_003C7EA0__004569D0(bytes)); }
            if (e != l.b) { s32 k = (s32)e - (s32)l.b; q = (s32 *)(func_0058BAD8__004569D0(p, l.b, k) + k); } else q = p;
            *q++ = id;
            if (l.b) give_004569D0(l.b, (l.cap - l.b) * 4);
            l.b = p; l.e = q; l.cap = (s32 *)((s32)p + bytes);
        }
        func_0045C7D0__004569D0(l.b, l.e);
        s32 *it = l.b;
        s32 left = l.e - it, room = (s32)(D_005DF9C8__004569D0[1] - D_005DF9C8__004569D0[0]) >> 2;
        for (; left > 0 && room > 0; left--, it++, room = (s32)(D_005DF9C8__004569D0[1] - D_005DF9C8__004569D0[0]) >> 2) {
            s32 k = room / 3;
            if (k <= 0) k = room;
            if (*it == 0) continue;
            f32 f;
            if (k >= 2 && (f32)func_0058E6C8__004569D0() * 4.656612873077393e-10f <= 0.2f) f = (f32)k * 0.5f; else f = (f32)k;
            func_0044FBA8__004569D0(*it, hero, (s32)f, x, y);
        }
    }
    if (l.b) give_004569D0(l.b, (l.cap - l.b) * 4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004569D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
/* ghidra */
struct code_00456DBC {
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
extern "C" int D_00608E00__00456DBC __asm__("D_00608E00");
extern "C" u32 D_00608DF8__00456DBC __asm__("D_00608DF8");
extern "C" void func_00451560__00456DBC(void *, s32, void *, void *, s32, f32, f32) __asm__("func_00451560");
extern "C" s32 func_00454298__00456DBC(s32, s32, s32) __asm__("func_00454298");
extern "C" void func_00457524__00456DBC(void *) __asm__("func_00457524");
extern "C" void func_00457594__00456DBC(void *, void *, void *) __asm__("func_00457594");

extern "C" void func_00456DBC(void *param_1,s32 param_2,s32 param_3,float param_4,float param_5) {
  void *pvVar1;
  int iVar2;
  s32 lVar3;
  s32 lVar4;
  void *pvVar5;
  s32 lVar6;
  s32 lVar7;
  int iVar8;
  s32 lVar9;
  
  lVar4 = (s32)(int)param_1;
  func_00457524__00456DBC(&D_00608DF8__00456DBC);
  pvVar5 = (void *)param_2;
  func_00457594__00456DBC(&D_00608DF8__00456DBC,param_1,pvVar5);
  lVar9 = (s32)D_00608E00__00456DBC;
  if (0 < lVar9) {
    iVar2 = 0;
    lVar7 = 0;
    do {
      lVar6 = (s32)*(int *)((int)&D_00608DF8__00456DBC + iVar2);
      iVar8 = (int)lVar7 + 1;
      if ((*(short *)(*(int *)((int)&D_00608DF8__00456DBC + iVar2) + 0x50) != 0) &&
         (lVar3 = func_00454298__00456DBC((s32)*(int *)((int)param_1 + 0x18),lVar6,lVar4), lVar3 != 0)) {
        iVar2 = 3;
        do {
          pvVar1 = (void *)*(u32 *)lVar3;
          if (pvVar1 != (void *)0x0) {
            func_00451560__00456DBC(pvVar1,lVar4,pvVar5,(void *)param_3,lVar7,param_4,param_5);
          }
          iVar2 = iVar2 + -1;
          lVar3 = (s32)(int)((u32 *)lVar3 + 1);
        } while (-1 < iVar2);
      }
      iVar2 = 3;
      do {
        pvVar1 = (void *)*(u32 *)lVar6;
        if (pvVar1 != (void *)0x0) {
          func_00451560__00456DBC(pvVar1,lVar4,pvVar5,(void *)param_3,lVar7,param_4,param_5);
        }
        iVar2 = iVar2 + -1;
        lVar6 = (s32)(int)((u32 *)lVar6 + 1);
      } while (-1 < iVar2);
      iVar2 = iVar8 * 4;
      lVar7 = (s32)iVar8;
    } while (iVar8 < lVar9);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456DBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 624/624 seeds, cover 0.99; arm 24/24 states, cover 0.44 (drafted by LLM) */
extern "C" f32 D_0066A56C__00456F30 __asm__("D_0066A56C");
extern "C" f32 D_0066A570__00456F30 __asm__("D_0066A570");
extern "C" f32 D_0066A574__00456F30 __asm__("D_0066A574");
extern "C" u8 D_00698498__00456F30[] __asm__("D_00698498");
extern "C" u8 D_006984A8__00456F30[] __asm__("D_006984A8");
extern "C" void func_003FC198__00456F30(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00456F30(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_004397A8__00456F30(void *, void *, void *, void *) __asm__("func_004397A8");
extern "C" s32 func_0044EE30__00456F30(void *, void *) __asm__("func_0044EE30");
extern "C" s32 func_0044F42C__00456F30(void *) __asm__("func_0044F42C");

extern "C" void *func_00456F30(void *object, void *position, void *direction, void *output, s32 type, s32 check)
{
    u8 frame[0x100];
    u8 *self = (u8 *)object;
    u8 *pos = (u8 *)position;
    u8 *dir = (u8 *)direction;
    u8 *out = (u8 *)output;
    u8 *zero = D_006984A8__00456F30;
    u8 *other = D_00698498__00456F30;
    f32 bestDist = D_0066A56C__00456F30;
    s32 count;
    s32 i;

    *(s32 *)(frame + 0xE0) = type;
    *(s32 *)(frame + 0xE4) = check;
    *(u8 **)(frame + 0xE8) = (u8 *)0;
    *(s32 *)(frame + 0xEC) = 0;

    if (*(f32 *)(dir + 0x00) != *(f32 *)(zero + 0x00) ||
        *(f32 *)(dir + 0x04) != *(f32 *)(zero + 0x04) ||
        *(f32 *)(dir + 0x08) != *(f32 *)(zero + 0x08)) {
        *(s32 *)(frame + 0xEC) = 1;
    }

    if (*(s32 *)(frame + 0xEC)) {
        f32 z = *(f32 *)(dir + 0x08);
        f32 x = *(f32 *)(dir + 0x00);
        f32 y = *(f32 *)(dir + 0x04);
        f32 lenSq = x * x + y * y + z * z;

        if (D_0066A570__00456F30 < lenSq) {
            f32 scale = EE_DIV(D_0066A574__00456F30, EE_SQRT(lenSq));
            *(f32 *)(frame + 0x08) = scale * z;
            *(f32 *)(frame + 0x00) = scale * x;
            *(f32 *)(frame + 0x04) = scale * y;
        } else {
            *(f32 *)(frame + 0x00) = x;
            *(f32 *)(frame + 0x04) = y;
            *(f32 *)(frame + 0x08) = z;
        }
    } else {
        *(f32 *)(frame + 0x00) = *(f32 *)(zero + 0x00);
        *(f32 *)(frame + 0x04) = *(f32 *)(zero + 0x04);
        *(f32 *)(frame + 0x08) = *(f32 *)(zero + 0x08);
    }

    *(f32 *)(frame + 0x10) = *(f32 *)(zero + 0x00);
    *(f32 *)(frame + 0x14) = *(f32 *)(zero + 0x04);
    *(f32 *)(frame + 0x18) = *(f32 *)(zero + 0x08);
    *(s32 *)(frame + 0xF4) = (type == 1);
    *(s32 *)(frame + 0xF0) = (type == 0);

    if (*(s32 *)(frame + 0xF0)) {
        count = *(s32 *)(self + 0x04);
    } else if (*(s32 *)(frame + 0xF4)) {
        count = *(s32 *)(self + 0x0C);
    } else {
        count = *(s32 *)(self + 0x14);
    }

    for (i = 0; i < count; i = *(s32 *)(frame + 0xF8)) {
        u8 *array;
        u8 *item;
        s32 segments;
        s32 j;
        f32 nearestDist;
        f32 x;
        f32 y;
        f32 z;
        f32 lenSq;

        if (*(s32 *)(frame + 0xF0)) {
            array = *(u8 **)(self + 0x00);
        } else if (*(s32 *)(frame + 0xF4)) {
            array = *(u8 **)(self + 0x08);
        } else {
            array = *(u8 **)(self + 0x10);
        }

        item = *(u8 **)(array + i * 4);
        *(s32 *)(frame + 0xF8) = i + 1;

        if (!item) {
            continue;
        }
        if (!func_0044EE30__00456F30(item, self)) {
            continue;
        }
        if (func_0044F42C__00456F30(item) != *(s32 *)(frame + 0xE0)) {
            continue;
        }

        segments = *(s32 *)(item + 0x04) - 1;
        nearestDist = D_0066A56C__00456F30;
        *(f32 *)(frame + 0x20) = *(f32 *)(zero + 0x00);
        *(f32 *)(frame + 0x24) = *(f32 *)(zero + 0x04);
        *(f32 *)(frame + 0x28) = *(f32 *)(zero + 0x08);

        for (j = 0; j < segments; j++) {
            s32 index;
            s32 next = j + 1;
            u8 *vertex;
            f32 px;
            f32 py;
            f32 pz;
            f32 dx;
            f32 dy;
            f32 dz;
            f32 distSq;

            if (j < 0) {
                index = 0;
            } else {
                s32 n = *(s32 *)(item + 0x04);
                index = j < n ? j : n - 1;
            }

            vertex = *(u8 **)(item + 0x00) + index * 0x0C;
            *(f32 *)(frame + 0x30) = *(f32 *)(vertex + 0x00);
            *(f32 *)(frame + 0x34) = *(f32 *)(vertex + 0x04);
            *(f32 *)(frame + 0x38) = *(f32 *)(vertex + 0x08);

            if (next < 0) {
                index = 0;
            } else {
                s32 n = *(s32 *)(item + 0x04);
                index = next < n ? next : n - 1;
            }

            vertex = *(u8 **)(item + 0x00) + index * 0x0C;
            *(f32 *)(frame + 0x40) = *(f32 *)(vertex + 0x00);
            *(f32 *)(frame + 0x44) = *(f32 *)(vertex + 0x04);
            *(f32 *)(frame + 0x48) = *(f32 *)(vertex + 0x08);

            func_004397A8__00456F30(pos, frame + 0x30, frame + 0x40, frame + 0x50);

            px = *(f32 *)(frame + 0x50);
            py = *(f32 *)(frame + 0x54);
            pz = *(f32 *)(frame + 0x58);
            dx = px - *(f32 *)(pos + 0x00);
            dy = py - *(f32 *)(pos + 0x04);
            dz = pz - *(f32 *)(pos + 0x08);

            *(f32 *)(frame + 0x60) = dx;
            *(f32 *)(frame + 0x64) = dy;
            *(f32 *)(frame + 0x68) = dz;

            distSq = dx * dx + dy * dy + dz * dz;
            if (distSq < nearestDist) {
                nearestDist = distSq;
                *(f32 *)(frame + 0x10) = px;
                *(f32 *)(frame + 0x14) = py;
                *(f32 *)(frame + 0x18) = pz;
                *(f32 *)(frame + 0x20) = *(f32 *)(frame + 0x40);
                *(f32 *)(frame + 0x24) = *(f32 *)(frame + 0x44);
                *(f32 *)(frame + 0x28) = *(f32 *)(frame + 0x48);
            }
        }

        x = *(f32 *)(frame + 0x20) - *(f32 *)(pos + 0x00);
        y = *(f32 *)(frame + 0x24) - *(f32 *)(pos + 0x04);
        z = *(f32 *)(frame + 0x28) - *(f32 *)(pos + 0x08);

        *(f32 *)(frame + 0x40) = x;
        *(f32 *)(frame + 0x44) = y;
        *(f32 *)(frame + 0x48) = z;

        lenSq = x * x + y * y + z * z;
        if (D_0066A570__00456F30 < lenSq) {
            f32 scale = EE_DIV(D_0066A574__00456F30, EE_SQRT(lenSq));
            *(f32 *)(frame + 0x48) = z * scale;
            *(f32 *)(frame + 0x40) = x * scale;
            *(f32 *)(frame + 0x44) = y * scale;
        }

        x = *(f32 *)(frame + 0x40);
        y = *(f32 *)(frame + 0x44);
        z = *(f32 *)(frame + 0x48);
        *(f32 *)(frame + 0x30) = x;
        *(f32 *)(frame + 0x34) = y;
        *(f32 *)(frame + 0x38) = z;

        if (nearestDist < bestDist) {
            if (*(s32 *)(frame + 0xEC)) {
                f32 dot = *(f32 *)(frame + 0x00) * x
                        + *(f32 *)(frame + 0x04) * y
                        + *(f32 *)(frame + 0x08) * z;
                if (!(0.0f < dot)) {
                    continue;
                }
            }

            *(u8 **)(frame + 0xE8) = item;
            bestDist = nearestDist;
            *(f32 *)(out + 0x00) = *(f32 *)(frame + 0x10);
            *(f32 *)(out + 0x04) = *(f32 *)(frame + 0x14);
            *(f32 *)(out + 0x08) = *(f32 *)(frame + 0x18);
        }
    }

    if (!*(u8 **)(frame + 0xE8)) {
        if (*(s32 *)(frame + 0xEC)) {
            return func_00456F30(self, pos, zero, out,
                                 *(s32 *)(frame + 0xE0), 0);
        }
    } else if (*(s32 *)(frame + 0xE4)) {
        f32 px = *(f32 *)(pos + 0x00);
        f32 py = *(f32 *)(pos + 0x04);
        f32 pz = *(f32 *)(pos + 0x08);
        f32 ox = *(f32 *)(out + 0x00);
        f32 oy = *(f32 *)(out + 0x04);
        f32 oz = *(f32 *)(out + 0x08);
        f32 zx = *(f32 *)(zero + 0x00);
        f32 zy = *(f32 *)(zero + 0x04);
        f32 zz = *(f32 *)(zero + 0x08);
        f32 ax = *(f32 *)(other + 0x00);
        f32 ay = *(f32 *)(other + 0x04);
        f32 az = *(f32 *)(other + 0x08);
        s32 hit;

        *(f32 *)(frame + 0x70) = px;
        *(f32 *)(frame + 0x74) = py;
        *(f32 *)(frame + 0x78) = pz;
        *(f32 *)(frame + 0x7C) = ox;
        *(f32 *)(frame + 0x80) = oy;
        *(f32 *)(frame + 0x84) = oz;
        *(f32 *)(frame + 0xA0) = zx;
        *(f32 *)(frame + 0xA4) = zy;
        *(u8 *)(frame + 0xD2) = 0;
        *(u8 *)(frame + 0xD3) = 0;
        *(u8 *)(frame + 0xD0) = 0;
        *(u8 *)(frame + 0xD1) = 0;
        *(s32 *)(frame + 0xC8) = 0;
        *(s32 *)(frame + 0xCC) = 0;
        *(s32 *)(frame + 0xBC) = 0;
        *(f32 *)(frame + 0x94) = ax;
        *(f32 *)(frame + 0x98) = ay;
        *(f32 *)(frame + 0x9C) = az;
        *(f32 *)(frame + 0x88) = zx;
        *(f32 *)(frame + 0x8C) = zy;
        *(f32 *)(frame + 0x90) = zz;
        *(f32 *)(frame + 0xA8) = zz;
        *(f32 *)(frame + 0xAC) = ax;
        *(f32 *)(frame + 0xB0) = ay;
        *(f32 *)(frame + 0xB4) = az;
        *(s32 *)(frame + 0xC0) = 0;
        *(s32 *)(frame + 0xB8) = 0;

        hit = func_003FC2C8__00456F30(frame + 0x70, 0x4003, 0, (void *)0);
        if (hit) {
            *(u8 **)(frame + 0xE8) = (u8 *)0;
        }
        func_003FC198__00456F30(frame + 0x70);
    }

    return *(u8 **)(frame + 0xE8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456F30);
#endif

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "dlabel D_0066A578\n"
        "    .float 3.402823466e+38\n"
        "enddlabel D_0066A578\n"
        ".section .text");
#endif
extern "C" f32 D_0066A578__004574E4 __asm__("D_0066A578");
extern "C" s32 func_004574E4(s32 param_1) { char *p = (char *)param_1; s32 i; u32 *q; *(u32 *)(p + 8) = 0; f32 v = D_0066A578__004574E4; i = 1; q = (u32 *)(p + 4); *(f32 *)(p + 0xc) = v; *(f32 *)(p + 0x10) = v; do { *q = 0; i--; q--; } while (i >= 0); return param_1; }

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00457524(...);
extern "C" int D_0066A57C;
extern "C" void func_00453C68__00457524(int *, s32) __asm__("func_00453C68");

extern "C" void func_00457524(int *param_1) {
  int *piVar1;
  int iVar2;
  
  iVar2 = 1;
  piVar1 = param_1;
  do {
    if (*piVar1 != 0) {
      func_00453C68__00457524(*piVar1,0);
      *piVar1 = 0;
    }
    iVar2 = iVar2 + -1;
    piVar1 = piVar1 + 1;
  } while (-1 < iVar2);
  param_1[2] = 0;
  iVar2 = D_0066A57C;
  param_1[4] = D_0066A57C;
  param_1[3] = iVar2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457524);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 40/40 seeds, cover 0.80 */
/* m2c --context */
extern "C" void func_0030AD58__00457594(void *) __asm__("func_0030AD58");
extern "C" s32 func_00453A34__00457594(void *, void *) __asm__("func_00453A34");
extern "C" void func_00453C68__00457594(void *, s32) __asm__("func_00453C68");
extern "C" void func_00457594(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 sp20;
    f32 sp24;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 sp50;
    f32 sp54;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_19;
    s32 var_18;
    s32 var_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;

    temp_19 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x18), s32 *, 4);
    if (M2C_FIELD(arg2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00457594(arg2);
    }
    temp_2 = M2C_FIELD(arg2, void **, 0x30);
    spv0.x = M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_2, f32 *, 8);
    if (M2C_FIELD(arg2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00457594(arg2);
    }
    temp_2_3 = M2C_FIELD(arg2, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_3, f32 *, 0x20);
    spv10.x = temp_f2;
    temp_2_4 = temp_2_3 + 0x20;
    spv10.y = M2C_FIELD(temp_2_4, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_2_4, f32 *, 8);
    temp_f3 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1);
    sp20 = temp_f2;
    spv10.z = temp_f1;
    sp24 = temp_f1;
    if (temp_f3 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f3);
        sp24 = temp_f1 * temp_f0;
        sp20 = temp_f2 * temp_f0;
    }
    var_18 = 0;
    if (temp_19 > 0) {
        do {
            temp_17 = *(s32 *)((var_18 * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0x18), s32 *, 0));
            func_00453A34__00457594(&spv30.x, temp_17);
            temp_f5 = spv30.x - spv0.x;
            temp_f1_2 = spv30.y - spv0.y;
            temp_f3_2 = temp_f5 * temp_f5;
            spv40.x = temp_f5;
            temp_f4 = spv30.z - spv0.z;
            sp50 = temp_f5;
            spv40.y = temp_f1_2;
            temp_f2_2 = temp_f4 * temp_f4;
            spv40.z = temp_f4;
            sp54 = temp_f4;
            temp_f3_3 = temp_f3_2 + temp_f2_2;
            temp_f20 = temp_f3_2 + (temp_f1_2 * temp_f1_2) + temp_f2_2;
            if (temp_f3_3 > 9.9999994e-11f) {
                temp_f0_2 = 1.0f / sqrtf(temp_f3_3);
                sp54 = temp_f4 * temp_f0_2;
                sp50 = temp_f5 * temp_f0_2;
            }
            var_2 = 1;
            if (!(((sp20 * sp50) + (sp24 * sp54)) >= 0.2f)) {
                var_2 = 0;
            }
            if (var_2 != 0) {
                temp_f0_3 = M2C_FIELD(arg0, f32 *, 0xC);
                if (temp_f20 < temp_f0_3) {
                    M2C_FIELD(arg0, f32 *, 0x10) = temp_f0_3;
                    M2C_FIELD(arg0, void **, 4) = (void *) M2C_FIELD(arg0, void **, 0);
                    M2C_FIELD(arg0, f32 *, 0xC) = temp_f20;
                    M2C_FIELD(arg0, void **, 0) = temp_17;
                    func_00453C68__00457594(temp_17, 1);
                    goto block_19;
                }
                if (temp_f20 < M2C_FIELD(arg0, f32 *, 0x10)) {
                    temp_4 = M2C_FIELD(arg0, void **, 4);
                    if (temp_4 != NULL) {
                        func_00453C68__00457594(temp_4, 0);
                    }
                    func_00453C68__00457594(temp_17, 1);
                    M2C_FIELD(arg0, void **, 4) = temp_17;
                    M2C_FIELD(arg0, f32 *, 0x10) = temp_f20;
block_19:
                    if (M2C_FIELD(arg0, s32 *, 8) < 2) {
                        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
                    }
                }
            }
            var_18 += 1;
        } while (var_18 < temp_19);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457594);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 299/299 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_003D8DA4__00457848(void) __asm__("func_003D8DA4");
extern "C" M2C_UNK *D_00608E20__00457848 __asm__("D_00608E20");
extern "C" s32 D_00608E2C__00457848 __asm__("D_00608E2C");
extern "C" s32 D_00608E30__00457848 __asm__("D_00608E30");
extern "C" s32 D_00608E34__00457848 __asm__("D_00608E34");
extern "C" s32 D_00608E38__00457848 __asm__("D_00608E38");
extern "C" M2C_UNK D_00698398__00457848 __asm__("D_00698398");
extern "C" M2C_UNK D_006983C0__00457848 __asm__("D_006983C0");
extern "C" M2C_UNK D_006983E8__00457848 __asm__("D_006983E8");

extern "C" s32 func_00457848(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK **var_4;
    M2C_UNK *temp_3;
    M2C_UNK *var_2;
    s32 var_5;
    u32 temp_lo;
    u32 temp_lo_2;
    u32 temp_lo_3;

    if (D_00608E2C__00457848 == 0) {
        M2C_FIELD(&D_00698398__00457848, s32 *, 0) = 0;
        M2C_FIELD(&D_00698398__00457848, u32 *, 8) = 8U;
        M2C_FIELD(&D_00698398__00457848, s32 *, 0x10) = 0x100;
        M2C_FIELD(&D_00698398__00457848, u32 *, 0xC) = 4U;
        M2C_FIELD(&D_00698398__00457848, s32 *, 0x18) = 1;
        M2C_FIELD(&D_00698398__00457848, s32 *, 0x1C) = func_003D8DA4__00457848();
        temp_lo = (u32) M2C_FIELD(&D_00698398__00457848, u32 *, 8) / (u32) M2C_FIELD(&D_00698398__00457848, u32 *, 0xC);
        D_00608E2C__00457848 = 1;
        M2C_FIELD(&D_00698398__00457848, s32 *, 0x20) = 1;
        M2C_FIELD(&D_00698398__00457848, s32 *, 0x14) = 0;
        M2C_FIELD(&D_00698398__00457848, s32 *, 4) = 0;
        M2C_FIELD(&D_00698398__00457848, u32 *, 8) = (u32) ((!(M2C_FIELD(&D_00698398__00457848, u32 *, 8) & (M2C_FIELD(&D_00698398__00457848, u32 *, 0xC) - 1)) ? temp_lo : (temp_lo + 1)) * M2C_FIELD(&D_00698398__00457848, u32 *, 0xC));
    }
    if (D_00608E30__00457848 == 0) {
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0) = 0;
        M2C_FIELD(&D_006983C0__00457848, u32 *, 8) = 0x20U;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0x10) = 0x80;
        M2C_FIELD(&D_006983C0__00457848, u32 *, 0xC) = 4U;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0x18) = 1;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0x1C) = func_003D8DA4__00457848();
        temp_lo_2 = (u32) M2C_FIELD(&D_006983C0__00457848, u32 *, 8) / (u32) M2C_FIELD(&D_006983C0__00457848, u32 *, 0xC);
        D_00608E30__00457848 = 1;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0x20) = 1;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0x14) = 0;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 4) = 0;
        M2C_FIELD(&D_006983C0__00457848, u32 *, 8) = (u32) ((!(M2C_FIELD(&D_006983C0__00457848, u32 *, 8) & (M2C_FIELD(&D_006983C0__00457848, u32 *, 0xC) - 1)) ? temp_lo_2 : (temp_lo_2 + 1)) * M2C_FIELD(&D_006983C0__00457848, u32 *, 0xC));
    }
    if (D_00608E34__00457848 == 0) {
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0) = 0;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0x10) = 4;
        M2C_FIELD(&D_006983E8__00457848, u32 *, 0xC) = 4U;
        M2C_FIELD(&D_006983E8__00457848, u32 *, 8) = 0x400U;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0x18) = 1;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0x1C) = func_003D8DA4__00457848();
        temp_lo_3 = (u32) M2C_FIELD(&D_006983E8__00457848, u32 *, 8) / (u32) M2C_FIELD(&D_006983E8__00457848, u32 *, 0xC);
        D_00608E34__00457848 = 1;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0x20) = 1;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0x14) = 0;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 4) = 0;
        M2C_FIELD(&D_006983E8__00457848, u32 *, 8) = (u32) ((!(M2C_FIELD(&D_006983E8__00457848, u32 *, 8) & (M2C_FIELD(&D_006983E8__00457848, u32 *, 0xC) - 1)) ? temp_lo_3 : (temp_lo_3 + 1)) * M2C_FIELD(&D_006983E8__00457848, u32 *, 0xC));
    }
    if (D_00608E38__00457848 == 0) {
        D_00608E38__00457848 = 1;
        M2C_FIELD(&D_00608E20__00457848, M2C_UNK **, 0) = &D_00698398__00457848;
        M2C_FIELD(&D_00608E20__00457848, M2C_UNK **, 4) = &D_006983C0__00457848;
        M2C_FIELD(&D_00608E20__00457848, M2C_UNK **, 8) = &D_006983E8__00457848;
    }
    var_5 = 0;
    var_4 = &D_00608E20__00457848;
loop_9:
    temp_3 = *var_4;
    var_2 = temp_3;
    if (!((u32) arg0 >= (u32) M2C_FIELD(temp_3, u32 *, 8))) {
        return (s32) var_2;
    }
    var_5 += 1;
    var_4 += 1;
    if (var_5 >= 3) {
        var_2 = NULL;
    } else {
        goto loop_9;
    }
    return (s32) var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457848);
#endif
