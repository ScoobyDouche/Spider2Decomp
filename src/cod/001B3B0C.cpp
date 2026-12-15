#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B3B0C);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631150);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631160);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631170);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631180);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631190);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311A0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311AC);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311B4);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311BC);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311C4);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311CC);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311D4);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311E0);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B5254);

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00146B94__001B6620(void *, void *) __asm__("func_00146B94");
extern "C" void * func_00152A80__001B6620(void *, s32) __asm__("func_00152A80");
extern "C" void * func_001530C4__001B6620(void *, s32) __asm__("func_001530C4");
extern "C" void *func_003C7EA0__001B6620(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_001B6620(void *arg0, s32 arg1) {
    s32 var_2;
    void *temp_17;
    void *temp_2;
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
    void *temp_4;
    void *temp_5;
    void *temp_5_2;
    void *var_17;
    void *var_6;

    temp_5 = M2C_FIELD(arg0, void **, 0);
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    var_2 = 0;
    if (M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x25C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x258), arg1) != 0) {
        goto block_17;
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0);
    temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x150);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x1EC)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x1E8), temp_5_2) != 0) {
        goto block_3;
    }
    goto block_10;
block_3:
    temp_4 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_4, s32 *, 0x15C) == 0) {
        goto block_6;
    }
    goto block_8;
block_6:
    var_6 = NULL;
    goto block_9;
block_8:
    var_6 = M2C_FIELD(temp_4, void **, 0x154);
block_9:
    temp_2 = M2C_FIELD(var_6, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *, s32, void *), 0xEC)((void *)var_6 + M2C_FIELD(temp_2, s16 *, 0xE8), arg1, var_6);
    goto block_16;
block_10:
    temp_17 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(arg0, s8 *, 0xC0) == 0) {
        goto block_12;
    }
    temp_2_2 = func_001530C4__001B6620(func_003C7EA0__001B6620(0x88), (s32) temp_17);
    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x10);
    var_17 = temp_2_2;
    M2C_FIELD(temp_2_3, void (**)(void *, void *), 0x94)((void *)temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0x90), temp_17);
    temp_2_4 = M2C_FIELD(temp_2_2, void **, 0x10);
    M2C_FIELD(temp_2_4, void (**)(void *), 0x9C)((void *)temp_2_2 + M2C_FIELD(temp_2_4, s16 *, 0x98));
    goto block_13;
block_12:
    temp_2_5 = func_00152A80__001B6620(func_003C7EA0__001B6620(0x88), (s32) temp_17);
    temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x10);
    var_17 = temp_2_5;
    M2C_FIELD(temp_2_6, void (**)(void *, void *), 0x94)((void *)temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0x90), temp_17);
    temp_2_7 = M2C_FIELD(temp_2_5, void **, 0x10);
    M2C_FIELD(temp_2_7, void (**)(void *), 0x9C)((void *)temp_2_5 + M2C_FIELD(temp_2_7, s16 *, 0x98));
block_13:
    temp_2_8 = M2C_FIELD(var_17, void **, 0x10);
    M2C_FIELD(temp_2_8, void (**)(void *, s32), 0xEC)((void *)var_17 + M2C_FIELD(temp_2_8, s16 *, 0xE8), arg1);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x15C) != 0) {
        goto block_15;
    }
    temp_2_9 = M2C_FIELD(var_17, void **, 0x10);
    M2C_FIELD(temp_2_9, void (**)(void *, M2C_UNK, void *), 0xBC)((void *)var_17 + M2C_FIELD(temp_2_9, s16 *, 0xB8), 0, arg0);
block_15:
    func_00146B94__001B6620(M2C_FIELD(arg0, void **, 0), var_17);
block_16:
    var_2 = 1;
block_17:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B6620);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00146B94__001B67D0(void *, void *) __asm__("func_00146B94");
extern "C" void * func_00152A80__001B67D0(void *, s32) __asm__("func_00152A80");
extern "C" void * func_001530C4__001B67D0(void *, s32) __asm__("func_001530C4");
extern "C" void *func_003C7EA0__001B67D0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_001B67D0(void *arg0, s32 arg1, f32 fparg0) {
    s32 var_2;
    void *temp_17;
    void *temp_2;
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
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *var_17;
    void *var_6;

    temp_6 = M2C_FIELD(arg0, void **, 0);
    temp_3 = M2C_FIELD(temp_6, void **, 0x150);
    var_2 = 0;
    if (M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x25C)((void *)temp_6 + M2C_FIELD(temp_3, s16 *, 0x258), arg1) != 0) {
        goto block_17;
    }
    temp_5 = M2C_FIELD(arg0, void **, 0);
    temp_3_2 = M2C_FIELD(temp_5, void **, 0x150);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x1EC)((void *)temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x1E8), temp_5) != 0) {
        goto block_3;
    }
    goto block_10;
block_3:
    temp_4 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_4, s32 *, 0x15C) == 0) {
        goto block_6;
    }
    goto block_8;
block_6:
    var_6 = NULL;
    goto block_9;
block_8:
    var_6 = M2C_FIELD(temp_4, void **, 0x154);
block_9:
    temp_2 = M2C_FIELD(var_6, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *, s32, void *, f32), 0xF4)((void *)var_6 + M2C_FIELD(temp_2, s16 *, 0xF0), arg1, var_6, fparg0);
    goto block_16;
block_10:
    temp_17 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(arg0, s8 *, 0xC0) == 0) {
        goto block_12;
    }
    temp_2_2 = func_001530C4__001B67D0(func_003C7EA0__001B67D0(0x88), (s32) temp_17);
    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x10);
    var_17 = temp_2_2;
    M2C_FIELD(temp_2_3, void (**)(void *, void *), 0x94)((void *)temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0x90), temp_17);
    temp_2_4 = M2C_FIELD(temp_2_2, void **, 0x10);
    M2C_FIELD(temp_2_4, void (**)(void *), 0x9C)((void *)temp_2_2 + M2C_FIELD(temp_2_4, s16 *, 0x98));
    goto block_13;
block_12:
    temp_2_5 = func_00152A80__001B67D0(func_003C7EA0__001B67D0(0x88), (s32) temp_17);
    temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x10);
    var_17 = temp_2_5;
    M2C_FIELD(temp_2_6, void (**)(void *, void *), 0x94)((void *)temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0x90), temp_17);
    temp_2_7 = M2C_FIELD(temp_2_5, void **, 0x10);
    M2C_FIELD(temp_2_7, void (**)(void *), 0x9C)((void *)temp_2_5 + M2C_FIELD(temp_2_7, s16 *, 0x98));
block_13:
    temp_2_8 = M2C_FIELD(var_17, void **, 0x10);
    M2C_FIELD(temp_2_8, void (**)(void *, s32, f32), 0xF4)((void *)var_17 + M2C_FIELD(temp_2_8, s16 *, 0xF0), arg1, fparg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x15C) != 0) {
        goto block_15;
    }
    temp_2_9 = M2C_FIELD(var_17, void **, 0x10);
    M2C_FIELD(temp_2_9, void (**)(void *, M2C_UNK, void *), 0xBC)((void *)var_17 + M2C_FIELD(temp_2_9, s16 *, 0xB8), 0, arg0);
block_15:
    func_00146B94__001B67D0(M2C_FIELD(arg0, void **, 0), var_17);
block_16:
    var_2 = 1;
block_17:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B67D0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B6994);

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.99 */
/* hand repair: offset vector at sp+0 (copy at sp+0x10) set per side; rodata constants; rand gets the stale a0-a3 */
extern "C" void func_001BAB7C__001B8AE4(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB84C__001B8AE4(void *) __asm__("func_001BB84C");
extern "C" void func_001BBDD8__001B8AE4(s32, s32, void *) __asm__("func_001BBDD8");
extern "C" void func_001BC9C8__001B8AE4(void *) __asm__("func_001BC9C8");
extern "C" void func_001BD464__001B8AE4(void *) __asm__("func_001BD464");
extern "C" s32 func_0058E6C8__001B8AE4(s32, s32, s32, s32) __asm__("func_0058E6C8");
extern "C" f32 D_0063128C__001B8AE4 __asm__("D_0063128C");
extern "C" f32 D_00631290__001B8AE4 __asm__("D_00631290");
extern "C" f32 D_00631294__001B8AE4 __asm__("D_00631294");
extern "C" f32 D_00631298__001B8AE4 __asm__("D_00631298");
extern "C" f32 D_0063129C__001B8AE4 __asm__("D_0063129C");
extern "C" f32 D_006312A0__001B8AE4 __asm__("D_006312A0");
extern "C" f32 D_006312A4__001B8AE4 __asm__("D_006312A4");

extern "C" void func_001B8AE4(u8 *p, s32 k, s32 r6, s32 r7) {
    u8 f[0x20] __attribute__((aligned(16)));
    f32 *v = (f32 *)f, *w = (f32 *)(f + 0x10);
    u8 *q = p + k * 4;
    s32 t = *(s32 *)(*(u8 **)(p + 0x48) + k * 4 + 0x18);
    u8 *o = *(u8 **)(q + 0x5C);
    if (*(s32 *)(o + 0xDC) != 0) func_001BAB7C__001B8AE4(o);
    o = *(u8 **)(q + 0x4C);
    if (*(s32 *)(o + 0xC) != 0) func_001BB84C__001B8AE4(o);
    o = *(u8 **)(q + 0x7C);
    if (*(s32 *)(o + 0x1C) != 0) func_001BC9C8__001B8AE4(o);
    o = *(u8 **)(q + 0x8C);
    if (*(s32 *)(o + 0x84) != 0) func_001BD464__001B8AE4(o);
    f32 two = D_0063128C__001B8AE4, neg1 = D_00631290__001B8AE4;
    *(s32 *)&v[0] = 0;
    v[1] = two;
    v[2] = neg1;
    if (k == 0 || k == 1) {
        f32 sc = D_00631294__001B8AE4, one = D_00631298__001B8AE4, half = D_0063129C__001B8AE4;
        f32 a;
        if (k == 0) {
            a = ((f32)func_0058E6C8__001B8AE4((s32)o, k, r6, r7) * sc - one) * half + two;
        } else {
            a = -(((f32)func_0058E6C8__001B8AE4((s32)o, k, r6, r7) * sc - one) * half + D_006312A0__001B8AE4);
        }
        f32 r = (f32)func_0058E6C8__001B8AE4((s32)o, k, r6, r7);
        w[0] = a; w[2] = neg1; v[0] = a; v[2] = neg1;
        f32 b = (r * sc - one) * half + D_006312A0__001B8AE4;
        w[1] = b; v[1] = b;
    } else if (k == 2) {
        w[0] = two; w[2] = neg1; *(s32 *)&w[1] = 0;
        v[0] = two; v[1] = w[1]; v[2] = neg1;
    } else if (k == 3) {
        w[2] = neg1; *(s32 *)&w[1] = 0;
        f32 m = D_006312A4__001B8AE4;
        w[0] = m;
        v[0] = m; v[1] = w[1]; v[2] = neg1;
    }
    func_001BBDD8__001B8AE4(*(s32 *)(q + 0x6C), t, f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8AE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001BAB7C__001B8DA4(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB84C__001B8DA4(void *) __asm__("func_001BB84C");
extern "C" void func_001BBA7C__001B8DA4(void *) __asm__("func_001BBA7C");
extern "C" void func_001BCE10__001B8DA4(void *, s32) __asm__("func_001BCE10");
extern "C" void func_001BD464__001B8DA4(void *) __asm__("func_001BD464");
extern "C" void func_001B8DA4(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_18;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *var_2;
    void *var_2_2;
    void *var_2_3;

    temp_16 = arg1 * 4;
    temp_4 = M2C_FIELD((arg0 + temp_16), void **, 0x5C);
    temp_18 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + temp_16), s32 *, 0x18);
    if (M2C_FIELD(temp_4, s32 *, 0xDC) != 0) {
        func_001BAB7C__001B8DA4(temp_4);
    }
    var_2 = arg0 + temp_16;
    temp_4_2 = M2C_FIELD(var_2, void **, 0x4C);
    if (M2C_FIELD(temp_4_2, s32 *, 0xC) != 0) {
        func_001BB84C__001B8DA4(temp_4_2);
        var_2 = arg0 + temp_16;
    }
    temp_4_3 = M2C_FIELD(var_2, void **, 0x6C);
    var_2_2 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_3, s32 *, 0x1C) != 0) {
        func_001BBA7C__001B8DA4(temp_4_3);
        var_2_2 = arg0 + temp_16;
    }
    temp_4_4 = M2C_FIELD(var_2_2, void **, 0x8C);
    var_2_3 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_4, s32 *, 0x84) != 0) {
        func_001BD464__001B8DA4(temp_4_4);
        var_2_3 = arg0 + temp_16;
    }
    func_001BCE10__001B8DA4(M2C_FIELD(var_2_3, void **, 0x7C), temp_18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8DA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001BAB7C__001B8E60(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB900__001B8E60(void *, s32) __asm__("func_001BB900");
extern "C" void func_001BBA7C__001B8E60(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC9C8__001B8E60(void *) __asm__("func_001BC9C8");
extern "C" void func_001BD464__001B8E60(void *) __asm__("func_001BD464");
extern "C" void func_001B8E60(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_18;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *var_2;
    void *var_2_2;
    void *var_2_3;

    temp_16 = arg1 * 4;
    temp_4 = M2C_FIELD((arg0 + temp_16), void **, 0x5C);
    temp_18 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + temp_16), s32 *, 0x18);
    if (M2C_FIELD(temp_4, s32 *, 0xDC) != 0) {
        func_001BAB7C__001B8E60(temp_4);
    }
    var_2 = arg0 + temp_16;
    temp_4_2 = M2C_FIELD(var_2, void **, 0x6C);
    if (M2C_FIELD(temp_4_2, s32 *, 0x1C) != 0) {
        func_001BBA7C__001B8E60(temp_4_2);
        var_2 = arg0 + temp_16;
    }
    temp_4_3 = M2C_FIELD(var_2, void **, 0x7C);
    var_2_2 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_3, s32 *, 0x1C) != 0) {
        func_001BC9C8__001B8E60(temp_4_3);
        var_2_2 = arg0 + temp_16;
    }
    temp_4_4 = M2C_FIELD(var_2_2, void **, 0x8C);
    var_2_3 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_4, s32 *, 0x84) != 0) {
        func_001BD464__001B8E60(temp_4_4);
        var_2_3 = arg0 + temp_16;
    }
    func_001BB900__001B8E60(M2C_FIELD(var_2_3, void **, 0x4C), temp_18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8E60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001BAB7C__001B8F1C(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB84C__001B8F1C(void *) __asm__("func_001BB84C");
extern "C" void func_001BBA7C__001B8F1C(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC9C8__001B8F1C(void *) __asm__("func_001BC9C8");
extern "C" void func_001BE230__001B8F1C(void *, s32) __asm__("func_001BE230");
extern "C" void func_001B8F1C(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_18;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *var_2;
    void *var_2_2;
    void *var_2_3;

    temp_16 = arg1 * 4;
    temp_4 = M2C_FIELD((arg0 + temp_16), void **, 0x5C);
    temp_18 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + temp_16), s32 *, 0x18);
    if (M2C_FIELD(temp_4, s32 *, 0xDC) != 0) {
        func_001BAB7C__001B8F1C(temp_4);
    }
    var_2 = arg0 + temp_16;
    temp_4_2 = M2C_FIELD(var_2, void **, 0x6C);
    if (M2C_FIELD(temp_4_2, s32 *, 0x1C) != 0) {
        func_001BBA7C__001B8F1C(temp_4_2);
        var_2 = arg0 + temp_16;
    }
    temp_4_3 = M2C_FIELD(var_2, void **, 0x7C);
    var_2_2 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_3, s32 *, 0x1C) != 0) {
        func_001BC9C8__001B8F1C(temp_4_3);
        var_2_2 = arg0 + temp_16;
    }
    temp_4_4 = M2C_FIELD(var_2_2, void **, 0x4C);
    var_2_3 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_4, s32 *, 0xC) != 0) {
        func_001BB84C__001B8F1C(temp_4_4);
        var_2_3 = arg0 + temp_16;
    }
    func_001BE230__001B8F1C(M2C_FIELD(var_2_3, void **, 0x8C), temp_18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8F1C);
#endif

/* m2c --context */
extern "C" s32 func_001B8FD8(s32 arg0, s32 arg1) {
    s32 var_2;
    s32 var_6;
    void *temp_3;

    temp_3 = M2C_FIELD((arg0 + (arg1 << 2)), void **, 0x5C);
    var_6 = 0;
    if (M2C_FIELD(temp_3, s32 *, 0xDC) != 0) {
        var_2 = 0;
        if (M2C_FIELD(temp_3, f32 *, 0x10) > 0.0f) {
            var_2 = 1;
        }
        var_6 = var_2 ^ 1;
    }
    return var_6;
}

/* m2c --context */
extern "C" s32 func_001B9018(s32 arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((arg0 + (arg1 << 2)), void **, 0x4C), s32 *, 0xC);
}

/* m2c --context */
extern "C" s32 func_001B902C(s32 arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((arg0 + (arg1 << 2)), void **, 0x7C), s32 *, 0x1C);
}

struct I1B9 { char pad[0x84]; s32 v; };
struct S1B9 { char pad[0x8C]; I1B9 *p[4]; s32 st[4]; };
extern "C" s32 func_001B9040(S1B9 *arg0, s32 i) {
    s32 r = 0;
    if (arg0->p[i]->v != 0 || arg0->st[i] == 5) r = 1;
    return r;
}

/* m2c --context */
extern "C" void func_001B9078(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x9C) = arg2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" s32 func_0013E0E4__001B9088(void *) __asm__("func_0013E0E4");
extern "C" void * func_001B364C__001B9088(void *) __asm__("func_001B364C");
extern "C" void func_001B36C0__001B9088(void *, s32) __asm__("func_001B36C0");
extern "C" s32 func_001B36E4__001B9088(void *, void *, f32) __asm__("func_001B36E4");
extern "C" s32 func_001B6994__001B9088(void *, s32, void *, void *, s32) __asm__("func_001B6994");
extern "C" void func_001B9078__001B9088(s32, s32, s32) __asm__("func_001B9078");
extern "C" s32 func_001BDA0C__001B9088(void *, void *) __asm__("func_001BDA0C");
extern "C" void func_0030AD58__001B9088(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_00681F60__001B9088 __asm__("D_00681F60");

extern "C" void func_001B9088(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s64 sp[6];
    s32 temp_5;
    void *temp_2;
    void *temp_4;

    if (arg2 == 5) {
        temp_5 = arg1 * 4;
        temp_4 = M2C_FIELD((arg0 + temp_5), void **, 0x8C);
        if (M2C_FIELD(temp_4, s32 *, 0x84) == 0) {
            if (func_001BDA0C__001B9088(temp_4, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + temp_5), void **, 0x18)) != 0) {
                func_001B9078__001B9088((s32) arg0, arg1, 5);
            }
        }
    } else if (arg2 == 3) {
        if (M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x9C) != arg2) {
            func_001B364C__001B9088(sp);
            temp_2 = func_0013E0E4__001B9088(M2C_FIELD(arg0, void **, 0));
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__001B9088(temp_2);
            }
            func_001B36E4__001B9088(sp, M2C_FIELD(temp_2, s32 *, 0x30) + 0x30, 8.0f);
            func_001B6994__001B9088(arg0, arg1, sp, &D_00681F60__001B9088, 1);
            func_001B36C0__001B9088(sp, 2);
        }
        func_001B9078__001B9088((s32) arg0, arg1, arg2);
    } else {
        func_001B9078__001B9088((s32) arg0, arg1, arg2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B9088);
#endif

/* m2c --context */
extern "C" s32 func_001B91CC(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 var_3;

    temp_2 = M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x9C);
    var_3 = 0;
    if (temp_2 != 0) {
        var_3 = temp_2 != 3;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B91F0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001B92C4(...);
extern "C" float D_006312AC__001B92C4 __asm__("D_006312AC");
extern "C" void func_001B9078__001B92C4(s32, s32, s32) __asm__("func_001B9078");
extern "C" void func_00230EA0__001B92C4(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__001B92C4(void *, void *) __asm__("func_00231074");

extern "C" void func_001B92C4(void *param_1,s32 param_2) {
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_2;
  if (*(int *)((int)param_1 + iVar3 * 4 + 0x9c) == 0) {
    if (iVar3 - 2U < 2) {
      func_001B9078__001B92C4((s32)(int)param_1,param_2,2);
    }
    else {
      func_001B9078__001B92C4((s32)(int)param_1,param_2,1);
    }
  }
  iVar3 = iVar3 * 4;
  if (*(int *)(*(int *)((int)param_1 + iVar3 + 0x5c) + 0xdc) == 0) {
    if (*(int *)(*(int *)((int)param_1 + iVar3 + 0x6c) + 0x1c) == 0) {
      if (*(int *)(*(int *)((int)param_1 + iVar3 + 0x4c) + 0xc) == 0) {
        if (*(int *)(*(int *)((int)param_1 + iVar3 + 0x7c) + 0x1c) == 0) {
          if (*(int *)(*(int *)((int)param_1 + iVar3 + 0x8c) + 0x84) == 0) {
            return;
          }
          iVar2 = *(int *)((int)param_1 + 0x48);
        }
        else {
          iVar2 = *(int *)((int)param_1 + 0x48);
        }
      }
      else {
        iVar2 = *(int *)((int)param_1 + 0x48);
      }
    }
    else {
      iVar2 = *(int *)((int)param_1 + 0x48);
    }
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x48);
  }
  pvVar1 = *(void **)(iVar2 + iVar3 + 0x18);
  func_00231074__001B92C4(pvVar1,(void *)0x1);
  func_00230EA0__001B92C4(pvVar1,D_006312AC__001B92C4,0.0);
  *(u32 *)((int)pvVar1 + 0xc0) = *(u32 *)((int)pvVar1 + 0xc0) | 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B92C4);
#endif

extern "C" int func_001B93CC(void) {
    return 0;
}

extern "C" M2C_UNK func_001B2028();

extern "C" void func_001B93D4(void) {
    func_001B2028();
}

struct V3_1B { f32 x, y, z; V3_1B() {} V3_1B(const V3_1B &o) : x(o.x), y(o.y), z(o.z) {} };
extern "C" s32 func_001B0C68__001B93F0(void *, V3_1B *, s32, s32, s32, f32) __asm__("func_001B0C68");
extern "C" void func_001B93F0(void *a, const V3_1B *v, s32 b, s32 c, s32 d, f32 f) {
    V3_1B t(*v);
    func_001B0C68__001B93F0(a, &t, b, c, d, f);
}

extern "C" M2C_UNK func_001B267C();

extern "C" void func_001B9428(void) {
    func_001B267C();
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B9444);

extern "C" void func_001B36C0__001B9DDC(void *, s32) __asm__("func_001B36C0");
struct T_001B9DDC {
    char d[0x30];
    T_001B9DDC() __asm__("func_001B364C");
    ~T_001B9DDC() { func_001B36C0__001B9DDC(this, 2); }
    void set(void *, f32) __asm__("func_001B36E4");
};
struct O_001B9DDC { char pad[8]; u32 flags; char pad2[0x24]; char *m; };
struct A_001B9DDC { void *g; };
extern "C" s32 func_001BA090__001B9DDC(A_001B9DDC *) __asm__("func_001BA090");
extern "C" O_001B9DDC *func_0013E0E4__001B9DDC(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__001B9DDC(O_001B9DDC *) __asm__("func_0030AD58");
extern "C" void func_001B9444__001B9DDC(A_001B9DDC *, T_001B9DDC *, s32, s32, s32, f32) __asm__("func_001B9444");
extern "C" void func_001B9DDC(A_001B9DDC *a, s32 x, s32 y, f32 f) {
    if (func_001BA090__001B9DDC(a) == 0) {
        T_001B9DDC t;
        O_001B9DDC *o = func_0013E0E4__001B9DDC(a->g);
        if (o->flags & 0x10000000) func_0030AD58__001B9DDC(o);
        t.set(o->m + 0x30, 8.0f);
        func_001B9444__001B9DDC(a, &t, x, y, 0, f);
    }
}

extern "C" M2C_UNK func_001B2DA0();

extern "C" void func_001B9EA8(void) {
    func_001B2DA0();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_001B9EC4(...);
extern "C" float D_006312D4__001B9EC4 __asm__("D_006312D4");
extern "C" s32 func_0013E0E4__001B9EC4(void *) __asm__("func_0013E0E4");
extern "C" f32 func_002FE174__001B9EC4(void *) __asm__("func_002FE174");
extern "C" void func_0030AD58__001B9EC4(void *) __asm__("func_0030AD58");

extern "C" s32 func_001B9EC4(void *param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  u32 uVar7;
  
  lVar3 = func_0013E0E4__001B9EC4(*(void **)param_2);
  pvVar2 = (void *)lVar3;
  if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) == 0) {
    iVar4 = *(int *)((int)pvVar2 + 0x30);
  }
  else {
    func_0030AD58__001B9EC4(pvVar2);
    iVar4 = *(int *)((int)pvVar2 + 0x30);
  }
  lVar3 = func_0013E0E4__001B9EC4(*(void **)param_2);
  iVar1 = *(int *)lVar3;
  pvVar2 = (void *)(**(code_001B9EC4 **)(iVar1 + 0x234))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x230));
  fVar6 = func_002FE174__001B9EC4(pvVar2);
  fVar6 = fVar6 - D_006312D4__001B9EC4;
  fVar5 = *(float *)(iVar4 + 0x34);
  uVar7 = *(u32 *)(iVar4 + 0x38);
  *(u32 *)param_1 = *(u32 *)(iVar4 + 0x30);
  *(u32 *)((int)param_1 + 8) = uVar7;
  *(float *)((int)param_1 + 4) = fVar5 - fVar6;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B9EC4);
#endif

extern "C" void func_001B9F88(void) {
}

extern "C" M2C_UNK func_001B33E0(s32);
extern "C" M2C_UNK func_001B3990();

extern "C" void func_001B9F90(s32 arg0) {
    func_001B3990();
    func_001B33E0(arg0);
}

/* m2c --context */
extern "C" void func_001B340C__001B9FBC(s32) __asm__("func_001B340C");
extern "C" void func_001B38AC__001B9FBC(void *) __asm__("func_001B38AC");
extern "C" void func_001B9078__001B9FBC(s32, s32, s32) __asm__("func_001B9078");
struct func_001B9FBC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
extern "C" void func_001B9FBC(void *arg0) {
    void **temp_6;
    void *temp_3;

    func_001B340C__001B9FBC((s32) arg0);
    temp_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 0x20);
    temp_3 = *temp_6;
    M2C_FIELD(arg0, s32 *, 0x48) = ((func_001B9FBC_V1 *)temp_6)->f(2);
    func_001B38AC__001B9FBC(arg0);
    func_001B9078__001B9FBC((s32) arg0, 0, 1);
    func_001B9078__001B9FBC((s32) arg0, 1, 1);
    func_001B9078__001B9FBC((s32) arg0, 2, 2);
    func_001B9078__001B9FBC((s32) arg0, 3, 2);
}

extern "C" M2C_UNK func_00147028(s32, M2C_UNK);

extern "C" void func_001BA04C(s32 *arg0) {
    func_00147028(*arg0, 0);
}

extern "C" M2C_UNK func_0044B474(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00681D08;

extern "C" void func_001BA06C(void) {
    func_0044B474(&D_00681D08, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BA090);

#ifdef NON_MATCHING
/* equivalent: eq 135/135 seeds, cover 0.99 */
extern "C" M2C_UNK func_003B239C__001BA648(...) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B23C4__001BA648(s64 *, void *) __asm__("func_003B23C4");
extern "C" M2C_UNK func_003B2608__001BA648(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005DFC24__001BA648 __asm__("D_005DFC24");
extern "C" M2C_UNK D_006312F0__001BA648 __asm__("D_006312F0");
extern "C" s64 D_00681D48__001BA648 __asm__("D_00681D48");

extern "C" void func_001BA648(void **arg0) {
    void *sp0;
    void *sp10;
    void *sp20;
    s64 sp30[4];
    s64 sp50[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_6_2;
    u32 var_6;
    u32 var_7;
    void *temp_16;
    void *temp_16_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *var_2_3;
    void *var_2_4;
    void *var_4_3;

    temp_18 = *arg0;
    if (M2C_FIELD(temp_18, s32 *, 0x15C) < 2) {
        goto block_44;
    }
    if (D_005DFC24__001BA648 != 0) {
        goto block_3;
    }
    func_003B239C__001BA648(&D_00681D48__001BA648);
    func_003B2608__001BA648(&D_00681D48__001BA648, &D_006312F0__001BA648, 0x2F);
    D_005DFC24__001BA648 = 1;
block_3:
    temp_4 = M2C_FIELD(temp_18, void **, 0x154);
    sp0 = temp_4;
    sp10 = temp_4;
    if (temp_4 == NULL) {
        goto block_5;
    }
    sp10 = M2C_FIELD(temp_4, void **, 0x38);
block_5:
    sp20 = NULL;
    if (sp10 == NULL) {
        goto block_43;
    }
loop_7:
    temp_16 = sp0 + 0x18;
    func_003B239C__001BA648(sp30);
    if (temp_16 == sp30) {
        goto block_9;
    }
    func_003B23C4__001BA648(sp30, temp_16);
block_9:
    var_6 = 0;
    var_5 = &D_00681D48__001BA648;
    var_4 = sp30;
loop_10:
    var_6 += 1;
    if (*var_4 != *var_5) {
        goto block_25;
    }
    var_5 += 1;
    var_4 += 1;
    if (var_6 < 4U) {
        goto loop_10;
    }
    var_2 = 1;
block_13:
    if (var_2 == 0) {
        goto block_36;
    }
    temp_16_2 = sp10 + 0x18;
    func_003B239C__001BA648(sp50, var_5, var_6);
    if (temp_16_2 == sp50) {
        goto block_16;
    }
    func_003B23C4__001BA648(sp50, temp_16_2);
block_16:
    temp_5 = sp0;
    var_6_2 = &D_00681D48__001BA648;
    var_4_2 = sp50;
    var_7 = 0;
loop_17:
    var_7 += 1;
    if (*var_4_2 != *var_6_2) {
        goto block_24;
    }
    var_6_2 += 1;
    var_4_2 += 1;
    if (var_7 < 4U) {
        goto loop_17;
    }
    var_2_2 = 1;
block_20:
    if (var_2_2 == 0) {
        goto block_34;
    }
    var_4_3 = NULL;
    if (temp_5 == NULL) {
        goto block_33;
    }
    temp_2 = M2C_FIELD(temp_5, void **, 0x3C);
    var_4_3 = M2C_FIELD(temp_5, void **, 0x38);
    if (temp_2 == NULL) {
        goto block_26;
    }
    M2C_FIELD(temp_2, void **, 0x38) = var_4_3;
    goto block_27;
block_24:
    var_2_2 = 0;
    goto block_20;
block_25:
    var_2 = 0;
    goto block_13;
block_26:
    M2C_FIELD(M2C_FIELD(temp_5, void **, 0x40), void **, 0) = var_4_3;
block_27:
    temp_3 = M2C_FIELD(temp_5, void **, 0x38);
    if (temp_3 != NULL) {
        goto block_29;
    }
    goto block_31;
block_29:
    M2C_FIELD(temp_3, void **, 0x3C) = (void *) M2C_FIELD(temp_5, void **, 0x3C);
    goto block_32;
block_31:
    M2C_FIELD(M2C_FIELD(temp_5, void **, 0x40), void **, 4) = (void *) M2C_FIELD(temp_5, void **, 0x3C);
block_32:
    temp_3_2 = M2C_FIELD(temp_5, void **, 0x40);
    M2C_FIELD(temp_3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_3_2, s32 *, 8) - 1);
    M2C_FIELD(temp_5, void **, 0x38) = NULL;
    M2C_FIELD(temp_5, void **, 0x3C) = NULL;
    M2C_FIELD(temp_5, void **, 0x40) = NULL;
block_33:
    sp0 = var_4_3;
    sp20 = var_4_3;
    temp_2_2 = M2C_FIELD(temp_5, void **, 0x10);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, s64 *, u32), 0x8C)((void *)temp_5 + M2C_FIELD(temp_2_2, s16 *, 0x88), temp_5, var_6_2, var_7);
    var_2_3 = sp0;
    sp10 = var_2_3;
    goto block_40;
block_34:
    var_2_3 = sp10;
    if (temp_5 == NULL) {
        goto block_40;
    }
    var_2_4 = M2C_FIELD(temp_5, void **, 0x38);
    goto block_38;
block_36:
    if (sp0 == NULL) {
        goto block_39;
    }
    var_2_4 = M2C_FIELD(sp0, void **, 0x38);
block_38:
    sp0 = var_2_4;
block_39:
    var_2_3 = sp10;
block_40:
    if (var_2_3 == NULL) {
        goto block_42;
    }
    sp10 = M2C_FIELD(var_2_3, void **, 0x38);
block_42:
    sp20 = NULL;
    if (sp10 != NULL) {
        goto loop_7;
    }
block_43:
block_44:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BA648);
#endif

extern "C" M2C_UNK func_001B1294();

extern "C" void func_001BA890(void) {
    func_001B1294();
}

/* m2c --context */
extern "C" void func_001B12B4__001BA8AC(void *, s32, s32) __asm__("func_001B12B4");
extern "C" void func_001BAB7C__001BA8AC(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB84C__001BA8AC(void *) __asm__("func_001BB84C");
extern "C" void func_001BBA7C__001BA8AC(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC9C8__001BA8AC(void *) __asm__("func_001BC9C8");
extern "C" void func_001BD464__001BA8AC(void *) __asm__("func_001BD464");
extern "C" void func_001BA8AC(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_17;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *var_16;

    var_17 = 3;
    var_16 = arg0 + 0x8C;
    do {
        temp_4 = M2C_FIELD(var_16, void **, -0x40);
        if (M2C_FIELD(temp_4, s32 *, 0xC) != 0) {
            func_001BB84C__001BA8AC(temp_4);
        }
        temp_4_2 = M2C_FIELD(var_16, void **, -0x30);
        if (M2C_FIELD(temp_4_2, s32 *, 0xDC) != 0) {
            func_001BAB7C__001BA8AC(temp_4_2);
        }
        temp_4_3 = M2C_FIELD(var_16, void **, -0x20);
        if (M2C_FIELD(temp_4_3, s32 *, 0x1C) != 0) {
            func_001BBA7C__001BA8AC(temp_4_3);
        }
        temp_4_4 = M2C_FIELD(var_16, void **, -0x10);
        if (M2C_FIELD(temp_4_4, s32 *, 0x1C) != 0) {
            func_001BC9C8__001BA8AC(temp_4_4);
        }
        temp_4_5 = M2C_FIELD(var_16, void **, 0);
        var_17 -= 1;
        if (M2C_FIELD(temp_4_5, s32 *, 0x84) != 0) {
            func_001BD464__001BA8AC(temp_4_5);
        }
        var_16 += 4;
    } while (var_17 >= 0);
    func_001B12B4__001BA8AC((void *) arg0, arg1, arg2);
}

/* m2c --context */
extern "C" void func_003FCC74__001BA98C(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_00681F50__001BA98C __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001BA98C __asm__("D_00681F60");

extern "C" s32 func_001BA98C(void *arg0, s32 arg1, s32 arg2) {
    void *temp_10;
    void *temp_11;
    void *temp_12;
    void *temp_13;
    void *temp_8;
    void *temp_9;

    temp_13 = arg0 + 0x14;
    temp_8 = arg0 + 0x20;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_9 = arg0 + 0x38;
    temp_10 = arg0 + 0x2C;
    temp_11 = arg0 + 0x44;
    temp_12 = arg0 + 0x50;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_13, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_13, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x76) = 0;
    M2C_FIELD(arg0, s8 *, 0x77) = 0;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    M2C_FIELD(temp_13, s32 *, 0x58) = 0;
    M2C_FIELD(temp_13, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 0);
    M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 4);
    M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 8);
    M2C_FIELD(temp_13, s32 *, 0x48) = 0;
    M2C_FIELD(temp_13, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x76) != 0) {
        func_003FCC74__001BA98C(temp_13);
    }
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x80) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, f32 *, 0x94) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, f32 *, 0xBC) = 1.0f;
    return (s32) arg0;
}

extern "C" void func_001BAB7C__001BAB24(void *) __asm__("func_001BAB7C");
extern "C" void func_003C7EF0__001BAB24(void *) __asm__("func_003C7EF0");
extern "C" void func_003FC198__001BAB24(void *) __asm__("func_003FC198");

extern "C" void func_001BAB24(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
        func_001BAB7C__001BAB24(arg0);
    }
    func_003FC198__001BAB24(arg0 + 0x14);
    if (arg1 & 1) {
        func_003C7EF0__001BAB24(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00230EA0__001BAB7C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__001BAB7C(s32, s32) __asm__("func_00232520");
extern "C" s32 func_002380B4__001BAB7C(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__001BAB7C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BAB7C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_001BAB7C(void *arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_5;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_4, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4, s32 *, 0xC0) & 0xFFFFFFFE);
    temp_5 = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_5 != 0) {
        func_00232520__001BAB7C((s32) M2C_FIELD(arg0, void **, 8), temp_5);
    }
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    func_00230EA0__001BAB7C(M2C_FIELD(arg0, void **, 8), 0.0f, 0.5f);
    temp_16 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    temp_2 = func_002380B4__001BAB7C(temp_16, (s32) M2C_FIELD(arg0, void **, 8));
    func_00239200__001BAB7C(temp_16, temp_2, 0.0f, 0.5f);
    func_00239298__001BAB7C(temp_16, temp_2, 0.0f, 0.5f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BAB7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 45/45 seeds, cover 1.00 */
/* hand repair: float/int arg split (EABI), float globals */
extern "C" f32 D_00631304__001BAC44 __asm__("D_00631304");
extern "C" f32 D_005E54A4__001BAC44 __asm__("D_005E54A4");
extern "C" f32 D_00631308__001BAC44 __asm__("D_00631308");
extern "C" f32 D_0063130C__001BAC44 __asm__("D_0063130C");
extern "C" f32 D_00631310__001BAC44 __asm__("D_00631310");
extern "C" f32 D_00631314__001BAC44 __asm__("D_00631314");
extern "C" void func_00230EA0__001BAC44(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232450__001BAC44(void *, void *) __asm__("func_00232450");
extern "C" void *func_00235CF4__001BAC44(void *, void *) __asm__("func_00235CF4");
extern "C" void func_00235D50__001BAC44(void *, void *, s32, s32, f32, f32) __asm__("func_00235D50");
extern "C" s32 func_002380B4__001BAC44(void *, void *) __asm__("func_002380B4");
extern "C" void func_00239200__001BAC44(void *, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BAC44(void *, s32, f32, f32) __asm__("func_00239298");
extern "C" void *func_003C7EA0__001BAC44(s32) __asm__("func_003C7EA0");

extern "C" void func_001BAC44(u8 *p) {
    u32 fr[4];
    *(u32 *)(p + 0xdc) = 1;
    f32 k = D_00631304__001BAC44;
    *(u32 *)(*(u8 **)(p + 8) + 0xc0) |= 1;
    void *m = func_003C7EA0__001BAC44(0x30);
    void *o = func_00235CF4__001BAC44(m, *(void **)(p + 8));
    fr[0] = 0;
    fr[2] = 0;
    *(f32 *)&fr[1] = D_005E54A4__001BAC44 * D_00631308__001BAC44;
    func_00235D50__001BAC44(o, fr, 1, 0, D_0063130C__001BAC44, D_00631310__001BAC44);
    *(s32 *)(p + 0xd8) = func_00232450__001BAC44(*(void **)(p + 8), o);
    func_00230EA0__001BAC44(*(void **)(p + 8), k, *(f32 *)(p + 0xc) * D_00631314__001BAC44);
    void *a = *(void **)(p + 4);
    s32 r = func_002380B4__001BAC44(a, *(void **)(p + 8));
    func_00239200__001BAC44(a, r, 0.0f, k);
    func_00239298__001BAC44(a, r, 0.0f, k);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BAC44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__001BAD6C(void *) __asm__("func_0013E0E4");
extern "C" void func_001BAC44__001BAD6C(void *) __asm__("func_001BAC44");
extern "C" void * func_00231530__001BAD6C(void *) __asm__("func_00231530");
extern "C" s32 func_0023167C__001BAD6C(s32) __asm__("func_0023167C");
extern "C" s32 * func_00231684__001BAD6C(void *, void *) __asm__("func_00231684");
extern "C" s32 func_00238610__001BAD6C(void *, void *, void *, void *) __asm__("func_00238610");
extern "C" void func_0030AD58__001BAD6C(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__001BAD6C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_00448F88__001BAD6C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__001BAD6C(void *, void *, f32) __asm__("func_0044A548");
extern "C" M2C_UNK D_00631318__001BAD6C __asm__("D_00631318");
extern "C" M2C_UNK D_00681F40__001BAD6C __asm__("D_00681F40");
extern "C" M2C_UNK D_00681F50__001BAD6C __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001BAD6C __asm__("D_00681F60");

extern "C" void func_001BAD6C(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f5;
    f32 var_f0;
    f32 var_f2;
    s32 temp_17_2;
    u8 temp_3_2;
    u8 temp_3_4;
    void *temp_10;
    void *temp_11;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_9;

    temp_2 = arg2 + 0xC;
    temp_9 = arg0 + 0x14;
    temp_3 = arg0 + 0x20;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, f32 *, 0x10) = fparg0;
    M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_9, s32 *, 0x48) = (s32) M2C_FIELD(arg2, s32 *, 0x48);
    M2C_FIELD(temp_9, s32 *, 0x50) = (s32) M2C_FIELD(arg2, s32 *, 0x50);
    M2C_FIELD(temp_9, s32 *, 0x4C) = (s32) M2C_FIELD(arg2, s32 *, 0x4C);
    temp_3_2 = M2C_FIELD(arg2, u8 *, 0x60);
    if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x74)) {
        M2C_FIELD(arg0, u8 *, 0x74) = temp_3_2;
    }
    temp_2_2 = arg2 + 0x18;
    temp_11 = arg0 + 0x2C;
    temp_3_3 = arg2 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg2, f32 *, 0x18);
    temp_10 = arg0 + 0x38;
    temp_4 = arg2 + 0x30;
    temp_5 = arg0 + 0x44;
    temp_6 = arg2 + 0x3C;
    temp_7 = arg0 + 0x50;
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg2, f32 *, 0x24);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(temp_3_3, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(temp_3_3, f32 *, 8);
    M2C_FIELD(temp_9, s32 *, 0x58) = (s32) M2C_FIELD(arg2, s32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(arg2, f32 *, 0x30);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(arg2, f32 *, 0x3C);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    temp_3_4 = M2C_FIELD(arg2, u8 *, 0x61);
    if (temp_3_4 != M2C_FIELD(arg0, u8 *, 0x75)) {
        M2C_FIELD(arg0, u8 *, 0x75) = temp_3_4;
    }
    temp_16 = arg0 + 0xC0;
    temp_f5 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_f2 = M2C_FIELD(temp_10, f32 *, 8) * 0.1f;
    temp_f4 = M2C_FIELD(temp_10, f32 *, 4) * 0.1f;
    spv10.z = temp_f2;
    temp_f1 = temp_f5 * 0.1f;
    spv10.y = temp_f4;
    spv10.x = temp_f1;
    spv0.x = M2C_FIELD(arg0, f32 *, 0x2C) + temp_f1;
    spv0.z = M2C_FIELD(temp_11, f32 *, 8) + temp_f2;
    spv0.y = M2C_FIELD(temp_11, f32 *, 4) + temp_f4;
    spv10.x = -temp_f5;
    spv10.z = -M2C_FIELD(temp_10, f32 *, 8);
    spv10.y = -M2C_FIELD(temp_10, f32 *, 4);
    temp_2_3 = func_0023167C__001BAD6C(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(temp_2_3, f32 *, 0);
    M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    func_00231684__001BAD6C(&spv20.x, (void *) M2C_FIELD(arg0, s32 *, 8));
    temp_2_4 = arg0 + 0xCC;
    M2C_FIELD(arg0, f32 *, 0xCC) = spv40.x;
    M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(&spv40.x, f32 *, 4);
    M2C_FIELD(temp_2_4, f32 *, 8) = (f32) M2C_FIELD(&spv40.x, f32 *, 8);
    temp_f4_2 = spv0.y - M2C_FIELD(temp_16, f32 *, 4);
    temp_f1_2 = spv0.z - M2C_FIELD(temp_16, f32 *, 8);
    temp_f3 = spv0.x - M2C_FIELD(arg0, f32 *, 0xC0);
    spv20.y = temp_f4_2;
    spv20.z = temp_f1_2;
    temp_f2_2 = sqrtf((temp_f3 * temp_f3) + (temp_f4_2 * temp_f4_2) + (temp_f1_2 * temp_f1_2));
    spv20.x = temp_f3;
    if (temp_f2_2 > 0.0001f) {
        temp_f0 = 1.0f / temp_f2_2;
        var_f2 = temp_f3 * temp_f0;
        spv20.z = temp_f1_2 * temp_f0;
        var_f0 = temp_f4_2 * temp_f0;
        goto block_10;
    }
    temp_2_5 = func_0013E0E4__001BAD6C(*M2C_FIELD(arg0, void ***, 0));
    if (M2C_FIELD(temp_2_5, s32 *, 8) & 0x10000000) {
        func_0030AD58__001BAD6C(temp_2_5);
    }
    temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x30);
    temp_f2_3 = M2C_FIELD(temp_2_6, f32 *, 0x20);
    spv20.x = temp_f2_3;
    temp_2_7 = temp_2_6 + 0x20;
    temp_f3_2 = M2C_FIELD(temp_2_7, f32 *, 4);
    spv20.y = temp_f3_2;
    temp_f1_3 = M2C_FIELD(temp_2_7, f32 *, 8);
    temp_f4_3 = (temp_f2_3 * temp_f2_3) + (temp_f3_2 * temp_f3_2) + (temp_f1_3 * temp_f1_3);
    spv20.z = temp_f1_3;
    if (temp_f4_3 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f4_3);
        var_f2 = temp_f2_3 * temp_f0_2;
        spv20.z = temp_f1_3 * temp_f0_2;
        var_f0 = temp_f3_2 * temp_f0_2;
block_10:
        spv20.x = var_f2;
        spv20.y = var_f0;
    }
    spv30.x = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 0);
    spv30.y = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 4);
    spv30.z = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 8);
    if (((spv10.x * M2C_FIELD(arg0, f32 *, 0xCC)) + (spv10.y * M2C_FIELD(temp_2_4, f32 *, 4)) + (spv10.z * M2C_FIELD(temp_2_4, f32 *, 8))) > 0.0f) {
        temp_f0_3 = -spv10.x;
        temp_f1_4 = -spv10.y;
        temp_f2_4 = -spv10.z;
        spv30.x = temp_f0_3;
        spv30.y = temp_f1_4;
        spv30.z = temp_f2_4;
        spv40.x = temp_f0_3;
        spv40.y = temp_f1_4;
        spv40.z = temp_f2_4;
    } else {
        temp_2_8 = func_00231530__001BAD6C((void *) M2C_FIELD(arg0, s32 *, 8));
        temp_f0_4 = M2C_FIELD(temp_2_8, f32 *, 8) - M2C_FIELD(temp_16, f32 *, 8);
        temp_f3_3 = M2C_FIELD(temp_2_8, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0xC0);
        temp_f4_4 = M2C_FIELD(temp_2_8, f32 *, 4) - M2C_FIELD(temp_16, f32 *, 4);
        spv30.z = temp_f0_4;
        spv40.z = temp_f0_4;
        spv30.x = temp_f3_3;
        spv30.y = temp_f4_4;
        spv40.x = temp_f3_3;
        spv40.y = temp_f4_4;
    }
    temp_f4_5 = (spv30.x * spv30.x) + (spv30.y * spv30.y) + (spv30.z * spv30.z);
    if (temp_f4_5 > 9.9999994e-11f) {
        temp_f0_5 = 1.0f / sqrtf(temp_f4_5);
        spv30.z *= temp_f0_5;
        spv30.x *= temp_f0_5;
        spv30.y *= temp_f0_5;
    }
    spv40.x = spv20.x;
    spv40.y = spv20.y;
    spv40.z = spv20.z;
    spv50.x = spv30.x;
    spv50.y = spv30.y;
    spv50.z = spv30.z;
    if (func_0044A548__001BAD6C(&spv40.x, &spv50.x, 0.01f) != 0) {
        if (spv10.y < 0.0f) {
            spv30.x = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 0);
            spv30.y = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 4);
            spv30.z = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 8);
        } else {
            temp_f1_5 = -M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 0);
            temp_f2_5 = -M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 8);
            temp_f0_6 = -M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 4);
            spv30.x = temp_f1_5;
            spv30.z = temp_f2_5;
            spv30.y = temp_f0_6;
            spv40.x = temp_f1_5;
            spv40.y = temp_f0_6;
            spv40.z = temp_f2_5;
        }
        spv40.x = spv20.x;
        spv40.y = spv20.y;
        spv40.z = spv20.z;
        spv50.x = spv30.x;
        spv50.y = spv30.y;
        spv50.z = spv30.z;
        if (func_0044A548__001BAD6C(&spv40.x, &spv50.x, 0.01f) != 0) {
            spv30.x = M2C_FIELD(&D_00681F50__001BAD6C, f32 *, 0);
            spv30.y = M2C_FIELD(&D_00681F50__001BAD6C, f32 *, 4);
            spv30.z = M2C_FIELD(&D_00681F50__001BAD6C, f32 *, 8);
        }
    }
    temp_17 = arg0 + 0x80;
    func_00448F88__001BAD6C(temp_17, &spv30.x, &spv20.x, &D_00681F60__001BAD6C);
    func_00448F88__001BAD6C(temp_17, arg0 + 0x90, arg0 + 0xA0, &D_00681F60__001BAD6C);
    if (M2C_FIELD(arg0, s32 *, 0xDC) == 0) {
        func_001BAC44__001BAD6C(arg0);
    }
    temp_17_2 = M2C_FIELD(arg0, s32 *, 8);
    temp_16_2 = M2C_FIELD(arg0, void **, 4);
    func_003B2608__001BAD6C(&spv40.x, (s32) &D_00631318__001BAD6C, 0x18);
    func_00238610__001BAD6C(temp_16_2, (void *) temp_17_2, &spv40.x, NULL);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BAD6C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BB384);

struct Unk001BB7E4_S { int a, b, c, d; };
extern "C" Unk001BB7E4_S* func_001BB7E4(Unk001BB7E4_S* s, int a, int b) { s->a = a; s->b = b; s->c = 0; s->d = 0; return s; }

extern "C" M2C_UNK func_001BB84C();
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_001BB7FC(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_001BB84C();
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

/* ghidra */
typedef void code_001BB84C(...);
extern "C" void func_002320F4__001BB84C(void *, f32) __asm__("func_002320F4");

extern "C" void func_001BB84C__def(int param_1) __asm__("func_001BB84C");
extern "C" void func_001BB84C__def(int param_1) {
  func_002320F4__001BB84C(*(void **)(param_1 + 8), 0.5f);
  *(u32 *)(param_1 + 0xc) = 0;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00230EA0__001BB884(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__001BB884(void *, void *) __asm__("func_00231074");
extern "C" void func_00232018__001BB884(void *, s32, f32) __asm__("func_00232018");
extern "C" s32 func_0023215C__001BB884(s32) __asm__("func_0023215C");
extern "C" M2C_UNK D_00681F60__001BB884 __asm__("D_00681F60");

extern "C" void func_001BB884__def(void *arg0) __asm__("func_001BB884");
extern "C" void func_001BB884__def(void *arg0) {
    s32 temp_16;

    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    if (func_0023215C__001BB884(M2C_FIELD(arg0, s32 *, 8)) == 0) {
        func_00232018__001BB884((void *) M2C_FIELD(arg0, s32 *, 8), (s32) &D_00681F60__001BB884, -1.0f);
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 8);
    func_00231074__001BB884((void *) temp_16, (void *)1);
    func_00230EA0__001BB884((void *) temp_16, 1.0f, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BB884);
#endif

extern "C" M2C_UNK func_001BB884();

extern "C" void func_001BB900(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_001BB884();
    }
}

extern "C" void func_001BB92C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_001BC2D4__001BB934(void *) __asm__("func_001BC2D4");
extern "C" void * func_001BC698__001BB934(void *) __asm__("func_001BC698");
extern "C" s32 func_0058E6C8__001BB934() __asm__("func_0058E6C8");

extern "C" s32 *func_001BB934(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    func_001BC2D4__001BB934(arg0 + 0x24);
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    func_001BC698__001BB934(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((((f32) func_0058E6C8__001BB934() * 9.313226e-10f) - 1.0f) + 3.0f);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) ((((f32) func_0058E6C8__001BB934() * 9.313226e-10f) - 1.0f) + 2.0f);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BB934);
#endif

extern "C" void func_001BBA7C__001BBA14(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC2E8__001BBA14(void *, M2C_UNK) __asm__("func_001BC2E8");
extern "C" void func_001BC6A4__001BBA14(void *, M2C_UNK) __asm__("func_001BC6A4");
extern "C" void func_003C7EF0__001BBA14(void *) __asm__("func_003C7EF0");

extern "C" void func_001BBA14(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_001BBA7C__001BBA14(arg0);
    }
    func_001BC6A4__001BBA14(arg0 + 0x34, 2);
    func_001BC2E8__001BBA14(arg0 + 0x24, 2);
    if (arg1 & 1) {
        func_003C7EF0__001BBA14(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001BC30C__001BBA7C(void *, void *) __asm__("func_001BC30C");
extern "C" void func_001BC6C8__001BBA7C(void *, s32) __asm__("func_001BC6C8");
extern "C" void func_00230EA0__001BBA7C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__001BBA7C(s32, s32) __asm__("func_00232520");
extern "C" void func_0023270C__001BBA7C(void *, s32) __asm__("func_0023270C");
extern "C" s32 func_002380B4__001BBA7C(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__001BBA7C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BBA7C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_001BBA7C(void *arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;
    s32 temp_5;
    void *temp_4_2;

    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_5 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_5 != 0) {
        func_00232520__001BBA7C(M2C_FIELD(arg0, s32 *, 8), temp_5);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_0023270C__001BBA7C((void *) M2C_FIELD(arg0, s32 *, 8), 2);
    temp_4 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_4, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4, s32 *, 0xC0) & 0xFFFFFFFE);
    func_00230EA0__001BBA7C((void *) M2C_FIELD(arg0, s32 *, 8), 0.0f, 0.5f);
    temp_16 = M2C_FIELD(arg0, s32 *, 4);
    temp_2 = func_002380B4__001BBA7C(temp_16, M2C_FIELD(arg0, s32 *, 8));
    func_00239200__001BBA7C(temp_16, temp_2, 0.0f, 0.5f);
    func_00239298__001BBA7C(temp_16, temp_2, 0.0f, 0.5f);
    temp_4_2 = arg0 + 0x34;
    if (M2C_FIELD(temp_4_2, s32 *, 4) != 0) {
        func_001BC6C8__001BBA7C(temp_4_2, (s32) arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_001BC30C__001BBA7C(arg0 + 0x24, arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BBA7C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BBB84);

extern "C" M2C_UNK func_001BBB84();

extern "C" void func_001BBDD8(void *arg0, s32 arg1, void *arg2) {
    void *temp_3;

    temp_3 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        func_001BBB84();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BBE20);

struct Unk001BC2D4_S { int a, b, c; };
extern "C" Unk001BC2D4_S* func_001BC2D4(Unk001BC2D4_S* s) { s->c = 0; s->a = 0; s->b = 0; return s; }

extern "C" M2C_UNK func_003C7EF0__001BC2E8(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_001BC2E8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__001BC2E8(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" void func_002F7784__001BC30C(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__001BC30C(void *) __asm__("func_003BABC0");
struct func_001BC30C_V1 { virtual void v0(); virtual void v1(); virtual s32 f(); };
struct func_001BC30C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" void func_001BC30C(void *arg0, void *arg1) {
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (func_003BABC0__001BC30C(arg0 + 4) != 0) {
        temp_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), void ***, 0x6C);
        temp_3 = *temp_5;
        if (((func_001BC30C_V1 *)temp_5)->f() != 0) {
            temp_5_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), void ***, 0x6C);
            temp_3_2 = *temp_5_2;
            func_002F7784__001BC30C(((func_001BC30C_V2 *)temp_5_2)->f(), M2C_FIELD(arg0, s32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002380B4__001BC39C(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_00238610__001BC39C(void *, void *, void *, void *) __asm__("func_00238610");
extern "C" void func_00239200__001BC39C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BC39C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_003B2608__001BC39C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0058E6C8__001BC39C() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_006313D0__001BC39C __asm__("D_006313D0");

extern "C" void func_001BC39C__def(void *arg0, void *arg1) __asm__("func_001BC39C");
extern "C" void func_001BC39C__def(void *arg0, void *arg1) {
    s64 sp[4];
    f32 temp_f20;
    s32 temp_2;
    void *temp_16;
    void *temp_19;
    void *temp_20;

    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_20 = M2C_FIELD(arg1, void **, 4);
    temp_19 = M2C_FIELD(arg1, void **, 8);
    func_003B2608__001BC39C(sp, (s32) &D_006313D0__001BC39C, 0x18);
    func_00238610__001BC39C(temp_20, temp_19, sp, arg0 + 4);
    temp_f20 = ((((f32) func_0058E6C8__001BC39C() * 9.313226e-10f) - 1.0f) * 0.025f) + 0.1f;
    M2C_FIELD(arg0, f32 *, 8) = temp_f20;
    temp_16 = M2C_FIELD(arg1, void **, 4);
    temp_2 = func_002380B4__001BC39C((s32) temp_16, (s32) M2C_FIELD(arg1, void **, 8));
    func_00239200__001BC39C((s32) temp_16, temp_2, 1.0f, temp_f20);
    func_00239298__001BC39C((s32) temp_16, temp_2, 1.0f, temp_f20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC39C);
#endif

extern "C" M2C_UNK func_001BC39C();

extern "C" void func_001BC4C0(void) {
    func_001BC39C();
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC4DC);

struct Unk001BC698_S { int a, b; };
extern "C" Unk001BC698_S* func_001BC698(Unk001BC698_S* s) { s->b = 0; return s; }

extern "C" M2C_UNK func_003C7EF0__001BC6A4(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_001BC6A4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__001BC6A4(arg0, temp_5);
    }
}

struct Unk001BC6C8_0;
struct Unk001BC6C8_0 {
    char pad0[0x4];
    int f4;
};

extern "C" void func_001BC6C8(Unk001BC6C8_0* a4) {
    a4->f4 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001BC6D0(...);
extern "C" float D_00631404__001BC6D0 __asm__("D_00631404");
extern "C" float D_00631408__001BC6D0 __asm__("D_00631408");
extern "C" s32 func_002380B4__001BC6D0(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__001BC6D0(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BC6D0(s32, s32, f32, f32) __asm__("func_00239298");

extern "C" void func_001BC6D0__def(void *param_1,void *param_2) __asm__("func_001BC6D0");
extern "C" void func_001BC6D0__def(void *param_1,void *param_2) {
  s32 lVar1;
  s32 lVar2;
  
  *(u32 *)((int)param_1 + 4) = 1;
  lVar2 = (s32)*(int *)((int)param_2 + 4);
  lVar1 = func_002380B4__001BC6D0(lVar2,(s32)*(int *)((int)param_2 + 8));
  func_00239200__001BC6D0(lVar2,lVar1,D_00631404__001BC6D0,D_00631408__001BC6D0);
  func_00239298__001BC6D0(lVar2,lVar1,D_00631404__001BC6D0,D_00631408__001BC6D0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC6D0);
#endif

extern "C" M2C_UNK func_001BC6D0();

extern "C" void func_001BC75C(s32 *arg0, s32, s32 arg2) {
    *arg0 = arg2;
    func_001BC6D0();
}

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 1.00 */
extern "C" M2C_UNK func_001BC6C8__001BC77C(s32 *, void *) __asm__("func_001BC6C8");
extern "C" s32 func_002380B4__001BC77C(s32, s32) __asm__("func_002380B4");
extern "C" M2C_UNK func_00238610__001BC77C(s32, s32, void *, M2C_UNK) __asm__("func_00238610");
extern "C" M2C_UNK func_00239200__001BC77C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" M2C_UNK func_00239298__001BC77C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" M2C_UNK func_003B2608__001BC77C(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0058E6C8__001BC77C() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_00631410__001BC77C __asm__("D_00631410");

extern "C" void func_001BC77C(s32 *arg0, void *arg1) {
    s64 sp[4];
    f32 temp_f20;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_16_5;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;

    temp_16 = M2C_FIELD(arg1, s32 *, 4);
    if ((M2C_FIELD((temp_16 + (func_002380B4__001BC77C(temp_16, M2C_FIELD(arg1, s32 *, 8)) << 2)), f32 *, 0x2D8) <= 0.0f) && (temp_16_2 = M2C_FIELD(arg1, s32 *, 4), temp_f20 = ((((f32) func_0058E6C8__001BC77C() * 9.313226e-10f) - 1.0f) * 0.25f) + 0.4f, temp_2 = func_002380B4__001BC77C(temp_16_2, M2C_FIELD(arg1, s32 *, 8)), func_00239200__001BC77C(temp_16_2, temp_2, 1.0f, temp_f20), func_00239298__001BC77C(temp_16_2, temp_2, 1.0f, temp_f20), temp_17 = M2C_FIELD(arg1, s32 *, 4), temp_16_3 = M2C_FIELD(arg1, s32 *, 8), func_003B2608__001BC77C(sp, &D_00631410__001BC77C, 0x18), func_00238610__001BC77C(temp_17, temp_16_3, sp, 0), temp_3 = *arg0 - 1, *arg0 = temp_3, (temp_3 <= 0))) {
        func_001BC6C8__001BC77C(arg0, arg1);
    } else {
        temp_16_4 = M2C_FIELD(arg1, s32 *, 4);
        if (M2C_FIELD((temp_16_4 + (func_002380B4__001BC77C(temp_16_4, M2C_FIELD(arg1, s32 *, 8)) << 2)), f32 *, 0x2D8) >= 1.0f) {
            temp_16_5 = M2C_FIELD(arg1, s32 *, 4);
            temp_2_2 = func_002380B4__001BC77C(temp_16_5, M2C_FIELD(arg1, s32 *, 8));
            func_00239200__001BC77C(temp_16_5, temp_2_2, 0.0f, 0.125f);
            func_00239298__001BC77C(temp_16_5, temp_2_2, 0.0f, 0.125f);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC77C);
#endif

struct Unk001BC95C_S { int a, b, c; char pad[0xC]; int x18, x1C; };
extern "C" Unk001BC95C_S* func_001BC95C(Unk001BC95C_S* s, int a, int b) { s->a = a; s->b = b; s->c = 0; s->x1C = 0; s->x18 = 0; return s; }

extern "C" M2C_UNK func_001BC9C8();
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_001BC978(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_001BC9C8();
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001BC9C8(...);
extern "C" float D_00631430__001BC9C8 __asm__("D_00631430");
extern "C" void func_00230EA0__001BC9C8(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__001BC9C8(s32, s32) __asm__("func_00232520");
extern "C" void func_0023270C__001BC9C8(void *, s32) __asm__("func_0023270C");
extern "C" s32 func_002380B4__001BC9C8(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__001BC9C8(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BC9C8(s32, s32, f32, f32) __asm__("func_00239298");

extern "C" void func_001BC9C8__def(void *param_1) __asm__("func_001BC9C8");
extern "C" void func_001BC9C8__def(void *param_1) {
  s32 lVar1;
  void *pvVar2;
  s32 lVar3;
  float fVar4;
  
  *(u32 *)((int)param_1 + 0x1c) = 0;
  if ((s32)*(int *)((int)param_1 + 0x18) == 0) {
    pvVar2 = *(void **)((int)param_1 + 8);
  }
  else {
    func_00232520__001BC9C8((s32)*(int *)((int)param_1 + 8),(s32)*(int *)((int)param_1 + 0x18));
    pvVar2 = *(void **)((int)param_1 + 8);
  }
  *(u32 *)((int)param_1 + 0x18) = 0;
  func_0023270C__001BC9C8(pvVar2,2);
  fVar4 = D_00631430__001BC9C8;
  *(u32 *)(*(int *)((int)param_1 + 8) + 0xc0) =
       *(u32 *)(*(int *)((int)param_1 + 8) + 0xc0) & 0xfffffffe;
  func_00230EA0__001BC9C8(*(void **)((int)param_1 + 8),0.0f,fVar4);
  lVar3 = (s32)*(int *)((int)param_1 + 4);
  lVar1 = func_002380B4__001BC9C8(lVar3,(s32)*(int *)((int)param_1 + 8));
  func_00239200__001BC9C8(lVar3,lVar1,0.0f,fVar4);
  func_00239298__001BC9C8(lVar3,lVar1,0.0f,fVar4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC9C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 0.80 */
/* ghidra */
struct code_001BCA9C {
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
extern "C" float D_00631434__001BCA9C __asm__("D_00631434");
extern "C" float D_00631438__001BCA9C __asm__("D_00631438");
extern "C" u32 D_0063143C__001BCA9C __asm__("D_0063143C");
extern "C" u32 D_00631440__001BCA9C __asm__("D_00631440");
extern "C" float D_00631444__001BCA9C __asm__("D_00631444");
extern "C" u32 D_00631448__001BCA9C __asm__("D_00631448");
extern "C" float D_0063144C__001BCA9C __asm__("D_0063144C");
extern "C" float D_00631454__001BCA9C __asm__("D_00631454");
extern "C" float D_00631450__001BCA9C __asm__("D_00631450");
extern "C" u32 D_00681F60__001BCA9C __asm__("D_00681F60");
extern "C" s32 func_0013E0E4__001BCA9C(void *) __asm__("func_0013E0E4");
extern "C" void func_00230EA0__001BCA9C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_0023167C__001BCA9C(s32) __asm__("func_0023167C");
extern "C" s32 func_00232450__001BCA9C(void *, void *) __asm__("func_00232450");
extern "C" void func_0023270C__001BCA9C(void *, s32) __asm__("func_0023270C");
extern "C" void * func_0023338C__001BCA9C(void *, s32) __asm__("func_0023338C");
extern "C" void func_002333E8__001BCA9C(void *, void *, void *, s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002333E8");
extern "C" void * func_00234A24__001BCA9C(void *, s32) __asm__("func_00234A24");
extern "C" void func_00234B04__001BCA9C(void *, s32, s32, f32, f32, f32, f32, f32, f32) __asm__("func_00234B04");
extern "C" s32 func_002380B4__001BCA9C(s32, s32) __asm__("func_002380B4");
extern "C" void func_0030AD58__001BCA9C(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__001BCA9C(s32) __asm__("func_003C7EA0");

extern "C" void func_001BCA9C__def(void *param_1) __asm__("func_001BCA9C");
extern "C" void func_001BCA9C__def(void *param_1) {
  bool bVar1;
  float fVar2;
  void *pvVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  s32 lVar7;
  u32 uVar8;
  u32 uVar9;
  float fVar10;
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
  
  bVar1 = false;
  *(u32 *)((int)param_1 + 0x1c) = 1;
  fVar10 = D_00631438__001BCA9C;
  fVar2 = D_00631434__001BCA9C;
  pvVar3 = (void *)(*(u32 *)(*(int *)((int)param_1 + 8) + 0xc0) | 1);
  *(void **)(*(int *)((int)param_1 + 8) + 0xc0) = pvVar3;
  func_00230EA0__001BCA9C(*(void **)((int)param_1 + 8),fVar2,fVar10);
  func_0023270C__001BCA9C(*(void **)((int)param_1 + 8),3);
  pvVar3 = func_0023338C__001BCA9C(func_003C7EA0__001BCA9C(0x6c),(s32)*(int *)((int)param_1 + 8));
  lVar7 = func_002380B4__001BCA9C((s32)*(int *)((int)param_1 + 4),(s32)*(int *)((int)param_1 + 8));
  if ((lVar7 == 0) || (lVar7 == 2)) {
    bVar1 = true;
    iVar4 = *(int *)((int)param_1 + 4);
  }
  else {
    iVar4 = *(int *)((int)param_1 + 4);
  }
  uVar8 = func_002380B4__001BCA9C((s32)iVar4,(s32)*(int *)((int)param_1 + 8));
  if (bVar1) {
    lVar7 = func_0013E0E4__001BCA9C((void *)**(u32 **)param_1);
    pvVar6 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      pfVar5 = *(float **)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__001BCA9C(pvVar6);
      pfVar5 = *(float **)((int)pvVar6 + 0x30);
    }
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fStack_48 = pfVar5[2];
  }
  else {
    lVar7 = func_0013E0E4__001BCA9C((void *)**(u32 **)param_1);
    pvVar6 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      pfVar5 = *(float **)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__001BCA9C(pvVar6);
      pfVar5 = *(float **)((int)pvVar6 + 0x30);
    }
    fStack_48 = -pfVar5[2];
    fStack_50 = -*pfVar5;
    fStack_4c = -pfVar5[1];
  }
  lVar7 = func_0013E0E4__001BCA9C((void *)**(u32 **)param_1);
  pvVar6 = (void *)lVar7;
  if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
    iVar4 = *(int *)((int)pvVar6 + 0x30);
  }
  else {
    func_0030AD58__001BCA9C(pvVar6);
    iVar4 = *(int *)((int)pvVar6 + 0x30);
  }
  fStack_60 = fStack_50 - *(float *)(iVar4 + 0x20);
  fStack_5c = fStack_4c - *(float *)(iVar4 + 0x24);
  fStack_58 = fStack_48 - *(float *)(iVar4 + 0x28);
  if (uVar8 < 2) {
    lVar7 = func_0013E0E4__001BCA9C((void *)**(u32 **)param_1);
    pvVar6 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__001BCA9C(pvVar6);
      iVar4 = *(int *)((int)pvVar6 + 0x30);
    }
    pfVar5 = (float *)(iVar4 + 0x10);
  }
  else {
    pfVar5 = (float *)&D_00681F60__001BCA9C;
  }
  fStack_70 = fStack_60 + *pfVar5;
  fStack_6c = fStack_5c + pfVar5[1];
  fStack_68 = fStack_58 + pfVar5[2];
  if (bVar1) {
    uVar9 = D_0063143C__001BCA9C;
  }
  else {
    uVar9 = D_00631440__001BCA9C;
  }
  *(u32 *)((int)param_1 + 0xc) = uVar9;
  uVar9 = D_00631448__001BCA9C;
  fVar2 = D_00631444__001BCA9C;
  *(float *)((int)param_1 + 0x14) = D_00631444__001BCA9C;
  *(u32 *)((int)param_1 + 0x10) = uVar9;
  fVar10 = D_00631434__001BCA9C;
  lVar7 = func_0023167C__001BCA9C((s32)*(int *)((int)param_1 + 8));
  pvVar6 = (void *)lVar7;
  func_002333E8__001BCA9C(pvVar3,pvVar6,&fStack_70,0,1,0,fVar2,D_00631438__001BCA9C,0.0f,fVar10,fVar10);
  pvVar6 = func_00234A24__001BCA9C(func_003C7EA0__001BCA9C(0x44),(s32)*(int *)((int)param_1 + 8));
  func_00234B04__001BCA9C(pvVar6,1,1,fVar10,D_0063144C__001BCA9C,fVar10,D_0063144C__001BCA9C,D_00631450__001BCA9C,D_00631454__001BCA9C);
  ((void (*)(void *, void *, s32, s32))*(void **)(*(int *)((int)pvVar3 + 0x18) + 0x1c))
            ((void *)((int)pvVar3 + (int)*(short *)(*(int *)((int)pvVar3 + 0x18) + 0x18)),pvVar6,1,0);
  lVar7 = func_00232450__001BCA9C(*(void **)((int)param_1 + 8),pvVar3);
  *(int *)((int)param_1 + 0x18) = (int)lVar7;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BCA9C);
#endif

extern "C" M2C_UNK func_001BCA9C();

extern "C" void func_001BCE10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        func_001BCA9C();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef s32 code_001BCE3C(...);
extern "C" float D_00631458__001BCE3C __asm__("D_00631458");
extern "C" float D_0063145C__001BCE3C __asm__("D_0063145C");
extern "C" float D_00631460__001BCE3C __asm__("D_00631460");
extern "C" float D_00631464__001BCE3C __asm__("D_00631464");
extern "C" s32 func_0013E0E4__001BCE3C(void *) __asm__("func_0013E0E4");
extern "C" void * func_00231530__001BCE3C(void *) __asm__("func_00231530");
extern "C" s32 func_002324D0__001BCE3C(void *, s32) __asm__("func_002324D0");
extern "C" s32 func_002380B4__001BCE3C(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__001BCE3C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BCE3C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_0030AD58__001BCE3C(void *) __asm__("func_0030AD58");

extern "C" void func_001BCE3C(void *param_1,float param_2) {
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  s32 lVar4;
  void *pvVar5;
  s32 lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar4 = func_002324D0__001BCE3C(*(void **)((int)param_1 + 8),(s32)*(int *)((int)param_1 + 0x18));
  if (lVar4 == 0) {
    *(u32 *)((int)param_1 + 0x18) = 0;
  }
  else {
    iVar7 = (int)lVar4;
    lVar4 = (**(code_001BCE3C **)(*(int *)(iVar7 + 0x18) + 0x14))
                      (iVar7 + *(short *)(*(int *)(iVar7 + 0x18) + 0x10));
    if (lVar4 == 0) {
      pfVar1 = func_00231530__001BCE3C(*(void **)((int)param_1 + 8));
      lVar4 = func_0013E0E4__001BCE3C((void *)**(u32 **)param_1);
      pvVar5 = (void *)lVar4;
      if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
        pfVar2 = *(float **)((int)pvVar5 + 0x30);
      }
      else {
        func_0030AD58__001BCE3C(pvVar5);
        pfVar2 = *(float **)((int)pvVar5 + 0x30);
      }
      fVar14 = *(float *)((int)param_1 + 0xc);
      fVar21 = pfVar2[2];
      fVar20 = *pfVar2;
      fVar10 = pfVar2[1];
      fVar11 = pfVar1[2];
      fVar8 = *pfVar1;
      fVar17 = pfVar1[1];
      lVar4 = func_0013E0E4__001BCE3C((void *)**(u32 **)param_1);
      pvVar5 = (void *)lVar4;
      if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x30);
      }
      else {
        func_0030AD58__001BCE3C(pvVar5);
        iVar3 = *(int *)((int)pvVar5 + 0x30);
      }
      fVar15 = *(float *)((int)param_1 + 0x10);
      fVar12 = *(float *)(iVar3 + 0x10);
      fVar9 = *(float *)(iVar3 + 0x18);
      fVar18 = *(float *)(iVar3 + 0x14);
      lVar4 = func_0013E0E4__001BCE3C((void *)**(u32 **)param_1);
      pvVar5 = (void *)lVar4;
      if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x30);
      }
      else {
        func_0030AD58__001BCE3C(pvVar5);
        iVar3 = *(int *)((int)pvVar5 + 0x30);
      }
      fVar16 = *(float *)((int)param_1 + 0x14);
      fVar19 = *(float *)(iVar3 + 0x28);
      fVar13 = *(float *)(iVar3 + 0x24);
      *(float *)(iVar7 + 0x1c) =
           fVar8 + fVar14 * fVar20 + fVar15 * fVar12 + fVar16 * *(float *)(iVar3 + 0x20);
      *(float *)(iVar7 + 0x20) = fVar17 + fVar14 * fVar10 + fVar15 * fVar18 + fVar16 * fVar13;
      *(float *)(iVar7 + 0x24) = fVar11 + fVar14 * fVar21 + fVar15 * fVar9 + fVar16 * fVar19;
    }
    else {
      *(u32 *)((int)param_1 + 0x18) = 0;
    }
  }
  iVar7 = *(int *)((int)param_1 + 4);
  lVar4 = func_002380B4__001BCE3C((s32)iVar7,(s32)*(int *)((int)param_1 + 8));
  iVar3 = *(int *)((int)param_1 + 4);
  lVar6 = (s32)iVar3;
  if (D_00631458__001BCE3C < *(float *)(iVar7 + (int)lVar4 * 4 + 0x2d8)) {
    lVar4 = func_002380B4__001BCE3C(lVar6,(s32)*(int *)((int)param_1 + 8));
    func_00239200__001BCE3C(lVar6,lVar4,0.0,D_0063145C__001BCE3C);
    func_00239298__001BCE3C(lVar6,lVar4,0.0,D_0063145C__001BCE3C);
  }
  else {
    lVar4 = func_002380B4__001BCE3C(lVar6,(s32)*(int *)((int)param_1 + 8));
    if (*(float *)(iVar3 + (int)lVar4 * 4 + 0x2d8) < D_00631460__001BCE3C) {
      lVar6 = (s32)*(int *)((int)param_1 + 4);
      lVar4 = func_002380B4__001BCE3C(lVar6,(s32)*(int *)((int)param_1 + 8));
      func_00239200__001BCE3C(lVar6,lVar4,D_00631464__001BCE3C,D_0063145C__001BCE3C);
      func_00239298__001BCE3C(lVar6,lVar4,D_00631464__001BCE3C,D_0063145C__001BCE3C);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BCE3C);
#endif
