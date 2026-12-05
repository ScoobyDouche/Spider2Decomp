#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A5E50);

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6418);

extern "C" M2C_UNK func_002B399C();
extern "C" s32 func_00410110(s32);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_001A6598(s32 arg0) {
    s32 temp_2;

    func_002B399C();
    temp_2 = func_00410110(arg0 + 0x118);
    if (temp_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2);
    }
}

extern "C" M2C_UNK func_002B3A00__001A65DC(void *) __asm__("func_002B3A00");
extern "C" s32 func_0030A308__001A65DC() __asm__("func_0030A308");
extern "C" void *func_004304B0__001A65DC(s32, M2C_UNK, s32) __asm__("func_004304B0");
extern "C" s32 D_005E2710__001A65DC __asm__("D_005E2710");

extern "C" void func_001A65DC(void *arg0) {
    s32 temp_16;

    func_002B3A00__001A65DC(arg0);
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    temp_16 = D_005E2710__001A65DC + 0xA8;
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) M2C_FIELD(func_004304B0__001A65DC(temp_16, 0, func_0030A308__001A65DC()), s32 *, 0x38);
}

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6634);

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__001A6690(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__001A6690(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001A6690(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__001A6690(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__001A6690(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_001A6690(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__001A6690(var_17);
                } else {
                    var_16 = func_00139810__001A6690(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__001A6690(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__001A6690(temp_4, temp_5);
                } else {
                    func_001395AC__001A6690(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__001A6690(var_17);
                } else {
                    var_2 = func_00139810__001A6690(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6690);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A67F8);

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__001A69A0(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__001A69A0(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001A69A0(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__001A69A0(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__001A69A0(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_001A69A0(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__001A69A0(var_17);
                } else {
                    var_16 = func_00139810__001A69A0(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__001A69A0(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__001A69A0(temp_4, temp_5);
                } else {
                    func_001395AC__001A69A0(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__001A69A0(var_17);
                } else {
                    var_2 = func_00139810__001A69A0(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A69A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 168/168 seeds, cover 0.86 */
extern "C" M2C_UNK func_001395AC__001A6B08(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__001A6B08(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001A6B08(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__001A6B08(s32, u32) __asm__("func_003C7EF0");

extern "C" void func_001A6B08(void *arg0, u32 arg1) {
    s32 temp_17;
    s32 temp_19;
    s32 temp_20;
    s32 temp_4;
    s32 temp_5;
    s32 var_17;
    s32 var_20;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5_2;
    u32 var_16;

    temp_17 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_17) >> 3) >= arg1) {
        goto block_24;
    }
    temp_19 = M2C_FIELD(arg0, s32 *, 4);
    temp_20 = (s32) (temp_19 - temp_17) >> 3;
    if (temp_17 == 0) {
        goto block_17;
    }
    temp_2 = arg1 * 8;
    if (arg1 == 0) {
        goto block_6;
    }
    var_16 = temp_2;
    if (temp_2 < 0x81U) {
        goto block_5;
    }
    var_2 = func_003C7EA0__001A6B08(var_16);
    goto block_7;
block_5:
    var_2 = func_00139810__001A6B08(var_16);
    goto block_7;
block_6:
    var_2 = 0;
    var_16 = 0;
block_7:
    var_4 = temp_17;
    var_20 = temp_20 * 8;
    var_3 = var_2;
    if (var_4 == temp_19) {
        goto block_11;
    }
loop_8:
    if (var_3 == 0) {
        goto block_10;
    }
    M2C_UFIELD(var_3, 0) = M2C_UFIELD(var_4, 0);
block_10:
    var_4 += 8;
    var_3 += 8;
    if (var_4 != temp_19) {
        goto loop_8;
    }
block_11:
    var_3_2 = M2C_FIELD(arg0, s32 *, 0);
    var_17 = var_2;
    temp_5 = M2C_FIELD(arg0, s32 *, 4);
    temp_4 = var_3_2;
    if (temp_4 == temp_5) {
        goto block_13;
    }
loop_12:
    var_3_2 += 8;
    if (var_3_2 != temp_5) {
        goto loop_12;
    }
block_13:
    if (temp_4 == 0) {
        goto block_23;
    }
    temp_5_2 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 3) * 8;
    if (temp_5_2 < 0x81U) {
        goto block_16;
    }
    func_003C7EF0__001A6B08(temp_4, temp_5_2);
    goto block_23;
block_16:
    func_001395AC__001A6B08(temp_4, temp_5_2);
    goto block_23;
block_17:
    temp_2_2 = arg1 * 8;
    if (arg1 == 0) {
        goto block_21;
    }
    var_16 = temp_2_2;
    if (temp_2_2 < 0x81U) {
        goto block_20;
    }
    var_2_2 = func_003C7EA0__001A6B08(var_16);
    goto block_22;
block_20:
    var_2_2 = func_00139810__001A6B08(var_16);
    goto block_22;
block_21:
    var_2_2 = 0;
    var_16 = 0;
block_22:
    var_17 = var_2_2;
    var_20 = temp_20 * 8;
block_23:
    M2C_FIELD(arg0, s32 *, 0) = var_17;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (var_20 + var_17);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_16 + var_17);
block_24:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6B08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 141/141 seeds, cover 0.90 */
extern "C" M2C_UNK func_001395AC__001A6CB8(s32, u32) __asm__("func_001395AC");
extern "C" s32 func_00139810__001A6CB8(u32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001A6CB8(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__001A6CB8(s32, u32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__001A6CB8(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_001A6CB8(void *arg0, u32 arg1) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_17;

    temp_18 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_18) >> 2) < arg1) {
        temp_20 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_18 != 0) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_16 = func_003C7EA0__001A6CB8(var_17);
                } else {
                    var_16 = func_00139810__001A6CB8(var_17);
                }
            } else {
                var_16 = 0;
                var_17 = 0;
            }
            if (temp_20 != temp_18) {
                func_0058BAD8__001A6CB8(var_16, temp_18, temp_20 - temp_18);
            }
            temp_4 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__001A6CB8(temp_4, temp_5);
                } else {
                    func_001395AC__001A6CB8(temp_4, temp_5);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_17 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__001A6CB8(var_17);
                } else {
                    var_2 = func_00139810__001A6CB8(var_17);
                }
            } else {
                var_2 = 0;
                var_17 = 0;
            }
            var_16 = var_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_16;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_17 + var_16);
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (temp_20 - temp_18) >> 2) * 4) + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6CB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 168/168 seeds, cover 0.88 */
extern "C" M2C_UNK func_001395AC__001A6E20(void *, u32, void *) __asm__("func_001395AC");
extern "C" void *func_00139810__001A6E20(u32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__001A6E20(u32) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__001A6E20(void *, u32, void *) __asm__("func_003C7EF0");

extern "C" void func_001A6E20(void *arg0, u32 arg1) {
    s32 temp_20;
    s32 var_20;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5_2;
    u32 var_17;
    void *temp_16;
    void *temp_19;
    void *temp_4;
    void *temp_5;
    void *var_16;
    void *var_2;
    void *var_3;
    void *var_4;
    void *var_5;
    void *var_6;

    temp_16 = M2C_FIELD(arg0, void **, 0);
    if ((u32) ((s32) (M2C_FIELD(arg0, void **, 0xC) - (s32) temp_16) >> 4) >= arg1) {
        goto block_24;
    }
    temp_19 = M2C_FIELD(arg0, void **, 4);
    temp_20 = (s32) (temp_19 - (s32) temp_16) >> 4;
    if (temp_16 == NULL) {
        goto block_17;
    }
    temp_2 = arg1 * 0x10;
    if (arg1 == 0) {
        goto block_6;
    }
    var_17 = temp_2;
    if (temp_2 < 0x81U) {
        goto block_5;
    }
    var_6 = func_003C7EA0__001A6E20(var_17);
    goto block_7;
block_5:
    var_6 = func_00139810__001A6E20(var_17);
    goto block_7;
block_6:
    var_6 = NULL;
    var_17 = 0;
block_7:
    var_5 = temp_16;
    var_20 = temp_20 * 0x10;
    var_4 = var_6;
    if (var_5 == temp_19) {
        goto block_11;
    }
loop_8:
    if (var_4 == NULL) {
        goto block_10;
    }
    M2C_FIELD(var_4, s32 *, 0) = (s32) M2C_FIELD(var_5, s32 *, 0);
    M2C_FIELD(var_4, s32 *, 4) = (s32) M2C_FIELD(var_5, s32 *, 4);
    M2C_FIELD(var_4, s32 *, 8) = (s32) M2C_FIELD(var_5, s32 *, 8);
    M2C_FIELD(var_4, u8 *, 0xC) = (u8) M2C_FIELD(var_5, u8 *, 0xC);
    M2C_FIELD(var_4, u8 *, 0xD) = (u8) M2C_FIELD(var_5, u8 *, 0xD);
    M2C_FIELD(var_4, u8 *, 0xE) = (u8) M2C_FIELD(var_5, u8 *, 0xE);
block_10:
    var_5 += 0x10;
    var_4 += 0x10;
    if (var_5 != temp_19) {
        goto loop_8;
    }
block_11:
    var_3 = M2C_FIELD(arg0, void **, 0);
    var_16 = var_6;
    temp_5 = M2C_FIELD(arg0, void **, 4);
    temp_4 = var_3;
    if (temp_4 == temp_5) {
        goto block_13;
    }
loop_12:
    var_3 += 0x10;
    if (var_3 != temp_5) {
        goto loop_12;
    }
block_13:
    if (temp_4 == NULL) {
        goto block_23;
    }
    temp_5_2 = ((s32) (M2C_FIELD(arg0, void **, 0xC) - (s32) temp_4) >> 4) * 0x10;
    if (temp_5_2 < 0x81U) {
        goto block_16;
    }
    func_003C7EF0__001A6E20(temp_4, temp_5_2, var_6);
    goto block_23;
block_16:
    func_001395AC__001A6E20(temp_4, temp_5_2, var_6);
    goto block_23;
block_17:
    temp_2_2 = arg1 * 0x10;
    if (arg1 == 0) {
        goto block_21;
    }
    var_17 = temp_2_2;
    if (temp_2_2 < 0x81U) {
        goto block_20;
    }
    var_2 = func_003C7EA0__001A6E20(var_17);
    goto block_22;
block_20:
    var_2 = func_00139810__001A6E20(var_17);
    goto block_22;
block_21:
    var_2 = NULL;
    var_17 = 0;
block_22:
    var_16 = var_2;
    var_20 = temp_20 * 0x10;
block_23:
    M2C_FIELD(arg0, void **, 0) = var_16;
    M2C_FIELD(arg0, void **, 4) = (void *) (var_20 + var_16);
    M2C_FIELD(arg0, void **, 0xC) = (void *) (var_17 + var_16);
block_24:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6E20);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001A5E50", func_001A6FF0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062C4A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062C668);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062C938);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062CC10);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062CEE8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D1C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D498);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D658);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D720);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D7F0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D908);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062D9D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DB60);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DC28);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DCF0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DDB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DE80);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DF48);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062DF68);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E030);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E050);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E088);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E150);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E170);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E1A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E270);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E350);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E440);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E520);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E8E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062E9D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EAC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EBC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062ECC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EDD0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EED8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062EFC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F1C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F2C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F3C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F4C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F5C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F6C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F7B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062F8B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FAE0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FD00);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FF20);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_0062FFB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A5E50", D_00630290);
