#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0022D958__0022D688(void *, s32) __asm__("func_0022D958");
extern "C" s32 func_0031E484__0022D688(s32) __asm__("func_0031E484");
extern "C" M2C_UNK func_003B2608__0022D688(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__0022D688(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006385A0__0022D688 __asm__("D_006385A0");
extern "C" f32 D_0063A6BC__0022D688 __asm__("D_0063A6BC");

extern "C" void *func_0022D688(void *arg0, s32 arg1) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    M2C_UNK32 temp_f0;
    s32 temp_2_2;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_3;

    temp_17 = arg0 + 0xC4;
    temp_18 = arg0 + 0xD8;
    func_003B2608__0022D688(arg0, &D_006385A0__0022D688, 0x2F);
    M2C_FIELD(arg0, f32 *, 0x50) = 1.0f;
    temp_2 = arg0 + 0x50;
    temp_3 = arg0 + 0x90;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0x90) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s16 *, 0x64) = 0;
    M2C_FIELD(arg0, s8 *, 0x67) = 0;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x77) = 0;
    M2C_FIELD(arg0, s8 *, 0x76) = 0;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(temp_3, s32 *, 0xC) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s16 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA7) = 0;
    M2C_FIELD(arg0, s8 *, 0xA6) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 0xAF) = 0;
    M2C_FIELD(arg0, s8 *, 0xAE) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(temp_17, s32 *, 4) = 0;
    M2C_FIELD(temp_17, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_18, s32 *, 4) = 0;
    M2C_FIELD(temp_18, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    temp_2_2 = func_0031E484__0022D688(func_003C7EA0__0022D688(0x40));
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = temp_2_2;
    M2C_FIELD(temp_17, s32 *, 8) = 0;
    M2C_FIELD(temp_17, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0xBC) = 1.0f;
    temp_f0 = M2C_FIELD(arg0, M2C_UNK32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0x24;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x40) = temp_f0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x2C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xB4) = 1.0f;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xB0) = temp_f0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xB8) = temp_f0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x38) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) D_0063A6BC__0022D688;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_18, s32 *, 8) = 0;
    M2C_FIELD(temp_18, s32 *, 4) = 0;
    sp3 = 0xFF;
    sp0 = 0xFF;
    sp1 = 0xFF;
    sp2 = 0xFF;
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) D_0063A6BC__0022D688;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) sp0;
    func_0022D958__0022D688(arg0, (s32)arg1);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022D688);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_0022D960__0022D82C(void *) __asm__("func_0022D960");
extern "C" void func_003C7EF0__0022D82C(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0022D82C(s32) __asm__("func_003C7F0C");
extern "C" void func_0022D82C(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    void *temp_2;
    void *temp_3;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_4 != 0) {
        func_003C7EF0__0022D82C(temp_4);
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    func_0022D960__0022D82C(arg0);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    temp_2 = arg0 + 0xD8;
    temp_3 = arg0 + 0xC4;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    if (M2C_FIELD(arg0, s8 *, 0xAF) == 0) {
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0xA8);
        if (temp_4_2 != 0) {
            func_003C7F0C__0022D82C(temp_4_2);
        }
    }
    M2C_FIELD((arg0 + 0xA8), s16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    if (M2C_FIELD(arg0, s8 *, 0xA7) == 0) {
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0xA0);
        if (temp_4_3 != 0) {
            func_003C7F0C__0022D82C(temp_4_3);
        }
    }
    M2C_FIELD((arg0 + 0xA0), s16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x77) == 0) {
        temp_4_4 = M2C_FIELD(arg0, s32 *, 0x70);
        if (temp_4_4 != 0) {
            func_003C7F0C__0022D82C(temp_4_4);
        }
    }
    M2C_FIELD((arg0 + 0x70), s16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x67) == 0) {
        temp_4_5 = M2C_FIELD(arg0, s32 *, 0x60);
        if (temp_4_5 != 0) {
            func_003C7F0C__0022D82C(temp_4_5);
        }
    }
    M2C_FIELD((arg0 + 0x60), s16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    if (arg1 & 1) {
        func_003C7EF0__0022D82C((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022D82C);
#endif

extern "C" void func_0022D958(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 253/253 seeds, cover 0.84 */
/* m2c --context */
extern "C" s32 func_00232520__0022D960(s32, s32) __asm__("func_00232520");
extern "C" void func_0031E530__0022D960(void *, s32) __asm__("func_0031E530");
extern "C" void func_0031F168__0022D960(...) __asm__("func_0031F168");
extern "C" s32 func_0040FD8C__0022D960(void *) __asm__("func_0040FD8C");
extern "C" void func_00430ACC__0022D960(s32, void *) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__0022D960 __asm__("D_005E2710");

extern "C" void func_0022D960(void *arg0) {
    s32 temp_2_6;
    s32 temp_3;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_4;
    void *temp_4_2;
    void *var_18;
    void *var_19;

    func_00232520__0022D960((s32) arg0, M2C_FIELD(arg0, s32 *, 0xD0));
    temp_2 = arg0 + 0xC4;
    if (M2C_FIELD(arg0, u8 *, 0xC1) & 1) {
        var_18 = arg0 + 0xD8;
        var_19 = arg0 + 0xD4;
        if (M2C_FIELD(temp_2, s32 *, 8) != 0) {
            do {
                temp_2_2 = M2C_FIELD(arg0, void **, 0xC4);
                func_00232520__0022D960((s32) arg0, M2C_FIELD(temp_2_2, s32 *, 0xC));
            } while (M2C_FIELD(temp_2, s32 *, 8) != 0);
            goto block_3;
        }
    } else {
block_3:
        temp_2_3 = arg0 + 0xC4;
        var_18 = arg0 + 0xD8;
        var_19 = arg0 + 0xD4;
        if (M2C_FIELD(temp_2_3, s32 *, 8) != 0) {
            do {
                temp_2_4 = M2C_FIELD(arg0, void **, 0xC4);
                func_00232520__0022D960((s32) arg0, M2C_FIELD(temp_2_4, s32 *, 0xC));
            } while (M2C_FIELD(temp_2_3, s32 *, 8) != 0);
        }
    }
    temp_2_5 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_2_5 != NULL) {
        if (M2C_FIELD(temp_2_5, s32 *, 0x14C) != 0) {
            do {
                temp_4 = M2C_FIELD(arg0, void **, 0x24);
                temp_16 = M2C_FIELD(temp_4, void **, 0x144);
                func_0031F168__0022D960(temp_4, temp_16, temp_16);
                if (temp_16 != NULL) {
                    func_0031E530__0022D960(temp_16, 3);
                }
            } while (M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x14C) != 0);
        }
        if (!(M2C_FIELD(arg0, u8 *, 0xC1) & 1)) {
            func_00430ACC__0022D960(D_005E2710__0022D960 + 0xA8, M2C_FIELD(arg0, void **, 0x24));
        }
        M2C_FIELD(arg0, void **, 0x24) = NULL;
    }
    if (M2C_FIELD(var_18, s32 *, 8) != 0) {
        do {
            temp_4_2 = M2C_FIELD(arg0, void **, 0xD8);
            var_3 = 0;
            if (temp_4_2 != NULL) {
                var_3 = ((M2C_FIELD(temp_4_2, s32 *, 8) ^ (s32) var_18) != 0) ? 0 : 1;
            }
            if (var_3 != 0) {
                if (temp_4_2 != NULL) {
                    var_2 = M2C_FIELD(temp_4_2, s32 *, 4);
                    if (var_2 == 0) {
                        var_2 = M2C_FIELD(temp_4_2, s32 *, 8);
                    }
                    *(s32 *)var_2 = (s32) M2C_FIELD(temp_4_2, s32 *, 0);
                    var_3_2 = M2C_FIELD(temp_4_2, s32 *, 0);
                    if (var_3_2 == 0) {
                        var_3_2 = M2C_FIELD(temp_4_2, s32 *, 8);
                    }
                    M2C_FIELD(var_3_2, s32 *, 4) = (s32) M2C_FIELD(temp_4_2, s32 *, 4);
                    temp_3 = M2C_FIELD(temp_4_2, s32 *, 8);
                    M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) - 1);
                    M2C_FIELD(temp_4_2, s32 *, 0) = 0;
                    M2C_FIELD(temp_4_2, s32 *, 4) = 0;
                    M2C_FIELD(temp_4_2, s32 *, 8) = 0;
                    goto block_24;
                }
            } else {
block_24:
                if (temp_4_2 != NULL) {
                    func_0031E530__0022D960(temp_4_2, 3);
                }
            }
        } while (M2C_FIELD(var_18, s32 *, 8) != 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        temp_2_6 = func_0040FD8C__0022D960(var_19);
        if (temp_2_6 != 0) {
            func_00430ACC__0022D960(D_005E2710__0022D960 + 0xA8, (void *) temp_2_6);
        }
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022D960);
#endif

struct S20 { s32 a; s32 b; };
struct A { u8 pad[0x20]; S20 *p20; s32 p24; u8 pad2[0xC0-0x28]; u32 flags; };
extern "C" s32 func_0022DB60(A *a) {
    if (a->p20 != 0) return a->p20->b;
    if (a->p24 != 0 && (a->flags & 0x100)) return a->p24; return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" s32 func_0022DB60__0022DB90(void *) __asm__("func_0022DB60");
extern "C" void * func_0030B618__0022DB90(void *) __asm__("func_0030B618");
extern "C" void func_003C7F0C__0022DB90(s32) __asm__("func_003C7F0C");
extern "C" s32 func_003C7EC8__0022DB90(s32) __asm__("func_003C7EC8");
extern "C" M2C_UNK D_006829A0__0022DB90 __asm__("D_006829A0");

extern "C" void func_0022DB90(void *arg0, s32 arg1, void *arg2, void *arg3) {
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_5;
    s32 var_5_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_19;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, void **, 0x68) = arg2;
    if ((arg2 != NULL) && (M2C_FIELD(arg2, s32 *, 4) & 0x8000)) {
        temp_16 = func_0030B618__0022DB90(arg2);
        if ((s32) (temp_16) == (s32) (func_0022DB60__0022DB90(arg0))) {
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) | 8);
        }
    }
    M2C_FIELD(arg0, void **, 0x6C) = arg3;
    if ((arg3 != NULL) && (M2C_FIELD(arg3, s32 *, 4) & 0x8000)) {
        temp_16_2 = func_0030B618__0022DB90(arg3);
        if ((s32) (temp_16_2) == (s32) (func_0022DB60__0022DB90(arg0))) {
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0) | 0x10);
        }
    }
    temp_17 = arg0 + 0xA0;
    if (M2C_FIELD(arg0, s8 *, 0xA7) == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0xA0);
        if (temp_4 != 0) {
            func_003C7F0C__0022DB90(temp_4);
        }
    }
    M2C_FIELD(temp_17, u16 *, 4) = (u16) arg1;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    temp_19 = arg0 + 0x60;
    temp_16_3 = arg1 & 0xFFFF;
    temp_2 = func_003C7EC8__0022DB90(temp_16_3 * 0xC);
    var_3 = temp_16_3 - 1;
    if (temp_16_3 != 0) {
        do {
            var_3 -= 1;
        } while (var_3 != -1);
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = temp_2;
    var_4 = 0;
    if (M2C_FIELD(temp_17, u16 *, 4) != 0) {
        var_5 = 0;
        do {
            var_4 += 1;
            temp_3 = var_5 + M2C_FIELD(arg0, s32 *, 0xA0);
            M2C_FIELD(temp_3, f32 *, 0) = (f32) M2C_FIELD(&D_006829A0__0022DB90, f32 *, 0);
            M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__0022DB90, f32 *, 4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__0022DB90, f32 *, 8);
            var_5 += 0xC;
        } while (var_4 < (s32) M2C_FIELD(temp_17, u16 *, 4));
    }
    if (M2C_FIELD(arg0, s8 *, 0x67) == 0) {
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x60);
        if (temp_4_2 != 0) {
            func_003C7F0C__0022DB90(temp_4_2);
        }
    }
    M2C_FIELD(temp_19, u16 *, 4) = (u16) arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    temp_16_4 = arg1 & 0xFFFF;
    temp_2_2 = func_003C7EC8__0022DB90(temp_16_4 * 0xC);
    var_3_2 = temp_16_4 - 1;
    if (temp_16_4 != 0) {
        do {
            var_3_2 -= 1;
        } while (var_3_2 != -1);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = temp_2_2;
    var_4_2 = 0;
    if (M2C_FIELD(temp_19, u16 *, 4) != 0) {
        var_5_2 = 0;
        do {
            var_4_2 += 1;
            temp_3_2 = var_5_2 + M2C_FIELD(arg0, s32 *, 0x60);
            M2C_FIELD(temp_3_2, f32 *, 0) = (f32) M2C_FIELD(&D_006829A0__0022DB90, f32 *, 0);
            M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__0022DB90, f32 *, 4);
            M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__0022DB90, f32 *, 8);
            var_5_2 += 0xC;
        } while (var_4_2 < (s32) M2C_FIELD(temp_19, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022DB90);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0022D688", D_0063A6BC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" void *func_0022DB60__0022DDD4(void *) __asm__("func_0022DB60");
extern "C" void *func_002324AC__0022DDD4(void *) __asm__("func_002324AC");
extern "C" M2C_UNK func_00232520__0022DDD4(void *, s32) __asm__("func_00232520");
extern "C" M2C_UNK func_0030AD58__0022DDD4(void **) __asm__("func_0030AD58");

extern "C" void func_0022DDD4(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f0;
    s32 var_condition_bit;
    void **temp_3_3;
    void **var_16;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    var_16 = M2C_FIELD(arg0, void ***, 0x68);
    if ((var_16 != NULL) || ((var_16 = M2C_FIELD(arg0, void ***, 0x24), (var_16 != NULL)) && (M2C_FIELD(arg0, u8 *, 0xC1) & 1))) {
        if (M2C_FIELD(var_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__0022DDD4(var_16);
        }
        temp_2 = M2C_FIELD(var_16, void **, 0x30);
        temp_3 = arg0 + 0x78;
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
        temp_2_2 = temp_2 + 0x30;
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    }
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x34);
    if (temp_f3 > 0.0f) {
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x2C);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x30);
        if (temp_f1 < temp_f2) {
            var_f0 = temp_f1 + (temp_f3 * fparg0);
            var_condition_bit = temp_f2 < var_f0;
            goto block_11;
        }
        if (temp_f2 < temp_f1) {
            var_f0 = temp_f1 - (temp_f3 * fparg0);
            var_condition_bit = var_f0 < temp_f2;
block_11:
            M2C_FIELD(arg0, f32 *, 0x2C) = var_f0;
            if (var_condition_bit) {
                M2C_FIELD(arg0, f32 *, 0x2C) = temp_f2;
            }
        }
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x3C);
    if (temp_f0 <= temp_f1_2) {
        temp_f0_2 = temp_f0 + fparg0;
        M2C_FIELD(arg0, f32 *, 0x38) = temp_f0_2;
        if (temp_f1_2 <= temp_f0_2) {
            M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x3C) = -1.0f;
            M2C_FIELD(arg0, f32 *, 0x40) = 1.0f;
        } else {
            M2C_FIELD(arg0, f32 *, 0x40) = (f32) (temp_f0_2 / temp_f1_2);
        }
    }
    temp_2_3 = func_002324AC__0022DDD4(arg0);
    if (temp_2_3 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2_3, void **, 0x18);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK, f32), 0x24)((void *)temp_2_3 + M2C_FIELD(temp_3_2, s16 *, 0x20), 0, fparg0) != 0) {
            func_00232520__0022DDD4(arg0, M2C_FIELD(temp_2_3, s32 *, 0xC));
        }
    }
    temp_3_3 = M2C_FIELD(arg0, void ***, 0x24);
    if ((temp_3_3 != NULL) && !(M2C_FIELD(arg0, u8 *, 0xC1) & 1)) {
        temp_16 = *temp_3_3;
        temp_16_2 = temp_16 + 0x78;
        temp_17 = (void *)temp_3_3 + M2C_FIELD(temp_16, s16 *, 0x78);
        M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, s32, M2C_UNK), 4)(temp_17, (M2C_FIELD(func_0022DB60__0022DDD4(arg0), s32 *, 4) & 0x200) != 0, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022DDD4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" s32 func_003FC2C8__0022DFC0(void *, M2C_UNK, M2C_UNK, s32) __asm__("func_003FC2C8");

extern "C" void *func_0022DFC0(void *arg0, void *arg1, void *arg2, s32 *arg3, void *arg4, void *arg5, s32 arg6) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 sp60[4];
    f32 *var_3;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_14;
    f32 temp_f0_15;
    f32 temp_f0_16;
    f32 temp_f0_17;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f10;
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
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_4;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 var_f2;
    s32 var_2;
    s32 var_2_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;
    void *temp_6;

    temp_3 = arg2 + 0xC;
    spv0.x = M2C_FIELD(arg2, f32 *, 0xC);
    spv0.y = M2C_FIELD(temp_3, f32 *, 4);
    spv0.z = M2C_FIELD(temp_3, f32 *, 8);
    if ((((s32) M2C_FIELD(arg1, s32 *, 0xC0) >> 2) & 1) && (func_003FC2C8__0022DFC0(arg2, 0x4003, 0, arg6) != 0)) {
        temp_f0 = M2C_FIELD(arg2, f32 *, 0x18);
        var_2 = 0;
        temp_5 = arg2 + 0x18;
        if ((temp_f0 > -1e30f) && (temp_f0 < 1e30f)) {
            temp_f0_2 = M2C_FIELD(temp_5, f32 *, 4);
            if ((temp_f0_2 > -1e30f) && (temp_f0_2 < 1e30f)) {
                temp_f0_3 = M2C_FIELD(temp_5, f32 *, 8);
                if ((temp_f0_3 > -1e30f) && (temp_f0_3 < 1e30f)) {
                    var_2 = 1;
                }
            }
        }
        if (var_2 != 0) {
            temp_f0_4 = M2C_FIELD(arg2, f32 *, 0x24);
            var_2_2 = 0;
            temp_6 = arg2 + 0x24;
            if ((temp_f0_4 > -1e30f) && (temp_f0_4 < 1e30f)) {
                temp_f0_5 = M2C_FIELD(temp_6, f32 *, 4);
                if ((temp_f0_5 > -1e30f) && (temp_f0_5 < 1e30f)) {
                    temp_f0_6 = M2C_FIELD(temp_6, f32 *, 8);
                    if ((temp_f0_6 > -1e30f) && (temp_f0_6 < 1e30f)) {
                        var_2_2 = 1;
                    }
                }
            }
            if (var_2_2 != 0) {
                temp_2 = M2C_FIELD(arg1, void **, 0x28);
                sp60[0] = 0.1f;
                var_3 = temp_2 + 0x24;
                if (M2C_FIELD(temp_2, f32 *, 0x24) < 0.1f) {
                    var_3 = sp60;
                }
                temp_f0_7 = *var_3;
                temp_2_2 = arg2 + 0xC;
                temp_f8 = M2C_FIELD(arg2, f32 *, 0x24);
                temp_f9 = M2C_FIELD(temp_6, f32 *, 4);
                temp_f4 = temp_f0_7 * temp_f8;
                temp_f5 = temp_f0_7 * temp_f9;
                temp_f7 = M2C_FIELD(temp_6, f32 *, 8);
                temp_f0_8 = temp_f0_7 * temp_f7;
                temp_f1 = M2C_FIELD(arg2, f32 *, 0x18) + temp_f4;
                spv20.y = temp_f5;
                spv20.x = temp_f4;
                spv20.z = temp_f0_8;
                temp_f2 = M2C_FIELD(temp_5, f32 *, 4) + temp_f5;
                temp_f3 = M2C_FIELD(temp_5, f32 *, 8) + temp_f0_8;
                spv10.x = temp_f1;
                spv10.y = temp_f2;
                spv10.z = temp_f3;
                spv0.x = temp_f1;
                spv0.y = temp_f2;
                spv0.z = temp_f3;
                temp_f6 = M2C_FIELD(arg2, f32 *, 0xC) - M2C_FIELD(arg2, f32 *, 0);
                temp_f5_2 = M2C_FIELD(temp_2_2, f32 *, 4) - M2C_FIELD(arg2, f32 *, 4);
                temp_f3_2 = M2C_FIELD(temp_2_2, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8);
                spv10.x = temp_f6;
                temp_f2_2 = (temp_f8 * temp_f6) + (temp_f9 * temp_f5_2) + (temp_f7 * temp_f3_2);
                spv10.y = temp_f5_2;
                spv10.z = temp_f3_2;
                if (temp_f2_2 <= 0.0f) {
                    temp_f0_9 = temp_f2_2 * temp_f7;
                    temp_f1_2 = temp_f2_2 * temp_f8;
                    temp_f2_3 = temp_f2_2 * temp_f9;
                    spv30.z = temp_f0_9;
                    spv30.x = temp_f1_2;
                    spv30.y = temp_f2_3;
                    spv10.z = temp_f3_2 - temp_f0_9;
                    spv10.x = temp_f6 - temp_f1_2;
                    spv10.y = temp_f5_2 - temp_f2_3;
                }
                temp_f6_2 = spv0.x - M2C_FIELD(arg2, f32 *, 0);
                temp_f5_3 = spv0.y - M2C_FIELD(arg2, f32 *, 4);
                temp_f1_3 = M2C_FIELD(arg2, f32 *, 0x24);
                temp_f3_3 = spv0.z - M2C_FIELD(arg2, f32 *, 8);
                temp_f4_2 = M2C_FIELD(temp_6, f32 *, 4);
                temp_f0_10 = M2C_FIELD(temp_6, f32 *, 8);
                temp_f2_4 = (temp_f1_3 * temp_f6_2) + (temp_f4_2 * temp_f5_3) + (temp_f0_10 * temp_f3_3);
                spv30.x = temp_f6_2;
                spv30.y = temp_f5_3;
                spv30.z = temp_f3_3;
                if (temp_f2_4 < 0.0f) {
                    temp_f0_11 = temp_f2_4 * temp_f0_10;
                    temp_f1_4 = temp_f2_4 * temp_f1_3;
                    spv40.z = temp_f0_11;
                    temp_f2_5 = temp_f2_4 * temp_f4_2;
                    spv40.x = temp_f1_4;
                    spv40.y = temp_f2_5;
                    spv30.z = temp_f3_3 - temp_f0_11;
                    spv30.x = temp_f6_2 - temp_f1_4;
                    spv30.y = temp_f5_3 - temp_f2_5;
                }
                temp_f6_3 = (spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z);
                temp_f1_5 = sqrtf(temp_f6_3);
                var_f2 = temp_f1_5 - sqrtf((spv30.x * spv30.x) + (spv30.y * spv30.y) + (spv30.z * spv30.z));
                if (var_f2 < 0.0f) {
                    var_f2 = 0.0f;
                }
                if (temp_f6_3 > 9.9999994e-11f) {
                    temp_f0_12 = var_f2 * (1.0f / temp_f1_5);
                    spv10.z *= temp_f0_12;
                    spv10.x *= temp_f0_12;
                    spv10.y *= temp_f0_12;
                }
                temp_f0_13 = spv0.x + spv10.x;
                temp_f1_6 = spv0.y + spv10.y;
                temp_f2_6 = spv0.z + spv10.z;
                temp_f9_2 = M2C_FIELD(arg2, f32 *, 0);
                temp_f10 = M2C_FIELD(arg2, f32 *, 4);
                temp_f8_2 = M2C_FIELD(arg2, f32 *, 8);
                temp_f7_2 = temp_f0_13 - temp_f9_2;
                spv0.x = temp_f0_13;
                temp_f6_4 = temp_f1_6 - temp_f10;
                spv0.y = temp_f1_6;
                temp_f5_4 = temp_f2_6 - temp_f8_2;
                spv0.z = temp_f2_6;
                spv40.x = temp_f7_2;
                spv40.y = temp_f6_4;
                spv40.z = temp_f5_4;
                if (*arg3 != 0) {
                    if (((M2C_FIELD(arg5, f32 *, 0) * M2C_FIELD(arg2, f32 *, 0x24)) + (M2C_FIELD(arg5, f32 *, 4) * M2C_FIELD(temp_6, f32 *, 4)) + (M2C_FIELD(arg5, f32 *, 8) * M2C_FIELD(temp_6, f32 *, 8))) > 0.9f) {
                        temp_f1_7 = M2C_FIELD(arg4, f32 *, 0);
                        temp_f3_4 = M2C_FIELD(arg4, f32 *, 4);
                        temp_f0_14 = M2C_FIELD(arg4, f32 *, 8);
                        temp_f2_7 = (temp_f1_7 * temp_f7_2) + (temp_f3_4 * temp_f6_4) + (temp_f0_14 * temp_f5_4);
                        if (temp_f2_7 <= 0.0f) {
                            temp_f0_15 = temp_f5_4 - (temp_f2_7 * temp_f0_14);
                            temp_f1_8 = temp_f7_2 - (temp_f2_7 * temp_f1_7);
                            temp_f4_3 = temp_f8_2 + temp_f0_15;
                            temp_f2_8 = temp_f6_4 - (temp_f2_7 * temp_f3_4);
                            spv40.z = temp_f0_15;
                            temp_f3_5 = temp_f9_2 + temp_f1_8;
                            spv40.x = temp_f1_8;
                            temp_f0_16 = temp_f10 + temp_f2_8;
                            spv40.y = temp_f2_8;
                            spv0.z = temp_f4_3;
                            spv0.x = temp_f3_5;
                            spv0.y = temp_f0_16;
                            spv50.x = temp_f3_5;
                            spv50.y = temp_f0_16;
                            spv50.z = temp_f4_3;
                        }
                    }
                }
                *arg3 = 1;
                temp_f4_4 = spv0.x - M2C_FIELD(arg2, f32 *, 0);
                temp_f5_5 = spv0.y - M2C_FIELD(arg2, f32 *, 4);
                temp_f1_9 = spv0.z - M2C_FIELD(arg2, f32 *, 8);
                spv50.x = temp_f4_4;
                spv50.y = temp_f5_5;
                temp_f2_9 = (temp_f4_4 * temp_f4_4) + (temp_f5_5 * temp_f5_5) + (temp_f1_9 * temp_f1_9);
                M2C_FIELD(arg4, f32 *, 0) = temp_f4_4;
                spv50.z = temp_f1_9;
                M2C_FIELD(arg4, f32 *, 4) = temp_f5_5;
                M2C_FIELD(arg4, f32 *, 8) = temp_f1_9;
                if (temp_f2_9 > 9.9999994e-11f) {
                    temp_f0_17 = 1.0f / sqrtf(temp_f2_9);
                    M2C_FIELD(arg4, f32 *, 8) = (f32) (temp_f1_9 * temp_f0_17);
                    M2C_FIELD(arg4, f32 *, 0) = (f32) (temp_f4_4 * temp_f0_17);
                    M2C_FIELD(arg4, f32 *, 4) = (f32) (temp_f5_5 * temp_f0_17);
                }
                M2C_FIELD(arg5, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0x24);
                M2C_FIELD(arg5, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
                M2C_FIELD(arg5, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
            } else {
                goto block_37;
            }
        } else {
            goto block_37;
        }
    } else {
block_37:
        *arg3 = 0;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022DFC0);
#endif

extern "C" void *func_0022DB60__ext() __asm__("func_0022DB60");

extern "C" void *func_0022DB60__0022E560(void *) __asm__("func_0022DB60");
extern "C" void *func_0022E560(void *arg0) {
    void *temp_2;
    void *temp_3;
    void *var_2;

    var_2 = func_0022DB60__0022E560(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_3 != NULL) {
        temp_2 = M2C_FIELD(temp_3, void **, 0x3C);
        var_2 = (temp_2 == NULL) ? temp_3 : temp_2;
    }
    return var_2;
}

/* m2c --context */
struct func_0022E594_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
extern "C" void func_0022E594(void *arg0, s32 arg1) {
    void **temp_7;
    void *temp_2;

    temp_7 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_7 != NULL) {
        temp_2 = *temp_7;
        ((func_0022E594_V1 *)temp_7)->f(arg1, 0);
    }
}

struct N_0022E5C8 { N_0022E5C8 *next; s32 pad[4]; s32 v; };
struct IB_0022E5C8 {
    N_0022E5C8 *node;
    IB_0022E5C8(N_0022E5C8 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0022E5C8 &x) const { return node != x.node; }
};
struct I_0022E5C8 : IB_0022E5C8 {
    I_0022E5C8(N_0022E5C8 *x) : IB_0022E5C8(x) {}
    I_0022E5C8(const I_0022E5C8 &x) : IB_0022E5C8(x.node) {}
    I_0022E5C8 &operator++() { incr(); return *this; }
};
extern "C" void func_0022E5C8(void *arg0, s32 *arg1) {
    void *o = M2C_FIELD(arg0, void **, 0x24);
    if (o != NULL) {
        I_0022E5C8 it(M2C_FIELD(o, N_0022E5C8 **, 0x144));
        I_0022E5C8 e(0);
        for (; it != e; ++it)
            it.node->v = *arg1;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 979/979 seeds, cover 0.99; arm 24/24 states, cover 0.88 (drafted by LLM) */
extern "C" void func_00448F88__0022E61C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_004496C0__0022E61C(void *, void *, f32) __asm__("func_004496C0");
extern "C" f32 D_0063A778__0022E61C __asm__("D_0063A778");
extern "C" f32 D_0063A77C__0022E61C __asm__("D_0063A77C");
extern "C" f32 D_0063A780__0022E61C __asm__("D_0063A780");
extern "C" f32 D_0063A784__0022E61C __asm__("D_0063A784");
extern "C" f32 D_0063A788__0022E61C __asm__("D_0063A788");
extern "C" f32 D_0063A78C__0022E61C __asm__("D_0063A78C");
extern "C" f32 D_0063A790__0022E61C __asm__("D_0063A790");
extern "C" f32 D_0063A794__0022E61C __asm__("D_0063A794");
extern "C" f32 D_0063A798__0022E61C __asm__("D_0063A798");
extern "C" u8 *D_00605CB0__0022E61C __asm__("D_00605CB0");
extern "C" u8 D_006829A0__0022E61C[] __asm__("D_006829A0");
extern "C" u8 D_00682AA0__0022E61C[] __asm__("D_00682AA0");

extern "C" void func_0022E61C(u8 *dst, u8 *src, u8 *target)
{
    struct Frame {
        f32 direction[4];
        f32 axis[4];
        f32 temp[4];
        f32 matrix[16];
    } frame;
    f32 px = *(f32 *)(dst + 0x30);
    f32 py = *(f32 *)(dst + 0x34);
    f32 pz = *(f32 *)(dst + 0x38);
    f32 x = *(f32 *)(target + 0x00) - px;
    f32 y = *(f32 *)(target + 0x04) - py;
    f32 z = *(f32 *)(target + 0x08) - pz;
    f32 length2 = x * x + y * y + z * z;
    s32 i;
    s32 j;

    frame.direction[0] = x;
    frame.direction[1] = y;
    frame.direction[2] = z;

    if (D_0063A778__0022E61C < length2) {
        f32 sx = *(f32 *)(src + 0x20);
        f32 sy = *(f32 *)(src + 0x24);
        f32 sz = *(f32 *)(src + 0x28);
        f32 one = D_0063A77C__0022E61C;
        f32 inv = EE_RSQRT(one, length2);

        z = z * inv;
        x = x * inv;
        y = y * inv;

        frame.direction[2] = z;
        frame.direction[0] = x;
        frame.direction[1] = y;

        f32 dot = sx * x + sy * y + sz * z;

        if (dot < D_0063A780__0022E61C) {
            frame.axis[0] = -sx;
            frame.axis[1] = -sy;
            frame.axis[2] = -sz;
            func_00448F88__0022E61C(dst, frame.axis, src + 0x10, dst + 0x30);
            return;
        }

        if (dot < D_0063A784__0022E61C) {
            f32 az = x * sy - y * sx;
            f32 ay = z * sx - x * sz;
            f32 ax = y * sz - z * sy;
            f32 axisLength2 = ax * ax + ay * ay + az * az;

            frame.temp[2] = az;
            frame.axis[2] = az;
            frame.temp[1] = ay;
            frame.axis[1] = ay;
            frame.temp[0] = ax;
            frame.axis[0] = ax;

            if (D_0063A788__0022E61C < axisLength2) {
                f32 scale = EE_RSQRT(one, axisLength2);
                frame.axis[2] = az * scale;
                frame.axis[0] = ax * scale;
                frame.axis[1] = ay * scale;
            }

            for (i = 0; i < 16; ++i) {
                frame.matrix[i] = *(f32 *)(D_00682AA0__0022E61C + i * 4);
            }

            f32 angle;
            if (one < dot) {
                angle = 0.0f;
            } else if (dot < D_0063A78C__0022E61C) {
                angle = D_0063A790__0022E61C;
            } else {
                s32 index = (s32)(dot * D_0063A794__0022E61C);
                f32 value;
                if (dot < 0.0f) {
                    value = -*(f32 *)(D_00605CB0__0022E61C - index * 4);
                } else {
                    value = *(f32 *)(D_00605CB0__0022E61C + index * 4);
                }

                union {
                    f32 f;
                    u32 u;
                } magnitude;
                magnitude.f = value - D_0063A798__0022E61C;
                magnitude.u &= 0x7FFFFFFF;
                angle = magnitude.f;
            }

            func_004496C0__0022E61C(frame.matrix, frame.axis, angle);

            frame.temp[0] = *(f32 *)(dst + 0x30);
            frame.temp[1] = *(f32 *)(dst + 0x34);
            frame.temp[2] = *(f32 *)(dst + 0x38);

            for (i = 0; i < 0x40; i += 4) {
                *(s32 *)(dst + i) = *(s32 *)(src + i);
            }

            *(f32 *)(dst + 0x30) = *(f32 *)(D_006829A0__0022E61C + 0x00);
            *(f32 *)(dst + 0x34) = *(f32 *)(D_006829A0__0022E61C + 0x04);
            *(f32 *)(dst + 0x38) = *(f32 *)(D_006829A0__0022E61C + 0x08);

            f32 m[16];
            f32 v[16];
            f32 result[16];

            for (i = 0; i < 16; ++i) {
                m[i] = frame.matrix[i];
                v[i] = *(f32 *)(dst + i * 4);
            }

            for (i = 0; i < 16; i += 4) {
                for (j = 0; j < 4; ++j) {
                    f32 acc = m[j] * v[i];
                    acc = acc + m[4 + j] * v[i + 1];
                    acc = acc + m[8 + j] * v[i + 2];
                    if (i == 12) {
                        acc = acc + m[12 + j] * v[i + 3];
                    }
                    result[i + j] = acc;
                }
            }

            for (i = 0; i < 16; ++i) {
                *(f32 *)(dst + i * 4) = result[i];
            }

            *(f32 *)(dst + 0x38) = frame.temp[2];
            *(f32 *)(dst + 0x3C) = D_0063A77C__0022E61C;
            *(f32 *)(dst + 0x30) = frame.temp[0];
            *(f32 *)(dst + 0x34) = frame.temp[1];
            *(s32 *)(dst + 0x0C) = 0;
            *(s32 *)(dst + 0x1C) = 0;
            *(s32 *)(dst + 0x2C) = 0;
            return;
        }
    }

    frame.axis[0] = px;
    frame.axis[1] = py;
    frame.axis[2] = pz;

    for (i = 0; i < 0x40; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(src + i);
    }

    *(f32 *)(dst + 0x30) = frame.axis[0];
    *(f32 *)(dst + 0x38) = frame.axis[2];
    *(f32 *)(dst + 0x34) = frame.axis[1];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022E61C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0022D688", func_0022EBE8);
