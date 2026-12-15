#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-15: a float was read through an int type (value converted); bits kept now (cvt_lint.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_00651D70__00346240 __asm__("D_00651D70");

extern "C" void func_00346240(void *arg0, void *arg1) {
    u8 _sm2f[0xD0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    M2C_UNK32 &spC = *(M2C_UNK32 *)(_sm2f + 0xC);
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
    M2C_UNK32 &sp4C = *(M2C_UNK32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    M2C_UNK32 &sp5C = *(M2C_UNK32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    M2C_UNK32 &sp6C = *(M2C_UNK32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp8C = *(f32 *)(_sm2f + 0x8C);
    f32 (&sp90)[4] = *(f32 (*)[4])(_sm2f + 0x90);
    f32 (&spA0)[4] = *(f32 (*)[4])(_sm2f + 0xA0);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 temp_f0;
    f32 temp_f10;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    temp_5 = arg1 + 0x10;
    temp_7 = arg1 + 0x20;
    temp_8 = arg1 + 0x30;
    sp0 = M2C_FIELD(arg1, f32 *, 0);
    sp4 = M2C_FIELD(arg1, f32 *, 4);
    sp8 = M2C_FIELD(arg1, f32 *, 8);
    spC = M2C_FIELD(arg1, M2C_UNK32 *, 0xC);
    sp10 = M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(&sp10, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(temp_5, M2C_UNK32 *, 0xC);
    sp20 = M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(&sp20, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(&sp20, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(&sp20, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(temp_7, M2C_UNK32 *, 0xC);
    sp30 = M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(&sp30, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(&sp30, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    M2C_FIELD(&sp30, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
    if (M2C_FIELD(arg0, s8 *, 0x46) != 0) {
#ifdef SM2_PORT
        sm2_port_vu0_lqc2(1, (char *)(long)(arg0));
        sm2_port_vu0_lqc2(2, (char *)(long)(arg0) + 0x10);
        sm2_port_vu0_lqc2(3, (char *)(long)(arg0) + 0x20);
        sm2_port_vu0_lqc2(4, (char *)(long)(arg0) + 0x30);
        sm2_port_vu0_lqc2(5, (char *)(long)(arg1));
        sm2_port_vu0_lqc2(6, (char *)(long)(arg1) + 0x10);
        sm2_port_vu0_lqc2(7, (char *)(long)(arg1) + 0x20);
        sm2_port_vu0_lqc2(8, (char *)(long)(arg1) + 0x30);
        sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
        sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
        sm2_port_vu0_op(0x4BE518BE); /* vmaddaz.xyzw $ACC, $vf3, $vf5z */
        sm2_port_vu0_op(0x4BE5224B); /* vmaddw.xyzw $vf9, $vf4, $vf5w */
        sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
        sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
        sm2_port_vu0_op(0x4BE618BE); /* vmaddaz.xyzw $ACC, $vf3, $vf6z */
        sm2_port_vu0_op(0x4BE6228B); /* vmaddw.xyzw $vf10, $vf4, $vf6w */
        sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
        sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
        sm2_port_vu0_op(0x4BE718BE); /* vmaddaz.xyzw $ACC, $vf3, $vf7z */
        sm2_port_vu0_op(0x4BE722CB); /* vmaddw.xyzw $vf11, $vf4, $vf7w */
        sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
        sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
        sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
        sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
        sm2_port_vu0_sqc2(9, (char *)(long)(&sp80));
        sm2_port_vu0_sqc2(10, (char *)(long)(&sp80) + 0x10);
        sm2_port_vu0_sqc2(11, (char *)(long)(&sp80) + 0x20);
        sm2_port_vu0_sqc2(12, (char *)(long)(&sp80) + 0x30);
#else
        __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddaz.xyzw $ACC, $vf3, $vf5z\n\tvmaddw.xyzw $vf9, $vf4, $vf5w\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddaz.xyzw $ACC, $vf3, $vf6z\n\tvmaddw.xyzw $vf10, $vf4, $vf6w\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddaz.xyzw $ACC, $vf3, $vf7z\n\tvmaddw.xyzw $vf11, $vf4, $vf7w\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(arg0), "r"(arg1), "r"(&sp80) : "memory");
#endif
        sp40 = sp80;
        sp44 = sp84;
        sp48 = sp88;
        sp4C = *(M2C_UNK32 *)&sp8C;
        sp50 = sp90[0];
        temp_f10 = M2C_FIELD(sp90, f32 *, 4);
        sp54 = temp_f10;
        sp58 = M2C_FIELD(sp90, f32 *, 8);
        sp60 = spA0[0];
        sp5C = M2C_FIELD(sp90, M2C_UNK32 *, 0xC);
        sp64 = M2C_FIELD(spA0, f32 *, 4);
        sp68 = M2C_FIELD(spA0, f32 *, 8);
        sp70 = spB0;
        sp6C = M2C_FIELD(spA0, M2C_UNK32 *, 0xC);
        sp74 = M2C_FIELD(&spB0, f32 *, 4);
        sp78 = M2C_FIELD(&spB0, f32 *, 8);
        temp_f0 = M2C_FIELD(&spB0, f32 *, 0xC);
        sp0 = sp80;
        sp7C = temp_f0;
        sp4 = sp84;
        M2C_FIELD(&sp10, M2C_UNK32 *, 0xC) = sp5C;
        M2C_FIELD(&sp20, M2C_UNK32 *, 0xC) = sp6C;
        M2C_FIELD(&sp30, f32 *, 0xC) = temp_f0;
        sp8 = sp88;
        spC = *(M2C_UNK32 *)&sp8C;
        sp10 = sp90[0];
        M2C_FIELD(&sp10, f32 *, 4) = temp_f10;
        M2C_FIELD(&sp10, f32 *, 8) = sp58;
        sp20 = sp60;
        M2C_FIELD(&sp20, f32 *, 4) = sp64;
        M2C_FIELD(&sp20, f32 *, 8) = sp68;
        sp30 = spB0;
        M2C_FIELD(&sp30, f32 *, 4) = sp74;
        M2C_FIELD(&sp30, f32 *, 8) = sp78;
    }
    sp4C = 0;
    temp_2 = arg0 + 0x10;
    temp_3 = arg0 + 0x20;
    temp_4 = arg0 + 0x30;
    sp58 = sp18;
    sp7C = D_00651D70__00346240;
    sp60 = sp20;
    sp64 = sp24;
    sp68 = sp28;
    sp70 = sp30;
    sp74 = sp34;
    sp78 = sp38;
    M2C_FIELD(arg0, f32 *, 0) = sp0;
    M2C_FIELD(arg0, f32 *, 4) = sp4;
    M2C_FIELD(arg0, f32 *, 8) = sp8;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xC) = sp4C;
    sp40 = sp0;
    sp44 = sp4;
    sp48 = sp8;
    sp50 = sp10;
    sp54 = sp14;
    sp5C = 0;
    sp6C = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = sp10;
    M2C_FIELD(temp_2, f32 *, 4) = sp14;
    M2C_FIELD(temp_2, f32 *, 8) = sp58;
    M2C_FIELD(temp_2, M2C_UNK32 *, 0xC) = sp5C;
    M2C_FIELD(arg0, f32 *, 0x20) = sp60;
    M2C_FIELD(temp_3, f32 *, 4) = sp64;
    M2C_FIELD(temp_3, f32 *, 8) = sp68;
    M2C_FIELD(temp_3, M2C_UNK32 *, 0xC) = sp6C;
    M2C_FIELD(arg0, f32 *, 0x30) = sp70;
    M2C_FIELD(temp_4, f32 *, 4) = sp74;
    M2C_FIELD(temp_4, f32 *, 8) = sp78;
    M2C_FIELD(temp_4, f32 *, 0xC) = sp7C;
    M2C_FIELD(arg0, s8 *, 0x46) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00346240", func_00346240);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00346240", D_00651D70);

INCLUDE_RODATA("asm/nonmatchings/cod/00346240", D_00651DD8);
