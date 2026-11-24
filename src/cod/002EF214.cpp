#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__002EF214(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EF214 __asm__("D_006463B8");

extern "C" void func_002EF214(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EF214;
    if (temp_5 != 0) {
        func_003C7EF0__002EF214(arg0, temp_5);
    }
}

extern "C" int func_002EF244(void) {
    return 9;
}

extern "C" int func_002EF24C(void) {
    return 0;
}

extern "C" M2C_UNK func_003C7EF0__002EF254(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EF254 __asm__("D_006463B8");

extern "C" void func_002EF254(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EF254;
    if (temp_5 != 0) {
        func_003C7EF0__002EF254(arg0, temp_5);
    }
}

extern "C" int func_002EF284(void) {
    return 10;
}

extern "C" M2C_UNK func_003C7EF0__002EF28C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EF28C __asm__("D_006463B8");

extern "C" void func_002EF28C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EF28C;
    if (temp_5 != 0) {
        func_003C7EF0__002EF28C(arg0, temp_5);
    }
}

extern "C" int func_002EF2BC(void) {
    return 11;
}

extern "C" M2C_UNK func_003C7EF0__002EF2C4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EF2C4 __asm__("D_006463B8");

extern "C" void func_002EF2C4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EF2C4;
    if (temp_5 != 0) {
        func_003C7EF0__002EF2C4(arg0, temp_5);
    }
}

extern "C" int func_002EF2F4(void) {
    return 13;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__002EF2FC(void *) __asm__("func_0030AD58");

extern "C" void *func_002EF2FC(void *arg0, void **arg1) {
    void *temp_16;
    void *temp_3;
    void *temp_3_2;

    temp_16 = M2C_FIELD(*arg1, void **, 0x16C);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002EF2FC(temp_16);
    }
    temp_3 = M2C_FIELD(temp_16, void **, 0x30);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0x30);
    temp_3_2 = temp_3 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EF2FC);
#endif

extern "C" void *func_002EF36C(void *arg0, void *arg1) {
    void *temp_5;

    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    temp_5 = arg1 + 0xC;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    return arg0;
}

struct Unk002EF390_0;
struct Unk002EF390_1;
struct Unk002EF390_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk002EF390_1 {
    float f0;
    float f4;
    float f8;
};
extern "C" Unk002EF390_0 D_00683EF0;

extern "C" Unk002EF390_1* func_002EF390(Unk002EF390_1* a4) {
    a4->f0 = (&D_00683EF0)->f0;
    a4->f4 = (&D_00683EF0)->f4;
    a4->f8 = (&D_00683EF0)->f8;
    return a4;
}

extern "C" int func_002EF3B8(void) {
    return 0;
}

extern "C" int func_002EF3C0(void) {
    return 0;
}

extern "C" int func_002EF3C8(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EF3D0);

extern "C" M2C_UNK func_002EE0A8(M2C_UNK, M2C_UNK);

extern "C" void func_002EF51C(void) {
    func_002EE0A8(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* m2c --context */
extern "C" void func_002EF53C(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_3 = 4 - (temp_4 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 4 - (temp_5_2 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_6 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_2;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_2 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EF53C);
#endif

extern "C" void func_002EF62C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" void func_002EF634(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + M2C_FIELD(arg0, u16 *, 4);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
    } else {
        temp_4_3 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 4 - (temp_4_3 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_3 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_4 = M2C_FIELD(arg3, s32 *, 0) + M2C_FIELD(arg0, u16 *, 4);
        temp_2_6 = 4 - (temp_4_4 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_4;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_4 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EF634);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" void func_002EF720(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 2);
        temp_2_3 = 4 - (temp_4 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 4 - (temp_5_2 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 2);
        temp_2_6 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_2;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_2 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EF720);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* m2c --context */
extern "C" void func_002EF810(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_3 = 4 - (temp_4 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 4 - (temp_5_2 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_6 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_2;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_2 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EF810);
#endif

extern "C" void func_002EF900(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* m2c --context */
extern "C" void func_002EF908(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_3 = 4 - (temp_4 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 4 - (temp_5_2 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_6 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_2;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_2 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EF908);
#endif

extern "C" void func_00399808__002EF9F8(void *) __asm__("func_00399808");
struct rc_002EF9F8 { char *data; u16 count; s8 flag; };
extern "C" void func_002EF9F8(rc_002EF9F8 *a) {
    s32 local[4];
    s32 *rc = local;
    local[0] = 1;
    if (a->flag) rc = (s32 *)(a->data - 4);
    if (--*rc == 0) {
        for (s32 i = 0; i < a->count; i++) func_00399808__002EF9F8(a->data + i * 0x38);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EFA84);

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EFCD4);

/* m2c --context */
extern "C" void func_002EFFC8(void *arg0) {
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_3, s32 *, -4) = (s32) (M2C_FIELD(temp_3, s32 *, -4) - 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EFFEC);

extern "C" void func_002F023C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_002F0244(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 8 - (temp_5 & 7);
        if (temp_2 < 8U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_2 = 4 - (temp_4 & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x180);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 8 - (temp_5_2 & 7);
        if (temp_2_4 < 8U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_4_3 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_5 = 4 - (temp_4_3 & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_3 + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_4 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x180);
        temp_2_6 = 4 - (temp_4_4 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_4;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_4 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F0244);
#endif

extern "C" void func_002F0348(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_002F0350(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 8 - (temp_5 & 7);
        if (temp_2 < 8U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_2 = 4 - (temp_4 & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x60);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 8 - (temp_5_2 & 7);
        if (temp_2_4 < 8U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_4_3 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_5 = 4 - (temp_4_3 & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_3 + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_4 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x60);
        temp_2_6 = 4 - (temp_4_4 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_4;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_4 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F0350);
#endif

extern "C" void func_002F0454(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_002F045C(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 8 - (temp_5 & 7);
        if (temp_2 < 8U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_2 = 4 - (temp_4 & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x30);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 8 - (temp_5_2 & 7);
        if (temp_2_4 < 8U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_4_3 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_5 = 4 - (temp_4_3 & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_3 + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_4 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x30);
        temp_2_6 = 4 - (temp_4_4 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_4;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_4 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F045C);
#endif

extern "C" void func_00253DE8__002F0560(void *) __asm__("func_00253DE8");
struct rc_002F0560 { char *data; u16 count; s8 flag; };
extern "C" void func_002F0560(rc_002F0560 *a) {
    s32 local[4];
    s32 *rc = local;
    local[0] = 1;
    if (a->flag) rc = (s32 *)(a->data - 4);
    if (--*rc == 0) {
        for (s32 i = 0; i < a->count; i++) func_00253DE8__002F0560(a->data + i * 0xF8);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F05EC);

/* m2c --context */
extern "C" void func_002F083C(void *arg0) {
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_3, s32 *, -4) = (s32) (M2C_FIELD(temp_3, s32 *, -4) - 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F0860);

extern "C" void func_0012CC48__002F0ABC(void *) __asm__("func_0012CC48");
struct rc_002F0ABC { char *data; u16 count; s8 flag; };
extern "C" void func_002F0ABC(rc_002F0ABC *a) {
    s32 local[4];
    s32 *rc = local;
    local[0] = 1;
    if (a->flag) rc = (s32 *)(a->data - 4);
    if (--*rc == 0) {
        for (s32 i = 0; i < a->count; i++) func_0012CC48__002F0ABC(a->data + i * 0x88);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F0B48);

extern "C" void func_00337EBC__002F0DAC(void *) __asm__("func_00337EBC");
struct rc_002F0DAC { char *data; u16 count; s8 flag; };
extern "C" void func_002F0DAC(rc_002F0DAC *a) {
    s32 local[4];
    s32 *rc = local;
    local[0] = 1;
    if (a->flag) rc = (s32 *)(a->data - 4);
    if (--*rc == 0) {
        for (s32 i = 0; i < a->count; i++) func_00337EBC__002F0DAC(a->data + i * 0xC);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F0E38);

extern "C" void func_002F0FD4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F0FDC);

extern "C" void func_002F122C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F1234);

extern "C" void func_002F1498(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F14A0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_002F1704(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 8 - (temp_5 & 7);
        if (temp_2 < 8U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_2 = 4 - (temp_4 & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x98);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 8 - (temp_5_2 & 7);
        if (temp_2_4 < 8U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_4_3 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_5 = 4 - (temp_4_3 & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_3 + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_4 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x98);
        temp_2_6 = 4 - (temp_4_4 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_4;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_4 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F1704);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_002F1808(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 8 - (temp_5 & 7);
        if (temp_2 < 8U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_2 = 4 - (temp_4 & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x48);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 8 - (temp_5_2 & 7);
        if (temp_2_4 < 8U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_4_3 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_5 = 4 - (temp_4_3 & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_3 + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_4 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x48);
        temp_2_6 = 4 - (temp_4_4 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_4;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_4 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F1808);
#endif

extern "C" void func_002F190C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_002F1914(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 0x10 - (temp_5 & 0xF);
        if (temp_2 < 0x10U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_2 = 4 - (temp_4 & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) << 6);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 0x10 - (temp_5_2 & 0xF);
        if (temp_2_4 < 0x10U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_4_3 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_5 = 4 - (temp_4_3 & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_3 + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_4 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) << 6);
        temp_2_6 = 4 - (temp_4_4 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_4;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_4 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F1914);
#endif

extern "C" void func_002F1A10(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_002F1A18(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0xC);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
    } else {
        temp_4_3 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 4 - (temp_4_3 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_3 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_4 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0xC);
        temp_2_6 = 4 - (temp_4_4 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_4;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_4 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F1A18);
#endif

typedef void code(...);
struct L_002F1B14 { char **data; u16 count; };
extern "C" void func_002F1B14(L_002F1B14 *l) {
  s32 i;
  for (i = 0; i < l->count; i++) {
    char *o = l->data[i];
    char *vt = *(char **)(o + 0x14);
    (**(code **)(vt + 0xac))(o + *(short *)(vt + 0xa8));
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F1B80);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_002F1E28(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x38);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
    } else {
        temp_4_3 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 4 - (temp_4_3 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_3 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_4 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x38);
        temp_2_6 = 4 - (temp_4_4 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_4;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_4 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F1E28);
#endif

struct E_002F1F24 { char c[0xF0]; };
struct H_002F1F24 { E_002F1F24 *a; u16 n; };
extern "C" void func_002325CC__002F1F24(E_002F1F24 *) __asm__("func_002325CC");
extern "C" void func_002F1F24(H_002F1F24 *p) { for (s32 i = 0; i < p->n; i++) func_002325CC__002F1F24(&p->a[i]); }

struct E_002F1F84 { char x[240]; };
struct O_002F1F84 { E_002F1F84 *p; u16 n; s8 f; };
extern "C" void func_00232A30__002F1F84(E_002F1F84 *, s32, s32, E_002F1F84 *, s32 *) __asm__("func_00232A30");
static inline void al_002F1F84(s32 *pos, u32 n = 4) {
    u32 d = n - (*pos & (n - 1));
    if (d < n) *pos = *pos + d;
}
extern "C" void func_002F1F84(O_002F1F84 *arg0, s32 arg1, s32, s32 *arg3, s32 arg4) {
    if (arg0->f == 0) {
        al_002F1F84(arg3, 8);
        al_002F1F84(arg3);
        arg0->p = (E_002F1F84 *)*arg3;
        *arg3 += arg0->n * 240;
        for (s32 i = 0; i < arg0->n; i++) {
            func_00232A30__002F1F84(&arg0->p[i], arg1, arg4, &arg0->p[i], arg3);
        }
        al_002F1F84(arg3);
    }
}

/* m2c --context */
extern "C" void func_002F20A4(void *arg0) {
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_3, s32 *, -4) = (s32) (M2C_FIELD(temp_3, s32 *, -4) - 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F20C8);

extern "C" void func_0030474C__002F2314(void *) __asm__("func_0030474C");
struct rc_002F2314 { char *data; u16 count; s8 flag; };
extern "C" void func_002F2314(rc_002F2314 *a) {
    s32 local[4];
    s32 *rc = local;
    local[0] = 1;
    if (a->flag) rc = (s32 *)(a->data - 4);
    if (--*rc == 0) {
        for (s32 i = 0; i < a->count; i++) func_0030474C__002F2314(a->data + i * 0x28);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F23A0);

extern "C" void func_002F2604(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F260C);

/* m2c --context */
extern "C" void func_0013D5C4__002F2738(void *, void *) __asm__("func_0013D5C4");
extern "C" M2C_UNK func_0058DCD8__002F2738(s32, u16, M2C_UNK, void (*)(void *, void *)) __asm__("func_0058DCD8");
extern "C" s32 D_005E3B5C__002F2738 __asm__("D_005E3B5C");

extern "C" void func_002F2738(void *arg0, s32 arg1) {
    if (D_005E3B5C__002F2738 != 2) {
        goto block_3;
    }
    if (arg1 != 2) {
        goto block_6;
    }
    goto block_4;
block_3:
    if (arg1 == 2) {
        goto block_6;
    }
block_4:
    if ((u16) M2C_FIELD(arg0, u16 *, 4) < 2U) {
        goto block_6;
    }
    func_0058DCD8__002F2738(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 4), 0x4C, func_0013D5C4__002F2738);
block_6:
    return;
}

extern "C" void func_002F279C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F27A4);

/* m2c --context */
extern "C" void func_0013D5E4__002F28D0(void *, void *) __asm__("func_0013D5E4");
extern "C" M2C_UNK func_0058DCD8__002F28D0(s32, u16, M2C_UNK, void (*)(void *, void *)) __asm__("func_0058DCD8");
extern "C" s32 D_005E3B5C__002F28D0 __asm__("D_005E3B5C");

extern "C" void func_002F28D0(void *arg0, s32 arg1) {
    if (D_005E3B5C__002F28D0 != 2) {
        goto block_3;
    }
    if (arg1 != 2) {
        goto block_6;
    }
    goto block_4;
block_3:
    if (arg1 == 2) {
        goto block_6;
    }
block_4:
    if ((u16) M2C_FIELD(arg0, u16 *, 4) < 2U) {
        goto block_6;
    }
    func_0058DCD8__002F28D0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 4), 0x48, func_0013D5E4__002F28D0);
block_6:
    return;
}

extern "C" void func_002F2934(void) {
}

struct E_002F293C { char x[44]; };
struct O_002F293C { E_002F293C *p; u16 n; s8 f; };
extern "C" void func_0044B1C8__002F293C(E_002F293C *, s32, s32, E_002F293C *, s32 *) __asm__("func_0044B1C8");
static inline void al_002F293C(s32 *pos) {
    u32 d = 4 - (*pos & 3);
    if (d < 4) *pos = *pos + d;
}
extern "C" void func_002F293C(O_002F293C *arg0, s32 arg1, s32, s32 *arg3, s32 arg4) {
    if (arg0->f == 0) {
        al_002F293C(arg3);
        al_002F293C(arg3);
        arg0->p = (E_002F293C *)*arg3;
        *arg3 += arg0->n * 44;
        for (s32 i = 0; i < arg0->n; i++) {
            func_0044B1C8__002F293C(&arg0->p[i], arg1, arg4, &arg0->p[i], arg3);
        }
        al_002F293C(arg3);
    }
}

extern "C" void func_002F2A58(void) {
}

struct E_2F2A60 { s32 x[5]; };
struct O_2F2A60 { E_2F2A60 *p; u16 n; s8 f; };
extern "C" void func_0044B3F4__002F2A60(E_2F2A60 *, s32, E_2F2A60 *, s32 *) __asm__("func_0044B3F4");
static inline void al_2F2A60(s32 *pos) {
    u32 d = 4 - (*pos & 3);
    if (d < 4) *pos = *pos + d;
}
extern "C" void func_002F2A60(O_2F2A60 *arg0, s32 arg1, s32, s32 *arg3) {
    if (arg0->f == 0) {
        al_2F2A60(arg3);
        al_2F2A60(arg3);
        arg0->p = (E_2F2A60 *)*arg3;
        *arg3 += arg0->n * 0x14;
        for (s32 i = 0; i < arg0->n; i++) {
            func_0044B3F4__002F2A60(&arg0->p[i], arg1, &arg0->p[i], arg3);
        }
        al_2F2A60(arg3);
    }
}

typedef void code(...);
struct L_002F2B6C { char **data; u16 count; };
extern "C" void func_002F2B6C(L_002F2B6C *l) {
  s32 i;
  for (i = 0; i < l->count; i++) {
    char *o = l->data[i];
    char *vt = *(char **)(o + 0x4c);
    (**(code **)(vt + 0x5c))(o + *(short *)(vt + 0x58));
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F2BD8);

typedef void code(...);
struct L_002F2E70 { char **data; u16 count; };
extern "C" void func_002F2E70(L_002F2E70 *l) {
  s32 i;
  for (i = 0; i < l->count; i++) {
    char *o = l->data[i];
    char *vt = *(char **)(o + 0x4c);
    (**(code **)(vt + 0x5c))(o + *(short *)(vt + 0x58));
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F2EDC);

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F3174);

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F32A0);

extern "C" void func_002F33BC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F33C4);

extern "C" void func_002F34F0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F34F8);

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F3624);

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F3720);

struct E_002F381C { char x[84]; };
struct O_002F381C { E_002F381C *p; u16 n; s8 f; };
extern "C" void func_003C7D28__002F381C(E_002F381C *, s32, E_002F381C *, s32 *) __asm__("func_003C7D28");
static inline void al_002F381C(s32 *pos) {
    u32 d = 4 - (*pos & 3);
    if (d < 4) *pos = *pos + d;
}
extern "C" void func_002F381C(O_002F381C *arg0, s32 arg1, s32, s32 *arg3) {
    if (arg0->f == 0) {
        al_002F381C(arg3);
        al_002F381C(arg3);
        arg0->p = (E_002F381C *)*arg3;
        *arg3 += arg0->n * 84;
        for (s32 i = 0; i < arg0->n; i++) {
            func_003C7D28__002F381C(&arg0->p[i], arg1, &arg0->p[i], arg3);
        }
        al_002F381C(arg3);
    }
}

struct E_002F3928 { char x[52]; };
struct O_002F3928 { E_002F3928 *p; u16 n; s8 f; };
extern "C" void func_003C7D20__002F3928(E_002F3928 *, s32, E_002F3928 *, s32 *) __asm__("func_003C7D20");
static inline void al_002F3928(s32 *pos) {
    u32 d = 4 - (*pos & 3);
    if (d < 4) *pos = *pos + d;
}
extern "C" void func_002F3928(O_002F3928 *arg0, s32 arg1, s32, s32 *arg3) {
    if (arg0->f == 0) {
        al_002F3928(arg3);
        al_002F3928(arg3);
        arg0->p = (E_002F3928 *)*arg3;
        *arg3 += arg0->n * 52;
        for (s32 i = 0; i < arg0->n; i++) {
            func_003C7D20__002F3928(&arg0->p[i], arg1, &arg0->p[i], arg3);
        }
        al_002F3928(arg3);
    }
}

struct E_002F3A34 { char x[12]; };
struct O_002F3A34 { E_002F3A34 *p; u16 n; s8 f; };
extern "C" void func_00446828__002F3A34(E_002F3A34 *, s32, E_002F3A34 *, s32 *) __asm__("func_00446828");
static inline void al_002F3A34(s32 *pos) {
    u32 d = 4 - (*pos & 3);
    if (d < 4) *pos = *pos + d;
}
extern "C" void func_002F3A34(O_002F3A34 *arg0, s32 arg1, s32, s32 *arg3) {
    if (arg0->f == 0) {
        al_002F3A34(arg3);
        al_002F3A34(arg3);
        arg0->p = (E_002F3A34 *)*arg3;
        *arg3 += arg0->n * 12;
        for (s32 i = 0; i < arg0->n; i++) {
            func_00446828__002F3A34(&arg0->p[i], arg1, &arg0->p[i], arg3);
        }
        al_002F3A34(arg3);
    }
}

struct E_002F3B40 { char x[24]; };
struct O_002F3B40 { E_002F3B40 *p; u16 n; s8 f; };
extern "C" void func_00446830__002F3B40(E_002F3B40 *, s32, E_002F3B40 *, s32 *) __asm__("func_00446830");
static inline void al_002F3B40(s32 *pos) {
    u32 d = 4 - (*pos & 3);
    if (d < 4) *pos = *pos + d;
}
extern "C" void func_002F3B40(O_002F3B40 *arg0, s32 arg1, s32, s32 *arg3) {
    if (arg0->f == 0) {
        al_002F3B40(arg3);
        al_002F3B40(arg3);
        arg0->p = (E_002F3B40 *)*arg3;
        *arg3 += arg0->n * 24;
        for (s32 i = 0; i < arg0->n; i++) {
            func_00446830__002F3B40(&arg0->p[i], arg1, &arg0->p[i], arg3);
        }
        al_002F3B40(arg3);
    }
}

struct E_002F3C4C { char x[36]; };
struct O_002F3C4C { E_002F3C4C *p; u16 n; s8 f; };
extern "C" void func_00446838__002F3C4C(E_002F3C4C *, s32, E_002F3C4C *, s32 *) __asm__("func_00446838");
static inline void al_002F3C4C(s32 *pos) {
    u32 d = 4 - (*pos & 3);
    if (d < 4) *pos = *pos + d;
}
extern "C" void func_002F3C4C(O_002F3C4C *arg0, s32 arg1, s32, s32 *arg3) {
    if (arg0->f == 0) {
        al_002F3C4C(arg3);
        al_002F3C4C(arg3);
        arg0->p = (E_002F3C4C *)*arg3;
        *arg3 += arg0->n * 36;
        for (s32 i = 0; i < arg0->n; i++) {
            func_00446838__002F3C4C(&arg0->p[i], arg1, &arg0->p[i], arg3);
        }
        al_002F3C4C(arg3);
    }
}

struct E_002F3D58 { char x[48]; };
struct O_002F3D58 { E_002F3D58 *p; u16 n; s8 f; };
extern "C" void func_00446840__002F3D58(E_002F3D58 *, s32, E_002F3D58 *, s32 *) __asm__("func_00446840");
static inline void al_002F3D58(s32 *pos) {
    u32 d = 4 - (*pos & 3);
    if (d < 4) *pos = *pos + d;
}
extern "C" void func_002F3D58(O_002F3D58 *arg0, s32 arg1, s32, s32 *arg3) {
    if (arg0->f == 0) {
        al_002F3D58(arg3);
        al_002F3D58(arg3);
        arg0->p = (E_002F3D58 *)*arg3;
        *arg3 += arg0->n * 48;
        for (s32 i = 0; i < arg0->n; i++) {
            func_00446840__002F3D58(&arg0->p[i], arg1, &arg0->p[i], arg3);
        }
        al_002F3D58(arg3);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F3E64);

struct E_002F3F70 { char x[48]; };
struct O_002F3F70 { E_002F3F70 *p; u16 n; s8 f; };
extern "C" void func_00445158__002F3F70(E_002F3F70 *, s32, s32, E_002F3F70 *, s32 *) __asm__("func_00445158");
static inline void al_002F3F70(s32 *pos) {
    u32 d = 4 - (*pos & 3);
    if (d < 4) *pos = *pos + d;
}
extern "C" void func_002F3F70(O_002F3F70 *arg0, s32 arg1, s32, s32 *arg3, s32 arg4) {
    if (arg0->f == 0) {
        al_002F3F70(arg3);
        al_002F3F70(arg3);
        arg0->p = (E_002F3F70 *)*arg3;
        *arg3 += arg0->n * 48;
        for (s32 i = 0; i < arg0->n; i++) {
            func_00445158__002F3F70(&arg0->p[i], arg1, arg4, &arg0->p[i], arg3);
        }
        al_002F3F70(arg3);
    }
}

struct E_002F408C { char x[12]; };
struct O_002F408C { E_002F408C *p; u16 n; s8 f; };
extern "C" void func_004452BC__002F408C(E_002F408C *, s32, s32, E_002F408C *, s32 *) __asm__("func_004452BC");
static inline void al_002F408C(s32 *pos) {
    u32 d = 4 - (*pos & 3);
    if (d < 4) *pos = *pos + d;
}
extern "C" void func_002F408C(O_002F408C *arg0, s32 arg1, s32, s32 *arg3, s32 arg4) {
    if (arg0->f == 0) {
        al_002F408C(arg3);
        al_002F408C(arg3);
        arg0->p = (E_002F408C *)*arg3;
        *arg3 += arg0->n * 12;
        for (s32 i = 0; i < arg0->n; i++) {
            func_004452BC__002F408C(&arg0->p[i], arg1, arg4, &arg0->p[i], arg3);
        }
        al_002F408C(arg3);
    }
}

struct E_002F41A8 { char x[40]; };
struct O_002F41A8 { E_002F41A8 *p; u16 n; s8 f; };
extern "C" void func_00446294__002F41A8(E_002F41A8 *, s32, s32, E_002F41A8 *, s32 *) __asm__("func_00446294");
static inline void al_002F41A8(s32 *pos) {
    u32 d = 4 - (*pos & 3);
    if (d < 4) *pos = *pos + d;
}
extern "C" void func_002F41A8(O_002F41A8 *arg0, s32 arg1, s32, s32 *arg3, s32 arg4) {
    if (arg0->f == 0) {
        al_002F41A8(arg3);
        al_002F41A8(arg3);
        arg0->p = (E_002F41A8 *)*arg3;
        *arg3 += arg0->n * 40;
        for (s32 i = 0; i < arg0->n; i++) {
            func_00446294__002F41A8(&arg0->p[i], arg1, arg4, &arg0->p[i], arg3);
        }
        al_002F41A8(arg3);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_002F42C4(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x18);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
    } else {
        temp_4_3 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 4 - (temp_4_3 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_3 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_4 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x18);
        temp_2_6 = 4 - (temp_4_4 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_4;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_4 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F42C4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F43C0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* m2c --context */
extern "C" void func_002F4608(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_3 = 4 - (temp_4 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 4 - (temp_5_2 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_6 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_2;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_2 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F4608);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F46F8);

extern "C" void func_002F4954(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F495C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* m2c --context */
extern "C" void func_002F4BAC(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_3 = 4 - (temp_4 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 4 - (temp_5_2 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_6 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_2;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_2 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F4BAC);
#endif

extern "C" void func_002F4C9C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F4CA4);

extern "C" void func_002F4EF4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* m2c --context */
extern "C" void func_002F4EFC(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_3 = 4 - (temp_4 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_3);
        }
    } else {
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 4 - (temp_5_2 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        temp_4_2 = M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 4);
        temp_2_6 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 0) = temp_4_2;
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_2 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F4EFC);
#endif

extern "C" void func_002F4FEC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F4FF4);

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F518C);

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F5284);

extern "C" M2C_UNK func_002F518C();
extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_006289A8;
extern "C" M2C_UNK D_0064EEE0;

extern "C" void func_002F5314(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064EEE0;
    if (D_005E1CB8 == 0) {
        func_002F518C();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006289A8;
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F5380);

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F53F4);

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F5594);

INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F577C);

INCLUDE_RODATA("asm/nonmatchings/cod/002EF214", D_00647A90);

INCLUDE_RODATA("asm/nonmatchings/cod/002EF214", D_00647AA0);

extern "C" M2C_UNK func_003B2608__002F5804(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00647A90__002F5804 __asm__("D_00647A90");
extern "C" M2C_UNK D_00647AA0__002F5804 __asm__("D_00647AA0");
static inline s32 Eq_002F5804(s64 *x, s64 *y) {
    u32 i = 0;
    s64 *a = x;
    s64 *b = y;
    for (; i < 4; i++) {
        if (*a != *b) return 0;
        b++; a++;
    }
    return 1;
}
extern "C" s32 func_002F5804(void *arg0, s64 *arg1, f32 *arg2) {
    s64 sp[4];
    func_003B2608__002F5804(sp, &D_00647A90__002F5804, 0x33);
    if (Eq_002F5804(arg1, sp)) {
        *arg2 = M2C_FIELD(arg0, f32 *, 0xC);
        return 1;
    }
    func_003B2608__002F5804(sp, &D_00647AA0__002F5804, 0x33);
    if (Eq_002F5804(arg1, sp)) {
        *arg2 = (f32)M2C_FIELD(arg0, u32 *, 0x2C);
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002EF214", D_00647AB0);
