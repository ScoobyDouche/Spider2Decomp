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

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_002E1360__002EF3D0(void *, s32, s32, s32) __asm__("func_002E1360");
extern "C" void func_0030B168__002EF3D0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002EF3D0(void *) __asm__("func_0030B1E4");
extern "C" M2C_UNK D_00683EF0__002EF3D0 __asm__("D_00683EF0");

extern "C" void func_002EF3D0(void *arg0, void *arg1) {
    s64 sp[2];
    f32 sp10[4];
    f32 sp20[4];
    f32 sp30[4];
    M2C_UNK sp40[4];
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_7;
    void *temp_9;

    temp_3 = arg0 + 0xC;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_2, void (**)(M2C_UNK *, void *), 0x6C)(sp40, (void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x68));
    func_002E1360__002EF3D0(sp, (s32) arg1, (s32) sp40, (s32) &D_00683EF0__002EF3D0);
    temp_16 = M2C_FIELD(arg0, void **, 0);
    temp_2_2 = M2C_FIELD(temp_16, void **, 0xC);
    M2C_FIELD(temp_2_2, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
    temp_3_2 = temp_2_2 + 0x10;
    temp_7 = temp_2_2 + 0x20;
    temp_9 = temp_2_2 + 0x30;
    M2C_FIELD(temp_2_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(temp_2_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    M2C_FIELD(temp_2_2, f32 *, 0xC) = (*(f32 *)((u8 *)sp + 0xC));
    M2C_FIELD(temp_2_2, f32 *, 0x10) = sp10[0];
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(sp10, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(sp10, f32 *, 8);
    M2C_FIELD(temp_3_2, f32 *, 0xC) = (f32) M2C_FIELD(sp10, f32 *, 0xC);
    M2C_FIELD(temp_2_2, f32 *, 0x20) = sp20[0];
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(sp20, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(sp20, f32 *, 8);
    M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(sp20, f32 *, 0xC);
    M2C_FIELD(temp_2_2, f32 *, 0x30) = sp30[0];
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(sp30, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(sp30, f32 *, 8);
    M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(sp30, f32 *, 0xC);
    func_0030B168__002EF3D0(temp_16, 0);
    func_0030B1E4__002EF3D0(temp_16);
    temp_3_3 = M2C_FIELD(temp_16, void **, 0);
    M2C_FIELD(temp_3_3, void (**)(void *), 0x5C)((void *)temp_16 + M2C_FIELD(temp_3_3, s16 *, 0x58));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EF3D0);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_00399D14__002EFA84(void *, s32, s32, s32) __asm__("func_00399D14");
extern "C" void func_002EFA84(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_6;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_6_2;
    void *temp_6_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_4 & 7);
    if (temp_2 >= 8U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 8 - (temp_4_2 & 7);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 8U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x38);
    M2C_FIELD(arg3, s32 *, 4) = temp_5_2;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    var_17 += 1;
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    temp_6_2 = temp_4_3;
    var_19 += 0x38;
    func_00399D14__002EFA84(temp_4_3, arg1, (s32) temp_6_2, (s32) arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x38)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
    return;
block_17:
    temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 8 - (temp_5_4 & 7);
    if (temp_2_4 >= 8U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x38));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    var_17_2 += 1;
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    temp_6_3 = temp_4_4;
    var_19_2 += 0x38;
    func_00399D14__002EFA84(temp_4_4, arg1, (s32) temp_6_3, (s32) arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_5 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_5 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EFA84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.72 */
/* m2c --context */
extern "C" void func_002EFCD4(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_6;
    s32 temp_6;
    s32 temp_9;
    s32 var_6;
    s32 var_6_2;
    s32 var_9;
    s32 var_9_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;
    void *temp_5_2;
    void *temp_5_5;
    s32 size0, size4;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_4 & 7);
    if (temp_2 >= 8U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 8 - (temp_4_2 & 7);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 8U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_9 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x28);
    M2C_FIELD(arg3, s32 *, 4) = temp_9;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_6 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_9 = 0;
loop_12:
    var_6 += 1;
    temp_5_2 = var_9 + M2C_FIELD(arg0, s32 *, 0);
    M2C_UNALIGNED32(M2C_FIELD(temp_5_2, s32 *, 0x20)) = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg3, s32 *, 4), s32 *, 0));
    temp_3_2 = M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_3_2 + 4);
    M2C_UNALIGNED32(M2C_FIELD(temp_5_2, s32 *, 0x24)) = M2C_UNALIGNED32(M2C_FIELD(temp_3_2, s32 *, 4));
    temp_4_3 = M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_3 + 4);
    M2C_UCOPY(temp_5_2, 0, temp_4_3, 4, 32);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0x20);
    var_9 += 0x28;
    if (var_6 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_9 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x28)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
    return;
block_17:
    temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 8 - (temp_5_4 & 7);
    if (temp_2_4 >= 8U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x28));
    var_6_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_9_2 = 0;
loop_23:
    var_6_2 += 1;
    temp_5_5 = var_9_2 + M2C_FIELD(arg0, s32 *, 0);
    M2C_UNALIGNED32(M2C_FIELD(temp_5_5, s32 *, 0x20)) = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg3, s32 *, 4), s32 *, 0));
    temp_3_3 = M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_3_3 + 4);
    M2C_UNALIGNED32(M2C_FIELD(temp_5_5, s32 *, 0x24)) = M2C_UNALIGNED32(M2C_FIELD(temp_3_3, s32 *, 4));
    temp_4_4 = M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_4 + 4);
    M2C_UCOPY(temp_5_5, 0, temp_4_4, 4, 32);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0x20);
    var_9_2 += 0x28;
    if (var_6_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_6 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_6 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_6 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EFCD4);
#endif

/* m2c --context */
extern "C" void func_002EFFC8(void *arg0) {
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_3, s32 *, -4) = (s32) (M2C_FIELD(temp_3, s32 *, -4) - 1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_00399498__002EFFEC(void *, s32, s32, void *) __asm__("func_00399498");
extern "C" void func_002EFFEC(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_6;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_6_2;
    void *temp_6_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_4 & 7);
    if (temp_2 >= 8U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 8 - (temp_4_2 & 7);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 8U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x30);
    M2C_FIELD(arg3, s32 *, 4) = temp_5_2;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    var_17 += 1;
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    temp_6_2 = temp_4_3;
    var_19 += 0x30;
    func_00399498__002EFFEC(temp_4_3, arg1, (s32) temp_6_2, arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x30)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
    return;
block_17:
    temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 8 - (temp_5_4 & 7);
    if (temp_2_4 >= 8U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x30));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    var_17_2 += 1;
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    temp_6_3 = temp_4_4;
    var_19_2 += 0x30;
    func_00399498__002EFFEC(temp_4_4, arg1, (s32) temp_6_3, arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_5 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_5 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002EFFEC);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_00253E30__002F05EC(void *, s32, s32, void *) __asm__("func_00253E30");
extern "C" void func_002F05EC(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_6;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_6_2;
    void *temp_6_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_4 & 7);
    if (temp_2 >= 8U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 8 - (temp_4_2 & 7);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 8U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0xF8);
    M2C_FIELD(arg3, s32 *, 4) = temp_5_2;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    var_17 += 1;
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    temp_6_2 = temp_4_3;
    var_19 += 0xF8;
    func_00253E30__002F05EC(temp_4_3, arg1, (s32) temp_6_2, arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0xF8)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
    return;
block_17:
    temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 8 - (temp_5_4 & 7);
    if (temp_2_4 >= 8U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0xF8));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    var_17_2 += 1;
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    temp_6_3 = temp_4_4;
    var_19_2 += 0xF8;
    func_00253E30__002F05EC(temp_4_4, arg1, (s32) temp_6_3, arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_5 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_5 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F05EC);
#endif

/* m2c --context */
extern "C" void func_002F083C(void *arg0) {
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_3, s32 *, -4) = (s32) (M2C_FIELD(temp_3, s32 *, -4) - 1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_0012C5D0__002F0860(s32, s32, s32, s32, void *) __asm__("func_0012C5D0");

extern "C" void func_002F0860(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_6;
    s32 temp_7;
    s32 temp_7_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;
    s32 size0, size4;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 4 - (temp_4 & 3);
    if (temp_2 >= 4U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_5 + 0xC;
    size0 = M2C_FIELD(temp_5, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + 4);
    size4 = M2C_FIELD(temp_5, s32 *, 4);
    temp_3 = 4 - (temp_4_2 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 4U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_4_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_4_3 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_3 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_6 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x18);
    M2C_FIELD(arg3, s32 *, 4) = temp_6;
    if (M2C_FIELD(temp_5, s32 *, 8) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    var_17 += 1;
    temp_7 = temp_4_4;
    var_19 += 0x18;
    func_0012C5D0__002F0860(temp_4_4, arg1, arg4, temp_7, arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x18)));
block_15:
    M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) + 1);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_2 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + temp_2_3);
    return;
block_17:
    temp_4_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 4 - (temp_4_5 & 3);
    if (temp_2_4 >= 4U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_5 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x18));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    temp_4_6 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    var_17_2 += 1;
    temp_7_2 = temp_4_6;
    var_19_2 += 0x18;
    func_0012C5D0__002F0860(temp_4_6, arg1, arg4, temp_7_2, arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_3 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_3 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_3 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F0860);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_0012E48C__002F0B48(void *, s32, void *, s32, void *) __asm__("func_0012E48C");
extern "C" void func_002F0B48(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_6;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_7;
    void *temp_7_2;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_4 & 7);
    if (temp_2 >= 8U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 8 - (temp_4_2 & 7);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 8U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x88);
    M2C_FIELD(arg3, s32 *, 4) = temp_5_2;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    var_17 += 1;
    temp_7 = temp_4_3;
    var_19 += 0x88;
    func_0012E48C__002F0B48(temp_4_3, arg1, (void *) arg4, (s32) temp_7, arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x88)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
    return;
block_17:
    temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 8 - (temp_5_4 & 7);
    if (temp_2_4 >= 8U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x88));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    var_17_2 += 1;
    temp_7_2 = temp_4_4;
    var_19_2 += 0x88;
    func_0012E48C__002F0B48(temp_4_4, arg1, (void *) arg4, (s32) temp_7_2, arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_5 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_5 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F0B48);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.78 */
extern "C" void func_00337F64__002F0E38(s32, s32, s32, s32, void *) __asm__("func_00337F64");

extern "C" void func_002F0E38(void *arg0, s32 arg1, s32, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_6;
    s32 temp_7;
    s32 var_17;
    s32 var_18;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_4 & 7);
    if (temp_2 >= 8U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 8 - (temp_4_2 & 7);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 8U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0xC);
    M2C_FIELD(arg3, s32 *, 4) = temp_5_2;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_18 = 0;
loop_12:
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0) + var_18;
    var_17 += 1;
    temp_7 = temp_4_3;
    var_18 += 0xC;
    func_00337F64__002F0E38(temp_4_3, arg1, arg4, temp_7, arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0xC)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_17;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
block_17:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F0E38);
#endif

extern "C" void func_002F0FD4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_002A1550__002F0FDC(s32, s32, s32, s32) __asm__("func_002A1550");
extern "C" void func_002F0FDC(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_4 & 7);
    if (temp_2 >= 8U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 8 - (temp_4_2 & 7);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 8U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x28);
    M2C_FIELD(arg3, s32 *, 4) = temp_5_2;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    var_17 += 1;
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    temp_6_2 = temp_4_3;
    var_19 += 0x28;
    func_002A1550__002F0FDC(temp_4_3, arg1, temp_6_2, (s32) arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x28)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
    return;
block_17:
    temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 8 - (temp_5_4 & 7);
    if (temp_2_4 >= 8U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x28));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    var_17_2 += 1;
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    temp_6_3 = temp_4_4;
    var_19_2 += 0x28;
    func_002A1550__002F0FDC(temp_4_4, arg1, temp_6_3, (s32) arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_5 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_5 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F0FDC);
#endif

extern "C" void func_002F122C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_00148EA4__002F1234(s32, s32, s32, s32, void *) __asm__("func_00148EA4");

extern "C" void func_002F1234(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_6;
    s32 temp_7;
    s32 temp_7_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 0x10 - (temp_4 & 0xF);
    if (temp_2 >= 0x10U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 0x10 - (temp_4_2 & 0xF);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 0x10U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x50);
    M2C_FIELD(arg3, s32 *, 4) = temp_5_2;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    var_17 += 1;
    temp_7 = temp_4_3;
    var_19 += 0x50;
    func_00148EA4__002F1234(temp_4_3, arg1, arg4, temp_7, arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x50)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
    return;
block_17:
    temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 0x10 - (temp_5_4 & 0xF);
    if (temp_2_4 >= 0x10U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x50));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    var_17_2 += 1;
    temp_7_2 = temp_4_4;
    var_19_2 += 0x50;
    func_00148EA4__002F1234(temp_4_4, arg1, arg4, temp_7_2, arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_5 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_5 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F1234);
#endif

extern "C" void func_002F1498(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_00148880__002F14A0(s32, s32, s32, s32, void *) __asm__("func_00148880");

extern "C" void func_002F14A0(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_6;
    s32 temp_7;
    s32 temp_7_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 0x10 - (temp_4 & 0xF);
    if (temp_2 >= 0x10U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 0x10 - (temp_4_2 & 0xF);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 0x10U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x50);
    M2C_FIELD(arg3, s32 *, 4) = temp_5_2;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    var_17 += 1;
    temp_7 = temp_4_3;
    var_19 += 0x50;
    func_00148880__002F14A0(temp_4_3, arg1, arg4, temp_7, arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x50)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
    return;
block_17:
    temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 0x10 - (temp_5_4 & 0xF);
    if (temp_2_4 >= 0x10U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x50));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    var_17_2 += 1;
    temp_7_2 = temp_4_4;
    var_19_2 += 0x50;
    func_00148880__002F14A0(temp_4_4, arg1, arg4, temp_7_2, arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_5 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_5 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F14A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.89 */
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
/* equivalent: eq 128/128 seeds, cover 0.89 */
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

#ifdef NON_MATCHING
/* equivalent: eq 215/215 seeds, cover 0.95 */
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code_002F1B80(...);
extern "C" u8 D_006B2038__002F1B80 __asm__("D_006B2038");

extern "C" void func_002F1B80(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, u32 param_5) {
  short sVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  short *psVar5;
  u32 *puVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  
  if (*(char *)((int)param_1 + 6) == '\0') {
    puVar6 = (u32 *)param_4;
    uVar4 = puVar6[1];
    uVar3 = 4 - (uVar4 & 3);
    if (uVar3 < 4) {
      puVar6[1] = uVar4 + uVar3;
      uVar4 = puVar6[1];
    }
    uVar3 = 4 - (uVar4 & 3);
    if (uVar3 < 4) {
      puVar6[1] = uVar4 + uVar3;
    }
    psVar8 = (short *)puVar6[1];
    psVar5 = psVar8 + (u16)param_1[1];
    uVar4 = 4 - ((u32)psVar5 & 3);
    puVar6[1] = (u32)psVar5;
    if (uVar4 < 4) {
      puVar6[1] = (int)psVar5 + uVar4;
    }
    uVar4 = *puVar6;
    uVar3 = 4 - (uVar4 & 3);
    if (uVar3 < 4) {
      *puVar6 = uVar4 + uVar3;
      uVar4 = *puVar6;
    }
    uVar3 = 4 - (uVar4 & 3);
    if (uVar3 < 4) {
      *puVar6 = uVar4 + uVar3;
    }
    *param_1 = *puVar6;
    *puVar6 = *puVar6 + (u32)(u16)param_1[1] * 4;
    iVar9 = 0;
    if ((short)param_1[1] != 0) {
      iVar7 = 0;
      do {
        uVar4 = 8 - (*puVar6 & 7);
        if (uVar4 < 8) {
          *puVar6 = *puVar6 + uVar4;
        }
        *(u32 *)(iVar7 + *param_1) = *puVar6;
        sVar1 = *psVar8;
        if (sVar1 == 2) {
          uVar4 = *puVar6 + 0x28;
LAB_002f1d2c:
          *puVar6 = uVar4;
          uVar4 = *param_1;
        }
        else {
          if (2 < sVar1) {
            if (sVar1 == 3) {
              uVar4 = *puVar6 + 200;
            }
            else {
              if (sVar1 != 4) {
                uVar4 = *param_1;
                goto LAB_002f1d34;
              }
              uVar4 = *puVar6 + 0x94;
            }
            goto LAB_002f1d2c;
          }
          if (sVar1 == 1) {
            uVar4 = *puVar6 + 0x28;
            goto LAB_002f1d2c;
          }
          uVar4 = *param_1;
        }
LAB_002f1d34:
        *(u32 *)(*(int *)(iVar7 + uVar4) + 0x14) =
             *(u32 *)(&D_006B2038__002F1B80 + *psVar8 * 4);
        iVar9 = iVar9 + 1;
        sVar1 = *psVar8;
        psVar8 = psVar8 + 1;
        *(int *)(*(int *)(iVar7 + *param_1) + 0x10) = (int)sVar1;
        **(u32 **)(iVar7 + *param_1) = param_5;
        iVar2 = *(int *)(iVar7 + *param_1);
        (**(code_002F1B80 **)(*(int *)(iVar2 + 0x14) + 0xb4))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0x14) + 0xb0),param_2,iVar2,param_4);
        **(u32 **)(iVar7 + *param_1) = 0;
        iVar7 = iVar7 + 4;
      } while (iVar9 < (int)(u32)(u16)param_1[1]);
    }
    uVar4 = 4 - (*puVar6 & 3);
    if (uVar4 < 4) {
      *puVar6 = *puVar6 + uVar4;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F1B80);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_00304534__002F20C8(void *, s32, s32, s32, void *) __asm__("func_00304534");
extern "C" void func_002F20C8(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_6;
    s32 var_16;
    s32 var_16_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_7;
    void *temp_7_2;

    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 8 - (temp_4 & 7);
        if (temp_2 < 8U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
        }
        temp_6 = M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = temp_6 + 0x10;
        size0 = M2C_FIELD(temp_6, s32 *, 0);
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
        size4 = M2C_FIELD(temp_6, s32 *, 4);
        temp_3 = 8 - (temp_4_2 & 7);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_3 < 8U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
        }
        temp_5 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_2 = 4 - (temp_5 & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
        temp_4_3 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) << 6);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_3;
        if (M2C_FIELD(temp_6, s32 *, 0xC) != 0) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_3 + (size4 - (M2C_FIELD(arg0, u16 *, 4) << 6)));
        } else {
            var_16 = 0;
            if (M2C_FIELD(arg0, u16 *, 4) != 0) {
                do {
                    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + (var_16 << 6);
                    temp_7 = temp_4_4;
                    var_16 += 1;
                    func_00304534__002F20C8(temp_4_4, arg1, arg4, (s32) temp_7, arg3);
                } while (var_16 < (s32) M2C_FIELD(arg0, u16 *, 4));
            }
        }
        M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
        temp_5_2 = M2C_FIELD(arg3, s32 *, 4);
        temp_2_3 = 4 - (temp_5_2 & 3);
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + temp_2_3);
        }
    } else {
        temp_5_3 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_4 = 8 - (temp_5_3 & 7);
        if (temp_2_4 < 8U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_3 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) << 6));
        var_16_2 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            do {
                temp_4_5 = M2C_FIELD(arg0, s32 *, 0) + (var_16_2 << 6);
                temp_7_2 = temp_4_5;
                var_16_2 += 1;
                func_00304534__002F20C8(temp_4_5, arg1, arg4, (s32) temp_7_2, arg3);
            } while (var_16_2 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_6 = 4 - (temp_5_4 & 3);
        if (temp_2_6 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F20C8);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_00304768__002F23A0(s32, s32, s32, s32, s32) __asm__("func_00304768");
extern "C" void func_002F23A0(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_6;
    s32 temp_7;
    s32 temp_7_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_4 & 7);
    if (temp_2 >= 8U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 8 - (temp_4_2 & 7);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 8U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x28);
    M2C_FIELD(arg3, s32 *, 4) = temp_5_2;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    var_17 += 1;
    temp_7 = temp_4_3;
    var_19 += 0x28;
    func_00304768__002F23A0(temp_4_3, arg1, arg4, temp_7, (s32) arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x28)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
    return;
block_17:
    temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 8 - (temp_5_4 & 7);
    if (temp_2_4 >= 8U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x28));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    var_17_2 += 1;
    temp_7_2 = temp_4_4;
    var_19_2 += 0x28;
    func_00304768__002F23A0(temp_4_4, arg1, arg4, temp_7_2, (s32) arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_5 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_5 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F23A0);
#endif

extern "C" void func_002F2604(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" void func_002F260C(void *arg0, s32 arg1, s32, s32 *arg3, s32 arg4) {
    void (*temp_9)(void *, s32, s32, void *, s32 *);
    s32 temp_4;
    s32 temp_5;
    s32 var_17;
    s32 var_19;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    void *temp_3;
    void *temp_4_2;
    void *temp_7;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        temp_4 = *arg3;
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            *arg3 = temp_4 + temp_2;
        }
        temp_2_2 = 4 - (*arg3 & 3);
        if (temp_2_2 < 4U) {
            *arg3 += temp_2_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) *arg3;
        *arg3 += M2C_FIELD(arg0, u16 *, 4) * 0x4C;
        var_17 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            var_19 = 0;
            do {
                temp_4_2 = var_19 + M2C_FIELD(arg0, s32 *, 0);
                var_17 += 1;
                temp_3 = M2C_FIELD(temp_4_2, void **, 0x48);
                temp_7 = temp_4_2;
                var_19 += 0x4C;
                temp_9 = M2C_FIELD(temp_3, void (**)(void *, s32, s32, void *, s32 *), 0xC);
                temp_9(temp_4_2 + M2C_FIELD(temp_3, s16 *, 8), arg1, arg4, temp_7, arg3);
            } while (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5 = *arg3;
        temp_2_3 = 4 - (temp_5 & 3);
        if (temp_2_3 < 4U) {
            *arg3 = temp_5 + temp_2_3;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F260C);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" void func_002F27A4(void *arg0, s32 arg1, s32, s32 *arg3, s32 arg4) {
    void (*temp_9)(void *, s32, s32, void *, s32 *);
    s32 temp_4;
    s32 temp_5;
    s32 var_17;
    s32 var_19;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    void *temp_3;
    void *temp_4_2;
    void *temp_7;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        temp_4 = *arg3;
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            *arg3 = temp_4 + temp_2;
        }
        temp_2_2 = 4 - (*arg3 & 3);
        if (temp_2_2 < 4U) {
            *arg3 += temp_2_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) *arg3;
        *arg3 += M2C_FIELD(arg0, u16 *, 4) * 0x48;
        var_17 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            var_19 = 0;
            do {
                temp_4_2 = var_19 + M2C_FIELD(arg0, s32 *, 0);
                var_17 += 1;
                temp_3 = M2C_FIELD(temp_4_2, void **, 0x44);
                temp_7 = temp_4_2;
                var_19 += 0x48;
                temp_9 = M2C_FIELD(temp_3, void (**)(void *, s32, s32, void *, s32 *), 0xC);
                temp_9(temp_4_2 + M2C_FIELD(temp_3, s16 *, 8), arg1, arg4, temp_7, arg3);
            } while (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5 = *arg3;
        temp_2_3 = 4 - (temp_5 & 3);
        if (temp_2_3 < 4U) {
            *arg3 = temp_5 + temp_2_3;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F27A4);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* m2c --context */
extern "C" M2C_UNK D_006B2560__002F2BD8 __asm__("D_006B2560");

extern "C" void func_002F2BD8(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    M2C_UNK (*temp_9)(void *, s32, s32, void *, void *);
    s16 temp_3_2;
    s32 temp_19;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_5;
    s32 var_17;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_2_7;
    u32 temp_2_8;
    u32 temp_4_3;
    u32 temp_4_4;
    u32 temp_5;
    u32 temp_5_2;
    u32 var_2;
    void *temp_3_3;
    void *temp_4_6;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        temp_19 = M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = temp_19 + (M2C_FIELD(arg0, u16 *, 4) * 2);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
        temp_4_3 = M2C_FIELD(arg3, u32 *, 0);
        temp_2_4 = 4 - (temp_4_3 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, u32 *, 0) = (u32) (temp_4_3 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, u32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, u32 *, 0) = (u32) (M2C_FIELD(arg3, u32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, u32 *, 0) = (u32) M2C_FIELD(arg3, u32 *, 0);
        M2C_FIELD(arg3, u32 *, 0) = (u32) (M2C_FIELD(arg3, u32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 4));
        var_17 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            do {
                temp_4_4 = M2C_FIELD(arg3, u32 *, 0);
                temp_2_6 = 0x10 - (temp_4_4 % 16U);
                if (temp_2_6 < 0x10U) {
                    M2C_FIELD(arg3, u32 *, 0) = (u32) (temp_4_4 + temp_2_6);
                }
                temp_5 = M2C_FIELD(arg3, u32 *, 0);
                temp_2_7 = 4 - (temp_5 & 3);
                if (temp_2_7 < 4U) {
                    M2C_FIELD(arg3, u32 *, 0) = (u32) (temp_5 + temp_2_7);
                }
                temp_4_5 = var_17 * 4;
                temp_3 = var_17 * 2;
                *(s32 *)(temp_4_5 + M2C_FIELD(arg0, u32 *, 0)) = M2C_FIELD(arg3, u32 *, 0);
                temp_3_2 = *(s16 *)(temp_3 + temp_19);
                switch (temp_3_2) {
                case 0:
                    var_2 = M2C_FIELD(arg3, u32 *, 0) + 0x80;
block_23:
                    M2C_FIELD(arg3, u32 *, 0) = var_2;
                    break;
                case 1:
                    var_2 = M2C_FIELD(arg3, u32 *, 0) + 0x90;
                    goto block_23;
                case 2:
                    var_2 = M2C_FIELD(arg3, u32 *, 0) + 0xB0;
                    goto block_23;
                case 3:
                    var_2 = M2C_FIELD(arg3, u32 *, 0) + 0xF0;
                    goto block_23;
                case 4:
                    var_2 = M2C_FIELD(arg3, u32 *, 0) + 0x110;
                    goto block_23;
                }
                var_17 += 1;
                M2C_FIELD(*(s32 *)(temp_4_5 + M2C_FIELD(arg0, u32 *, 0)), M2C_UNK *, 0x4C) = M2C_UNALIGNED32(M2C_FIELD(((M2C_UNK *)((u8 *)&D_006B2560__002F2BD8 + (*(s16 *)(temp_3 + temp_19) * 4))), M2C_UNK *, 0));
                temp_4_6 = *(s32 *)(temp_4_5 + M2C_FIELD(arg0, u32 *, 0));
                temp_3_3 = M2C_FIELD(temp_4_6, void **, 0x4C);
                temp_9 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, s32, void *, void *), 0x64);
                temp_9(temp_4_6 + M2C_FIELD(temp_3_3, s16 *, 0x60), arg1, arg4, temp_4_6, arg3);
            } while (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5_2 = M2C_FIELD(arg3, u32 *, 0);
        temp_2_8 = 4 - (temp_5_2 & 3);
        if (temp_2_8 < 4U) {
            M2C_FIELD(arg3, u32 *, 0) = (u32) (temp_5_2 + temp_2_8);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F2BD8);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* m2c --context */
extern "C" M2C_UNK D_006B2560__002F2EDC __asm__("D_006B2560");

extern "C" void func_002F2EDC(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    M2C_UNK (*temp_9)(void *, s32, s32, void *, void *);
    s16 temp_3_2;
    s32 temp_19;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_5;
    s32 var_17;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_2_7;
    u32 temp_2_8;
    u32 temp_4_3;
    u32 temp_4_4;
    u32 temp_5;
    u32 temp_5_2;
    u32 var_2;
    void *temp_3_3;
    void *temp_4_6;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        temp_4 = M2C_FIELD(arg3, s32 *, 4);
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
        }
        temp_19 = M2C_FIELD(arg3, s32 *, 4);
        temp_4_2 = temp_19 + (M2C_FIELD(arg0, u16 *, 4) * 2);
        temp_2_3 = 4 - (temp_4_2 & 3);
        M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
        if (temp_2_3 < 4U) {
            M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
        }
        temp_4_3 = M2C_FIELD(arg3, u32 *, 0);
        temp_2_4 = 4 - (temp_4_3 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg3, u32 *, 0) = (u32) (temp_4_3 + temp_2_4);
        }
        temp_2_5 = 4 - (M2C_FIELD(arg3, u32 *, 0) & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, u32 *, 0) = (u32) (M2C_FIELD(arg3, u32 *, 0) + temp_2_5);
        }
        M2C_FIELD(arg0, u32 *, 0) = (u32) M2C_FIELD(arg3, u32 *, 0);
        M2C_FIELD(arg3, u32 *, 0) = (u32) (M2C_FIELD(arg3, u32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 4));
        var_17 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            do {
                temp_4_4 = M2C_FIELD(arg3, u32 *, 0);
                temp_2_6 = 0x10 - (temp_4_4 % 16U);
                if (temp_2_6 < 0x10U) {
                    M2C_FIELD(arg3, u32 *, 0) = (u32) (temp_4_4 + temp_2_6);
                }
                temp_5 = M2C_FIELD(arg3, u32 *, 0);
                temp_2_7 = 4 - (temp_5 & 3);
                if (temp_2_7 < 4U) {
                    M2C_FIELD(arg3, u32 *, 0) = (u32) (temp_5 + temp_2_7);
                }
                temp_4_5 = var_17 * 4;
                temp_3 = var_17 * 2;
                *(s32 *)(temp_4_5 + M2C_FIELD(arg0, u32 *, 0)) = M2C_FIELD(arg3, u32 *, 0);
                temp_3_2 = *(s16 *)(temp_3 + temp_19);
                switch (temp_3_2) {
                case 0:
                    var_2 = M2C_FIELD(arg3, u32 *, 0) + 0x80;
block_23:
                    M2C_FIELD(arg3, u32 *, 0) = var_2;
                    break;
                case 1:
                    var_2 = M2C_FIELD(arg3, u32 *, 0) + 0x90;
                    goto block_23;
                case 2:
                    var_2 = M2C_FIELD(arg3, u32 *, 0) + 0xB0;
                    goto block_23;
                case 3:
                    var_2 = M2C_FIELD(arg3, u32 *, 0) + 0xF0;
                    goto block_23;
                case 4:
                    var_2 = M2C_FIELD(arg3, u32 *, 0) + 0x110;
                    goto block_23;
                }
                var_17 += 1;
                M2C_FIELD(*(s32 *)(temp_4_5 + M2C_FIELD(arg0, u32 *, 0)), M2C_UNK *, 0x4C) = M2C_UNALIGNED32(M2C_FIELD(((M2C_UNK *)((u8 *)&D_006B2560__002F2EDC + (*(s16 *)(temp_3 + temp_19) * 4))), M2C_UNK *, 0));
                temp_4_6 = *(s32 *)(temp_4_5 + M2C_FIELD(arg0, u32 *, 0));
                temp_3_3 = M2C_FIELD(temp_4_6, void **, 0x4C);
                temp_9 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, s32, void *, void *), 0x64);
                temp_9(temp_4_6 + M2C_FIELD(temp_3_3, s16 *, 0x60), arg1, arg4, temp_4_6, arg3);
            } while (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5_2 = M2C_FIELD(arg3, u32 *, 0);
        temp_2_8 = 4 - (temp_5_2 & 3);
        if (temp_2_8 < 4U) {
            M2C_FIELD(arg3, u32 *, 0) = (u32) (temp_5_2 + temp_2_8);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F2EDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" void func_0034C08C__002F3174(s32, s32, s32, s32, u32 *) __asm__("func_0034C08C");

extern "C" void func_002F3174(void *arg0, s32 arg1, s32, u32 *arg3, s32 arg4) {
    s32 temp_4_2;
    s32 temp_7;
    s32 var_17;
    s32 var_19;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_3;
    u32 temp_4;
    u32 temp_5;
    u32 temp_5_2;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        temp_5 = *arg3;
        temp_3 = 4 - (temp_5 % 4U);
        if (temp_3 < 4U) {
            *arg3 = temp_5 + temp_3;
        }
        temp_4 = *arg3;
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            *arg3 = temp_4 + temp_2;
        }
        M2C_FIELD(arg0, u32 *, 0) = (u32) *arg3;
        *arg3 += M2C_FIELD(arg0, u16 *, 4) * 0x2C;
        var_17 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            var_19 = 0;
            do {
                temp_4_2 = M2C_FIELD(arg0, u32 *, 0) + var_19;
                var_17 += 1;
                temp_7 = temp_4_2;
                var_19 += 0x2C;
                func_0034C08C__002F3174(temp_4_2, arg1, arg4, temp_7, arg3);
            } while (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5_2 = *arg3;
        temp_2_2 = 4 - (temp_5_2 & 3);
        if (temp_2_2 < 4U) {
            *arg3 = temp_5_2 + temp_2_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F3174);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" void func_0034C094__002F32A0(s32, s32, s32, s32, u32 *) __asm__("func_0034C094");

extern "C" void func_002F32A0(void *arg0, s32 arg1, s32, u32 *arg3, s32 arg4) {
    s32 temp_4_2;
    s32 temp_7;
    s32 var_16;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_3;
    u32 temp_4;
    u32 temp_5;
    u32 temp_5_2;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        temp_5 = *arg3;
        temp_3 = 4 - (temp_5 % 4U);
        if (temp_3 < 4U) {
            *arg3 = temp_5 + temp_3;
        }
        temp_4 = *arg3;
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            *arg3 = temp_4 + temp_2;
        }
        M2C_FIELD(arg0, u32 *, 0) = (u32) *arg3;
        *arg3 += M2C_FIELD(arg0, u16 *, 4) * 0x10;
        var_16 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            do {
                temp_4_2 = M2C_FIELD(arg0, u32 *, 0) + (var_16 * 0x10);
                temp_7 = temp_4_2;
                var_16 += 1;
                func_0034C094__002F32A0(temp_4_2, arg1, arg4, temp_7, arg3);
            } while (var_16 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5_2 = *arg3;
        temp_2_2 = 4 - (temp_5_2 & 3);
        if (temp_2_2 < 4U) {
            *arg3 = temp_5_2 + temp_2_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F32A0);
#endif

extern "C" void func_002F33BC(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" void func_0034AE64__002F33C4(s32, s32, s32, s32, u32 *) __asm__("func_0034AE64");

extern "C" void func_002F33C4(void *arg0, s32 arg1, s32, u32 *arg3, s32 arg4) {
    s32 temp_4_2;
    s32 temp_7;
    s32 var_17;
    s32 var_19;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_3;
    u32 temp_4;
    u32 temp_5;
    u32 temp_5_2;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        temp_5 = *arg3;
        temp_3 = 4 - (temp_5 % 4U);
        if (temp_3 < 4U) {
            *arg3 = temp_5 + temp_3;
        }
        temp_4 = *arg3;
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            *arg3 = temp_4 + temp_2;
        }
        M2C_FIELD(arg0, u32 *, 0) = (u32) *arg3;
        *arg3 += M2C_FIELD(arg0, u16 *, 4) * 0xA8;
        var_17 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            var_19 = 0;
            do {
                temp_4_2 = M2C_FIELD(arg0, u32 *, 0) + var_19;
                var_17 += 1;
                temp_7 = temp_4_2;
                var_19 += 0xA8;
                func_0034AE64__002F33C4(temp_4_2, arg1, arg4, temp_7, arg3);
            } while (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5_2 = *arg3;
        temp_2_2 = 4 - (temp_5_2 & 3);
        if (temp_2_2 < 4U) {
            *arg3 = temp_5_2 + temp_2_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F33C4);
#endif

extern "C" void func_002F34F0(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" void func_0034C0FC__002F34F8(s32, s32, s32, s32, u32 *) __asm__("func_0034C0FC");

extern "C" void func_002F34F8(void *arg0, s32 arg1, s32, u32 *arg3, s32 arg4) {
    s32 temp_4_2;
    s32 temp_7;
    s32 var_17;
    s32 var_19;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_3;
    u32 temp_4;
    u32 temp_5;
    u32 temp_5_2;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        temp_5 = *arg3;
        temp_3 = 4 - (temp_5 % 4U);
        if (temp_3 < 4U) {
            *arg3 = temp_5 + temp_3;
        }
        temp_4 = *arg3;
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            *arg3 = temp_4 + temp_2;
        }
        M2C_FIELD(arg0, u32 *, 0) = (u32) *arg3;
        *arg3 += M2C_FIELD(arg0, u16 *, 4) * 0x24;
        var_17 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            var_19 = 0;
            do {
                temp_4_2 = M2C_FIELD(arg0, u32 *, 0) + var_19;
                var_17 += 1;
                temp_7 = temp_4_2;
                var_19 += 0x24;
                func_0034C0FC__002F34F8(temp_4_2, arg1, arg4, temp_7, arg3);
            } while (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5_2 = *arg3;
        temp_2_2 = 4 - (temp_5_2 & 3);
        if (temp_2_2 < 4U) {
            *arg3 = temp_5_2 + temp_2_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F34F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" void func_003C76EC__002F3624(s32, s32, s32, s32 *) __asm__("func_003C76EC");

extern "C" void func_002F3624(void *arg0, s32 arg1, s32, s32 *arg3) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_16;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        temp_4 = *arg3;
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            *arg3 = temp_4 + temp_2;
        }
        temp_2_2 = 4 - (*arg3 & 3);
        if (temp_2_2 < 4U) {
            *arg3 += temp_2_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) *arg3;
        *arg3 += M2C_FIELD(arg0, u16 *, 4) << 5;
        var_16 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            do {
                temp_4_2 = M2C_FIELD(arg0, s32 *, 0) + (var_16 << 5);
                var_16 += 1;
                func_003C76EC__002F3624(temp_4_2, arg1, temp_4_2, arg3);
            } while (var_16 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5 = *arg3;
        temp_2_3 = 4 - (temp_5 & 3);
        if (temp_2_3 < 4U) {
            *arg3 = temp_5 + temp_2_3;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F3624);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" void func_003C774C__002F3720(s32, s32, s32, s32 *) __asm__("func_003C774C");

extern "C" void func_002F3720(void *arg0, s32 arg1, s32, s32 *arg3) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_16;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        temp_4 = *arg3;
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            *arg3 = temp_4 + temp_2;
        }
        temp_2_2 = 4 - (*arg3 & 3);
        if (temp_2_2 < 4U) {
            *arg3 += temp_2_2;
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) *arg3;
        *arg3 += M2C_FIELD(arg0, u16 *, 4) * 0x10;
        var_16 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            do {
                temp_4_2 = M2C_FIELD(arg0, s32 *, 0) + (var_16 * 0x10);
                var_16 += 1;
                func_003C774C__002F3720(temp_4_2, arg1, temp_4_2, arg3);
            } while (var_16 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5 = *arg3;
        temp_2_3 = 4 - (temp_5 & 3);
        if (temp_2_3 < 4U) {
            *arg3 = temp_5 + temp_2_3;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F3720);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_002F3E64(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 sp0;
    s32 temp_2_4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_6;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_5;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        temp_4 = M2C_FIELD(arg3, s32 *, 0);
        temp_2 = 4 - (temp_4 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4 + temp_2);
        }
        temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
        if (temp_2_2 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 4));
        var_6 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            do {
                temp_4_2 = M2C_FIELD(arg3, s32 *, 4);
                temp_2_3 = 4 - (temp_4_2 & 3);
                if (temp_2_3 < 4U) {
                    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
                }
                temp_4_3 = M2C_FIELD(arg3, s32 *, 4);
                temp_5 = var_6 * 4;
                var_6 += 1;
                temp_2_4 = M2C_UNALIGNED32(M2C_FIELD(temp_4_3, M2C_UNK *, 0));
                sp0 = temp_2_4;
                temp_4_4 = temp_4_3 + 4;
                M2C_FIELD(arg3, s32 *, 4) = temp_4_4;
                *(s32 *)(temp_5 + M2C_FIELD(arg0, s32 *, 0)) = temp_4_4;
                M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_4);
            } while (var_6 < (s32) M2C_FIELD(arg0, u16 *, 4));
        }
        temp_5_2 = M2C_FIELD(arg3, s32 *, 0);
        temp_2_5 = 4 - (temp_5_2 & 3);
        if (temp_2_5 < 4U) {
            M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_2 + temp_2_5);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F3E64);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_003FE8B0__002F43C0(void *, s32, s32, void *) __asm__("func_003FE8B0");
extern "C" void func_002F43C0(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_5;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_6;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;
    void *temp_4_4;
    void *temp_4_6;
    void *temp_6_2;
    void *temp_6_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 4 - (temp_4 & 3);
    if (temp_2 >= 4U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_5 + 0xC;
    size0 = M2C_FIELD(temp_5, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + 4);
    size4 = M2C_FIELD(temp_5, s32 *, 4);
    temp_3 = 4 - (temp_4_2 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 4U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_4_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_4_3 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_3 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_6 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x68);
    M2C_FIELD(arg3, s32 *, 4) = temp_6;
    if (M2C_FIELD(temp_5, s32 *, 8) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    var_17 += 1;
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    temp_6_2 = temp_4_4;
    var_19 += 0x68;
    func_003FE8B0__002F43C0(temp_4_4, arg1, (s32) temp_6_2, arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x68)));
block_15:
    M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) + 1);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_2 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + temp_2_3);
    return;
block_17:
    temp_4_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 4 - (temp_4_5 & 3);
    if (temp_2_4 >= 4U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_5 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x68));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    var_17_2 += 1;
    temp_4_6 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    temp_6_3 = temp_4_6;
    var_19_2 += 0x68;
    func_003FE8B0__002F43C0(temp_4_6, arg1, (s32) temp_6_3, arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_3 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_3 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_3 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F43C0);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_00139474__002F46F8(void *, s32, s32, s32, void *) __asm__("func_00139474");
extern "C" void func_002F46F8(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_5;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_6;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;
    s32 size0, size4;
    void *temp_4_4;
    void *temp_4_6;
    void *temp_7;
    void *temp_7_2;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 4 - (temp_4 & 3);
    if (temp_2 >= 4U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_5 + 0xC;
    size0 = M2C_FIELD(temp_5, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + 4);
    size4 = M2C_FIELD(temp_5, s32 *, 4);
    temp_3 = 4 - (temp_4_2 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 4U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_4_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_4_3 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_3 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_6 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0xC);
    M2C_FIELD(arg3, s32 *, 4) = temp_6;
    if (M2C_FIELD(temp_5, s32 *, 8) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    var_17 += 1;
    temp_7 = temp_4_4;
    var_19 += 0xC;
    func_00139474__002F46F8(temp_4_4, arg1, arg4, (s32) temp_7, arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0xC)));
block_15:
    M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) + 1);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_2 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + temp_2_3);
    return;
block_17:
    temp_4_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 4 - (temp_4_5 & 3);
    if (temp_2_4 >= 4U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_4_5 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0xC));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    temp_4_6 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    var_17_2 += 1;
    temp_7_2 = temp_4_6;
    var_19_2 += 0xC;
    func_00139474__002F46F8(temp_4_6, arg1, arg4, (s32) temp_7_2, arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_3 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_3 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_3 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F46F8);
#endif

extern "C" void func_002F4954(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_003B69B0__002F495C(s32, s32, s32, s32) __asm__("func_003B69B0");
extern "C" void func_002F495C(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_4 & 7);
    if (temp_2 >= 8U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 8 - (temp_4_2 & 7);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 8U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x28);
    M2C_FIELD(arg3, s32 *, 4) = temp_5_2;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    var_17 += 1;
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    temp_6_2 = temp_4_3;
    var_19 += 0x28;
    func_003B69B0__002F495C(temp_4_3, arg1, temp_6_2, (s32) arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x28)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
    return;
block_17:
    temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 8 - (temp_5_4 & 7);
    if (temp_2_4 >= 8U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x28));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    var_17_2 += 1;
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    temp_6_3 = temp_4_4;
    var_19_2 += 0x28;
    func_003B69B0__002F495C(temp_4_4, arg1, temp_6_3, (s32) arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_5 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_5 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F495C);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.84 */
/* m2c --context */
extern "C" void func_003B6B58__002F4CA4(s32, s32, s32, s32) __asm__("func_003B6B58");
extern "C" void func_002F4CA4(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 size0, size4;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_3;

    if (M2C_FIELD(arg0, s8 *, 6) == 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_4 & 7);
    if (temp_2 >= 8U) {
        goto block_3;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2);
block_3:
    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = temp_6 + 0x10;
    size0 = M2C_FIELD(temp_6, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + 4);
    size4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_3 = 8 - (temp_4_2 & 7);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_3 >= 8U) {
        goto block_5;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_3);
block_5:
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_5 & 3);
    if (temp_2_2 >= 4U) {
        goto block_7;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_2);
block_7:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_5_2 = M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 4) * 0x28);
    M2C_FIELD(arg3, s32 *, 4) = temp_5_2;
    if (M2C_FIELD(temp_6, s32 *, 0xC) == 0) {
        goto block_9;
    }
    goto block_14;
block_9:
    var_17 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_15;
    }
    var_19 = 0;
loop_12:
    var_17 += 1;
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0) + var_19;
    temp_6_2 = temp_4_3;
    var_19 += 0x28;
    func_003B6B58__002F4CA4(temp_4_3, arg1, temp_6_2, (s32) arg3);
    if (var_17 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_12;
    }
    goto block_15;
block_14:
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + size0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_2 + (size4 - (M2C_FIELD(arg0, u16 *, 4) * 0x28)));
block_15:
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) (M2C_FIELD(temp_6, s32 *, 0xC) + 1);
    temp_5_3 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_3 = 4 - (temp_5_3 & 3);
    if (temp_2_3 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5_3 + temp_2_3);
    return;
block_17:
    temp_5_4 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_4 = 8 - (temp_5_4 & 7);
    if (temp_2_4 >= 8U) {
        goto block_19;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_4 + temp_2_4);
block_19:
    temp_2_5 = 4 - (M2C_FIELD(arg3, s32 *, 0) & 3);
    if (temp_2_5 >= 4U) {
        goto block_21;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + temp_2_5);
block_21:
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0) = (s32) (M2C_FIELD(arg3, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 4) * 0x28));
    var_17_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        goto block_24;
    }
    var_19_2 = 0;
loop_23:
    var_17_2 += 1;
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0) + var_19_2;
    temp_6_3 = temp_4_4;
    var_19_2 += 0x28;
    func_003B6B58__002F4CA4(temp_4_4, arg1, temp_6_3, (s32) arg3);
    if (var_17_2 < (s32) M2C_FIELD(arg0, u16 *, 4)) {
        goto loop_23;
    }
block_24:
    temp_5_5 = M2C_FIELD(arg3, s32 *, 0);
    temp_2_6 = 4 - (temp_5_5 & 3);
    if (temp_2_6 >= 4U) {
        goto block_26;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) (temp_5_5 + temp_2_6);
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F4CA4);
#endif

extern "C" void func_002F4EF4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.88 */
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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* ghidra */
typedef void code_002F4FF4(...);
extern "C" int * D_005E10E8__002F4FF4 __asm__("D_005E10E8");
extern "C" void func_001395AC__002F4FF4(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__002F4FF4(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__002F4FF4(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__002F4FF4(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__002F4FF4(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_002F4FF4(s32 param_1) {
  u32 *puVar1;
  u32 *puVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  s32 *plVar7;
  int iVar8;
  u32 uVar9;
  s32 *plVar10;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  if (D_005E10E8__002F4FF4 == (int *)0x0) {
    piVar4 = (int *)func_003C7EA0__002F4FF4(0x10);
    D_005E10E8__002F4FF4 = piVar4;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[3] = 0;
  }
  piVar4 = D_005E10E8__002F4FF4;
  puVar1 = (u32 *)D_005E10E8__002F4FF4[1];
  if (puVar1 == (u32 *)D_005E10E8__002F4FF4[3]) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar1 - *D_005E10E8__002F4FF4 >> 2;
    piVar5 = aiStack_38;
    if (iStack_3c != 0) {
      piVar5 = &iStack_3c;
    }
    iVar6 = (iStack_3c + *piVar5) * 4;
    uVar9 = (u32)iVar6;
    if (iStack_3c + *piVar5 == 0) {
      plVar7 = (s32 *)0x0;
      iVar6 = 0;
    }
    else if (uVar9 < 0x81) {
      plVar7 = func_00139810__002F4FF4(uVar9);
    }
    else {
      plVar7 = (s32 *)func_003C7EA0__002F4FF4(uVar9);
    }
    puVar2 = (u32 *)*piVar4;
    if (puVar1 == puVar2) {
      plVar10 = plVar7;
    }
    else {
      iVar8 = func_0058BAD8__002F4FF4(plVar7,puVar2,(int)puVar1 - (int)puVar2);
      plVar10 = (s32 *)(iVar8 + ((int)puVar1 - (int)puVar2));
    }
    for (iVar8 = aiStack_38[0]; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(int *)plVar10 = (int)param_1;
      plVar10 = (s32 *)((int)plVar10 + 4);
    }
    pvVar3 = (void *)*piVar4;
    if ((s32)(int)pvVar3 != 0) {
      uVar9 = (u32)((piVar4[3] - (int)pvVar3 >> 2) << 2);
      if (uVar9 < 0x81) {
        func_001395AC__002F4FF4(pvVar3,uVar9);
      }
      else {
        func_003C7EF0__002F4FF4((s32)(int)pvVar3);
      }
    }
    *piVar4 = (int)plVar7;
    piVar4[3] = iVar6 + (int)plVar7;
    piVar4[1] = (int)plVar10;
  }
  else {
    if (puVar1 != (u32 *)0x0) {
      *puVar1 = (int)param_1;
    }
    piVar4[1] = piVar4[1] + 4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F4FF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 134/134 seeds, cover 0.77 */
/* m2c --context */
extern "C" void func_001395AC__002F518C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__002F518C(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__002F518C(s32 *, void *, s32, s32 *) __asm__("func_0058BAD8");
extern "C" void *D_005E10E8__002F518C __asm__("D_005E10E8");

extern "C" void func_002F518C__def(s32 arg0) __asm__("func_002F518C");
extern "C" void func_002F518C__def(s32 arg0) {
    s32 *temp_6_2;
    s32 *var_7;
    s32 temp_6;
    u32 temp_5_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_5;

    var_7 = M2C_FIELD(D_005E10E8__002F518C, s32 **, 0);
    if ((s32) (var_7) != (s32) (M2C_FIELD(D_005E10E8__002F518C, s32 *, 4))) {
loop_1:
        if (*var_7 == arg0) {
            temp_16 = D_005E10E8__002F518C;
            temp_5 = var_7 + 1;
            temp_6 = M2C_FIELD(temp_16, s32 *, 4);
            if ((s32) (temp_5) != (s32) (temp_6)) {
                if ((s32) (temp_6) != (s32) (temp_5)) {
                    func_0058BAD8__002F518C(var_7, temp_5,(s32) (temp_6) - (s32) (temp_5), var_7);
                }
            }
            M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) - 4);
        } else {
            var_7 += 1;
            if ((s32) (var_7) != (s32) (M2C_FIELD(D_005E10E8__002F518C, s32 *, 4))) {
                goto loop_1;
            }
        }
    }
    temp_16_2 = D_005E10E8__002F518C;
    temp_6_2 = M2C_FIELD(temp_16_2, s32 **, 0);
    if ((s32) (temp_6_2) == (s32) (M2C_FIELD(temp_16_2, s32 *, 4))) {
        if (temp_16_2 != NULL) {
            if (temp_6_2 != NULL) {
                temp_5_2 = ((s32) ((s32) (M2C_FIELD(temp_16_2, s32 *, 0xC)) - (s32) (temp_6_2)) >> 2) * 4;
                if (temp_5_2 >= 0x81U) {
                    func_003C7EF0__002F518C((s32) temp_6_2);
                } else {
                    func_001395AC__002F518C(temp_6_2, (s32) temp_5_2);
                }
            }
            func_003C7EF0__002F518C((s32) temp_16_2);
        }
        D_005E10E8__002F518C = NULL;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F518C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002F4FF4__002F5284(s32) __asm__("func_002F4FF4");
extern "C" s32 D_005E1CB8__002F5284 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064EEE0__002F5284 __asm__("D_0064EEE0");

extern "C" s32 *func_002F5284(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 8) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064EEE0__002F5284;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    if (D_005E1CB8__002F5284 == 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x2C) = 2;
        M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x10) = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        func_002F4FF4__002F5284((s32) arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F5284);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 69/69 seeds, cover 1.00 */
/* ghidra */
struct code_002F5380 {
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
extern "C" int * D_005E10E8__002F5380 __asm__("D_005E10E8");

extern "C" void func_002F5380(float param_1) {
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (D_005E10E8__002F5380 != (int *)0x0) {
    piVar1 = (int *)D_005E10E8__002F5380[1];
    piVar3 = (int *)*D_005E10E8__002F5380;
    if (piVar3 != piVar1) {
      piVar2 = (int *)*piVar3;
      while( true ) {
        piVar3 = piVar3 + 1;
        (**(code_002F5380 **)(*piVar2 + 0x5c))(param_1,(int)piVar2 + (int)*(short *)(*piVar2 + 0x58));
        if (piVar3 == piVar1) break;
        piVar2 = (int *)*piVar3;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F5380);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 0.97 */
/* m2c --context */
extern "C" f32 func_002F53F4(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 var_f12;
    f32 var_f12_2;
    s32 var_5;

    var_f12 = fparg0;
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    if (arg1 == 1) {
        goto block_16;
    }
    if (arg1 < 2) {
        goto block_3;
    }
    goto block_6;
block_3:
    if (arg1 == 0) {
        goto block_9;
    }
    return var_f12;
block_6:
    if (arg1 == 3) {
        goto block_10;
    }
    if (arg1 == 4) {
        goto block_24;
    }
    return var_f12;
block_9:
    M2C_FIELD(arg0, f32 *, 0x10) = 1.0f;
    goto block_31;
block_10:
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x24);
    if (temp_f1 <= 0.0f) {
        goto block_14;
    }
    if (temp_f1 <= var_f12) {
        goto block_13;
    }
    temp_f3 = temp_f1 - var_f12;
    goto block_15;
block_13:
block_14:
    var_f12_2 = var_f12 - temp_f1;
    var_5 = 1;
    goto block_29;
block_15:
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f3;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (((M2C_FIELD(arg0, f32 *, 0x14) - 1.0f) * (1.0f - (temp_f3 / temp_f1))) + 1.0f);
    goto block_31;
block_16:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x18);
    if (temp_f0 <= 0.0f) {
        goto block_20;
    }
    if (temp_f0 <= var_f12) {
        goto block_19;
    }
    temp_f0_2 = temp_f0 - var_f12;
    goto block_21;
block_19:
block_20:
    var_f12_2 = var_f12 - temp_f0;
    var_5 = 4;
    goto block_29;
block_21:
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f0_2;
    if (!(temp_f0_2 < 0.0f)) {
        goto block_23;
    }
    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
block_23:
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0x14);
    goto block_31;
block_24:
    temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x28);
    if (temp_f3_2 <= 0.0f) {
        goto block_28;
    }
    if (temp_f3_2 <= var_f12) {
        goto block_27;
    }
    temp_f4 = temp_f3_2 - var_f12;
    goto block_30;
block_27:
block_28:
    var_f12_2 = var_f12 - temp_f3_2;
    var_5 = 0;
block_29:
    var_f12 = func_002F53F4(arg0, var_5, var_f12_2);
    goto block_31;
block_30:
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f4;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_f2 + ((1.0f - temp_f2) * (1.0f - (temp_f4 / temp_f3_2))));
block_31:
    return var_f12;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F53F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 261/261 seeds, cover 0.95 */
/* m2c --context */
extern "C" M2C_UNK func_002F53F4__002F5594(void *, M2C_UNK, f32) __asm__("func_002F53F4");

extern "C" void func_002F5594(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f2;
    f32 var_f0;
    u32 temp_3;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x30);
    switch (temp_3) {
    case 2:
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x1C);
        if (temp_f0 <= fparg0) {
            M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
            func_002F53F4__002F5594(arg0, 3, fparg0 - temp_f0);
            return;
        }
        temp_f0_2 = temp_f0 - fparg0;
        M2C_FIELD(arg0, f32 *, 0x1C) = temp_f0_2;
        if (temp_f0_2 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
            return;
        }
        return;
    case 3:
        temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x20);
        if (temp_f0_3 <= fparg0) {
            M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
            func_002F53F4__002F5594(arg0, 1, fparg0 - temp_f0_3);
            return;
        }
        temp_f0_4 = temp_f0_3 - fparg0;
        M2C_FIELD(arg0, f32 *, 0x20) = temp_f0_4;
        if (temp_f0_4 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
        }
        var_f0 = ((M2C_FIELD(arg0, f32 *, 0x14) - 1.0f) * (1.0f - (M2C_FIELD(arg0, f32 *, 0x20) / M2C_FIELD(arg0, f32 *, 0x24)))) + 1.0f;
block_21:
        M2C_FIELD(arg0, f32 *, 0x10) = var_f0;
        break;
    case 1:
        temp_f0_5 = M2C_FIELD(arg0, f32 *, 0x18);
        if (temp_f0_5 <= fparg0) {
            M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
            func_002F53F4__002F5594(arg0, 4, fparg0 - temp_f0_5);
            return;
        }
        temp_f0_6 = temp_f0_5 - fparg0;
        M2C_FIELD(arg0, f32 *, 0x18) = temp_f0_6;
        if (temp_f0_6 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
            return;
        }
        break;
    case 4:
        temp_f0_7 = M2C_FIELD(arg0, f32 *, 0x20);
        if (temp_f0_7 <= fparg0) {
            func_002F53F4__002F5594(arg0, 0, fparg0 - temp_f0_7);
            return;
        }
        temp_f0_8 = temp_f0_7 - fparg0;
        M2C_FIELD(arg0, f32 *, 0x20) = temp_f0_8;
        if (temp_f0_8 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
        }
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x14);
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_f2 + ((1.0f - temp_f2) * (1.0f - (M2C_FIELD(arg0, f32 *, 0x20) / M2C_FIELD(arg0, f32 *, 0x28)))));
        return;
    default:
        var_f0 = 1.0f;
        goto block_21;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F5594);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" void func_002F577C(void *arg0, void *arg1) {
    f32 temp_f1;
    f32 temp_f1_2;

    temp_f1 = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x14) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x10) = 1.0f;
    if (fabsf(temp_f1 - 1.0f) > 0.0001f) {
        if (M2C_FIELD(arg0, f32 *, 0xC) < 0.0001f) {
            M2C_FIELD(arg0, f32 *, 0xC) = 0.0001f;
        }
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 8);
        temp_f1_2 = M2C_FIELD(arg1, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0x24) = temp_f1_2;
        M2C_FIELD(arg0, s32 *, 0x30) = 2;
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
        M2C_FIELD(arg0, f32 *, 0x20) = temp_f1_2;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EF214", func_002F577C);
#endif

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
