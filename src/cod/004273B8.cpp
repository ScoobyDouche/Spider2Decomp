#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 98/98 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0030AD58__004273B8(void *) __asm__("func_0030AD58");
extern "C" void func_0030B3C0__004273B8(void *) __asm__("func_0030B3C0");
extern "C" s32 func_00324558__004273B8(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__004273B8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__004273B8(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_005623CC__004273B8(void *, void *, f32) __asm__("func_005623CC");
extern "C" M2C_UNK D_006073F8__004273B8 __asm__("D_006073F8");

extern "C" void func_004273B8(void *arg0, void *arg1) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    s64 (&sp)[1] = *(s64 (*)[1])(_sm2f + 0x0);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 * &sp54 = *(f32 * *)(_sm2f + 0x54);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f7;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_5;
    s32 temp_19;
    s32 temp_21;
    s32 temp_2_10;
    s32 temp_2_9;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_2;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_6;

    temp_16 = *((M2C_UNK *)((u8 *)&D_006073F8__004273B8 + (M2C_FIELD(arg0, s32 *, 0) * 4)));
    func_003B239C__004273B8(sp);
    func_003B2608__004273B8(sp, temp_16, 0x2C);
    temp_19 = func_00324558__004273B8(arg1, (s32) sp, 1);
    temp_16_2 = *((M2C_UNK *)((u8 *)&D_006073F8__004273B8 + (M2C_FIELD(arg0, s32 *, 4) * 4)));
    func_003B239C__004273B8(sp);
    func_003B2608__004273B8(sp, temp_16_2, 0x2C);
    temp_21 = func_00324558__004273B8(arg1, (s32) sp, 1);
    if (M2C_FIELD(temp_19, s32 *, 8) & 0x10000000) {
        func_0030AD58__004273B8((void *) temp_19);
    }
    temp_2 = M2C_FIELD(temp_19, void **, 0x30);
    temp_3 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    if (M2C_FIELD(temp_21, s32 *, 8) & 0x10000000) {
        func_0030AD58__004273B8((void *) temp_21);
    }
    temp_16_3 = M2C_FIELD(temp_21, s32 *, 0x30) + 0x30;
    if (M2C_FIELD(temp_19, s32 *, 8) & 0x10000000) {
        func_0030AD58__004273B8((void *) temp_19);
    }
    temp_2_3 = arg0 + 0xC;
    sp20 = M2C_FIELD(arg0, f32 *, 0xC);
    sp24 = M2C_FIELD(temp_2_3, f32 *, 4);
    sp28 = M2C_FIELD(temp_2_3, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(temp_19, void **, 0x30)));
    sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(temp_19, void **, 0x30)) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(temp_19, void **, 0x30)) + 0x20);
    sm2_port_vu0_lqc2(5, (char *)(long)(&sp20));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_sqc2(9, (char *)(long)(&sp30));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(M2C_FIELD(temp_19, void **, 0x30)), "r"(&sp20), "r"(&sp30) : "memory");
#endif
    temp_3_2 = arg0 + 0x30;
    sp10 = sp30;
    sp54 = &sp30;
    sp14 = sp34;
    sp18 = sp38;
    sp8 = M2C_FIELD(temp_16_3, f32 *, 8) + sp38;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(temp_16_3, f32 *, 0) + sp30);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) (M2C_FIELD(temp_16_3, f32 *, 4) + sp34);
    M2C_FIELD(temp_3_2, f32 *, 8) = sp8;
    if (M2C_FIELD(temp_19, s32 *, 8) & 0x10000000) {
        func_0030AD58__004273B8((void *) temp_19);
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 8);
    temp_6 = arg0 + 0x3C;
    temp_f1 = 1.0f - temp_f0;
    temp_2_4 = M2C_FIELD(temp_19, void **, 0x30);
    temp_3_3 = temp_2_4 + 0x30;
    temp_4 = temp_2_4 + 0x10;
    temp_f3 = temp_f1 * M2C_FIELD(temp_3, f32 *, 8);
    temp_5 = temp_2_4 + 0x20;
    temp_f4 = temp_f1 * M2C_FIELD(arg0, f32 *, 0x24);
    temp_f2 = temp_f0 * M2C_FIELD(temp_3_2, f32 *, 8);
    temp_f5 = temp_f0 * M2C_FIELD(arg0, f32 *, 0x30);
    temp_f1_2 = temp_f1 * M2C_FIELD(temp_3, f32 *, 4);
    sp28 = temp_f3;
    temp_f0_2 = temp_f0 * M2C_FIELD(temp_3_2, f32 *, 4);
    sp20 = temp_f4;
    sp24 = temp_f1_2;
    temp_f3_2 = temp_f3 + temp_f2;
    temp_f4_2 = temp_f4 + temp_f5;
    temp_f1_3 = temp_f1_2 + temp_f0_2;
    sp48 = temp_f2;
    sp18 = temp_f3_2;
    sp10 = temp_f4_2;
    sp14 = temp_f1_3;
    sp40 = temp_f5;
    sp44 = temp_f0_2;
    temp_f4_3 = temp_f4_2 - M2C_FIELD(temp_2_4, f32 *, 0x30);
    sp10 = temp_f4_3;
    temp_f1_4 = temp_f1_3 - M2C_FIELD(temp_3_3, f32 *, 4);
    sp14 = temp_f1_4;
    temp_f3_3 = temp_f3_2 - M2C_FIELD(temp_3_3, f32 *, 8);
    sp18 = temp_f3_3;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) ((temp_f4_3 * M2C_FIELD(temp_2_4, f32 *, 0)) + (temp_f1_4 * M2C_FIELD(temp_2_4, f32 *, 4)) + (temp_f3_3 * M2C_FIELD(temp_2_4, f32 *, 8)));
    sp8 = (temp_f4_3 * M2C_FIELD(temp_2_4, f32 *, 0x20)) + (temp_f1_4 * M2C_FIELD(temp_5, f32 *, 4)) + (temp_f3_3 * M2C_FIELD(temp_5, f32 *, 8));
    M2C_FIELD(temp_6, f32 *, 4) = (f32) ((temp_f4_3 * M2C_FIELD(temp_2_4, f32 *, 0x10)) + (temp_f1_4 * M2C_FIELD(temp_4, f32 *, 4)) + (temp_f3_3 * M2C_FIELD(temp_4, f32 *, 8)));
    M2C_FIELD(temp_6, f32 *, 8) = sp8;
    if (M2C_FIELD(temp_19, s32 *, 8) & 0x10000000) {
        func_0030AD58__004273B8((void *) temp_19);
    }
    temp_2_5 = M2C_FIELD(temp_19, void **, 0x30);
    temp_3_4 = arg0 + 0x48;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(temp_2_5, f32 *, 0x30);
    temp_2_6 = temp_2_5 + 0x30;
    M2C_FIELD(temp_3_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_6, f32 *, 4);
    M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_6, f32 *, 8);
    if (M2C_FIELD(temp_21, s32 *, 8) & 0x10000000) {
        func_0030AD58__004273B8((void *) temp_21);
    }
    temp_16_4 = M2C_FIELD(temp_21, s32 *, 0x30) + 0x30;
    if (M2C_FIELD(temp_19, s32 *, 8) & 0x10000000) {
        func_0030AD58__004273B8((void *) temp_19);
    }
    temp_2_7 = arg0 + 0x64;
    sp20 = M2C_FIELD(arg0, f32 *, 0x64);
    sp24 = M2C_FIELD(temp_2_7, f32 *, 4);
    sp28 = M2C_FIELD(temp_2_7, f32 *, 8);
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(temp_19, void **, 0x30)));
    sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(temp_19, void **, 0x30)) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(temp_19, void **, 0x30)) + 0x20);
    sm2_port_vu0_lqc2(5, (char *)(long)(&sp20));
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_sqc2(9, (char *)(long)(sp54));
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tsqc2 $vf9, 0x0(%2)" :  : "r"(M2C_FIELD(temp_19, void **, 0x30)), "r"(&sp20), "r"(sp54) : "memory");
#endif
    temp_2_8 = arg0 + 0x54;
    sp10 = sp30;
    sp14 = sp34;
    sp18 = sp38;
    sp8 = M2C_FIELD(temp_16_4, f32 *, 8) + sp38;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) (M2C_FIELD(temp_16_4, f32 *, 0) + sp30);
    M2C_FIELD(temp_2_8, f32 *, 4) = (f32) (M2C_FIELD(temp_16_4, f32 *, 4) + sp34);
    M2C_FIELD(temp_2_8, f32 *, 8) = sp8;
    temp_f6 = M2C_FIELD(arg0, f32 *, 0x24);
    temp_f5_2 = M2C_FIELD(temp_3_2, f32 *, 4) - M2C_FIELD(temp_3, f32 *, 4);
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x30) - temp_f6;
    temp_f4_4 = M2C_FIELD(temp_3_2, f32 *, 8) - M2C_FIELD(temp_3, f32 *, 8);
    temp_f3_4 = M2C_FIELD(arg0, f32 *, 0x18);
    temp_f7 = EE_DIV(1.0f, EE_SQRT((temp_f2_2 * temp_f2_2) + (temp_f5_2 * temp_f5_2) + (temp_f4_4 * temp_f4_4)));
    temp_f2_3 = temp_f2_2 * temp_f7;
    temp_f4_5 = temp_f4_4 * temp_f7;
    temp_f5_3 = temp_f5_2 * temp_f7;
    sp8 = temp_f4_5;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_f6 + (temp_f3_4 * temp_f2_3));
    M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) + (temp_f3_4 * temp_f5_3));
    M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) + (temp_f3_4 * temp_f4_5));
    temp_f3_5 = M2C_FIELD(arg0, f32 *, 0x1C);
    temp_f2_4 = temp_f3_5 * temp_f2_3;
    temp_f5_4 = temp_f3_5 * temp_f5_3;
    sp10 = temp_f2_4;
    temp_f3_6 = temp_f3_5 * temp_f4_5;
    sp14 = temp_f5_4;
    sp18 = temp_f3_6;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) - temp_f2_4);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) (M2C_FIELD(temp_3_2, f32 *, 4) - temp_f5_4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) (M2C_FIELD(temp_3_2, f32 *, 8) - temp_f3_6);
    func_005623CC__004273B8(&sp10, &sp50, M2C_FIELD(arg0, f32 *, 0x80));
    temp_3_5 = arg0 + 0x74;
    temp_f1_5 = EE_DIV(M2C_FIELD(arg0, f32 *, 0x70), sp50);
    temp_f2_5 = EE_CLAMP(temp_f1_5 * sp10);
    temp_f0_3 = EE_CLAMP(temp_f1_5 * sp18);
    temp_f1_6 = EE_CLAMP(temp_f1_5 * sp14);
    sp28 = temp_f0_3;
    M2C_FIELD(arg0, f32 *, 0x74) = temp_f2_5;
    sp20 = temp_f2_5;
    sp24 = temp_f1_6;
    M2C_FIELD(temp_3_5, f32 *, 4) = temp_f1_6;
    M2C_FIELD(temp_3_5, f32 *, 8) = temp_f0_3;
    temp_16_5 = *((M2C_UNK *)((u8 *)&D_006073F8__004273B8 + (M2C_FIELD(arg0, s32 *, 0) * 4)));
    func_003B239C__004273B8(&sp20);
    func_003B2608__004273B8(&sp20, temp_16_5, 0x2C);
    temp_2_9 = func_00324558__004273B8(arg1, (s32) &sp20, 1);
    M2C_FIELD(arg0, s32 *, 0x94) = temp_2_9;
    temp_2_10 = M2C_FIELD(temp_2_9, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x98) = temp_2_10;
    if (temp_2_10 != 0) {
        if (M2C_FIELD(temp_2_9, u8 *, 0x5A) & 1) {
            func_0030B3C0__004273B8((void *) temp_2_9);
        }
        temp_2_11 = M2C_FIELD(temp_2_9, void **, 0xC);
        temp_3_6 = arg0 + 0xA8;
        temp_4_2 = arg0 + 0xB4;
        M2C_FIELD(arg0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_2_11, f32 *, 0x30);
        temp_2_12 = temp_2_11 + 0x30;
        M2C_FIELD(temp_3_6, f32 *, 4) = (f32) M2C_FIELD(temp_2_12, f32 *, 4);
        M2C_FIELD(temp_3_6, f32 *, 8) = (f32) M2C_FIELD(temp_2_12, f32 *, 8);
        sp20 = 0.0f;
        sp28 = 0.0f;
        sp24 = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xB4) = sp20;
        M2C_FIELD(temp_4_2, f32 *, 4) = sp20;
        M2C_FIELD(temp_4_2, f32 *, 8) = sp28;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004273B8", func_004273B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_004279C4(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7, void *arg_sp0, void *arg_sp8, void *arg_sp10, void *arg_sp18) {
    void *temp_12;
    void *temp_13;
    void *temp_14;
    void *temp_15;
    void *temp_16;
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    temp_12 = arg0 + 0xC;
    temp_13 = arg0 + 0xC0;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    temp_14 = arg0 + 0xCC;
    M2C_FIELD(arg0, f32 *, 0x18) = fparg0;
    temp_15 = arg0 + 0xD8;
    M2C_FIELD(arg0, f32 *, 0x1C) = fparg1;
    temp_16 = arg0 + 0xE4;
    M2C_FIELD(arg0, f32 *, 8) = fparg2;
    temp_2 = arg_sp0;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x20) = arg4;
    M2C_FIELD(arg0, f32 *, 0x70) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x80) = fparg4;
    M2C_FIELD(arg0, f32 *, 0x84) = fparg5;
    M2C_FIELD(arg0, s32 *, 0x8C) = arg5;
    M2C_FIELD(arg0, s32 *, 0x90) = arg6;
    M2C_FIELD(arg0, s32 *, 0x9C) = arg7;
    M2C_FIELD(arg0, f32 *, 0xA0) = fparg6;
    M2C_FIELD(arg0, f32 *, 0xA4) = fparg7;
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(temp_13, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_13, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xCC) = (f32) M2C_FIELD(arg_sp8, f32 *, 0);
    M2C_FIELD(temp_14, f32 *, 4) = (f32) M2C_FIELD(arg_sp8, f32 *, 4);
    M2C_FIELD(temp_14, f32 *, 8) = (f32) M2C_FIELD(arg_sp8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) M2C_FIELD(arg_sp10, f32 *, 0);
    M2C_FIELD(temp_15, f32 *, 4) = (f32) M2C_FIELD(arg_sp10, f32 *, 4);
    M2C_FIELD(temp_15, f32 *, 8) = (f32) M2C_FIELD(arg_sp10, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) M2C_FIELD(arg_sp18, f32 *, 0);
    M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(arg_sp18, f32 *, 4);
    M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(arg_sp18, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004273B8", func_004279C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 169/169 seeds, cover 1.00; arm 71/71 states, cover 1.00 (drafted by LLM) */
extern "C" u8 D_00607480__00427AB0[] __asm__("D_00607480");
extern "C" void func_0058BBD4__00427AB0(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" void func_004279C4__00427AB0(void *, s32, s32, void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, void *, void *, void *, void *) __asm__("func_004279C4");
extern "C" void func_004273B8__00427AB0(void *, void *) __asm__("func_004273B8");

struct Frame_00427AB0 {
    f32 v[7][4];
    void *arg;
    s32 product;
    f32 *vec70;
    f32 *vec80;
    u8 *current;
    u32 unused[3];
};

extern "C" void func_00427AB0(void *arg)
{
    Frame_00427AB0 frame;
    f32 (*v)[4] = frame.v;
    u8 *base = D_00607480__00427AB0;
    u8 *p;
    u8 *q;
    s32 i;
    s32 n;
    s32 joint;
    f32 radius;
    f32 lower;
    f32 upper;
    f32 offset;
    union {
        u32 bits;
        f32 value;
    } angle;

    frame.arg = arg;
    frame.vec70 = v[5];
    frame.vec80 = v[6];

    p = base;
    do {
        func_0058BBD4__00427AB0(p, 0, 0x134);
        p += 0x134;
    } while ((s32)p < (s32)(base + 0xC08));

    for (i = 0; i < 5; ++i) {
        v[i][0] = 0.0f;
        v[i][1] = 0.0f;
        v[i][2] = 0.0f;
    }

    func_004279C4__00427AB0(base, 2, 0, v[0], 2, 0, -1, 0,
                  0.2f, 0.225f, 0.5f, 300.0f,
                  0.3f, 1.0f, 0.0f, 0.0f,
                  v[1], v[2], v[3], v[4]);

    v[0][0] = -0.15f;
    v[0][1] = 0.0f;
    v[0][2] = 0.0f;
    offset = v[0][0];

    v[0][0] = -0.35f;
    v[0][1] = 0.0f;
    v[0][2] = 0.0f;
    frame.current = base;

    v[1][0] = -1.0f;
    v[1][1] = 0.0f;
    v[1][2] = 0.0f;
    v[2][0] = -1.0f;
    v[2][1] = 0.0f;
    v[2][2] = 0.0f;

    v[5][0] = 0.0f;
    frame.vec70[1] = 1.0f;
    v[5][2] = 0.0f;
    v[6][0] = 0.0f;
    *(f32 *)(base + 0x60) = 0.18f;
    frame.vec80[1] = 1.0f;
    *(f32 *)(base + 0x64) = offset;
    *(f32 *)(base + 0x6C) = 0.0f;
    v[6][2] = 0.0f;
    *(f32 *)(base + 0x68) = 0.0f;

    p = base + 0x134;
    func_004279C4__00427AB0(p, 0, 0, v[0], 1, 1, 0, 2,
                  0.15f, 0.15f, 0.5f, 50.0f,
                  0.3f, 0.25f, -0.75f, 0.75f,
                  v[1], v[2], frame.vec70, frame.vec80);

    v[0][0] = -1.0f;
    n = *(s32 *)(p + 0xF0);
    v[0][1] = 0.0f;
    v[0][2] = 0.0f;
    *(f32 *)(p + 0x88) = 50.0f;

    q = p + 0xF4 + n * 12;
    *(f32 *)(q + 0x00) = v[0][0];
    *(f32 *)(q + 0x04) = v[0][1];
    *(f32 *)(q + 0x08) = v[0][2];

    v[0][0] = 0.0f;
    n = *(s32 *)(p + 0xF0);
    v[0][1] = 0.0f;
    v[0][2] = 0.0f;
    offset = v[0][0];
    angle.bits = 0x3F5F66F3;
    *(f32 *)(base + 0x258 + n * 4) = angle.value;

    v[0][0] = 0.0f;
    n = *(s32 *)(p + 0xF0) + 1;
    v[0][1] = 0.0f;
    v[0][2] = 0.0f;
    *(f32 *)(base + 0x198) = offset;
    *(s32 *)(p + 0xF0) = n;
    *(f32 *)(base + 0x1A0) = 0.0f;
    *(f32 *)(p + 0x60) = 0.0f;

    for (i = 2; i < 10; i += 2) {
        p = base + i * 0x134;

        if (i == 2) {
            joint = 12;
            lower = -1.6f;
            upper = -0.2f;
        } else if (i == 4) {
            joint = 5;
            lower = 0.2f;
            upper = 1.6f;
        } else {
            joint = i == 6 ? 15 : 8;
            lower = -0.6f;
            upper = 0.6f;
        }

        radius = i < 6 ? 0.1f : 0.15f;

        v[0][0] = 0.0f;
        v[0][1] = 0.0f;
        v[0][2] = 0.0f;

        v[1][0] = i < 6 ? -1.0f : 1.0f;
        v[1][1] = 0.0f;
        v[1][2] = 0.0f;
        v[2][0] = -1.0f;
        v[2][1] = 0.0f;
        v[2][2] = 0.0f;
        v[3][0] = 0.0f;
        *(f32 *)(p - 0x134 + 0x68) = 0.0f;
        v[3][1] = i < 6 ? 1.0f : -1.0f;
        v[3][2] = 0.0f;
        v[4][0] = 0.0f;
        v[4][1] = 1.0f;
        v[4][2] = 0.0f;

        func_004279C4__00427AB0(p, joint, joint + 1, v[0], 2, i, 0, 2,
                      radius, radius, 0.5f, 50.0f,
                      0.3f, 1.0f, lower, upper,
                      v[1], v[2], v[3], v[4]);

        v[0][0] = i < 6 ? -1.0f : 1.0f;
        n = *(s32 *)(p + 0xF0);
        v[0][1] = 0.0f;
        v[0][2] = 0.0f;

        q = p + 0xF4 + n * 12;
        *(f32 *)(q + 0x00) = v[0][0];
        *(f32 *)(q + 0x04) = v[0][1];
        *(f32 *)(q + 0x08) = v[0][2];

        n = *(s32 *)(p + 0xF0);
        v[0][0] = 0.0f;

        if (i < 6) {
            v[0][1] = 0.0f;
            *(f32 *)(p + 0x124 + n * 4) = 1.570796371f;
            v[0][2] = 1.0f;
        } else {
            v[0][1] = i == 6 ? 1.0f : -1.0f;
            angle.bits = 0x3F5F66F3;
            *(f32 *)(p + 0x124 + n * 4) = angle.value;
            v[0][2] = 0.0f;
        }

        n = *(s32 *)(p + 0xF0) + 1;
        if (i == 8) {
            frame.product = n * 12;
        }
        *(s32 *)(p + 0xF0) = n;

        q = p + 0xF4 + n * 12;
        *(f32 *)(q + 0x00) = v[0][0];
        *(f32 *)(q + 0x04) = v[0][1];
        *(f32 *)(q + 0x08) = v[0][2];

        v[0][0] = 0.0f;
        n = *(s32 *)(p + 0xF0);
        v[0][1] = 0.0f;
        v[0][2] = 0.0f;

        if (i < 6) {
            *(f32 *)(p + 0x124 + n * 4) = 2.164208412f;
        } else {
            angle.bits = 0x3FD67750;
            *(f32 *)(p + 0x124 + n * 4) = angle.value;
        }

        offset = v[0][0];
        n = *(s32 *)(p + 0xF0) + 1;

        if (i < 6) {
            *(f32 *)(p + 0x64) = offset;
            *(f32 *)(p + 0x60) = 0.0f;
            *(s32 *)(p + 0xF0) = n;
        } else if (i == 6) {
            *(f32 *)(p + 0x64) = offset;
            *(s32 *)(p + 0xF0) = n;
            *(f32 *)(p + 0x60) = 0.11f;
        } else {
            *(f32 *)(p + 0x60) = 0.11f;
            *(f32 *)(p + 0x64) = offset;
            *(s32 *)(p + 0xF0) = n;
        }

        *(f32 *)(p + 0x68) = 0.0f;
        v[0][0] = -0.15f;
        *(f32 *)(p + 0x6C) = 0.0f;
        v[0][1] = 0.0f;
        v[0][2] = 0.0f;

        v[1][0] = 0.0f;
        v[1][1] = 1.0f;
        v[1][2] = 0.0f;
        v[2][0] = 0.0f;
        v[2][1] = 1.0f;
        v[2][2] = 0.0f;
        v[3][0] = 1.0f;
        v[3][1] = 0.0f;
        v[3][2] = 0.0f;
        v[4][0] = 1.0f;
        v[4][1] = 0.0f;
        v[4][2] = 0.0f;

        p += 0x134;
        func_004279C4__00427AB0(p, joint + 1, joint + 2, v[0], 2, i + 1, i, 1,
                      radius, radius, 0.5f, 50.0f,
                      0.3f, i < 6 ? 0.5f : 0.25f,
                      -2.094395161f, -0.08726646751f,
                      v[1], v[2], v[3], v[4]);

        v[0][0] = -0.05f;

        if (i == 8) {
            *(f32 *)(p + 0x6C) = 0.0f;
            v[0][2] = 0.0f;
            v[0][1] = 0.0f;
            *(f32 *)(p + 0x60) = 0.1f;
            offset = v[0][0];
            *(f32 *)(p + 0x68) = 0.0f;
            *(f32 *)(p + 0x64) = offset;
        } else {
            *(f32 *)(p + 0x60) = i < 6 ? 0.075f : 0.1f;
            v[0][1] = 0.0f;
            v[0][2] = 0.0f;
            offset = v[0][0];

            if (i == 6) {
                *(f32 *)(p + 0x6C) = 0.0f;
            }

            v[0][0] = 0.0f;
            *(f32 *)(p + 0x64) = offset;
            v[0][1] = 0.0f;
            v[0][2] = 0.0f;

            if (i < 6) {
                *(f32 *)(p + 0x6C) = 0.0f;
            }
        }
    }

    do {
        func_004273B8__00427AB0(frame.current, frame.arg);
        frame.current += 0x134;
    } while ((s32)frame.current < (s32)(base + 0xC08));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004273B8", func_00427AB0);
#endif

extern "C" M2C_UNK func_0042BCCC();

extern "C" void func_00428888(void) {
    func_0042BCCC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004288A4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0xA;
    M2C_FIELD(arg0, s32 *, 8) = 0x2F;
    M2C_FIELD(arg0, s32 *, 0x20) = 9;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0x1E;
    M2C_FIELD(arg0, s32 *, 0) = 0xA;
    M2C_FIELD(arg0, s32 *, 4) = 0x2F;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xA;
    M2C_FIELD(arg0, s32 *, 0xC) = 0xA;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004273B8", func_004288A4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004273B8", func_004288D8);
