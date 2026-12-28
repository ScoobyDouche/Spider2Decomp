#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__004AF26C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004AF26C __asm__("D_006516F8");

extern "C" void func_004AF26C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004AF26C;
    if (temp_5 != 0) {
        func_003C7EF0__004AF26C(arg0, temp_5);
    }
}

struct E_004AF29C { s32 a, b, c, d, e; };
struct O_004AF29C { s32 a, b; u32 n; E_004AF29C *p; };
extern "C" void func_004AF29C(O_004AF29C *arg0, s32 arg1) {
    for (u32 i = 0; i < arg0->n; i++) {
        arg0->p[i].c += arg1;
    }
}

extern "C" M2C_UNK func_003C7EF0__004AF2E0(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004AF2E0 __asm__("D_006516F8");

extern "C" void func_004AF2E0(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004AF2E0;
    if (temp_5 != 0) {
        func_003C7EF0__004AF2E0(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 252/252 seeds, cover 1.00; arm 11/11 states, cover 0.53 */
extern "C" void func_004AC8E0__004AF310(s32, s32, M2C_UNK **, s8 *, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *) __asm__("func_004AC8E0");
extern "C" M2C_UNK D_00673E78__004AF310 __asm__("D_00673E78");
extern "C" M2C_UNK D_00673F00__004AF310 __asm__("D_00673F00");

extern "C" void func_004AF310(void *arg0, s32 arg1, s32 arg2) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    void * &sp4 = *(void * *)(_sm2f + 0x4);
    u32 &sp8 = *(u32 *)(_sm2f + 0x8);
    M2C_UNK &spC = *(M2C_UNK *)(_sm2f + 0xC);
    s32 &sp14 = *(s32 *)(_sm2f + 0x14);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
    s32 &sp20 = *(s32 *)(_sm2f + 0x20);
    M2C_UNK * &sp30 = *(M2C_UNK * *)(_sm2f + 0x30);
    void * &sp34 = *(void * *)(_sm2f + 0x34);
    u32 &sp38 = *(u32 *)(_sm2f + 0x38);
    s32 &sp3C = *(s32 *)(_sm2f + 0x3C);
    u16 &sp40 = *(u16 *)(_sm2f + 0x40);
    u16 &sp42 = *(u16 *)(_sm2f + 0x42);
    u16 &sp44 = *(u16 *)(_sm2f + 0x44);
    s32 &sp48 = *(s32 *)(_sm2f + 0x48);
    s32 &sp4C = *(s32 *)(_sm2f + 0x4C);
    s32 &sp50 = *(s32 *)(_sm2f + 0x50);
    s8 &sp60 = *(s8 *)(_sm2f + 0x60);
    s32 temp_11;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_4_2;
    u32 temp_3;
    void *temp_2;
    void *temp_2_3;
    void *temp_4_3;

    temp_2 = M2C_FIELD(arg0, void **, 0xC);
    sp30 = &D_00673F00__004AF310;
    M2C_FIELD(&sp30, void **, 4) = arg0;
    M2C_FIELD(&sp30, u32 *, 8) = 0U;
    temp_11 = M2C_FIELD(temp_2, s32 *, 0x10);
    M2C_ULD(sp3C) = M2C_UFIELD(temp_2, 0);
    M2C_ULD(sp44) = M2C_UFIELD(temp_2, 8);
    sp4C = temp_11;
    M2C_FIELD(&sp30, s32 *, 0x20) = 0;
    sp30 = &D_00673E78__004AF310;
    sp4 = M2C_FIELD(&sp30, void **, 4);
    sp8 = M2C_FIELD(&sp30, u32 *, 8);
    M2C_ULD(spC) = M2C_ULD(sp3C);
    M2C_ULD(sp14) = M2C_ULD(sp44);
    sp1C = temp_11;
    temp_2_2 = M2C_FIELD(&sp30, s32 *, 0x20);
    sp20 = temp_2_2;
    sp30 = &D_00673F00__004AF310;
    sp34 = sp4;
    sp38 = sp8;
    M2C_ULD(sp3C) = M2C_ULD(spC);
    M2C_ULD(sp44) = M2C_ULD(sp14);
    sp4C = sp1C;
    sp30 = &D_00673E78__004AF310;
    sp50 = temp_2_2;
    sp60 = 0;
    func_004AC8E0__004AF310(arg1, arg2, &sp30, &sp60, sp1C, &D_00673F00__004AF310, &D_00673E78__004AF310, temp_11, &D_00673E78__004AF310);
    sp8 = 0;
    temp_2_3 = M2C_FIELD(sp4, void **, 0xC);
    M2C_ULD(spC) = M2C_UFIELD(temp_2_3, 0);
    M2C_ULD(sp14) = M2C_UFIELD(temp_2_3, 8);
    sp1C = M2C_FIELD(temp_2_3, s32 *, 0x10);
    if (sp8 < (u32) (M2C_FIELD(sp4, s32 *, 8) - 1)) {
        do {
            temp_4 = (M2C_FIELD(sp, s32 *, 0xC) - 2) * 8;
            *(u16 *)&sp30 = *(u16 *)(temp_4 + M2C_FIELD(&spC, void **, 8));
            (*(s16 *) ((s8 *) &sp30 + 0x2)) = M2C_FIELD((temp_4 + M2C_FIELD(&spC, void **, 8)), u16 *, 2);
            sp38 |= 0xFFFFFF80;
            *(u16 *)&sp34 = M2C_FIELD((temp_4 + M2C_FIELD(&spC, void **, 8)), u16 *, 4);
            temp_4_2 = (M2C_FIELD(sp, s32 *, 0xC) - 1) * 8;
            sp40 = *(u16 *)(temp_4_2 + M2C_FIELD(&spC, void **, 8));
            sp42 = M2C_FIELD((temp_4_2 + M2C_FIELD(&spC, void **, 8)), u16 *, 2);
            sp48 |= 0xFFFFFF80;
            sp44 = M2C_FIELD((temp_4_2 + M2C_FIELD(&spC, void **, 8)), u16 *, 4);
            temp_3 = M2C_FIELD(sp, u32 *, 8) + 1;
            M2C_FIELD(sp, u32 *, 8) = temp_3;
            temp_4_3 = (temp_3 * 0x14) + M2C_FIELD(M2C_FIELD(sp, void **, 4), s32 *, 0xC);
            M2C_UCOPY(sp, 0xC, temp_4_3, 0, 16);
            M2C_FIELD(sp, s32 *, 0x1C) = (s32) M2C_FIELD(temp_4_3, s32 *, 0x10);
            M2C_FIELD(M2C_FIELD(&spC, void **, 8), u16 *, 0) = sp30;
            M2C_FIELD(M2C_FIELD(&spC, void **, 8), u16 *, 2) = (*(s16 *) ((s8 *) &sp30 + 0x2));
            M2C_FIELD(M2C_FIELD(&spC, void **, 8), u16 *, 4) = sp34;
            M2C_FIELD(M2C_FIELD(&spC, void **, 8), u16 *, 8) = sp40;
            M2C_FIELD(M2C_FIELD(&spC, void **, 8), u16 *, 0xA) = sp42;
            M2C_FIELD(M2C_FIELD(&spC, void **, 8), u16 *, 0xC) = sp44;
        } while ((u32) M2C_FIELD(sp, u32 *, 8) < (u32) (M2C_FIELD(M2C_FIELD(sp, void **, 4), s32 *, 8) - 1));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004AF26C", func_004AF310);
#endif

extern "C" M2C_UNK func_003C7EF0__004AF5C4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004AF5C4 __asm__("D_006744A0");

extern "C" void func_004AF5C4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004AF5C4;
    if (temp_5 != 0) {
        func_003C7EF0__004AF5C4(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004AF5F4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004AF5F4 __asm__("D_006744C8");

extern "C" void func_004AF5F4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004AF5F4;
    if (temp_5 != 0) {
        func_003C7EF0__004AF5F4(arg0, temp_5);
    }
}
