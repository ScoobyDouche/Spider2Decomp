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

INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F7224);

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
