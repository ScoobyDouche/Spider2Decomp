#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 D_006432B8__0025D02C[] __asm__("D_006432B8");
extern "C" s32 D_005E1CB8__0025D02C __asm__("D_005E1CB8");
extern "C" u8 D_006410C0__0025D02C[] __asm__("D_006410C0");
extern "C" void func_001395AC__0025D02C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013DE4C__0025D02C(void *, s32) __asm__("func_0013DE4C");
extern "C" void func_002918D4__0025D02C(void *, s32) __asm__("func_002918D4");
extern "C" void func_00328B3C__0025D02C(void *) __asm__("func_00328B3C");
extern "C" void func_0033812C__0025D02C(void *, s32) __asm__("func_0033812C");
extern "C" void func_0039734C__0025D02C(void *, s32) __asm__("func_0039734C");
extern "C" void func_003C7EF0__0025D02C(void *) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0025D02C(void *) __asm__("func_003C7F0C");
extern "C" void func_003FC198__0025D02C(void *) __asm__("func_003FC198");

extern "C" void func_0025D02C(void *self, s32 flags)
{
    u8 *obj = (u8 *)self;

    *(u8 **)(obj + 0x150) = D_006432B8__0025D02C;
    if (D_005E1CB8__0025D02C == 0) {
        func_00328B3C__0025D02C(D_006410C0__0025D02C);
    }

    func_003FC198__0025D02C(obj + 0x1F64);
    func_003FC198__0025D02C(obj + 0x1930);
    func_003FC198__0025D02C(obj + 0x18CC);

    if (*(s8 *)(obj + 0x1887) == 0) {
        void *res = *(void **)(obj + 0x1880);
        if (res != 0) {
            func_003C7F0C__0025D02C(res);
        }
    }
    *(s16 *)(obj + 0x1884) = 0;
    *(s32 *)(obj + 0x1880) = 0;

    func_0039734C__0025D02C(obj + 0x16D0, 2);
    func_0039734C__0025D02C(obj + 0x16A4, 2);
    func_0039734C__0025D02C(obj + 0x1678, 2);
    func_0039734C__0025D02C(obj + 0x164C, 2);
    func_0039734C__0025D02C(obj + 0x1620, 2);
    func_0039734C__0025D02C(obj + 0x15F4, 2);
    func_0039734C__0025D02C(obj + 0x15C8, 2);
    func_0039734C__0025D02C(obj + 0x159C, 2);

    u8 *arrBegin = obj + 0x40C;
    u8 *first = obj + 0x1CC;
    u8 *base = obj + 0x158;

    if (arrBegin != 0) {
        u8 *elem = obj + 0x5EC;
        while (arrBegin != elem) {
            elem -= 0x3C;

            u8 *vec = *(u8 **)(elem + 0x20);
            if (vec != 0) {
                u8 *start = *(u8 **)(vec + 0x0);
                u8 *finish = *(u8 **)(vec + 0x4);
                u8 *it;
                for (it = start; it != finish; it += 0xC) {
                }
                if (start != 0) {
                    s32 diff = *(s32 *)(vec + 0xC) - (s32)start;
                    s32 count = (s32)((u32)diff * 0xAAAAAAABu) >> 2;
                    s32 size = count * 12;
                    if ((u32)size > 0x80) {
                        func_003C7EF0__0025D02C(start);
                    } else {
                        func_001395AC__0025D02C(start, size);
                    }
                }
                func_003C7EF0__0025D02C(vec);
            }

            vec = *(u8 **)(elem + 0x24);
            if (vec != 0) {
                u8 *start = *(u8 **)(vec + 0x0);
                u8 *finish = *(u8 **)(vec + 0x4);
                u8 *it;
                for (it = start; it != finish; it += 0xC) {
                }
                if (start != 0) {
                    s32 diff = *(s32 *)(vec + 0xC) - (s32)start;
                    s32 count = (s32)((u32)diff * 0xAAAAAAABu) >> 2;
                    s32 size = count * 12;
                    if ((u32)size > 0x80) {
                        func_003C7EF0__0025D02C(start);
                    } else {
                        func_001395AC__0025D02C(start, size);
                    }
                }
                func_003C7EF0__0025D02C(vec);
            }

            vec = *(u8 **)(elem + 0x28);
            if (vec != 0) {
                u8 *start = *(u8 **)(vec + 0x0);
                if (start != 0) {
                    s32 size = ((*(s32 *)(vec + 0xC) - (s32)start) >> 2) << 2;
                    if ((u32)size > 0x80) {
                        func_003C7EF0__0025D02C(start);
                    } else {
                        func_001395AC__0025D02C(start, size);
                    }
                }
                func_003C7EF0__0025D02C(vec);
            }
        }
    }

    if (first != 0) {
        u8 *cur = obj + 0x20C;
        while (first != cur) {
            cur -= 0x10;
            func_002918D4__0025D02C(cur, 0);
        }
    }

    s32 *ref = *(s32 **)(base + 0x58);
    if (ref != 0) {
        *ref = *ref - 1;
        s32 *again = *(s32 **)(base + 0x58);
        if (*again == 0) {
            if (again != 0) {
                func_0033812C__0025D02C(again, 3);
            }
        }
        *(s32 *)(base + 0x58) = 0;
    }

    void *owned = *(void **)(base + 0x4C);
    if (owned != 0) {
        if (*(s8 *)(base + 0x64) != 0) {
            func_003C7F0C__0025D02C(owned);
            *(s32 *)(base + 0x4C) = 0;
        }
    }

    func_0013DE4C__0025D02C(obj, flags);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025D02C);
#endif

extern "C" s32 func_0025D384(s32, void *arg1) {
    if ((arg1 == NULL) || (M2C_FIELD(arg1, s8 *, 0x60) == 0)) {
        return 0;
    }
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 2475/2475 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0025D3A8(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0025D384__0025D3A8(s32, void *) __asm__("func_0025D384");
extern "C" f32 func_0025F8FC__0025D3A8(void *) __asm__("func_0025F8FC");
extern "C" void func_0030AD58__0025D3A8(void *) __asm__("func_0030AD58");
extern "C" void func_003FC198__0025D3A8(s32) __asm__("func_003FC198");
extern "C" void func_003FC1B4__0025D3A8(void *) __asm__("func_003FC1B4");
extern "C" s32 func_003FC2C8__0025D3A8(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" void func_003FCC74__0025D3A8(void *) __asm__("func_003FCC74");
extern "C" void * func_00449214__0025D3A8(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004494F0__0025D3A8(void *, f32) __asm__("func_004494F0");
extern "C" M2C_UNK D_00683090__0025D3A8 __asm__("D_00683090");
extern "C" M2C_UNK D_006830A0__0025D3A8 __asm__("D_006830A0");

extern "C" s32 func_0025D3A8(void *arg0, s32 arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv20;
    u8 _sm2f[0xD0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp6C = *(f32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    s32 &sp88 = *(s32 *)(_sm2f + 0x88);
    s32 &sp8C = *(s32 *)(_sm2f + 0x8C);
    s32 &sp90 = *(s32 *)(_sm2f + 0x90);
    s32 &sp98 = *(s32 *)(_sm2f + 0x98);
    s32 &sp9C = *(s32 *)(_sm2f + 0x9C);
    s8 &spA0 = *(s8 *)(_sm2f + 0xA0);
    s8 &spA1 = *(s8 *)(_sm2f + 0xA1);
    s8 &spA2 = *(s8 *)(_sm2f + 0xA2);
    s8 &spA3 = *(s8 *)(_sm2f + 0xA3);
    s32 &spB0 = *(s32 *)(_sm2f + 0xB0);
    void * &spB4 = *(void * *)(_sm2f + 0xB4);
    void * &spB8 = *(void * *)(_sm2f + 0xB8);
    M2C_UNK (*temp_6_4)(void *, void *);
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_14;
    f32 temp_f0_15;
    f32 temp_f0_16;
    f32 temp_f0_17;
    f32 temp_f0_18;
    f32 temp_f0_19;
    f32 temp_f0_20;
    f32 temp_f0_21;
    f32 temp_f0_22;
    f32 temp_f0_23;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_13;
    f32 temp_f1_14;
    f32 temp_f1_15;
    f32 temp_f1_16;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_11;
    f32 temp_f2_12;
    f32 temp_f2_13;
    f32 temp_f2_14;
    f32 temp_f2_15;
    f32 temp_f2_16;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_10;
    f32 temp_f3_11;
    f32 temp_f3_12;
    f32 temp_f3_13;
    f32 temp_f3_14;
    f32 temp_f3_15;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f3_9;
    f32 temp_f4;
    f32 temp_f4_10;
    f32 temp_f4_11;
    f32 temp_f4_12;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f4_7;
    f32 temp_f4_8;
    f32 temp_f4_9;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f0;
    s32 temp_3_10;
    s32 temp_3_4;
    s32 var_16;
    s32 var_16_2;
    s32 var_20;
    s32 var_2;
    s32 var_4;
    s32 var_4_2;
    u8 temp_3_2;
    u8 temp_5_2;
    void **temp_2_53;
    void *temp_10;
    void *temp_11;
    void *temp_18;
    void *temp_19;
    void *temp_19_2;
    void *temp_19_3;
    void *temp_20;
    void *temp_20_2;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_19;
    void *temp_2_20;
    void *temp_2_21;
    void *temp_2_22;
    void *temp_2_23;
    void *temp_2_24;
    void *temp_2_25;
    void *temp_2_26;
    void *temp_2_27;
    void *temp_2_28;
    void *temp_2_29;
    void *temp_2_2;
    void *temp_2_30;
    void *temp_2_31;
    void *temp_2_32;
    void *temp_2_33;
    void *temp_2_34;
    void *temp_2_35;
    void *temp_2_36;
    void *temp_2_37;
    void *temp_2_38;
    void *temp_2_39;
    void *temp_2_3;
    void *temp_2_40;
    void *temp_2_41;
    void *temp_2_42;
    void *temp_2_43;
    void *temp_2_44;
    void *temp_2_45;
    void *temp_2_46;
    void *temp_2_47;
    void *temp_2_48;
    void *temp_2_49;
    void *temp_2_4;
    void *temp_2_50;
    void *temp_2_51;
    void *temp_2_52;
    void *temp_2_54;
    void *temp_2_55;
    void *temp_2_56;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_7;
    void *temp_7_2;
    void *temp_7_3;
    void *temp_8;
    void *temp_8_2;
    void *temp_8_3;
    void *temp_8_4;
    void *temp_9;
    void *temp_9_2;
    void *temp_9_3;
    void *temp_9_4;

    temp_10 = M2C_FIELD(arg0, void **, 0x1CE4);
    if (temp_10 != NULL) {
        goto block_2;
    }
    goto block_11;
block_2:
    if (arg1 == 0) {
        goto block_5;
    }
    goto block_11;
block_5:
    temp_11 = arg0 + 0x18CC;
    temp_2 = temp_10 + 0xC;
    temp_3 = arg0 + 0x18D8;
    M2C_FIELD(arg0, f32 *, 0x18CC) = (f32) M2C_FIELD(temp_10, f32 *, 0);
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18D8) = (f32) M2C_FIELD(temp_10, f32 *, 0xC);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_11, s32 *, 0x48) = (s32) M2C_FIELD(temp_10, s32 *, 0x48);
    M2C_FIELD(temp_11, s32 *, 0x50) = (s32) M2C_FIELD(temp_10, s32 *, 0x50);
    M2C_FIELD(temp_11, s32 *, 0x4C) = (s32) M2C_FIELD(temp_10, s32 *, 0x4C);
    temp_3_2 = M2C_FIELD(temp_10, u8 *, 0x60);
    if (temp_3_2 == M2C_FIELD(arg0, u8 *, 0x192C)) {
        goto block_8;
    }
    M2C_FIELD(arg0, u8 *, 0x192C) = temp_3_2;
block_8:
    temp_2_2 = temp_10 + 0x18;
    temp_3_3 = arg0 + 0x18E4;
    temp_5 = temp_10 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(temp_10, f32 *, 0x18);
    temp_4 = arg0 + 0x18F0;
    temp_6 = temp_10 + 0x30;
    temp_7 = arg0 + 0x18FC;
    temp_8 = temp_10 + 0x3C;
    temp_9 = arg0 + 0x1908;
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(temp_10, f32 *, 0x24);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(temp_11, s32 *, 0x58) = (s32) M2C_FIELD(temp_10, s32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x18FC) = (f32) M2C_FIELD(temp_10, f32 *, 0x30);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1908) = (f32) M2C_FIELD(temp_10, f32 *, 0x3C);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    temp_5_2 = M2C_FIELD(temp_10, u8 *, 0x61);
    if (temp_5_2 == M2C_FIELD(arg0, u8 *, 0x192D)) {
        goto block_10;
    }
    M2C_FIELD(arg0, u8 *, 0x192D) = temp_5_2;
block_10:
    func_003FC1B4__0025D3A8(temp_11);
    return (s8) M2C_FIELD(arg0, u8 *, 0x192C) != 0;
block_11:
    if (M2C_FIELD(arg0, s8 *, 0x18C9) != 0) {
        goto block_13;
    }
    M2C_FIELD(arg0, u8 *, 0x192C) = 0U;
    goto block_109;
block_13:
    if (arg1 == 0) {
        goto block_16;
    }
    M2C_FIELD(arg0, u8 *, 0x192C) = 0U;
    goto block_109;
block_16:
    temp_3_4 = M2C_FIELD(arg0, s32 *, 0x18C4);
    var_4 = 0;
    if ((temp_3_4 ^ 2) == 0) {
        goto block_19;
    }
    if ((temp_3_4 ^ 6) != 0) {
        goto block_20;
    }
block_19:
    var_4 = 1;
block_20:
    temp_8_2 = arg0 + 0x18CC;
    if (var_4 == 0) {
        goto block_88;
    }
    M2C_FIELD(arg0, u8 *, 0x192C) = 0U;
    M2C_FIELD(arg0, u8 *, 0x192D) = 0U;
    temp_6_2 = arg0 + 0x18FC;
    temp_9_2 = arg0 + 0x1908;
    M2C_FIELD(temp_8_2, s32 *, 0x58) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x5C) = 0;
    temp_3_5 = arg0 + 0x18F0;
    temp_4_2 = arg0 + 0x18E4;
    M2C_FIELD(arg0, s32 *, 0x1918) = 0;
    spB4 = temp_6_2;
    spB8 = temp_9_2;
    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18FC) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_6_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_6_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1908) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_9_2, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_9_2, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(temp_8_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x192E) == 0) {
        goto block_23;
    }
    func_003FCC74__0025D3A8(temp_8_2);
block_23:
    temp_2_3 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000)) {
        goto block_25;
    }
    func_0030AD58__0025D3A8(temp_2_3);
block_25:
    temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
    M2C_FIELD(arg0, f32 *, 0x18CC) = (f32) M2C_FIELD(temp_2_4, f32 *, 0x30);
    temp_2_5 = temp_2_4 + 0x30;
    M2C_FIELD(temp_8_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
    M2C_FIELD(temp_8_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    temp_2_6 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000)) {
        goto block_27;
    }
    func_0030AD58__0025D3A8(temp_2_6);
block_27:
    temp_2_7 = M2C_FIELD(temp_2_6, void **, 0x30);
    temp_3_6 = arg0 + 0x18D8;
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1BEC);
    temp_2_8 = temp_2_7 + 0x20;
    temp_f0 = temp_f2 * M2C_FIELD(temp_2_7, f32 *, 0x20);
    temp_f4 = temp_f2 * M2C_FIELD(temp_2_8, f32 *, 8);
    var_20 = 0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x18CC) + temp_f0;
    spB0 = 0;
    sp10 = temp_f0;
    temp_f2_2 = temp_f2 * M2C_FIELD(temp_2_8, f32 *, 4);
    sp18 = temp_f4;
    sp14 = temp_f2_2;
    temp_f1 = M2C_FIELD(temp_8_2, f32 *, 4) + temp_f2_2;
    temp_f0_2 = M2C_FIELD(temp_8_2, f32 *, 8) + temp_f4;
    M2C_FIELD(arg0, f32 *, 0x18D8) = temp_f3;
    sp0 = temp_f3;
    sp8 = temp_f0_2;
    sp4 = temp_f1;
    M2C_FIELD(temp_3_6, f32 *, 4) = temp_f1;
    M2C_FIELD(temp_3_6, f32 *, 8) = temp_f0_2;
    if (func_003FC2C8__0025D3A8(temp_8_2, 0x4C03, 0, NULL) == 0) {
        goto block_31;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1924) ^ 1) & 1) {
        goto block_30;
    }
    var_20 = 1;
    if (!(M2C_FIELD(temp_3_5, f32 *, 4) > 0.6347656f)) {
        goto block_31;
    }
block_30:
    spB0 = func_0025D384__0025D3A8((s32) arg0, temp_8_2) != 0;
    var_20 = 1;
block_31:
    if ((s8) M2C_FIELD(arg0, u8 *, 0x192C) == 0) {
        goto block_44;
    }
    var_2 = spB0;
    if (spB0 != 0) {
        goto block_121;
    }
    M2C_FIELD(arg0, u8 *, 0x192C) = 0U;
    sp4 = M2C_FIELD(temp_4_2, f32 *, 4) + M2C_FIELD(temp_3_5, f32 *, 4);
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x18E4) + M2C_FIELD(arg0, f32 *, 0x18F0);
    M2C_FIELD(arg0, u8 *, 0x192D) = 0U;
    sp8 = M2C_FIELD(temp_4_2, f32 *, 8) + M2C_FIELD(temp_3_5, f32 *, 8);
    sp0 = temp_f0_3;
    M2C_FIELD(temp_8_2, s32 *, 0x58) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1918) = 0;
    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18FC) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(spB4, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(spB4, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1908) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(spB8, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(spB8, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(temp_8_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x50) = 0;
    var_f0 = temp_f0_3;
    if (M2C_FIELD(arg0, s8 *, 0x192E) == 0) {
        goto block_35;
    }
    func_003FCC74__0025D3A8(temp_8_2);
    var_f0 = sp0;
block_35:
    M2C_FIELD(arg0, f32 *, 0x18CC) = var_f0;
    M2C_FIELD(temp_8_2, f32 *, 4) = sp4;
    M2C_FIELD(temp_8_2, f32 *, 8) = sp8;
    temp_2_9 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_9, s32 *, 8) & 0x10000000)) {
        goto block_37;
    }
    func_0030AD58__0025D3A8(temp_2_9);
block_37:
    temp_2_10 = M2C_FIELD(temp_2_9, void **, 0x30);
    temp_f0_4 = 2.0f * M2C_FIELD(temp_2_10, f32 *, 0x10);
    temp_2_11 = temp_2_10 + 0x10;
    temp_f3_2 = 2.0f * M2C_FIELD(temp_2_11, f32 *, 8);
    temp_f2_3 = 2.0f * M2C_FIELD(temp_2_11, f32 *, 4);
    temp_f4_2 = M2C_FIELD(arg0, f32 *, 0x18CC) - temp_f0_4;
    sp30 = temp_f0_4;
    sp38 = temp_f3_2;
    sp34 = temp_f2_3;
    temp_f0_5 = M2C_FIELD(temp_8_2, f32 *, 4) - temp_f2_3;
    M2C_FIELD(arg0, f32 *, 0x18D8) = temp_f4_2;
    temp_f1_2 = M2C_FIELD(temp_8_2, f32 *, 8) - temp_f3_2;
    sp20 = temp_f4_2;
    M2C_FIELD(temp_3_6, f32 *, 4) = temp_f0_5;
    M2C_FIELD(temp_3_6, f32 *, 8) = temp_f1_2;
    sp24 = temp_f0_5;
    sp28 = temp_f1_2;
    if (func_003FC2C8__0025D3A8(temp_8_2, 0x4C03, 0, NULL) == 0) {
        goto block_45;
    }
    temp_2_12 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_12, s32 *, 8) & 0x10000000)) {
        goto block_40;
    }
    func_0030AD58__0025D3A8(temp_2_12);
block_40:
    temp_2_13 = M2C_FIELD(temp_2_12, void **, 0x30);
    temp_f1_3 = M2C_FIELD(temp_2_13, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0x18E4);
    temp_2_14 = temp_2_13 + 0x30;
    temp_f0_6 = M2C_FIELD(temp_2_14, f32 *, 4) - M2C_FIELD(temp_4_2, f32 *, 4);
    temp_f3_3 = M2C_FIELD(temp_2_14, f32 *, 8) - M2C_FIELD(temp_4_2, f32 *, 8);
    sp20 = temp_f1_3;
    sp24 = temp_f0_6;
    sp28 = temp_f3_3;
    spv20.x = temp_f1_3;
    spv20.y = temp_f0_6;
    spv20.z = temp_f3_3;
    if (!(((temp_f1_3 * temp_f1_3) + (temp_f0_6 * temp_f0_6) + (temp_f3_3 * temp_f3_3)) > 4.0f)) {
        goto block_44;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1924) ^ 1) & 1) {
        goto block_43;
    }
    if (!(M2C_FIELD(temp_3_5, f32 *, 4) > 0.6347656f)) {
        goto block_44;
    }
block_43:
    spB0 = func_0025D384__0025D3A8((s32) arg0, temp_8_2) != 0;
block_44:
block_45:
    var_2 = spB0;
    if (spB0 != 0) {
        goto block_121;
    }
    if (var_20 != 0) {
        goto block_121;
    }
    M2C_FIELD(arg0, u8 *, 0x192C) = 0U;
    M2C_FIELD(arg0, u8 *, 0x192D) = 0U;
    M2C_FIELD(temp_8_2, s32 *, 0x58) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1918) = 0;
    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18FC) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(spB4, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(spB4, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1908) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(spB8, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(spB8, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(temp_8_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x192E) == 0) {
        goto block_49;
    }
    func_003FCC74__0025D3A8(temp_8_2);
block_49:
    temp_2_15 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_15, s32 *, 8) & 0x10000000)) {
        goto block_51;
    }
    func_0030AD58__0025D3A8(temp_2_15);
block_51:
    temp_20 = M2C_FIELD(temp_2_15, void **, 0x30);
    temp_2_16 = func_0013E0E4__0025D3A8(arg0);
    temp_19 = temp_20 + 0x30;
    if (!(M2C_FIELD(temp_2_16, s32 *, 8) & 0x10000000)) {
        goto block_53;
    }
    func_0030AD58__0025D3A8(temp_2_16);
block_53:
    temp_2_17 = M2C_FIELD(temp_2_16, void **, 0x30);
    temp_f3_4 = M2C_FIELD(arg0, f32 *, 0x1BEC);
    temp_2_18 = temp_2_17 + 0x20;
    temp_f5 = temp_f3_4 * M2C_FIELD(temp_2_17, f32 *, 0x20);
    temp_f4_3 = temp_f3_4 * M2C_FIELD(temp_2_18, f32 *, 8);
    sp10 = temp_f5;
    temp_f3_5 = temp_f3_4 * M2C_FIELD(temp_2_18, f32 *, 4);
    sp18 = temp_f4_3;
    sp14 = temp_f3_5;
    temp_f1_4 = M2C_FIELD(temp_20, f32 *, 0x30) + temp_f5;
    temp_f0_7 = M2C_FIELD(temp_19, f32 *, 8) + temp_f4_3;
    temp_f2_4 = M2C_FIELD(temp_19, f32 *, 4) + temp_f3_5;
    M2C_FIELD(arg0, f32 *, 0x18CC) = temp_f1_4;
    sp8 = temp_f0_7;
    sp0 = temp_f1_4;
    sp4 = temp_f2_4;
    M2C_FIELD(temp_8_2, f32 *, 4) = temp_f2_4;
    M2C_FIELD(temp_8_2, f32 *, 8) = temp_f0_7;
    temp_2_19 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_19, s32 *, 8) & 0x10000000)) {
        goto block_55;
    }
    func_0030AD58__0025D3A8(temp_2_19);
block_55:
    temp_2_20 = M2C_FIELD(temp_2_19, void **, 0x30);
    temp_2_21 = temp_2_20 + 0x10;
    temp_f0_8 = 2.0f * M2C_FIELD(temp_2_20, f32 *, 0x10);
    temp_f3_6 = 2.0f * M2C_FIELD(temp_2_21, f32 *, 8);
    temp_f2_5 = 2.0f * M2C_FIELD(temp_2_21, f32 *, 4);
    temp_f4_4 = M2C_FIELD(arg0, f32 *, 0x18CC) - temp_f0_8;
    sp10 = temp_f0_8;
    sp18 = temp_f3_6;
    sp14 = temp_f2_5;
    temp_f0_9 = M2C_FIELD(temp_8_2, f32 *, 4) - temp_f2_5;
    M2C_FIELD(arg0, f32 *, 0x18D8) = temp_f4_4;
    temp_f1_5 = M2C_FIELD(temp_8_2, f32 *, 8) - temp_f3_6;
    sp0 = temp_f4_4;
    M2C_FIELD(temp_3_6, f32 *, 4) = temp_f0_9;
    M2C_FIELD(temp_3_6, f32 *, 8) = temp_f1_5;
    sp4 = temp_f0_9;
    sp8 = temp_f1_5;
    temp_2_22 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_22, s32 *, 8) & 0x10000000)) {
        goto block_57;
    }
    func_0030AD58__0025D3A8(temp_2_22);
block_57:
    temp_2_23 = M2C_FIELD(temp_2_22, void **, 0x30);
    temp_f0_10 = M2C_FIELD(temp_2_23, f32 *, 0x10);
    temp_f2_6 = M2C_FIELD(arg0, f32 *, 0x18CC) + temp_f0_10;
    temp_2_24 = temp_2_23 + 0x10;
    temp_f4_5 = M2C_FIELD(temp_2_24, f32 *, 8);
    temp_f3_7 = M2C_FIELD(temp_2_24, f32 *, 4);
    sp10 = temp_f0_10;
    sp14 = temp_f3_7;
    sp18 = temp_f4_5;
    temp_f1_6 = M2C_FIELD(temp_8_2, f32 *, 4) + temp_f3_7;
    temp_f0_11 = M2C_FIELD(temp_8_2, f32 *, 8) + temp_f4_5;
    M2C_FIELD(arg0, f32 *, 0x18CC) = temp_f2_6;
    sp0 = temp_f2_6;
    sp8 = temp_f0_11;
    sp4 = temp_f1_6;
    M2C_FIELD(temp_8_2, f32 *, 4) = temp_f1_6;
    M2C_FIELD(temp_8_2, f32 *, 8) = temp_f0_11;
    if (func_003FC2C8__0025D3A8(temp_8_2, 0x4C03, 0, NULL) == 0) {
        goto block_61;
    }
    if (!((M2C_FIELD(arg0, s32 *, 0x1924) ^ 1) & 1)) {
        goto block_60;
    }
    spB0 = func_0025D384__0025D3A8((s32) arg0, temp_8_2) != 0;
block_60:
block_61:
    var_2 = spB0;
    if (spB0 != 0) {
        goto block_121;
    }
    M2C_FIELD(arg0, u8 *, 0x192C) = 0U;
    M2C_FIELD(arg0, u8 *, 0x192D) = 0U;
    M2C_FIELD(temp_8_2, s32 *, 0x58) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1918) = 0;
    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18FC) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(spB4, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(spB4, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1908) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(spB8, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(spB8, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(temp_8_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x192E) == 0) {
        goto block_64;
    }
    func_003FCC74__0025D3A8(temp_8_2);
block_64:
    temp_2_25 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_25, s32 *, 8) & 0x10000000)) {
        goto block_66;
    }
    func_0030AD58__0025D3A8(temp_2_25);
block_66:
    temp_19_2 = M2C_FIELD(temp_2_25, void **, 0x30);
    temp_2_26 = func_0013E0E4__0025D3A8(arg0);
    temp_20_2 = temp_19_2 + 0x30;
    if (!(M2C_FIELD(temp_2_26, s32 *, 8) & 0x10000000)) {
        goto block_68;
    }
    func_0030AD58__0025D3A8(temp_2_26);
block_68:
    temp_2_27 = M2C_FIELD(temp_2_26, void **, 0x30);
    temp_f3_8 = M2C_FIELD(temp_2_27, f32 *, 0x10);
    temp_2_28 = temp_2_27 + 0x10;
    temp_f4_6 = M2C_FIELD(temp_2_28, f32 *, 8);
    temp_f5_2 = M2C_FIELD(temp_2_28, f32 *, 4);
    sp10 = temp_f3_8;
    sp14 = temp_f5_2;
    sp18 = temp_f4_6;
    temp_f0_12 = M2C_FIELD(temp_19_2, f32 *, 0x30) - temp_f3_8;
    temp_f2_7 = M2C_FIELD(temp_20_2, f32 *, 8) - temp_f4_6;
    temp_f1_7 = M2C_FIELD(temp_20_2, f32 *, 4) - temp_f5_2;
    M2C_FIELD(arg0, f32 *, 0x18D8) = temp_f0_12;
    sp0 = temp_f0_12;
    M2C_FIELD(temp_3_6, f32 *, 4) = temp_f1_7;
    M2C_FIELD(temp_3_6, f32 *, 8) = temp_f2_7;
    sp4 = temp_f1_7;
    sp8 = temp_f2_7;
    temp_2_29 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_29, s32 *, 8) & 0x10000000)) {
        goto block_70;
    }
    func_0030AD58__0025D3A8(temp_2_29);
block_70:
    temp_2_30 = M2C_FIELD(temp_2_29, void **, 0x30);
    temp_f1_8 = M2C_FIELD(arg0, f32 *, 0x1BEC);
    temp_2_31 = temp_2_30 + 0x20;
    temp_f2_8 = temp_f1_8 * M2C_FIELD(temp_2_30, f32 *, 0x20);
    temp_f4_7 = temp_f1_8 * M2C_FIELD(temp_2_31, f32 *, 8);
    temp_f1_9 = temp_f1_8 * M2C_FIELD(temp_2_31, f32 *, 4);
    temp_f5_3 = M2C_FIELD(temp_3_6, f32 *, 4) + temp_f1_9;
    temp_f0_13 = M2C_FIELD(arg0, f32 *, 0x18D8) + temp_f2_8;
    sp10 = temp_f2_8;
    sp18 = temp_f4_7;
    sp14 = temp_f1_9;
    M2C_FIELD(arg0, f32 *, 0x18CC) = temp_f0_13;
    sp0 = temp_f0_13;
    sp8 = M2C_FIELD(temp_3_6, f32 *, 8) + temp_f4_7;
    sp4 = temp_f5_3;
    M2C_FIELD(temp_8_2, f32 *, 4) = temp_f5_3;
    M2C_FIELD(temp_8_2, f32 *, 8) = sp8;
    if (func_003FC2C8__0025D3A8(temp_8_2, 0x4C03, 1, NULL) == 0) {
        goto block_84;
    }
    if (!((M2C_FIELD(arg0, s32 *, 0x1924) ^ 1) & 1)) {
        goto block_84;
    }
    sp70 = M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    sp7C = M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    sp40 = M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    sp64 = M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    sp58 = M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    sp74 = M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    sp78 = M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    sp80 = M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    sp84 = M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    sp44 = M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    sp48 = M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    spA2 = 0;
    temp_f5_4 = M2C_FIELD(arg0, f32 *, 0x18F0) * 0.1f;
    spA3 = 0;
    spA0 = 0;
    spA1 = 0;
    sp98 = 0;
    sp9C = 0;
    sp8C = 0;
    sp68 = M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    sp6C = M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    sp5C = M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    sp60 = M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    sp88 = 0;
    sp90 = 0;
    temp_f0_14 = M2C_FIELD(temp_3_5, f32 *, 4) * 0.1f;
    temp_f1_10 = M2C_FIELD(temp_3_5, f32 *, 8) * 0.1f;
    sp10 = temp_f5_4;
    temp_f2_9 = M2C_FIELD(arg0, f32 *, 0x18E4) + temp_f5_4;
    temp_f3_9 = M2C_FIELD(temp_4_2, f32 *, 4) + temp_f0_14;
    temp_f4_8 = M2C_FIELD(temp_4_2, f32 *, 8) + temp_f1_10;
    sp14 = temp_f0_14;
    sp18 = temp_f1_10;
    sp4C = temp_f2_9;
    sp50 = temp_f3_9;
    sp54 = temp_f4_8;
    sp0 = temp_f2_9;
    sp4 = temp_f3_9;
    sp8 = temp_f4_8;
    temp_2_32 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_32, s32 *, 8) & 0x10000000)) {
        goto block_74;
    }
    func_0030AD58__0025D3A8(temp_2_32);
block_74:
    temp_2_33 = M2C_FIELD(temp_2_32, void **, 0x30);
    temp_f9 = M2C_FIELD(arg0, f32 *, 0x18E4) - M2C_FIELD(arg0, f32 *, 0x18F0);
    temp_f8 = M2C_FIELD(temp_4_2, f32 *, 4) - M2C_FIELD(temp_3_5, f32 *, 4);
    temp_2_34 = temp_2_33 + 0x10;
    temp_f3_10 = 2.0f * M2C_FIELD(temp_2_33, f32 *, 0x10);
    temp_f7 = 2.0f * M2C_FIELD(temp_2_34, f32 *, 8);
    temp_f5_5 = 2.0f * M2C_FIELD(temp_2_34, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x18D8) = temp_f9;
    sp10 = temp_f3_10;
    M2C_FIELD(temp_3_6, f32 *, 4) = temp_f8;
    temp_f6 = M2C_FIELD(temp_4_2, f32 *, 8) - M2C_FIELD(temp_3_5, f32 *, 8);
    sp40 = sp4C + temp_f3_10;
    sp44 = sp50 + temp_f5_5;
    sp48 = sp54 + temp_f7;
    M2C_FIELD(temp_3_6, f32 *, 8) = temp_f6;
    sp14 = temp_f5_5;
    sp18 = temp_f7;
    sp0 = temp_f9;
    sp4 = temp_f8;
    sp8 = temp_f6;
    temp_2_35 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_35, s32 *, 8) & 0x10000000)) {
        goto block_76;
    }
    func_0030AD58__0025D3A8(temp_2_35);
block_76:
    temp_2_36 = M2C_FIELD(temp_2_35, void **, 0x30);
    temp_f0_15 = 2.0f * M2C_FIELD(temp_2_36, f32 *, 0x10);
    temp_2_37 = temp_2_36 + 0x10;
    temp_f1_11 = 2.0f * M2C_FIELD(temp_2_37, f32 *, 8);
    temp_f2_10 = 2.0f * M2C_FIELD(temp_2_37, f32 *, 4);
    temp_f3_11 = M2C_FIELD(arg0, f32 *, 0x18D8) + temp_f0_15;
    sp10 = temp_f0_15;
    sp18 = temp_f1_11;
    sp14 = temp_f2_10;
    temp_f4_9 = M2C_FIELD(temp_3_6, f32 *, 4) + temp_f2_10;
    M2C_FIELD(arg0, f32 *, 0x18CC) = temp_f3_11;
    sp0 = temp_f3_11;
    sp8 = M2C_FIELD(temp_3_6, f32 *, 8) + temp_f1_11;
    sp4 = temp_f4_9;
    M2C_FIELD(temp_8_2, f32 *, 4) = temp_f4_9;
    M2C_FIELD(temp_8_2, f32 *, 8) = sp8;
    if (func_003FC2C8__0025D3A8(temp_8_2, 0x4C03, 1, NULL) == 0) {
        goto block_83;
    }
    if (func_003FC2C8__0025D3A8(&sp40, 0x4C03, 1, NULL) != 0) {
        goto block_83;
    }
    temp_2_38 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_38, s32 *, 8) & 0x10000000)) {
        goto block_80;
    }
    func_0030AD58__0025D3A8(temp_2_38);
block_80:
    temp_2_39 = M2C_FIELD(temp_2_38, void **, 0x30);
    temp_f1_12 = M2C_FIELD(temp_2_39, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0x18E4);
    temp_2_40 = temp_2_39 + 0x30;
    temp_f0_16 = M2C_FIELD(temp_2_40, f32 *, 4) - M2C_FIELD(temp_4_2, f32 *, 4);
    temp_f3_12 = M2C_FIELD(temp_2_40, f32 *, 8) - M2C_FIELD(temp_4_2, f32 *, 8);
    sp0 = temp_f1_12;
    sp4 = temp_f0_16;
    sp8 = temp_f3_12;
    spv0.x = temp_f1_12;
    spv0.y = temp_f0_16;
    spv0.z = temp_f3_12;
    if (!(((temp_f1_12 * temp_f1_12) + (temp_f0_16 * temp_f0_16) + (temp_f3_12 * temp_f3_12)) < 4.0f)) {
        goto block_83;
    }
    M2C_FIELD(arg0, u8 *, 0x192C) = 0U;
    M2C_FIELD(arg0, u8 *, 0x192D) = 0U;
    M2C_FIELD(temp_8_2, s32 *, 0x58) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1918) = 0;
    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_4_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_4_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18FC) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(spB4, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(spB4, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1908) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(spB8, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(spB8, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(temp_8_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_8_2, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x192E) == 0) {
        goto block_83;
    }
    func_003FCC74__0025D3A8(temp_8_2);
block_83:
    func_003FC198__0025D3A8((s32) &sp40);
block_84:
    spB0 = 0;
    if ((s8) M2C_FIELD(arg0, u8 *, 0x192C) == 0) {
        goto block_87;
    }
    if (!((M2C_FIELD(arg0, s32 *, 0x1924) ^ 1) & 1)) {
        goto block_87;
    }
    spB0 = func_0025D384__0025D3A8((s32) arg0, temp_8_2) != 0;
block_87:
    return spB0;
block_88:
    temp_f20 = func_0025F8FC__0025D3A8(arg0);
    temp_2_41 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_41, s32 *, 8) & 0x10000000)) {
        goto block_90;
    }
    func_0030AD58__0025D3A8(temp_2_41);
block_90:
    temp_2_42 = M2C_FIELD(temp_2_41, void **, 0x30);
    sp0 = M2C_FIELD(temp_2_42, f32 *, 0x20);
    temp_2_43 = temp_2_42 + 0x20;
    temp_f2_11 = M2C_FIELD(temp_2_43, f32 *, 4);
    sp4 = temp_f2_11;
    sp8 = M2C_FIELD(temp_2_43, f32 *, 8);
    if (!(temp_f2_11 > 0.9f)) {
        goto block_94;
    }
    temp_2_44 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_44, s32 *, 8) & 0x10000000)) {
        goto block_93;
    }
    func_0030AD58__0025D3A8(temp_2_44);
block_93:
    temp_2_45 = M2C_FIELD(temp_2_44, void **, 0x30);
    temp_2_46 = temp_2_45 + 0x10;
    temp_f1_13 = -M2C_FIELD(temp_2_45, f32 *, 0x10);
    temp_f2_12 = -M2C_FIELD(temp_2_46, f32 *, 8);
    temp_f0_17 = -M2C_FIELD(temp_2_46, f32 *, 4);
    sp0 = temp_f1_13;
    sp10 = temp_f1_13;
    sp8 = temp_f2_12;
    sp4 = temp_f0_17;
    sp14 = temp_f0_17;
    sp18 = temp_f2_12;
    goto block_98;
block_94:
    if (!(temp_f2_11 < -0.9f)) {
        goto block_99;
    }
    temp_2_47 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_47, s32 *, 8) & 0x10000000)) {
        goto block_97;
    }
    func_0030AD58__0025D3A8(temp_2_47);
block_97:
    temp_2_48 = M2C_FIELD(temp_2_47, void **, 0x30);
    sp0 = M2C_FIELD(temp_2_48, f32 *, 0x10);
    temp_2_49 = temp_2_48 + 0x10;
    sp4 = M2C_FIELD(temp_2_49, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_49, f32 *, 8);
block_98:
block_99:
    temp_f4_10 = (sp0 * sp0) + (sp8 * sp8);
    sp4 = 0.0f;
    if (!(temp_f4_10 > 9.9999994e-11f)) {
        goto block_101;
    }
    temp_f0_18 = 1.0f / sqrtf(temp_f4_10);
    sp8 *= temp_f0_18;
    sp0 *= temp_f0_18;
block_101:
    sp48 = sp4;
    sp14 = sp4;
    temp_18 = arg0 + 0x18CC;
    sp4C = 1.0f;
    sp10 = 1.0f;
    sp18 = sp4;
    sp1C = sp4;
    sp20 = sp4;
    sp24 = 1.0f;
    sp28 = sp4;
    sp2C = sp4;
    sp30 = sp4;
    sp34 = sp4;
    sp38 = 1.0f;
    sp3C = sp4;
    sp40 = sp4;
    sp44 = sp4;
    func_004494F0__0025D3A8(&sp10, temp_f20);
    func_00449214__0025D3A8(&sp50, &sp10, sp);
    temp_6_3 = arg0 + 0x18F0;
    sp0 = sp50;
    sp4 = sp54;
    sp8 = sp58;
    temp_7_2 = arg0 + 0x18E4;
    temp_8_3 = arg0 + 0x18FC;
    temp_9_3 = arg0 + 0x1908;
    M2C_FIELD(arg0, u8 *, 0x192C) = 0U;
    M2C_FIELD(arg0, u8 *, 0x192D) = 0U;
    M2C_FIELD(temp_18, s32 *, 0x58) = 0;
    M2C_FIELD(temp_18, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1918) = 0;
    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_6_3, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_6_3, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_7_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_7_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18FC) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_8_3, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_8_3, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1908) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_9_3, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_9_3, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(temp_18, s32 *, 0x48) = 0;
    M2C_FIELD(temp_18, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x192E) == 0) {
        goto block_103;
    }
    func_003FCC74__0025D3A8(temp_18);
block_103:
    temp_2_50 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_50, s32 *, 8) & 0x10000000)) {
        goto block_105;
    }
    func_0030AD58__0025D3A8(temp_2_50);
block_105:
    temp_2_51 = M2C_FIELD(temp_2_50, void **, 0x30);
    temp_3_7 = arg0 + 0x18D8;
    var_16 = 0;
    M2C_FIELD(arg0, f32 *, 0x18CC) = (f32) M2C_FIELD(temp_2_51, f32 *, 0x30);
    temp_2_52 = temp_2_51 + 0x30;
    M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(temp_2_52, f32 *, 4);
    M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(temp_2_52, f32 *, 8);
    temp_f2_13 = M2C_FIELD(arg0, f32 *, 0x1BE8);
    temp_f0_19 = temp_f2_13 * sp0;
    temp_f4_11 = temp_f2_13 * sp4;
    temp_f2_14 = temp_f2_13 * sp8;
    temp_f3_13 = M2C_FIELD(arg0, f32 *, 0x18CC) + temp_f0_19;
    sp60 = temp_f0_19;
    sp64 = temp_f4_11;
    sp68 = temp_f2_14;
    temp_f1_14 = M2C_FIELD(temp_18, f32 *, 4) + temp_f4_11;
    temp_f0_20 = M2C_FIELD(temp_18, f32 *, 8) + temp_f2_14;
    M2C_FIELD(arg0, f32 *, 0x18D8) = temp_f3_13;
    sp50 = temp_f3_13;
    sp58 = temp_f0_20;
    sp54 = temp_f1_14;
    M2C_FIELD(temp_3_7, f32 *, 4) = temp_f1_14;
    M2C_FIELD(temp_3_7, f32 *, 8) = temp_f0_20;
    if (func_003FC2C8__0025D3A8(temp_18, 0x4C03, 0, NULL) == 0) {
        goto block_107;
    }
    var_16 = (M2C_FIELD(arg0, s32 *, 0x1924) ^ 1) & 1;
block_107:
    var_2 = 0;
    if (var_16 == 0) {
        goto block_121;
    }
    return func_0025D384__0025D3A8((s32) arg0, temp_18) != 0;
block_109:
    temp_4_3 = arg0 + 0x18CC;
    M2C_FIELD(arg0, u8 *, 0x192D) = 0U;
    temp_7_3 = arg0 + 0x18F0;
    M2C_FIELD(temp_4_3, s32 *, 0x58) = 0;
    M2C_FIELD(temp_4_3, s32 *, 0x5C) = 0;
    temp_19_3 = arg0 + 0x18E4;
    temp_8_4 = arg0 + 0x18FC;
    M2C_FIELD(arg0, s32 *, 0x1918) = 0;
    temp_9_4 = arg0 + 0x1908;
    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_7_3, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_7_3, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_19_3, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_19_3, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18FC) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_8_4, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_8_4, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025D3A8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1908) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 0);
    M2C_FIELD(temp_9_4, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 4);
    M2C_FIELD(temp_9_4, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025D3A8, f32 *, 8);
    M2C_FIELD(temp_4_3, s32 *, 0x48) = 0;
    M2C_FIELD(temp_4_3, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x192E) == 0) {
        goto block_111;
    }
    func_003FCC74__0025D3A8(temp_4_3);
block_111:
    temp_2_53 = func_0013E0E4__0025D3A8(arg0);
    temp_3_8 = *temp_2_53;
    temp_6_4 = M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, void *), 0x54);
    temp_6_4(sp, (void *)temp_2_53 + M2C_FIELD(temp_3_8, s16 *, 0x50));
    M2C_FIELD(arg0, f32 *, 0x18CC) = sp0;
    M2C_FIELD(temp_4_3, f32 *, 4) = sp4;
    M2C_FIELD(temp_4_3, f32 *, 8) = sp8;
    temp_2_54 = func_0013E0E4__0025D3A8(arg0);
    if (!(M2C_FIELD(temp_2_54, s32 *, 8) & 0x10000000)) {
        goto block_113;
    }
    func_0030AD58__0025D3A8(temp_2_54);
block_113:
    temp_2_55 = M2C_FIELD(temp_2_54, void **, 0x30);
    temp_3_9 = arg0 + 0x18D8;
    temp_f3_14 = M2C_FIELD(arg0, f32 *, 0x1BE8);
    var_16_2 = 0;
    temp_2_56 = temp_2_55 + 0x10;
    temp_f0_21 = temp_f3_14 * M2C_FIELD(temp_2_55, f32 *, 0x10);
    temp_f4_12 = temp_f3_14 * M2C_FIELD(temp_2_56, f32 *, 8);
    temp_f2_15 = M2C_FIELD(arg0, f32 *, 0x18CC) + temp_f0_21;
    sp10 = temp_f0_21;
    temp_f3_15 = temp_f3_14 * M2C_FIELD(temp_2_56, f32 *, 4);
    sp18 = temp_f4_12;
    sp14 = temp_f3_15;
    temp_f1_15 = M2C_FIELD(temp_4_3, f32 *, 4) + temp_f3_15;
    temp_f0_22 = M2C_FIELD(temp_4_3, f32 *, 8) + temp_f4_12;
    M2C_FIELD(arg0, f32 *, 0x18D8) = temp_f2_15;
    sp0 = temp_f2_15;
    sp8 = temp_f0_22;
    sp4 = temp_f1_15;
    M2C_FIELD(temp_3_9, f32 *, 4) = temp_f1_15;
    M2C_FIELD(temp_3_9, f32 *, 8) = temp_f0_22;
    if (func_003FC2C8__0025D3A8(temp_4_3, 0x4C03, 0, NULL) == 0) {
        goto block_115;
    }
    var_16_2 = (M2C_FIELD(arg0, s32 *, 0x1924) ^ 1) & 1;
block_115:
    var_4_2 = 0;
    if (var_16_2 == 0) {
        goto block_120;
    }
    temp_3_10 = M2C_FIELD(arg0, s32 *, 0x18C4);
    if ((temp_3_10 ^ 5) == 0) {
        goto block_119;
    }
    if ((temp_3_10 ^ 4) == 0) {
        goto block_119;
    }
    temp_f0_23 = M2C_FIELD(temp_4_3, f32 *, 8) - M2C_FIELD(temp_19_3, f32 *, 8);
    temp_f2_16 = M2C_FIELD(temp_4_3, f32 *, 4) - M2C_FIELD(temp_19_3, f32 *, 4);
    temp_f1_16 = M2C_FIELD(arg0, f32 *, 0x18CC) - M2C_FIELD(arg0, f32 *, 0x18E4);
    sp8 = temp_f0_23;
    sp4 = temp_f2_16;
    sp0 = temp_f1_16;
    spv0.x = temp_f1_16;
    spv0.y = temp_f2_16;
    spv0.z = temp_f0_23;
    if (!(((temp_f1_16 * temp_f1_16) + (temp_f2_16 * temp_f2_16) + (temp_f0_23 * temp_f0_23)) > 0.64000005f)) {
        goto block_120;
    }
block_119:
    var_4_2 = func_0025D384__0025D3A8((s32) arg0, temp_4_3) != 0;
block_120:
    var_2 = var_4_2;
block_121:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025D3A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" s32 func_00286CA0__0025E848(void *) __asm__("func_00286CA0");
extern "C" s32 func_0028A8C0__0025E848(void *) __asm__("func_0028A8C0");
extern "C" void func_00299EFC__0025E848(void *, f32, f32) __asm__("func_00299EFC");
extern "C" void func_0029A158__0025E848(void *, void *) __asm__("func_0029A158");
extern "C" void func_0029A4C4__0025E848(void *) __asm__("func_0029A4C4");
extern "C" s32 func_002C8C1C__0025E848(s32, s32) __asm__("func_002C8C1C");
extern "C" void func_0039695C__0025E848(void *, f32) __asm__("func_0039695C");
extern "C" f32 func_00584E48__0025E848(f32, f32) __asm__("func_00584E48");
extern "C" f32 D_005E0A84__0025E848 __asm__("D_005E0A84");
extern "C" f32 D_005E0B28__0025E848 __asm__("D_005E0B28");
extern "C" u8 *D_005E1094__0025E848 __asm__("D_005E1094");
extern "C" f32 D_005E20D4__0025E848 __asm__("D_005E20D4");
extern "C" u8 *D_005E2710__0025E848 __asm__("D_005E2710");
extern "C" f32 *D_00605CB0__0025E848 __asm__("D_00605CB0");
extern "C" u8 *D_00608314__0025E848 __asm__("D_00608314");
extern "C" f32 D_00641118__0025E848 __asm__("D_00641118");
extern "C" f32 D_0064111C__0025E848 __asm__("D_0064111C");
extern "C" f32 D_00641120__0025E848 __asm__("D_00641120");
extern "C" f32 D_00641124__0025E848 __asm__("D_00641124");
extern "C" f32 D_00641128__0025E848 __asm__("D_00641128");
extern "C" f32 D_0064112C__0025E848 __asm__("D_0064112C");
extern "C" f32 D_00641130__0025E848 __asm__("D_00641130");
extern "C" f32 D_00641134__0025E848 __asm__("D_00641134");
extern "C" f32 D_00641138__0025E848 __asm__("D_00641138");
extern "C" f32 D_0064113C__0025E848 __asm__("D_0064113C");

/* a reading, with the one before it */
struct Pair_0025E848 {
    f32 was, now;
};
struct Key_0025E848 {
    s32 pad0[7], held;
    s32 pad20[2];
    s16 pad28;
    u16 bits;                                                /* 1 down, 2 up, 4 just down, 0x10 ignored */
};
static inline void next_0025E848(Pair_0025E848 *p, f32 x) {
    p->was = p->now;
    p->now = x;
}
static inline void block_0025E848(Key_0025E848 *k, s32 on) {
    if (on) k->bits |= 0x10;
    else k->bits &= 0xFFEF;
}
static inline s32 bit_0025E848(Key_0025E848 *k, s32 n) { return (k->bits & 0x10) ? 0 : k->bits >> n & 1; }
static inline void down_0025E848(f32 *t, f32 dt) {
    f32 x = *t - dt;
    if (x < 0.0f) x = 0.0f;
    *t = x;
}
/* the angle of a stick, from up, by table */
static inline f32 angle_0025E848(f32 x, f32 y) {
    f32 c;
    s32 i;
    if (y == 0.0f && x == 0.0f) return 0.0f;
    c = EE_RSQRT(x, y * y + x * x);
    if (D_00641118__0025E848 < c) {
        c = 0.0f;
    } else if (c < D_0064111C__0025E848) {
        c = D_00641120__0025E848;
    } else {
        i = (s32)(c * D_00641124__0025E848);
        c = c < 0.0f ? -D_00605CB0__0025E848[-i] - D_00641128__0025E848 : D_00605CB0__0025E848[i] - D_00641128__0025E848;
        c = __builtin_fabsf(c);
    }
    return y < 0.0f ? -c : c;
}
/* is the stick wide enough out? once it is, half as wide will do */
static inline s32 out_0025E848(u8 *self, s32 was, s32 at) {
    f32 wide = *(f32 *)(self + 0x1CD4), reach = *(f32 *)(*(u8 **)(D_00608314__0025E848 + 0x138) + 0x7B4);
    if (self[was] != 0) wide = wide * D_00641130__0025E848;
    return reach * wide <= *(f32 *)(self + at);
}
/* reads the player's sticks and keys for this frame */
extern "C" void func_0025E848(u8 *self, f32 dt) {
    f32 high, real = *(f32 *)(D_005E2710__0025E848 + 0x1BC), k;
    Pair_0025E848 *up = (Pair_0025E848 *)(self + 0x1888), *side = (Pair_0025E848 *)(self + 0x1890);
    Pair_0025E848 *push = (Pair_0025E848 *)(self + 0x18A0), *turn = (Pair_0025E848 *)(self + 0x18B0);
    Key_0025E848 *k0 = (Key_0025E848 *)(self + 0x159C), *k1 = (Key_0025E848 *)(self + 0x15C8), *k2 = (Key_0025E848 *)(self + 0x15F4);
    Key_0025E848 *k3 = (Key_0025E848 *)(self + 0x1620), *k4 = (Key_0025E848 *)(self + 0x164C), *k5 = (Key_0025E848 *)(self + 0x1678);
    Key_0025E848 *k6 = (Key_0025E848 *)(self + 0x16A4), *k7 = (Key_0025E848 *)(self + 0x16D0);
    s32 lock, on;

    next_0025E848(up, self[0x14D9] != 0 ? 0.0f : *(f32 *)(self + 0x14BC));
    next_0025E848(side, self[0x14A9] != 0 ? 0.0f : *(f32 *)(self + 0x148C));
    if (D_005E1094__0025E848[0x92F] != 0) {
        next_0025E848(side, -side->now);
        next_0025E848(up, -up->now);
    }
    if (func_00286CA0__0025E848(self) != 0) next_0025E848(side, -side->now);
    if (up->now != 0.0f || side->now != 0.0f) {
        k = D_00641128__0025E848 - angle_0025E848(side->now, -up->now);
        if (0.0f <= k) k = func_00584E48__0025E848(k, D_0064112C__0025E848);
        else k = D_0064112C__0025E848 - func_00584E48__0025E848(-k, D_0064112C__0025E848);
        next_0025E848(turn, k);
        k = side->now * side->now + up->now * up->now;
        if (0.0f < k) k = EE_SQRT(k);
        if (D_00641118__0025E848 < k) k = D_00641118__0025E848;
        next_0025E848(push, k);
    } else {
        next_0025E848(turn, 0.0f);
        next_0025E848(push, 0.0f);
    }
    *(Pair_0025E848 *)(self + 0x18A8) = *push;
    on = out_0025E848(self, 0x18CB, 0x18AC);
    self[0x18CA] = self[0x18CB];
    self[0x18CB] = on;
    down_0025E848(&D_005E0B28__0025E848, dt);
    func_0039695C__0025E848(k1, real);
    func_0039695C__0025E848(k6, real);
    func_0039695C__0025E848(k0, real);
    func_0039695C__0025E848(k4, real);
    func_0039695C__0025E848(k5, real);
    func_0039695C__0025E848(k3, real);
    func_0039695C__0025E848(k7, real);
    func_0039695C__0025E848(k2, real);
    down_0025E848((f32 *)(self + 0x69C), dt);
    if (*(f32 *)(self + 0x69C) <= 0.0f) down_0025E848((f32 *)(self + 0x6A0), dt);
    high = D_00641134__0025E848;
    if (bit_0025E848(k3, 0)) {
        D_005E0A84__0025E848 = D_00641138__0025E848;
        func_0029A158__0025E848(self, &high);
        if (self[0x6CC] == 0) func_0029A4C4__0025E848(self);
        func_00299EFC__0025E848(self, dt, high);
    } else if (D_005E0A84__0025E848 <= 0.0f) {
        func_0029A4C4__0025E848(self);
        func_00299EFC__0025E848(self, dt, high);
    }
    down_0025E848(&D_005E0A84__0025E848, dt);
    if (bit_0025E848(k7, 0)) down_0025E848((f32 *)(self + 0x1E74), real);
    else *(f32 *)(self + 0x1E74) = 0.0f;
    if (0.0f < *(f32 *)(self + 0x1A48)) {
        self[0x1F11] = 0;
        self[0x1F12] = 0;
    } else {
        self[0x1F11] = bit_0025E848(k0, 2);
        self[0x1F12] = bit_0025E848(k1, 1);
    }
    lock = self[0x1EE5] != 0 || self[0x1EF6] != 0 || self[0x1EE6] != 0 || 0.0f < *(f32 *)(self + 0x1A48);
    if (lock) {
        if (self[0x1EE6] != 0) {
            up->now = up->was = 0.0f;
            side->now = side->was = 0.0f;
            push->now = push->was = 0.0f;
            turn->now = turn->was = 0.0f;
        } else {
            next_0025E848(push, 0.0f);
        }
        block_0025E848(k1, 1);
        block_0025E848(k6, 1);
        block_0025E848(k3, 1);
        block_0025E848(k2, 1);
        block_0025E848(k4, 1);
        block_0025E848(k5, 1);
    } else {
        block_0025E848(k3, 0);
        block_0025E848(k2, func_002C8C1C__0025E848(*(s32 *)(self + 0x1CDC), 2) != 1);
        block_0025E848(k4, 0);
        block_0025E848(k5, func_002C8C1C__0025E848(*(s32 *)(self + 0x1CDC), 2) != 1);
        block_0025E848(k6, 0);
    }
    if (self[0x1EE7] != 0 || self[0x1EE6] != 0 || 0.0f < *(f32 *)(self + 0x1A48) || 0.0f < *(f32 *)(self + 0x1A4C) || 0.0f < D_005E20D4__0025E848) {
        k0->held = 0;
        block_0025E848(k0, 1);
    } else {
        block_0025E848(k0, func_002C8C1C__0025E848(*(s32 *)(self + 0x1CDC), 3) != 1);
    }
    block_0025E848(k3, self[0x1EEC] != 0 || lock);
    block_0025E848(k7, 0);
    block_0025E848(k1, self[0x1EE8] != 0 || lock);
    block_0025E848(k6, func_0028A8C0__0025E848(self) != 0 || lock);
    block_0025E848(k2, 1);
    on = out_0025E848(self, 0x18C9, 0x18A4);
    self[0x18C8] = self[0x18C9];
    self[0x18C9] = on;
    if (on) {
        *(f32 *)(self + 0x1A78) = 0.0f;
    } else {
        *(f32 *)(self + 0x1A78) += dt;
        if (*(f32 *)(self + 0x1A78) < D_0064113C__0025E848) {          /* let go only just now: as before */
            self[0x18C9] = 1;
            push->now = push->was;
            turn->now = turn->was;
        }
    }
    *(f32 *)(self + 0x1A70) = 0.0f < push->now ? *(f32 *)(self + 0x1A70) + dt : 0.0f;
    *(f32 *)(self + 0x1A74) = self[0x18C9] != 0 ? *(f32 *)(self + 0x1A74) + dt : 0.0f;
    *(f32 *)(self + 0x1A7C) = self[0x18CB] != 0 ? *(f32 *)(self + 0x1A7C) + dt : 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025E848);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0025D02C", D_0064113C);

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.99, ARM pass (2026-12-18) */
/* ghidra */
struct code__0025F398 {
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
extern "C" float D_00641144__0025F398 __asm__("D_00641144");
extern "C" float D_00641148__0025F398 __asm__("D_00641148");
extern "C" float D_00683080__0025F398 __asm__("D_00683080");
extern "C" float D_00683084__0025F398 __asm__("D_00683084");
extern "C" float D_00683088__0025F398 __asm__("D_00683088");
extern "C" float D_0064114C__0025F398 __asm__("D_0064114C");
extern "C" float D_00683090__0025F398 __asm__("D_00683090");
extern "C" float D_00683094__0025F398 __asm__("D_00683094");
extern "C" float D_00683098__0025F398 __asm__("D_00683098");
extern "C" float D_00683074__0025F398 __asm__("D_00683074");
extern "C" float D_00683070__0025F398 __asm__("D_00683070");
extern "C" float D_00683078__0025F398 __asm__("D_00683078");
extern "C" float D_00641150__0025F398 __asm__("D_00641150");
extern "C" float D_00641154__0025F398 __asm__("D_00641154");
extern "C" float D_00641158__0025F398 __asm__("D_00641158");
extern "C" u8 * D_00605CB0__0025F398 __asm__("D_00605CB0");
extern "C" float D_0064115C__0025F398 __asm__("D_0064115C");
extern "C" float D_00641160__0025F398 __asm__("D_00641160");
extern "C" void func_004117DC__0025F398(float *, float *, f32) __asm__("func_004117DC");
extern "C" f32 func_00584B20__0025F398(f32) __asm__("func_00584B20");
extern "C" f32 func_00584E48__0025F398(f32, f32) __asm__("func_00584E48");

extern "C" float func_0025F398(s32 param_1,float *param_2,float *param_3) {
  float fVar1;
  f32 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  u8 _frame[0xA0] __attribute__((aligned(16)));
  float &fStack_90 = *(float *)(_frame + 0x10);
  float &fStack_8c = *(float *)(_frame + 0x14);
  float &fStack_88 = *(float *)(_frame + 0x18);
  float &fStack_80 = *(float *)(_frame + 0x20);
  float &fStack_7c = *(float *)(_frame + 0x24);
  float &fStack_78 = *(float *)(_frame + 0x28);
  float &fStack_70 = *(float *)(_frame + 0x30);
  float &fStack_6c = *(float *)(_frame + 0x34);
  float &fStack_68 = *(float *)(_frame + 0x38);
  float &fStack_60 = *(float *)(_frame + 0x40);
  float &fStack_5c = *(float *)(_frame + 0x44);
  float &fStack_58 = *(float *)(_frame + 0x48);
  float &fStack_50 = *(float *)(_frame + 0x50);
  float &fStack_4c = *(float *)(_frame + 0x54);
  float &fStack_48 = *(float *)(_frame + 0x58);
  float &fStack_30 = *(float *)(_frame + 0x70);
  float &fStack_2c = *(float *)(_frame + 0x74);
  float &fStack_28 = *(float *)(_frame + 0x78);
  
  fVar5 = D_00641144__0025F398;
  fVar4 = *param_2;
  fVar3 = param_2[1];
  fVar1 = param_2[2];
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1;
  if (D_00641144__0025F398 < fVar6) {
    fVar6 = D_00641148__0025F398 / sqrtf(fVar6);
    param_2[2] = fVar1 * fVar6;
    *param_2 = fVar4 * fVar6;
    param_2[1] = fVar3 * fVar6;
  }
  fVar4 = *param_3;
  fVar3 = param_3[1];
  fVar1 = param_3[2];
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1;
  if (fVar5 < fVar6) {
    fVar6 = D_00641148__0025F398 / sqrtf(fVar6);
    param_3[2] = fVar1 * fVar6;
    *param_3 = fVar4 * fVar6;
    param_3[1] = fVar3 * fVar6;
  }
  fVar4 = *param_2;
  fVar3 = param_2[1];
  fVar1 = param_2[2];
  if (D_0064114C__0025F398 <
      (fVar1 - D_00683088__0025F398) * (fVar1 - D_00683088__0025F398) +
      (fVar3 - D_00683084__0025F398) * (fVar3 - D_00683084__0025F398) +
      (fVar4 - D_00683080__0025F398) * (fVar4 - D_00683080__0025F398)) {
    fStack_90 = fVar4 - -D_00683080__0025F398;
    fStack_8c = fVar3 - -D_00683084__0025F398;
    fStack_88 = fVar1 - -D_00683088__0025F398;
    if (D_0064114C__0025F398 < fStack_90 * fStack_90 + fStack_8c * fStack_8c + fStack_88 * fStack_88) {
      fStack_78 = fVar4 * D_00683084__0025F398 - fVar3 * D_00683080__0025F398;
      fStack_7c = fVar1 * D_00683080__0025F398 - fVar4 * D_00683088__0025F398;
      fStack_80 = fVar3 * D_00683088__0025F398 - fVar1 * D_00683084__0025F398;
      fVar1 = fStack_80 * fStack_80 + fStack_7c * fStack_7c + fStack_78 * fStack_78;
      fStack_90 = fStack_80;
      fStack_8c = fStack_7c;
      fStack_88 = fStack_78;
      if (fVar5 < fVar1) {
        fVar1 = D_00641148__0025F398 / sqrtf(fVar1);
        fStack_90 = fStack_80 * fVar1;
        fStack_8c = fStack_7c * fVar1;
        fStack_88 = fStack_78 * fVar1;
      }
      uVar2 = func_00584B20__0025F398(*param_2 * D_00683080__0025F398 + param_2[1] * D_00683084__0025F398 +
                            param_2[2] * D_00683088__0025F398);
      func_004117DC__0025F398(&fStack_70,&fStack_90,uVar2);
      fVar3 = *param_3;
      fVar1 = param_3[1];
      fVar4 = param_3[2];
      fStack_80 = fStack_70 * fVar3 + fStack_60 * fVar1 + fStack_50 * fVar4;
      fStack_78 = fStack_68 * fVar3 + fStack_58 * fVar1 + fStack_48 * fVar4;
      param_3[1] = 0.0f;
      fVar6 = fStack_80 * fStack_80 + fStack_78 * fStack_78;
      fStack_7c = fStack_6c * fVar3 + fStack_5c * fVar1 + fStack_4c * fVar4;
      *param_3 = fStack_80;
      param_3[2] = fStack_78;
      fStack_30 = fStack_80;
      fStack_2c = fStack_7c;
      fStack_28 = fStack_78;
      if (fVar5 < fVar6) {
        param_3[1] = param_3[1];
        fVar5 = D_00641148__0025F398 / sqrtf(fVar6);
        param_3[2] = fStack_78 * fVar5;
        *param_3 = fStack_80 * fVar5;
      }
    }
  }
  fVar5 = D_00683090__0025F398 * *param_3 + D_00683094__0025F398 * param_3[1] + D_00683098__0025F398 * param_3[2];
  if (fVar5 < D_00641150__0025F398) {
    fVar5 = D_00641150__0025F398;
  }
  else if (D_00641148__0025F398 < fVar5) {
    fVar5 = D_00641148__0025F398;
  }
  fVar1 = 0.0f;
  if (fVar5 <= D_00641148__0025F398) {
    if (fVar5 < D_00641150__0025F398) {
      fVar1 = D_00641154__0025F398;
    }
    else {
      if (fVar5 < 0.0f) {
        fVar5 = -*(float *)(D_00605CB0__0025F398 + (int)(fVar5 * D_00641158__0025F398) * -4);
      }
      else {
        fVar5 = *(float *)(D_00605CB0__0025F398 + (int)(fVar5 * D_00641158__0025F398) * 4);
      }
      fVar1 = M2C_ABS(fVar5 - D_0064115C__0025F398);
    }
  }
  if (D_00683070__0025F398 * *param_3 + D_00683074__0025F398 * param_3[1] + D_00683078__0025F398 * param_3[2] < 0.0f) {
    fVar1 = -fVar1;
  }
  if (0.0f <= fVar1) {
    fVar5 = func_00584E48__0025F398(fVar1,D_00641160__0025F398);
  }
  else {
    fVar5 = func_00584E48__0025F398(-fVar1,D_00641160__0025F398);
    fVar5 = D_00641160__0025F398 - fVar5;
  }
  return fVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F398);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 1.00 */
/* ghidra */
struct code_0025F83C {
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
extern "C" s32 func_0013E0E4__0025F83C(void *) __asm__("func_0013E0E4");
extern "C" f32 func_0025F398__0025F83C(s32, s32, s32) __asm__("func_0025F398");
extern "C" void func_0030AD58__0025F83C(void *) __asm__("func_0030AD58");

extern "C" void func_0025F83C(void *param_1) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  float fVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  
  lVar2 = func_0013E0E4__0025F83C(param_1);
  pvVar3 = (void *)lVar2;
  if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
    iVar1 = *(int *)((int)pvVar3 + 0x30);
  }
  else {
    func_0030AD58__0025F83C(pvVar3);
    iVar1 = *(int *)((int)pvVar3 + 0x30);
  }
  uStack_40 = *(u32 *)(iVar1 + 0x10);
  uStack_3c = *(u32 *)(iVar1 + 0x14);
  uStack_38 = *(u32 *)(iVar1 + 0x18);
  uStack_30 = *(u32 *)(iVar1 + 0x20);
  uStack_2c = *(u32 *)(iVar1 + 0x24);
  uStack_28 = *(u32 *)(iVar1 + 0x28);
  fVar4 = func_0025F398__0025F83C((s32)(int)param_1,(s32)(int)&uStack_40,(s32)(int)&uStack_30);
  *(u32 *)((int)param_1 + 0x18b8) = *(u32 *)((int)param_1 + 0x18bc);
  *(float *)((int)param_1 + 0x18bc) = fVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F83C);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
/* ghidra */
struct code__0025F8FC {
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
extern "C" float D_00641164__0025F8FC __asm__("D_00641164");
extern "C" float D_00641168__0025F8FC __asm__("D_00641168");
extern "C" float D_0064116C__0025F8FC __asm__("D_0064116C");
extern "C" float func_00584E48__0025F8FC(float, float) __asm__("func_00584E48");

extern "C" float func_0025F8FC(int param_1) {
  float fVar1;
  
  fVar1 = 0.0f;
  if (*(float *)(param_1 + 0x1a64) <= 0.0f) {
    if (M2C_ABS(*(float *)(param_1 + 0x188c)) <= 0.0f) {
      if (M2C_ABS(*(float *)(param_1 + 0x1894)) <= 0.0f) {
        return 0.0f;
      }
      fVar1 = *(float *)(param_1 + 0x18b4);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x18b4);
    }
    fVar1 = (*(float *)(param_1 + 0x18bc) - fVar1) - *(float *)(param_1 + 0x189c);
    if (0.0f <= fVar1) {
      fVar1 = func_00584E48__0025F8FC(fVar1,D_00641164__0025F8FC);
    }
    else {
      fVar1 = func_00584E48__0025F8FC(-fVar1,D_00641164__0025F8FC);
      fVar1 = D_00641164__0025F8FC - fVar1;
    }
    if (D_00641168__0025F8FC < fVar1) {
      fVar1 = fVar1 - D_00641164__0025F8FC;
    }
    else if (fVar1 < D_0064116C__0025F8FC) {
      fVar1 = fVar1 + D_00641164__0025F8FC;
    }
  }
  return fVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F8FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" f32 func_0025F8FC__0025FA18(void *) __asm__("func_0025F8FC");
extern "C" s32 func_0025FA18(char *p, s32 arg1, f32 tol) {
    const f32 hpi = 1.5707964f;
    s32 r;
    if (tol > hpi) tol = hpi;
    r = 0;
    if (fabsf(*(f32 *)(p + 0x188C)) > 0.0f || fabsf(*(f32 *)(p + 0x1894)) > 0.0f) {
        f32 a = func_0025F8FC__0025FA18(p);
        f32 b = fabsf(a);
        if (b <= tol) r = 3;
        else if (fabsf(b - 3.1415927f) <= tol) r = 4;
        else if (fabsf(a - hpi) <= tol) r = 1;
        else if (fabsf(a + hpi) <= tol) r = 2;
    }
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FA18);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.97, ARM pass (2026-12-18) */
/* ghidra */
struct code__0025FB1C {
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
extern "C" float D_00641178__0025FB1C __asm__("D_00641178");
extern "C" float D_0064117C__0025FB1C __asm__("D_0064117C");
extern "C" float D_00641180__0025FB1C __asm__("D_00641180");
extern "C" float D_00641184__0025FB1C __asm__("D_00641184");
extern "C" float D_00641188__0025FB1C __asm__("D_00641188");
extern "C" float D_0064118C__0025FB1C __asm__("D_0064118C");
extern "C" u8 * D_00605CB0__0025FB1C __asm__("D_00605CB0");
extern "C" float D_00641190__0025FB1C __asm__("D_00641190");
extern "C" u8 D_00641194__0025FB1C __asm__("D_00641194");
extern "C" f32 func_00584E48__0025FB1C(f32, f32) __asm__("func_00584E48");

extern "C" u32 func_0025FB1C(float param_1,int param_2) {
  u32 uVar1;
  u32 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (D_00641178__0025FB1C < param_1) {
    param_1 = D_00641178__0025FB1C;
  }
  fVar3 = *(float *)(param_2 + 0x148c);
  uVar2 = 0;
  if ((D_0064117C__0025FB1C < M2C_ABS(*(float *)(param_2 + 0x14bc))) || (uVar1 = 0, D_0064117C__0025FB1C < M2C_ABS(fVar3)))
  {
    fVar4 = -*(float *)(param_2 + 0x14bc);
    fVar5 = 0.0f;
    if ((fVar4 != 0.0f) || (fVar3 != 0.0f)) {
      fVar3 = fVar3 / sqrtf(fVar3 * fVar3 + fVar4 * fVar4);
      if (D_00641180__0025FB1C < fVar3) {
        fVar5 = 0.0f;
      }
      else if (fVar3 < D_00641184__0025FB1C) {
        fVar5 = D_00641188__0025FB1C;
      }
      else {
        if (fVar3 < 0.0f) {
          fVar3 = -*(float *)(D_00605CB0__0025FB1C + (int)(fVar3 * D_0064118C__0025FB1C) * -4);
        }
        else {
          fVar3 = *(float *)(D_00605CB0__0025FB1C + (int)(fVar3 * D_0064118C__0025FB1C) * 4);
        }
        fVar5 = M2C_ABS(fVar3 - D_00641178__0025FB1C);
      }
      if (fVar4 < 0.0f) {
        fVar5 = -fVar5;
      }
    }
    fVar5 = D_00641178__0025FB1C - fVar5;
    if (0.0f <= fVar5) {
      fVar3 = func_00584E48__0025FB1C(fVar5,D_00641190__0025FB1C);
    }
    else {
      fVar3 = func_00584E48__0025FB1C(-fVar5,D_00641190__0025FB1C);
      fVar3 = D_00641190__0025FB1C - fVar3;
    }
    if (param_1 < fVar3) {
      if (D_00641190__0025FB1C - fVar3 <= param_1) {
        uVar2 = 3;
      }
      else if (M2C_ABS(fVar3 - D_00641188__0025FB1C) <= param_1) {
        uVar2 = 4;
      }
      else if (M2C_ABS(fVar3 - D_00641178__0025FB1C) <= param_1) {
        uVar2 = 2;
      }
      else if (M2C_ABS(fVar3 - D_00641194__0025FB1C) <= param_1) {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 3;
    }
    uVar1 = uVar2;
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FB1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 func_00108BBC__0025FD94(void *, void *) __asm__("func_00108BBC");
extern "C" s32 func_002C8C1C__0025FD94(s32, s32) __asm__("func_002C8C1C");
extern "C" void func_003B239C__0025FD94(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0025FD94(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00641198__0025FD94 __asm__("D_00641198");

extern "C" void func_0025FD94(void *arg0) {
    s64 sp[4];
    u16 var_2;
    u16 var_2_2;
    u16 var_2_3;
    u16 var_2_4;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_6;
    void *temp_6_2;

    if (M2C_FIELD(arg0, s32 *, 0x18C4) == -1) {
        M2C_FIELD((arg0 + 0x18C0), s32 *, 4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1CDC) == 0) {
        temp_17 = M2C_FIELD(arg0, void **, 0x20);
        func_003B239C__0025FD94(sp);
        func_003B2608__0025FD94(sp, (s32) &D_00641198__0025FD94, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x1CDC) = func_00108BBC__0025FD94(temp_17, sp);
    }
    temp_3 = arg0 + 0x159C;
    if ((func_002C8C1C__0025FD94(M2C_FIELD(arg0, s32 *, 0x1CDC), 3) ^ 1) != 0) {
        var_2 = M2C_FIELD(temp_3, u16 *, 0x2A) | 0x10;
    } else {
        var_2 = M2C_FIELD(temp_3, u16 *, 0x2A) & 0xFFEF;
    }
    M2C_FIELD(temp_3, u16 *, 0x2A) = var_2;
    temp_4 = arg0 + 0x15C8;
    temp_6 = arg0 + 0x16A4;
    M2C_FIELD(temp_4, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_4, u16 *, 0x2A) & ~0x10);
    M2C_FIELD(temp_6, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_6, u16 *, 0x2A) & ~0x10);
    temp_3_2 = arg0 + 0x1620;
    if ((func_002C8C1C__0025FD94(M2C_FIELD(arg0, s32 *, 0x1CDC), 2) ^ 1) != 0) {
        var_2_2 = M2C_FIELD(temp_3_2, u16 *, 0x2A) | 0x10;
    } else {
        var_2_2 = M2C_FIELD(temp_3_2, u16 *, 0x2A) & ~0x10;
    }
    M2C_FIELD(temp_3_2, u16 *, 0x2A) = var_2_2;
    temp_3_3 = arg0 + 0x16D0;
    if ((func_002C8C1C__0025FD94(M2C_FIELD(arg0, s32 *, 0x1CDC), 2) ^ 1) != 0) {
        var_2_3 = M2C_FIELD(temp_3_3, u16 *, 0x2A) | 0x10;
    } else {
        var_2_3 = M2C_FIELD(temp_3_3, u16 *, 0x2A) & 0xFFEF;
    }
    M2C_FIELD(temp_3_3, u16 *, 0x2A) = var_2_3;
    temp_4_2 = arg0 + 0x15F4;
    temp_6_2 = arg0 + 0x164C;
    M2C_FIELD(temp_4_2, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_4_2, u16 *, 0x2A) & ~0x10);
    M2C_FIELD(temp_6_2, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_6_2, u16 *, 0x2A) & ~0x10);
    temp_4_3 = arg0 + 0x1678;
    if ((func_002C8C1C__0025FD94(M2C_FIELD(arg0, s32 *, 0x1CDC), 2) ^ 1) != 0) {
        var_2_4 = M2C_FIELD(temp_4_3, u16 *, 0x2A) | 0x10;
    } else {
        var_2_4 = M2C_FIELD(temp_4_3, u16 *, 0x2A) & ~0x10;
    }
    M2C_FIELD(temp_4_3, u16 *, 0x2A) = var_2_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FD94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 0.77 */
/* ghidra */
struct code_0025FF20 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_006830A0__0025FF20 __asm__("D_006830A0");
extern "C" u32 D_006830A4__0025FF20 __asm__("D_006830A4");
extern "C" u32 D_006830A8__0025FF20 __asm__("D_006830A8");
extern "C" float D_00683080__0025FF20 __asm__("D_00683080");
extern "C" float D_00683088__0025FF20 __asm__("D_00683088");
extern "C" float D_00683084__0025FF20 __asm__("D_00683084");
extern "C" s32 func_00103228__0025FF20(void *) __asm__("func_00103228");
extern "C" s32 func_0013E0E4__0025FF20(void *) __asm__("func_0013E0E4");
extern "C" void func_0026033C__0025FF20(s32, s32) __asm__("func_0026033C");
extern "C" void func_002FFD00__0025FF20(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00302A60__0025FF20(s32, float *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__0025FF20(void *, void *) __asm__("func_00302DFC");
extern "C" void func_00303644__0025FF20(void *, s32) __asm__("func_00303644");
extern "C" void func_0030368C__0025FF20(void *, void *) __asm__("func_0030368C");
extern "C" void func_0043ADC4__0025FF20(void *, s32, s32) __asm__("func_0043ADC4");

extern "C" void func_0025FF20(s32 param_1) {
  int *piVar1;
  int iVar2;
  s32 uVar3;
  s32 lVar4;
  int iVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  float &fStack_28 = *(float *)(_frame + 0x8);
  
  iVar5 = (int)param_1;
  *(u32 *)(iVar5 + 0x18c0) = *(u32 *)(iVar5 + 0x18c4);
  *(u32 *)(iVar5 + 0x18c4) = 0xffffffff;
  if (*(int *)(iVar5 + 0x18c0) != 2) {
    if (*(int *)(iVar5 + 0x18c0) == 6) {
      piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
      uVar3 = (**(code_0025FF20 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
      func_00303644__0025FF20(uVar3,1);
    }
    piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
    iVar2 = (**(code_0025FF20 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    *(u32 *)(iVar2 + 0xc) = *(u32 *)(iVar2 + 0xc) & 0xfffffdff;
    piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
    iVar2 = (**(code_0025FF20 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    *(u32 *)(iVar2 + 0xc) = *(u32 *)(iVar2 + 0xc) & 0xfffffbff;
    piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
    uVar3 = (**(code_0025FF20 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_002FFD00__0025FF20(uVar3,1);
  }
  piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
  lVar4 = (**(code_0025FF20 **)(*piVar1 + 0x22c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x228));
  if (lVar4 == 0) {
    *(u8 *)(iVar5 + 0x61c) = 0;
  }
  else {
    lVar4 = func_00103228__0025FF20(*(u32 *)(iVar5 + 0x20));
    if (lVar4 != 0) {
      piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
      uVar3 = (**(code_0025FF20 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
      func_00302A60__0025FF20(uVar3,((s32)&D_006830A0__0025FF20),0);
      piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
      uVar3 = (**(code_0025FF20 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
      func_00302DFC__0025FF20(uVar3,((s32)&D_006830A0__0025FF20));
      piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
      iVar2 = (**(code_0025FF20 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
      *(u32 *)(iVar2 + 0x44) = D_006830A0__0025FF20;
      *(u32 *)(iVar2 + 0x48) = D_006830A4__0025FF20;
      *(u32 *)(iVar2 + 0x4c) = D_006830A8__0025FF20;
      piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
      iVar2 = (**(code_0025FF20 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
      *(u32 *)(iVar2 + 0x50) = D_006830A0__0025FF20;
      *(u32 *)(iVar2 + 0x54) = D_006830A4__0025FF20;
      *(u32 *)(iVar2 + 0x58) = D_006830A8__0025FF20;
    }
    piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
    uVar3 = (**(code_0025FF20 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    fStack_30 = -D_00683080__0025FF20;
    fStack_28 = -D_00683088__0025FF20;
    fStack_2c = -D_00683084__0025FF20;
    func_0030368C__0025FF20(uVar3,&fStack_30);
    *(u8 *)(iVar5 + 0x61c) = 0;
  }
  iVar2 = **(int **)(iVar5 + 0x638);
  (**(code_0025FF20 **)(iVar2 + 0x7c))((int)*(int **)(iVar5 + 0x638) + (int)*(short *)(iVar2 + 0x78),0,0);
  *(u8 *)(iVar5 + 0x674) = 0;
  iVar2 = **(int **)(iVar5 + 0x690);
  (**(code_0025FF20 **)(iVar2 + 0x7c))((int)*(int **)(iVar5 + 0x690) + (int)*(short *)(iVar2 + 0x78),0,0);
  iVar2 = **(int **)(iVar5 + 0x1ce8);
  (**(code_0025FF20 **)(iVar2 + 0x7c))((int)*(int **)(iVar5 + 0x1ce8) + (int)*(short *)(iVar2 + 0x78),0,0);
  *(u8 *)(iVar5 + 0x1eed) = 0;
  *(u8 *)(iVar5 + 0x1eee) = 0;
  *(u8 *)(iVar5 + 0x1eef) = 0;
  *(u8 *)(iVar5 + 0x1efc) = 0;
  *(u8 *)(iVar5 + 0x1ef9) = 0;
  *(u8 *)(iVar5 + 0x1efa) = 0;
  *(u32 *)(iVar5 + 0x1b08) = 0;
  *(u8 *)(iVar5 + 0x1efb) = 0;
  *(u8 *)(iVar5 + 0x1f03) = 0;
  *(u8 *)(iVar5 + 0x1ef2) = 0;
  *(u8 *)(iVar5 + 0x1ed1) = 0;
  *(u32 *)(iVar5 + 0x1a8c) = 0;
  *(u32 *)(iVar5 + 0x1a94) = 0;
  func_0026033C__0025FF20(param_1,2);
  func_0026033C__0025FF20(param_1,4);
  func_0026033C__0025FF20(param_1,3);
  func_0026033C__0025FF20(param_1,10);
  iVar2 = *(int *)(*(int *)(iVar5 + 0x20) + 0x68);
  if (iVar2 != 0) {
    func_0043ADC4__0025FF20(iVar2,0, (s32)0);
  }
  piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
  (**(code_0025FF20 **)(*piVar1 + 0x40c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x408),1);
  piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
  (**(code_0025FF20 **)(*piVar1 + 0x414))((int)piVar1 + (int)*(short *)(*piVar1 + 0x410),0);
  piVar1 = (int *)func_0013E0E4__0025FF20(param_1);
  (**(code_0025FF20 **)(*piVar1 + 0x404))((int)piVar1 + (int)*(short *)(*piVar1 + 0x400),1);
  *(u16 *)(iVar5 + 0x15c6) = *(u16 *)(iVar5 + 0x15c6) | 0x10;
  *(u16 *)(iVar5 + 0x15f2) = *(u16 *)(iVar5 + 0x15f2) | 0x10;
  *(u16 *)(iVar5 + 0x16ce) = *(u16 *)(iVar5 + 0x16ce) | 0x10;
  *(u16 *)(iVar5 + 0x164a) = *(u16 *)(iVar5 + 0x164a) | 0x10;
  *(u16 *)(iVar5 + 0x16fa) = *(u16 *)(iVar5 + 0x16fa) | 0x10;
  *(u16 *)(iVar5 + 0x161e) = *(u16 *)(iVar5 + 0x161e) | 0x10;
  *(u16 *)(iVar5 + 0x1676) = *(u16 *)(iVar5 + 0x1676) | 0x10;
  *(u16 *)(iVar5 + 0x16a2) = *(u16 *)(iVar5 + 0x16a2) | 0x10;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FF20);
#endif

extern "C" void **func_0013E0E4__0026033C(s32) __asm__("func_0013E0E4");

extern "C" void func_0026033C(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, s32);
    void **temp_2;
    void *temp_3;

    temp_2 = func_0013E0E4__0026033C(arg0);
    temp_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x470), arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0025D02C", D_00641198);

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.97 */
/* ghidra */
struct code__00260378 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_006411A4__00260378 __asm__("D_006411A4");
extern "C" float D_006411A8__00260378 __asm__("D_006411A8");
extern "C" s32 func_00106CC4__00260378(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_0013E0E4__00260378(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E290__00260378(void *) __asm__("func_0013E290");
extern "C" bool func_002607C4__00260378(void *) __asm__("func_002607C4");
extern "C" void func_0030AD58__00260378(s32) __asm__("func_0030AD58");
extern "C" void func_003B2608__00260378(s32, s32, u8) __asm__("func_003B2608");
extern "C" void func_003FD0FC__00260378(void *, f32) __asm__("func_003FD0FC");

extern "C" u32 func_00260378(s32 param_1,u32 *param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6,s32 param_7,s32 param_8,s32 param_9) {
  u32 uVar1;
  int iVar2;
  int iVar3;
  s32 lVar4;
  float *pfVar5;
  void *pvVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_80)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 &uStack_60 = *(u32 *)(_frame + 0x20);
  
  uStack_60 = 0;
  pvVar6 = (void *)param_1;
  lVar4 = func_0013E0E4__00260378(pvVar6);
  iVar3 = *(int *)lVar4;
  iVar3 = (**(code__00260378 **)(iVar3 + 0x234))((int)(int *)lVar4 + (int)*(short *)(iVar3 + 0x230));
  if ((*(u32 *)(iVar3 + 0xc) & 0x80000) == 0) {
    lVar4 = func_0013E0E4__00260378(pvVar6);
    iVar3 = (int)lVar4;
    if ((*(u32 *)(iVar3 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    else {
      func_0030AD58__00260378(lVar4);
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    fVar8 = D_006411A4__00260378;
    iVar2 = (int)param_3 * 0xc;
    pfVar5 = (float *)((int)pvVar6 + iVar2 + 0x1fdc);
    *(u32 *)((int)pvVar6 + iVar2 + 0x1fdc) = *(u32 *)(iVar3 + 0x20);
    *(u32 *)((int)pvVar6 + iVar2 + 0x1fe0) = *(u32 *)(iVar3 + 0x24);
    *(u32 *)((int)pvVar6 + iVar2 + 0x1fe4) = *(u32 *)(iVar3 + 0x28);
    fVar9 = *pfVar5;
    fVar11 = *(float *)((int)pvVar6 + iVar2 + 0x1fe0);
    fVar7 = *(float *)((int)pvVar6 + iVar2 + 0x1fe4);
    fVar10 = fVar7 * fVar7 + fVar11 * fVar11 + fVar9 * fVar9;
    if (fVar8 < fVar10) {
      fVar8 = D_006411A8__00260378 / sqrtf(fVar10);
      *(float *)((int)pvVar6 + iVar2 + 0x1fe4) = fVar7 * fVar8;
      *pfVar5 = fVar9 * fVar8;
      *(float *)((int)pvVar6 + iVar2 + 0x1fe0) = fVar11 * fVar8;
    }
    uVar1 = *(u32 *)((int)pvVar6 + 0x20);
    func_003B2608__00260378(auStack_80,*param_2,1);
    uStack_60 = func_00106CC4__00260378(uVar1,auStack_80,param_3,param_4,param_5,param_6,param_7,param_8, param_9);   /* its own 9th, forwarded */
    lVar4 = func_002607C4__00260378(param_1);
    if (lVar4 != 0) {
      lVar4 = func_0013E0E4__00260378(pvVar6);
      iVar3 = (int)lVar4;
      if ((*(u32 *)(iVar3 + 8) & 0x10000000) == 0) {
        iVar3 = *(int *)(iVar3 + 0x30);
      }
      else {
        func_0030AD58__00260378(lVar4);
        iVar3 = *(int *)(iVar3 + 0x30);
      }
      func_003FD0FC__00260378((void *)((int)pvVar6 + 0xbec),*(float *)(iVar3 + 0x10));
      func_003FD0FC__00260378((void *)((int)pvVar6 + 0xcf0),*(float *)(iVar3 + 0x14));
      func_003FD0FC__00260378((void *)((int)pvVar6 + 0xdf4),*(float *)(iVar3 + 0x18));
      *(u32 *)((int)pvVar6 + 0xef8) = *(u32 *)(iVar3 + 0x10);
      *(u32 *)((int)pvVar6 + 0xefc) = *(u32 *)(iVar3 + 0x14);
      *(u32 *)((int)pvVar6 + 0xf00) = *(u32 *)(iVar3 + 0x18);
      *(u32 *)((int)pvVar6 + 0xf04) = *(u32 *)(iVar3 + 0x10);
      *(u32 *)((int)pvVar6 + 0xf08) = *(u32 *)(iVar3 + 0x14);
      *(u32 *)((int)pvVar6 + 0xf0c) = *(u32 *)(iVar3 + 0x18);
      lVar4 = func_0013E290__00260378(pvVar6);
      pfVar5 = (float *)lVar4;
      func_003FD0FC__00260378((void *)((int)pvVar6 + 0x8c8),*pfVar5);
      func_003FD0FC__00260378((void *)((int)pvVar6 + 0x9cc),pfVar5[1]);
      func_003FD0FC__00260378((void *)((int)pvVar6 + 0xad0),pfVar5[2]);
      *(float *)((int)pvVar6 + 0xbd4) = *pfVar5;
      *(float *)((int)pvVar6 + 0xbd8) = pfVar5[1];
      *(float *)((int)pvVar6 + 0xbdc) = pfVar5[2];
      *(float *)((int)pvVar6 + 0xbe0) = *pfVar5;
      *(float *)((int)pvVar6 + 0xbe4) = pfVar5[1];
      *(float *)((int)pvVar6 + 0xbe8) = pfVar5[2];
    }
  }
  return uStack_60;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260378);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef s32 code__00260638(...);
extern "C" u32 D_00643750__00260638 __asm__("D_00643750");
extern "C" void func_003B23C4__00260638(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_00419D04__00260638(u32 *) __asm__("func_00419D04");

extern "C" u32 func_00260638(int *param_1,void *param_2,s32 param_3) {
  s32 lVar1;
  void *pvVar2;
  u32 *puVar3;
  int iVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  puVar3 = &D_00643750__00260638;
  iVar4 = 0;
  while( true ) {
    auStack_40[0] =
         (**(code__00260638 **)(*param_1 + 0x48c))((int)param_1 + (int)*(short *)(*param_1 + 0x488),*puVar3);
    lVar1 = func_00419D04__00260638(auStack_40);
    if (lVar1 != 0) break;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
    if (6 < iVar4) {
      return 0;
    }
  }
  pvVar2 = (void *)((int)lVar1 + 0x40);
  if ((param_2 != (void *)0x0) && (pvVar2 != param_2)) {
    func_003B23C4__00260638(param_2,pvVar2);
  }
  if (param_3 == 0) {
    return 1;
  }
  *(u32 *)param_3 = *puVar3;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260638);
#endif

struct E002606F8 { char pad[0x14]; s32 x14; s32 x18; };
extern "C" s32 func_00260638__002606F8(void *, void *, s32 *) __asm__("func_00260638");
extern "C" s32 func_00304E0C__002606F8(s32, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" void func_003B239C__002606F8(void *) __asm__("func_003B239C");
extern "C" E002606F8 *func_00419D04__002606F8(s32 *) __asm__("func_00419D04");
static inline s32 fb_002606F8(char *o, void *sp) {
    char *vt = *(char **)o;
    return func_00304E0C__002606F8((**(s32 (**)(char *))(vt + 0x254))(o + *(s16 *)(vt + 0x250)), sp, -1, 0, 0);
}
extern "C" s32 func_002606F8(char *o, s32 *out) {
    s64 sp[4];
    s32 id;
    func_003B239C__002606F8(sp);
    if (func_00260638__002606F8(o, sp, &id) == 0) return 0;
    if (out != 0) *out = id;
    char *vt = *(char **)o;
    s32 h = (**(s32 (**)(char *, s32))(vt + 0x48C))(o + *(s16 *)(vt + 0x488), id);
    E002606F8 *e = func_00419D04__002606F8(&h);
    if (e != 0) { if (e->x14 != 0) return e->x14; if (e->x18 != 0) return e->x18; } return fb_002606F8(o, sp);
    
}

/* m2c --context */
extern "C" s32 func_0013E0E4__002607C4(void *) __asm__("func_0013E0E4");
extern "C" s32 func_002606F8__002607C4(void *, void *) __asm__("func_002606F8");
extern "C" s32 func_002607C4(void *arg0) {
    s32 temp_2;
    s32 var_3;

    temp_2 = func_002606F8__002607C4(func_0013E0E4__002607C4(arg0), NULL);
    var_3 = 0;
    if (temp_2 != 0) {
        var_3 = (M2C_FIELD(temp_2, u8 *, 0x36) & 3) != 0;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" s32 func_0013E0E4__00260804(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00256BE4__00260804(void *) __asm__("func_00256BE4");
extern "C" void *func_002606F8__00260804(s32, M2C_UNK) __asm__("func_002606F8");
extern "C" f32 func_00304514__00260804(void *) __asm__("func_00304514");

extern "C" f32 func_00260804(void *arg0, s32 *arg1, f32 fparg0) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f20;
    u8 temp_3_2;
    void *temp_2;
    void *temp_3;

    var_f20 = fparg0;
    if (arg1 != NULL) {
        *arg1 = 0;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x150);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) {
        var_f0_2 = M2C_FIELD(arg0, f32 *, 0x74C);
        goto block_6;
    }
    if (func_00256BE4__00260804(arg0) != 0) {
        var_f0_2 = M2C_FIELD(arg0, f32 *, 0x6E4);
block_6:
        var_f20 *= var_f0_2;
    }
    temp_2 = func_002606F8__00260804(func_0013E0E4__00260804(arg0), 0);
    var_f0 = var_f20;
    if (temp_2 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2, u8 *, 0x36);
        if (temp_3_2 & 3) {
            var_f20 = 0.017453292f * M2C_FIELD(arg0, f32 *, 0x1C74);
            if (temp_3_2 & 8) {
                var_f20 = func_00304514__00260804(temp_2);
            }
            if ((arg1 != NULL) && (var_f20 < 2.3561945f)) {
                *arg1 = 1;
            }
            var_f0 = var_f20;
        }
    }
    return var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260804);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 220/220 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_003FD174__002608FC(f32, f32, void *) __asm__("func_003FD174");
extern "C" f32 func_003FD2A0__002608FC(void *, f32) __asm__("func_003FD2A0");
extern "C" f32 func_00584030__002608FC(f32) __asm__("func_00584030");
extern "C" s32 D_005E0A88__002608FC __asm__("D_005E0A88");
extern "C" f32 D_00682DF0__002608FC __asm__("D_00682DF0");
extern "C" M2C_UNK D_00683080__002608FC __asm__("D_00683080");
extern "C" M2C_UNK D_00683090__002608FC __asm__("D_00683090");

extern "C" s32 func_002608FC(void *arg0, void *arg1, void *arg2, void *arg3, f32 fparg0, f32 fparg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *var_20;

    temp_f2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3 = M2C_FIELD(arg1, f32 *, 4);
    temp_f1 = M2C_FIELD(arg1, f32 *, 8);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    spv0.x = temp_f2;
    spv0.y = temp_f3;
    spv0.z = temp_f1;
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        spv0.x = temp_f2 * temp_f0;
        spv0.y = temp_f3 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    temp_16 = arg3 + 0x104;
    temp_17 = arg3 + 0x208;
    temp_f21 = func_003FD2A0__002608FC(arg3, fparg1);
    temp_f20 = func_003FD2A0__002608FC(temp_16, fparg1);
    temp_f0_2 = func_003FD2A0__002608FC(temp_17, fparg1);
    temp_f1_2 = (temp_f21 * temp_f21) + (temp_f20 * temp_f20) + (temp_f0_2 * temp_f0_2);
    spv20.x = temp_f21;
    spv20.y = temp_f20;
    spv20.z = temp_f0_2;
    if (temp_f1_2 > 0.0001f) {
        M2C_FIELD(arg3, f32 *, 0x30C) = temp_f21;
        temp_2 = arg3 + 0x30C;
        var_20 = temp_2;
        M2C_FIELD(temp_2, f32 *, 4) = temp_f20;
        M2C_FIELD(temp_2, f32 *, 8) = spv20.z;
        spv10.x = spv20.x;
        spv10.y = spv20.y;
        spv10.z = spv20.z;
    } else {
        temp_2_2 = arg3 + 0x30C;
        var_20 = temp_2_2;
        spv10.x = M2C_FIELD(arg3, f32 *, 0x30C);
        spv10.y = M2C_FIELD(temp_2_2, f32 *, 4);
        spv10.z = M2C_FIELD(temp_2_2, f32 *, 8);
    }
    temp_f4_2 = (spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z);
    if (temp_f4_2 > 9.9999994e-11f) {
        temp_f0_3 = 1.0f / sqrtf(temp_f4_2);
        spv10.z *= temp_f0_3;
        spv10.x *= temp_f0_3;
        spv10.y *= temp_f0_3;
    }
    if (D_005E0A88__002608FC == 0) {
        temp_f0_4 = -func_00584030__002608FC(1.0471976f);
        D_005E0A88__002608FC = 1;
        D_00682DF0__002608FC = temp_f0_4;
    }
    if (((spv0.x * spv10.x) + (spv0.y * spv10.y) + (spv0.z * spv10.z)) < D_00682DF0__002608FC) {
        if (fabsf((spv10.x * M2C_FIELD(&D_00683080__002608FC, f32 *, 0)) + (spv10.y * M2C_FIELD(&D_00683080__002608FC, f32 *, 4)) + (spv10.z * M2C_FIELD(&D_00683080__002608FC, f32 *, 8))) > 0.99f) {
            var_f2 = (M2C_FIELD(&D_00683090__002608FC, f32 *, 0) * spv10.y) - (M2C_FIELD(&D_00683090__002608FC, f32 *, 4) * spv10.x);
            var_f1 = (M2C_FIELD(&D_00683090__002608FC, f32 *, 8) * spv10.x) - (M2C_FIELD(&D_00683090__002608FC, f32 *, 0) * spv10.z);
            var_f0 = (M2C_FIELD(&D_00683090__002608FC, f32 *, 4) * spv10.z) - (M2C_FIELD(&D_00683090__002608FC, f32 *, 8) * spv10.y);
        } else {
            var_f2 = (M2C_FIELD(&D_00683080__002608FC, f32 *, 0) * spv10.y) - (M2C_FIELD(&D_00683080__002608FC, f32 *, 4) * spv10.x);
            var_f1 = (M2C_FIELD(&D_00683080__002608FC, f32 *, 8) * spv10.x) - (M2C_FIELD(&D_00683080__002608FC, f32 *, 0) * spv10.z);
            var_f0 = (M2C_FIELD(&D_00683080__002608FC, f32 *, 4) * spv10.z) - (M2C_FIELD(&D_00683080__002608FC, f32 *, 8) * spv10.y);
        }
        spv0.z = var_f2;
        spv30.z = var_f2;
        spv0.y = var_f1;
        spv30.y = var_f1;
        spv0.x = var_f0;
        spv30.x = var_f0;
        spv20.x = var_f0;
        spv20.y = var_f1;
        spv20.z = var_f2;
    }
    temp_f5 = M2C_FIELD(arg2, f32 *, 8);
    temp_f4_3 = M2C_FIELD(arg2, f32 *, 0);
    temp_f3_2 = M2C_FIELD(arg2, f32 *, 4);
    if (((spv0.x * temp_f4_3) + (spv0.y * temp_f3_2) + (spv0.z * temp_f5)) < -0.3f) {
        spv0.x = temp_f4_3;
        spv0.y = temp_f3_2;
        spv0.z = temp_f5;
    }
    func_003FD174__002608FC(fparg0, M2C_FIELD(arg1, f32 *, 0), arg3);
    func_003FD174__002608FC(fparg0, M2C_FIELD(arg1, f32 *, 4), temp_16);
    func_003FD174__002608FC(fparg0, M2C_FIELD(arg1, f32 *, 8), temp_17);
    temp_f21_2 = func_003FD2A0__002608FC(arg3, fparg1);
    temp_f20_2 = func_003FD2A0__002608FC(temp_16, fparg1);
    temp_f0_5 = func_003FD2A0__002608FC(temp_17, fparg1);
    temp_f1_3 = (temp_f21_2 * temp_f21_2) + (temp_f20_2 * temp_f20_2) + (temp_f0_5 * temp_f0_5);
    spv30.x = temp_f21_2;
    spv30.y = temp_f20_2;
    spv30.z = temp_f0_5;
    if (temp_f1_3 > 0.0001f) {
        M2C_FIELD(arg3, f32 *, 0x30C) = temp_f21_2;
        M2C_FIELD(var_20, f32 *, 4) = temp_f20_2;
        M2C_FIELD(var_20, f32 *, 8) = spv30.z;
        spv20.x = spv30.x;
        spv20.y = spv30.y;
        spv20.z = spv30.z;
    } else {
        spv20.x = M2C_FIELD(arg3, f32 *, 0x30C);
        spv20.y = M2C_FIELD(var_20, f32 *, 4);
        spv20.z = M2C_FIELD(var_20, f32 *, 8);
    }
    temp_f4_4 = (spv20.x * spv20.x) + (spv20.y * spv20.y) + (spv20.z * spv20.z);
    spv0.x = spv20.x;
    spv0.y = spv20.y;
    spv0.z = spv20.z;
    if (temp_f4_4 > 9.9999994e-11f) {
        temp_f0_6 = 1.0f / sqrtf(temp_f4_4);
        spv0.x = spv20.x * temp_f0_6;
        spv0.y = spv20.y * temp_f0_6;
        spv0.z = spv20.z * temp_f0_6;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_002608FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00260DC8(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__00260DC8(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__00260DC8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__00260DC8(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK D_00683080__00260DC8 __asm__("D_00683080");

extern "C" s32 func_00260DC8(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    M2C_UNK *var_2;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f6;
    s32 temp_2_3;
    s32 var_3;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;

    if ((M2C_FIELD(arg1, s32 *, 0x18C4) ^ 3) != 0) {
        temp_2 = func_0013E0E4__00260DC8(arg1);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00260DC8(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x10);
        var_2 = temp_2_2 + 0x10;
        goto block_8;
    }
    var_3 = 0;
    if (M2C_FIELD(arg1, s8 *, 0x61C) != 0) {
        var_3 = M2C_FIELD(arg1, s8 *, 0x674) != 0;
    }
    if (var_3 != 0) {
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_00683080__00260DC8, f32 *, 0);
        var_2 = &D_00683080__00260DC8;
block_8:
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(var_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(var_2, f32 *, 8);
    } else {
        temp_16 = (M2C_FIELD(arg1, s32 *, 0x1CEC) * 0x58) + arg1 + 0x5EC;
        temp_2_3 = func_0040FCB8__00260DC8(temp_16);
        if (temp_2_3 != 0) {
            if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
                func_0030AD58__00260DC8((void *) temp_2_3);
            }
            func_00449180__00260DC8(&spv20.x, M2C_FIELD(temp_2_3, void **, 0x30), temp_16 + 4);
            temp_2_4 = temp_16 + 0x10;
            M2C_FIELD(temp_16, f32 *, 0x10) = spv20.x;
            M2C_FIELD(temp_2_4, f32 *, 4) = spv20.y;
            M2C_FIELD(temp_2_4, f32 *, 8) = spv20.z;
        }
        temp_2_5 = temp_16 + 0x10;
        spv10.x = M2C_FIELD(temp_16, f32 *, 0x10);
        spv10.y = M2C_FIELD(temp_2_5, f32 *, 4);
        spv10.z = M2C_FIELD(temp_2_5, f32 *, 8);
        temp_2_6 = func_0013E0E4__00260DC8(arg1);
        if (M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000) {
            func_0030AD58__00260DC8(temp_2_6);
        }
        temp_2_7 = M2C_FIELD(temp_2_6, void **, 0x30);
        temp_f6 = spv10.x - M2C_FIELD(temp_2_7, f32 *, 0x30);
        temp_2_8 = temp_2_7 + 0x30;
        temp_f5 = spv10.y - M2C_FIELD(temp_2_8, f32 *, 4);
        temp_f1 = spv10.z - M2C_FIELD(temp_2_8, f32 *, 8);
        spv0.x = temp_f6;
        temp_f2 = (temp_f6 * temp_f6) + (temp_f5 * temp_f5) + (temp_f1 * temp_f1);
        spv0.y = temp_f5;
        spv0.z = temp_f1;
        if (temp_f2 < 0.01f) {
            spv0.x = M2C_FIELD(&D_00683080__00260DC8, f32 *, 0);
            spv0.y = M2C_FIELD(&D_00683080__00260DC8, f32 *, 4);
            spv0.z = M2C_FIELD(&D_00683080__00260DC8, f32 *, 8);
        } else if (temp_f2 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f2);
            spv0.x = temp_f6 * temp_f0;
            spv0.y = temp_f5 * temp_f0;
            spv0.z = temp_f1 * temp_f0;
        }
        M2C_FIELD(arg0, f32 *, 0) = spv0.x;
        M2C_FIELD(arg0, f32 *, 4) = spv0.y;
        M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    }
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260DC8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 521/521 seeds, cover 0.96; arm 24/24 states, cover 0.15 (drafted by LLM) */
extern "C" f32 D_006411D8__0026101C __asm__("D_006411D8");
extern "C" f32 D_006411DC__0026101C __asm__("D_006411DC");
extern "C" f32 D_006411E0__0026101C __asm__("D_006411E0");
extern "C" f32 D_006411E4__0026101C __asm__("D_006411E4");
extern "C" u8 D_00683080__0026101C[] __asm__("D_00683080");
extern "C" u8 D_006830A0__0026101C[] __asm__("D_006830A0");

extern "C" u8 *func_0013E0E4__0026101C(void *) __asm__("func_0013E0E4");
extern "C" u8 *func_0013E248__0026101C(void *) __asm__("func_0013E248");
extern "C" u8 *func_002606F8__0026101C(void *, void *) __asm__("func_002606F8");
extern "C" s32 func_002608FC__0026101C(void *, void *, void *, void *, f32, f32) __asm__("func_002608FC");
extern "C" s32 *func_00302924__0026101C(void *, void *) __asm__("func_00302924");
extern "C" f32 func_003044F4__0026101C(void *) __asm__("func_003044F4");
extern "C" f32 func_00304514__0026101C(void *) __asm__("func_00304514");
extern "C" void func_0030AD58__0026101C(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__0026101C(void *, void *) __asm__("func_0030C9E8");
extern "C" s32 func_0041525C__0026101C(void *, void *, void *) __asm__("func_0041525C");
extern "C" f32 func_004152D8__0026101C(void *, void *, void *) __asm__("func_004152D8");
extern "C" s32 func_0041561C__0026101C(void *, void *, void *) __asm__("func_0041561C");
extern "C" s32 func_004158AC__0026101C(void *, void *, f32) __asm__("func_004158AC");
extern "C" void *func_00448E34__0026101C(void *, void *, void *, f32) __asm__("func_00448E34");
extern "C" void *func_00449180__0026101C(void *, void *, void *) __asm__("func_00449180");
extern "C" void func_00449968__0026101C(void *, void *) __asm__("func_00449968");

extern "C" s32 func_0026101C(void *arg0, f32 arg1)
{
    u8 stack[0xC0] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    u8 *entry;
    u8 *obj;
    u8 *vt;
    u8 *src;
    void *value;
    f32 limit;
    f32 one;
    f32 x;
    f32 z;
    f32 angle;
    f32 magnitude;
    f32 correction;
    s32 index;
    u8 flags;

    limit = *(f32 *)(self + 0x1C70) * D_006411D8__0026101C;

    obj = func_0013E0E4__0026101C(self);
    entry = func_002606F8__0026101C(obj, stack + 0xB0);
    if (entry == 0)
        return 0;

    flags = *(u8 *)(entry + 0x36);
    if ((flags & 3) == 0)
        return 0;

    if (flags & 4)
        limit = func_003044F4__0026101C(entry);

    if (*(u8 *)(entry + 0x36) & 8)
        func_00304514__0026101C(entry);

    obj = func_0013E0E4__0026101C(self);
    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0026101C(obj);

    src = *(u8 **)(obj + 0x30);
    one = D_006411DC__0026101C;
    *(f32 *)(stack + 0x00) = *(f32 *)(src + 0x20);
    *(f32 *)(stack + 0x04) = *(f32 *)(src + 0x24);
    *(f32 *)(stack + 0x10) = one;
    *(f32 *)(stack + 0x08) = *(f32 *)(src + 0x28);
    *(s32 *)(stack + 0x1C) = 0;
    *(s32 *)(stack + 0x18) = 0;
    *(s32 *)(stack + 0x14) = 0;

    obj = func_0013E0E4__0026101C(self);
    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0026101C(obj);

    src = *(u8 **)(obj + 0x30);
    if (func_0041561C__0026101C(src + 0x10, D_00683080__0026101C, stack + 0x10))
    {
        func_00448E34__0026101C(stack + 0x20, D_006830A0__0026101C, stack + 0x10, one);
        func_00449180__0026101C(stack + 0x60, stack + 0x20, stack + 0x00);
        *(f32 *)(stack + 0x00) = *(f32 *)(stack + 0x60);
        *(f32 *)(stack + 0x04) = *(f32 *)(stack + 0x64);
        *(f32 *)(stack + 0x08) = *(f32 *)(stack + 0x68);
    }

    index = *(s32 *)(stack + 0xB0);
    if (*(u8 *)(entry + 0x36) & 2)
    {
        src = self + index * 12 + 0x1FDC;
        *(f32 *)(stack + 0x20) = *(f32 *)(src + 0x00);
        *(f32 *)(stack + 0x24) = *(f32 *)(src + 0x04);
        *(f32 *)(stack + 0x28) = *(f32 *)(src + 0x08);
    }
    else
    {
        obj = func_0013E0E4__0026101C(self);
        vt = *(u8 **)(obj + 0x00);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
                (obj + *(s16 *)(vt + 0x228)))
        {
            obj = func_0013E0E4__0026101C(self);
            vt = *(u8 **)(obj + 0x00);
            value = ((void *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));
            func_00302924__0026101C(stack + 0x30, value);
        }
        else
        {
            *(f32 *)(stack + 0x30) = *(f32 *)(D_006830A0__0026101C + 0x00);
            *(f32 *)(stack + 0x34) = *(f32 *)(D_006830A0__0026101C + 0x04);
            *(f32 *)(stack + 0x38) = *(f32 *)(D_006830A0__0026101C + 0x08);
        }

        x = *(f32 *)(stack + 0x30);
        z = *(f32 *)(stack + 0x38);
        if (x * x + z * z < D_006411DC__0026101C)
        {
            src = func_0013E248__0026101C(self);
            *(f32 *)(stack + 0x30) = *(f32 *)(src + 0x00);
            *(f32 *)(stack + 0x34) = *(f32 *)(src + 0x04);
            *(f32 *)(stack + 0x38) = *(f32 *)(src + 0x08);
        }

        obj = func_0013E0E4__0026101C(self);
        if (*(s32 *)(obj + 0x08) & 0x10000000)
            func_0030AD58__0026101C(obj);

        src = *(u8 **)(obj + 0x30);
        func_002608FC__0026101C(stack + 0x40, stack + 0x30, src + 0x20,
                      self + 0x8C8, arg1, D_006411E0__0026101C);

        *(f32 *)(stack + 0x20) = *(f32 *)(stack + 0x40);
        *(f32 *)(stack + 0x24) = *(f32 *)(stack + 0x44);
        *(f32 *)(stack + 0x28) = *(f32 *)(stack + 0x48);
    }

    func_0041525C__0026101C(stack + 0x30, stack + 0x20, D_00683080__0026101C);
    *(f32 *)(stack + 0x24) = *(f32 *)(stack + 0x34);
    *(f32 *)(stack + 0x20) = *(f32 *)(stack + 0x30);
    *(f32 *)(stack + 0x28) = *(f32 *)(stack + 0x38);

    angle = func_004152D8__0026101C(stack + 0x20, stack + 0x00, D_00683080__0026101C);
    magnitude = __builtin_fabsf(angle);
    if (!(limit < magnitude - D_006411E4__0026101C))
        return 0;

    if (0.0f < angle)
        correction = limit - angle;
    else
        correction = -(angle + limit);

    func_004158AC__0026101C(stack + 0x30, D_00683080__0026101C, -correction);
    func_00448E34__0026101C(stack + 0x70, D_006830A0__0026101C, stack + 0x30, D_006411DC__0026101C);

    obj = func_0013E0E4__0026101C(self);
    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0026101C(obj);

    func_00449968__0026101C(stack + 0x70, *(u8 **)(obj + 0x30));
    obj = func_0013E0E4__0026101C(self);
    func_0030C9E8__0026101C(obj, stack + 0x70);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0026101C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 215/215 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00261458(void *) __asm__("func_0013E0E4");
extern "C" f32 func_0025F8FC__00261458(void *) __asm__("func_0025F8FC");
extern "C" f32 func_00260804__00261458(void *, void *, f32) __asm__("func_00260804");
extern "C" s32 func_0028A898__00261458(s32) __asm__("func_0028A898");
extern "C" void func_0030AD58__00261458(void *) __asm__("func_0030AD58");
extern "C" f32 func_0043F6B0__00261458(void *, f32) __asm__("func_0043F6B0");
extern "C" s32 func_0028A8AC__00261458(void *) __asm__("func_0028A8AC");

extern "C" f32 func_00261458(void *arg0, f32 fparg0) {
    f32 temp_f20;
    s32 temp_2;
    s32 temp_3;
    s32 var_3;
    void *temp_2_2;
    void *var_4;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x18C4);
    switch (temp_2) {
    case 1:
    case 2:
    case 4:
    case 5:
        temp_f20 = func_00260804__00261458(arg0, NULL, 6.2831855f);
        if ((M2C_FIELD(arg0, f32 *, 0x18A4) > 0.0f) && (M2C_FIELD(arg0, s8 *, 0x1ED1) == 0)) {
            temp_3 = M2C_FIELD(arg0, s32 *, 0x18C4);
            if ((temp_3 ^ 2) == 0) {
                if (func_0028A8AC__00261458(arg0) != 0) {
                    var_4 = arg0 + 0x1890;
                    if (fabsf(M2C_FIELD(arg0, f32 *, 0x1894)) > 0.25f) {
                        goto block_7;
                    }
                    goto block_21;
                }
                if (func_0028A898__00261458((s32) arg0) != 0) {
                    var_4 = arg0 + 0x1890;
                    if (!(fabsf(M2C_FIELD(arg0, f32 *, 0x1894)) > 0.25f)) {
                        return 0.0f;
                    }
block_7:
                    return func_0043F6B0__00261458(var_4, -temp_f20 * fparg0) * 0.5f;
                }
                temp_2_2 = func_0013E0E4__00261458(arg0);
                if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__00261458(temp_2_2);
                }
                if (M2C_FIELD(M2C_FIELD(temp_2_2, void **, 0x30), f32 *, 0x14) < -0.8300781f) {
                    return -func_0025F8FC__00261458(arg0);
                }
                return func_0025F8FC__00261458(arg0);
            }
            var_3 = 0;
            if ((temp_3 ^ 1) == 0) {
                var_3 = (func_0028A898__00261458((s32) arg0) == 0) ? 0 : 1;
            }
            if (var_3 != 0) {
                if (fabsf(M2C_FIELD(arg0, f32 *, 0x1894)) > 0.25f) {
                    return func_0043F6B0__00261458(arg0 + 0x1890, -temp_f20 * fparg0) * 0.5f;
                }
block_21:
                return 0.0f;
            }
            return func_0025F8FC__00261458(arg0);
        }
    default:
        return 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00261458);
#endif

extern "C" M2C_UNK func_00140DE4();

extern "C" void func_00261680(void) {
    func_00140DE4();
}

#ifdef NON_MATCHING
/* 2026-12-15: soft-double helpers take f32 / 64-bit doubles (32-bit ints lost half of each on ARM) */
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_003ED63C__0026169C(void *, void *, void *) __asm__("func_003ED63C");
extern "C" s64 func_0059F300__0026169C(s64, s64) __asm__("func_0059F300");
extern "C" s32 func_0059F890__0026169C(s64, s64) __asm__("func_0059F890");
extern "C" f32 func_0059FB00__0026169C(s64) __asm__("func_0059FB00");
extern "C" s64 func_0059FDF0__0026169C(f32) __asm__("func_0059FDF0");
extern "C" M2C_UNK D_006830A0__0026169C __asm__("D_006830A0");

extern "C" s32 *func_0026169C(void *arg0, s32 arg1, void *arg2, f32 fparg0, f32 fparg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    struct { f32 x, y, z; } spvA0;
    struct { f32 x, y, z; } spvB0;
    struct { f32 x, y, z; } spvC0;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f10;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f5_7;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_4;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 var_f10;
    f32 var_f13;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    f32 var_f2;
    f32 var_f3;
    s64 var_16;
    s64 var_16_2;
    s64 var_16_3;

    var_f21 = fparg0;
    var_f22 = sqrtf((var_f21 * var_f21) + (fparg1 * fparg1));
    var_f20 = -fparg1;
    if (!(var_f22 > 1.0f)) {
        if (var_f22 <= 0.0001f) {
            M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_006830A0__0026169C, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0026169C, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0026169C, f32 *, 8);
        } else {
            goto block_4;
        }
    } else {
        var_f20 /= var_f22;
        var_f21 /= var_f22;
        var_f22 = 1.0f;
block_4:
        func_003ED63C__0026169C((void *) arg1, &spv10.x, sp);
        temp_f3 = ((*(f32 *)((u8 *)sp + 0x4)) * spv10.z) - ((*(f32 *)((u8 *)sp + 0x8)) * spv10.y);
        temp_f2 = ((*(f32 *)((u8 *)sp + 0x8)) * spv10.x) - ((*(f32 *)((u8 *)sp + 0x0)) * spv10.z);
        temp_f0 = ((*(f32 *)((u8 *)sp + 0x0)) * spv10.y) - ((*(f32 *)((u8 *)sp + 0x4)) * spv10.x);
        temp_f12 = ((*(f32 *)((u8 *)sp + 0x0)) * M2C_FIELD(arg2, f32 *, 0)) + ((*(f32 *)((u8 *)sp + 0x4)) * M2C_FIELD(arg2, f32 *, 4)) + ((*(f32 *)((u8 *)sp + 0x8)) * M2C_FIELD(arg2, f32 *, 8));
        temp_f1 = var_f21 * temp_f2;
        temp_f4 = var_f21 * temp_f0;
        var_f13 = -1.0f;
        temp_f5 = var_f21 * temp_f3;
        spv50.x = temp_f3;
        spv40.x = temp_f3;
        spv50.y = temp_f2;
        spv40.y = temp_f2;
        spv50.z = temp_f0;
        spv40.z = temp_f0;
        spv20.x = temp_f3;
        spv20.y = temp_f2;
        spv20.z = temp_f0;
        spv80.x = temp_f5;
        spv80.y = temp_f1;
        spv80.z = temp_f4;
        if (temp_f12 >= 0.0f) {
            var_f13 = 1.0f;
        }
        temp_f2_2 = var_f13 * temp_f4;
        temp_f0_2 = var_f13 * temp_f5;
        temp_f1_2 = var_f13 * temp_f1;
        temp_f3_2 = var_f20 * spv10.x;
        temp_f4_2 = var_f20 * spv10.y;
        temp_f5_2 = var_f20 * spv10.z;
        spv70.x = temp_f0_2;
        spv70.y = temp_f1_2;
        spv70.z = temp_f2_2;
        spv90.x = temp_f3_2;
        spv90.y = temp_f4_2;
        spv90.z = temp_f5_2;
        spv60.x = temp_f0_2 + temp_f3_2;
        spv60.y = temp_f1_2 + temp_f4_2;
        spv60.z = temp_f2_2 + temp_f5_2;
        var_16 = func_0059FDF0__0026169C(temp_f12);
        if (func_0059F890__0026169C(var_16, 0) < 0) {
            var_16 = func_0059F300__0026169C(0, var_16);
        }
        temp_f0_3 = func_0059FB00__0026169C(var_16);
        temp_f12_2 = (spv10.x * M2C_FIELD(arg2, f32 *, 0)) + (spv10.y * M2C_FIELD(arg2, f32 *, 4)) + (spv10.z * M2C_FIELD(arg2, f32 *, 8));
        temp_f3_3 = temp_f0_3 * spv60.x;
        temp_f2_3 = temp_f0_3 * spv60.y;
        temp_f7 = var_f21 * spv20.y;
        temp_f0_4 = temp_f0_3 * spv60.z;
        temp_f6 = var_f21 * spv20.x;
        temp_f1_3 = var_f21 * spv20.z;
        spv30.x = temp_f3_3;
        spv40.x = temp_f3_3;
        spv30.y = temp_f2_3;
        spv30.z = temp_f0_4;
        spv40.y = temp_f2_3;
        spv40.z = temp_f0_4;
        spvA0.x = temp_f6;
        spvA0.y = temp_f7;
        spvA0.z = temp_f1_3;
        var_f3 = -1.0f;
        if (temp_f12_2 >= 0.0f) {
            var_f3 = 1.0f;
        }
        temp_f4_3 = var_f3 * temp_f6;
        temp_f5_3 = var_f3 * temp_f1_3;
        temp_f10 = var_f20 * (*(f32 *)((u8 *)sp + 0x0));
        temp_f3_4 = var_f3 * temp_f7;
        temp_f0_5 = var_f20 * (*(f32 *)((u8 *)sp + 0x8));
        temp_f7_2 = -temp_f4_3;
        spv70.x = temp_f4_3;
        temp_f8 = var_f20 * (*(f32 *)((u8 *)sp + 0x4));
        temp_f9 = -temp_f3_4;
        temp_f4_4 = -temp_f5_3;
        var_f2 = -1.0f;
        spv70.y = temp_f3_4;
        spv70.z = temp_f5_3;
        spvC0.x = temp_f10;
        spvC0.y = temp_f8;
        spvC0.z = temp_f0_5;
        spv60.x = temp_f7_2;
        spv60.y = temp_f9;
        spv60.z = temp_f4_4;
        if (-temp_f12_2 >= 0.0f) {
            var_f2 = 1.0f;
        }
        temp_f0_6 = var_f2 * temp_f0_5;
        temp_f1_4 = var_f2 * temp_f10;
        temp_f2_4 = var_f2 * temp_f8;
        spvB0.x = temp_f1_4;
        spvB0.y = temp_f2_4;
        spvB0.z = temp_f0_6;
        spv50.x = temp_f7_2 + temp_f1_4;
        spv50.y = temp_f9 + temp_f2_4;
        spv50.z = temp_f4_4 + temp_f0_6;
        var_16_2 = func_0059FDF0__0026169C(temp_f12_2);
        if (func_0059F890__0026169C(var_16_2, 0) < 0) {
            var_16_2 = func_0059F300__0026169C(0, var_16_2);
        }
        temp_f0_7 = func_0059FB00__0026169C(var_16_2);
        temp_f8_2 = temp_f0_7 * spv50.x;
        temp_f7_3 = temp_f0_7 * spv50.z;
        temp_f0_8 = temp_f0_7 * spv50.y;
        temp_f12_3 = (spv20.x * M2C_FIELD(arg2, f32 *, 0)) + (spv20.y * M2C_FIELD(arg2, f32 *, 4)) + (spv20.z * M2C_FIELD(arg2, f32 *, 8));
        spv30.x += temp_f8_2;
        temp_f6_2 = var_f21 * (*(f32 *)((u8 *)sp + 0x0));
        temp_f9_2 = var_f21 * (*(f32 *)((u8 *)sp + 0x4));
        temp_f2_5 = var_f21 * (*(f32 *)((u8 *)sp + 0x8));
        var_f10 = -1.0f;
        spv30.y += temp_f0_8;
        spv30.z += temp_f7_3;
        spv40.x = temp_f8_2;
        spv40.y = temp_f0_8;
        spv40.z = temp_f7_3;
        spv80.x = temp_f6_2;
        spv80.y = temp_f9_2;
        spv80.z = temp_f2_5;
        if (temp_f12_3 >= 0.0f) {
            var_f10 = 1.0f;
        }
        temp_f5_4 = var_f10 * temp_f2_5;
        temp_f0_9 = var_f10 * temp_f6_2;
        temp_f1_5 = var_f10 * temp_f9_2;
        temp_f4_5 = var_f20 * spv10.x;
        temp_f2_6 = var_f20 * spv10.z;
        temp_f3_5 = var_f20 * spv10.y;
        spv70.x = temp_f0_9;
        spv70.y = temp_f1_5;
        spv70.z = temp_f5_4;
        temp_f0_10 = -temp_f0_9;
        temp_f1_6 = -temp_f1_5;
        temp_f5_5 = -temp_f5_4;
        spv90.x = temp_f4_5;
        spv90.y = temp_f3_5;
        spv90.z = temp_f2_6;
        spv60.x = temp_f0_10;
        spv60.y = temp_f1_6;
        spv60.z = temp_f5_5;
        spv50.x = temp_f0_10 + temp_f4_5;
        spv50.y = temp_f1_6 + temp_f3_5;
        spv50.z = temp_f5_5 + temp_f2_6;
        var_16_3 = func_0059FDF0__0026169C(temp_f12_3);
        if (func_0059F890__0026169C(var_16_3, 0) < 0) {
            var_16_3 = func_0059F300__0026169C(0, var_16_3);
        }
        temp_f0_11 = func_0059FB00__0026169C(var_16_3);
        temp_f2_7 = spv30.x + (temp_f0_11 * spv50.x);
        temp_f1_7 = spv30.z + (temp_f0_11 * spv50.z);
        temp_f3_6 = spv30.y + (temp_f0_11 * spv50.y);
        temp_f5_6 = M2C_FIELD(arg2, f32 *, 8);
        temp_f6_3 = M2C_FIELD(arg2, f32 *, 0);
        temp_f8_3 = M2C_FIELD(arg2, f32 *, 4);
        temp_f0_12 = (temp_f6_3 * temp_f2_7) + (temp_f8_3 * temp_f3_6) + (temp_f5_6 * temp_f1_7);
        temp_f5_7 = temp_f0_12 * temp_f5_6;
        temp_f6_4 = temp_f0_12 * temp_f6_3;
        temp_f1_8 = temp_f1_7 - temp_f5_7;
        temp_f0_13 = temp_f0_12 * temp_f8_3;
        temp_f2_8 = temp_f2_7 - temp_f6_4;
        spv50.z = temp_f5_7;
        spv30.z = temp_f1_8;
        temp_f3_7 = temp_f3_6 - temp_f0_13;
        spv50.y = temp_f0_13;
        spv30.x = temp_f2_8;
        spv30.y = temp_f3_7;
        spv50.x = temp_f6_4;
        temp_f4_6 = 1.0f / sqrtf((temp_f2_8 * temp_f2_8) + (temp_f3_7 * temp_f3_7) + (temp_f1_8 * temp_f1_8));
        temp_f1_9 = temp_f1_8 * temp_f4_6;
        temp_f3_8 = temp_f3_7 * temp_f4_6;
        temp_f2_9 = temp_f2_8 * temp_f4_6;
        spv40.x = temp_f2_9;
        spv40.y = temp_f3_8;
        spv40.z = temp_f1_9;
        M2C_FIELD(arg0, f32 *, 8) = (f32) (var_f22 * temp_f1_9);
        M2C_FIELD(arg0, f32 *, 0) = (f32) (var_f22 * temp_f2_9);
        M2C_FIELD(arg0, f32 *, 4) = (f32) (var_f22 * temp_f3_8);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0026169C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 581/581 seeds, cover 0.97; arm 24/24 states, cover 0.12 (drafted by LLM) */
extern "C" u8 D_00605CB0__00261C4C[] __asm__("D_00605CB0");
extern "C" u8 D_00643790__00261C4C[] __asm__("D_00643790");
extern "C" u8 D_006437C0__00261C4C[] __asm__("D_006437C0");
extern "C" u8 D_006830A0__00261C4C[] __asm__("D_006830A0");
extern "C" u8 *func_0013E0E4__00261C4C(void *) __asm__("func_0013E0E4");
extern "C" void func_0026169C__00261C4C(void *, s32, void *, f32, f32) __asm__("func_0026169C");
extern "C" void func_0030AD58__00261C4C(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__00261C4C(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_004496C0__00261C4C(void *, void *, f32) __asm__("func_004496C0");

extern "C" f32 func_00261C4C(u8 *arg0, f32 arg1) {
    f32 v0[4];
    f32 v1[4];
    f32 rot_mat[16];
    f32 obj_mat[16];
    u8 *node;
    u8 *mat;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 len_sq;
    f32 dot_x;
    f32 dot_z;
    f32 angle;
    f32 abs_angle;
    f32 step_angle;
    f32 saved_tx;
    f32 saved_ty;
    f32 saved_tz;
    f32 r0x;
    f32 r0y;
    f32 r0z;
    f32 r1x;
    f32 r1y;
    f32 r1z;
    f32 len0_sq;
    f32 inv_len0;
    f32 n0x;
    f32 n0y;
    f32 n0z;
    f32 c2x;
    f32 c2y;
    f32 c2z;
    f32 len2_sq;
    f32 inv_len2;
    f32 n2x;
    f32 n2y;
    f32 n2z;
    f32 n1x;
    f32 n1y;
    f32 n1z;
    s32 i;

    node = func_0013E0E4__00261C4C(arg0);
    if ((*(u32 *)(node + 0x8) & 0x10000000U) != 0) {
        func_0030AD58__00261C4C(node);
    }
    mat = *(u8 **)(node + 0x30);

    v1[0] = *(f32 *)(mat + 0x10);
    v1[1] = *(f32 *)(mat + 0x14);
    v1[2] = *(f32 *)(mat + 0x18);
    func_0026169C__00261C4C(v0, *(s32 *)(arg0 + 0x1CD8), v1, *(f32 *)(arg0 + 0x148C), *(f32 *)(arg0 + 0x14BC));

    vx = v0[0];
    vy = v0[1];
    vz = v0[2];
    len_sq = vx * vx + vy * vy + vz * vz;
    if (len_sq < 9.999999747e-05f) {
        return 0.0f;
    }
    if (9.99999944e-11f < len_sq) {
        f32 inv_len = EE_RSQRT(1.0f, len_sq);
        v0[2] = vz * inv_len;
        v0[0] = vx * inv_len;
        v0[1] = vy * inv_len;
    }

    node = func_0013E0E4__00261C4C(arg0);
    if ((*(u32 *)(node + 0x8) & 0x10000000U) != 0) {
        func_0030AD58__00261C4C(node);
    }
    mat = *(u8 **)(node + 0x30);
    dot_x = -(v0[0] * *(f32 *)(mat + 0x0) + v0[1] * *(f32 *)(mat + 0x4) + v0[2] * *(f32 *)(mat + 0x8));

    node = func_0013E0E4__00261C4C(arg0);
    if ((*(u32 *)(node + 0x8) & 0x10000000U) != 0) {
        func_0030AD58__00261C4C(node);
    }
    mat = *(u8 **)(node + 0x30);
    dot_z = *(f32 *)(mat + 0x20) * v0[0] + *(f32 *)(mat + 0x24) * v0[1] + *(f32 *)(mat + 0x28) * v0[2];

    if (dot_x == 0.0f && dot_z == 0.0f) {
        angle = 0.0f;
    } else {
        f32 mag_sq = dot_x * dot_x + dot_z * dot_z;
        f32 cos_a = EE_RSQRT(dot_z, mag_sq);
        if (1.0f < cos_a) {
            angle = 0.0f;
        } else if (cos_a < -1.0f) {
            angle = 3.141592741f;
        } else {
            s32 idx = (s32)(cos_a * 3071.0f);
            u8 *tbl = *(u8 **)D_00605CB0__00261C4C;
            f32 val;
            f32 diff;
            if (cos_a < 0.0f) {
                val = -*(f32 *)(tbl - idx * 4);
            } else {
                val = *(f32 *)(tbl + idx * 4);
            }
            diff = val - 1.570796371f;
            angle = (diff < 0.0f) ? -diff : diff;
        }
        if (dot_x < 0.0f) {
            angle = -angle;
        }
    }

    abs_angle = (angle < 0.0f) ? -angle : angle;
    if (abs_angle < 9.999999747e-05f) {
        return 0.0f;
    }

    step_angle = (angle * 7.225663185f) * arg1;

    rot_mat[0] = 1.0f;
    rot_mat[1] = 0.0f;
    rot_mat[2] = 0.0f;
    rot_mat[3] = 0.0f;
    rot_mat[4] = 0.0f;
    rot_mat[5] = 1.0f;
    rot_mat[6] = 0.0f;
    rot_mat[7] = 0.0f;
    rot_mat[8] = 0.0f;
    rot_mat[9] = 0.0f;
    rot_mat[10] = 1.0f;
    rot_mat[11] = 0.0f;
    rot_mat[12] = 0.0f;
    rot_mat[13] = 0.0f;
    rot_mat[14] = 0.0f;
    rot_mat[15] = 1.0f;

    node = func_0013E0E4__00261C4C(arg0);
    if ((*(u32 *)(node + 0x8) & 0x10000000U) != 0) {
        func_0030AD58__00261C4C(node);
    }
    func_004496C0__00261C4C(rot_mat, *(u8 **)(node + 0x30) + 0x10, step_angle);

    node = func_0013E0E4__00261C4C(arg0);
    if ((*(u32 *)(node + 0x8) & 0x10000000U) != 0) {
        func_0030AD58__00261C4C(node);
    }
    mat = *(u8 **)(node + 0x30);

    for (i = 0; i < 16; i++) {
        obj_mat[i] = *(f32 *)(mat + i * 4);
    }
    saved_tx = obj_mat[12];
    saved_ty = obj_mat[13];
    saved_tz = obj_mat[14];
    obj_mat[12] = *(f32 *)(D_006830A0__00261C4C + 0x0);
    obj_mat[13] = *(f32 *)(D_006830A0__00261C4C + 0x4);
    obj_mat[14] = *(f32 *)(D_006830A0__00261C4C + 0x8);

    r0x = rot_mat[0] * obj_mat[0] + rot_mat[4] * obj_mat[1] + rot_mat[8] * obj_mat[2];
    r0y = rot_mat[1] * obj_mat[0] + rot_mat[5] * obj_mat[1] + rot_mat[9] * obj_mat[2];
    r0z = rot_mat[2] * obj_mat[0] + rot_mat[6] * obj_mat[1] + rot_mat[10] * obj_mat[2];

    r1x = rot_mat[0] * obj_mat[4] + rot_mat[4] * obj_mat[5] + rot_mat[8] * obj_mat[6];
    r1y = rot_mat[1] * obj_mat[4] + rot_mat[5] * obj_mat[5] + rot_mat[9] * obj_mat[6];
    r1z = rot_mat[2] * obj_mat[4] + rot_mat[6] * obj_mat[5] + rot_mat[10] * obj_mat[6];

    len0_sq = (r0x * r0x + r0y * r0y) + *(f32 *)(D_00643790__00261C4C + 0x0) * (r0z * r0z);
    if (len0_sq == 0.0f) {
        inv_len0 = *(f32 *)(D_006437C0__00261C4C + 0x0);
    } else {
        inv_len0 = EE_RSQRT(1.0f, len0_sq);
    }

    n0x = r0x * inv_len0;
    n0y = r0y * inv_len0;
    n0z = r0z * inv_len0;

    c2x = n0y * r1z - r1y * n0z;
    c2y = n0z * r1x - r1z * n0x;
    c2z = n0x * r1y - r1x * n0y;

    len2_sq = (c2x * c2x + c2y * c2y) + *(f32 *)(D_00643790__00261C4C + 0x0) * (c2z * c2z);
    if (len2_sq == 0.0f) {
        inv_len2 = *(f32 *)(D_006437C0__00261C4C + 0x0);
    } else {
        inv_len2 = EE_RSQRT(1.0f, len2_sq);
    }

    n2x = c2x * inv_len2;
    n2y = c2y * inv_len2;
    n2z = c2z * inv_len2;

    n1x = n2y * n0z - n0y * n2z;
    n1y = n2z * n0x - n0z * n2x;
    n1z = n2x * n0y - n0x * n2y;

    obj_mat[0] = n0x;
    obj_mat[1] = n0y;
    obj_mat[2] = n0z;
    obj_mat[3] = 0.0f * inv_len0;
    obj_mat[4] = n1x;
    obj_mat[5] = n1y;
    obj_mat[6] = n1z;
    obj_mat[7] = 0.0f;
    obj_mat[8] = n2x;
    obj_mat[9] = n2y;
    obj_mat[10] = n2z;
    obj_mat[11] = 0.0f * inv_len2;
    obj_mat[12] = saved_tx;
    obj_mat[13] = saved_ty;
    obj_mat[14] = saved_tz;
    obj_mat[15] = 1.0f;

    node = func_0013E0E4__00261C4C(arg0);
    func_0030C9E8__00261C4C(node, obj_mat);

    return step_angle;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00261C4C);
#endif
