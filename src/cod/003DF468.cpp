#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.86 */
/* m2c --context */
extern "C" void func_003DB640__003DF468(void *, void *) __asm__("func_003DB640");
extern "C" s32 * func_00449214__003DF468(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__003DF468(void *, void *, f32) __asm__("func_004496C0");
extern "C" s32 func_00449A54__003DF468(void *) __asm__("func_00449A54");
extern "C" s64 func_00584398__003DF468(s64) __asm__("func_00584398");
extern "C" f32 func_0059FB00__003DF468(s64) __asm__("func_0059FB00");
extern "C" s64 func_0059FDF0__003DF468(f32) __asm__("func_0059FDF0");

extern "C" void func_003DF468(void *arg0, void *arg1, void *arg2) {
    u8 _sm2f[0x190] __attribute__((aligned(16)));
    s64 (&sp)[6] = *(s64 (*)[6])(_sm2f + 0x0);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp8C = *(f32 *)(_sm2f + 0x8C);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &sp9C = *(f32 *)(_sm2f + 0x9C);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spAC = *(f32 *)(_sm2f + 0xAC);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 &spB4 = *(f32 *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    f32 &spBC = *(f32 *)(_sm2f + 0xBC);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    f32 &spCC = *(f32 *)(_sm2f + 0xCC);
    f32 &spD0 = *(f32 *)(_sm2f + 0xD0);
    f32 &spD4 = *(f32 *)(_sm2f + 0xD4);
    f32 &spD8 = *(f32 *)(_sm2f + 0xD8);
    f32 &spDC = *(f32 *)(_sm2f + 0xDC);
    f32 &spE0 = *(f32 *)(_sm2f + 0xE0);
    f32 &spE4 = *(f32 *)(_sm2f + 0xE4);
    f32 &spE8 = *(f32 *)(_sm2f + 0xE8);
    f32 &spEC = *(f32 *)(_sm2f + 0xEC);
    f32 &spF0 = *(f32 *)(_sm2f + 0xF0);
    f32 &spF4 = *(f32 *)(_sm2f + 0xF4);
    f32 &spF8 = *(f32 *)(_sm2f + 0xF8);
    f32 &sp100 = *(f32 *)(_sm2f + 0x100);
    f32 &sp104 = *(f32 *)(_sm2f + 0x104);
    f32 &sp108 = *(f32 *)(_sm2f + 0x108);
    f32 &sp10C = *(f32 *)(_sm2f + 0x10C);
    f32 &sp110 = *(f32 *)(_sm2f + 0x110);
    f32 &sp114 = *(f32 *)(_sm2f + 0x114);
    f32 &sp118 = *(f32 *)(_sm2f + 0x118);
    f32 &sp11C = *(f32 *)(_sm2f + 0x11C);
    f32 &sp120 = *(f32 *)(_sm2f + 0x120);
    f32 &sp124 = *(f32 *)(_sm2f + 0x124);
    f32 &sp128 = *(f32 *)(_sm2f + 0x128);
    f32 &sp12C = *(f32 *)(_sm2f + 0x12C);
    f32 &sp130 = *(f32 *)(_sm2f + 0x130);
    f32 &sp134 = *(f32 *)(_sm2f + 0x134);
    f32 &sp138 = *(f32 *)(_sm2f + 0x138);
    f32 &sp13C = *(f32 *)(_sm2f + 0x13C);
    f32 &sp140 = *(f32 *)(_sm2f + 0x140);
    f32 &sp144 = *(f32 *)(_sm2f + 0x144);
    f32 &sp148 = *(f32 *)(_sm2f + 0x148);
    f32 &sp14C = *(f32 *)(_sm2f + 0x14C);
    f32 &sp150 = *(f32 *)(_sm2f + 0x150);
    f32 &sp154 = *(f32 *)(_sm2f + 0x154);
    f32 &sp158 = *(f32 *)(_sm2f + 0x158);
    f32 &sp15C = *(f32 *)(_sm2f + 0x15C);
    f32 &sp160 = *(f32 *)(_sm2f + 0x160);
    f32 &sp164 = *(f32 *)(_sm2f + 0x164);
    f32 &sp168 = *(f32 *)(_sm2f + 0x168);
    f32 &sp16C = *(f32 *)(_sm2f + 0x16C);
    f32 &sp170 = *(f32 *)(_sm2f + 0x170);
    f32 &sp174 = *(f32 *)(_sm2f + 0x174);
    f32 &sp178 = *(f32 *)(_sm2f + 0x178);
    f32 &sp17C = *(f32 *)(_sm2f + 0x17C);
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f8;
    f32 temp_f9;
    s32 var_2;
    void *temp_18;
    void *temp_19;
    void *temp_23;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_7;
    void *temp_8;

    var_2 = 1;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    func_003DB640__003DF468(arg0, sp);
    temp_f4 = ((*(f32 *)((u8 *)sp + 0x0)) * (*(f32 *)((u8 *)sp + 0x0))) + ((*(f32 *)((u8 *)sp + 0x4)) * (*(f32 *)((u8 *)sp + 0x4))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8)));
    M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg1, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(arg1, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    temp_f20 = M2C_FIELD(arg1, f32 *, 0xC);
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) ((*(f32 *)((u8 *)sp + 0x8)) * temp_f0);
        M2C_FIELD(arg1, f32 *, 0) = (f32) ((*(f32 *)((u8 *)sp + 0x0)) * temp_f0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) ((*(f32 *)((u8 *)sp + 0x4)) * temp_f0);
    }
    temp_18 = arg1 + 0x10;
    M2C_FIELD(arg1, f32 *, 0x10) = (*(f32 *)((u8 *)sp + 0xC));
    M2C_FIELD(temp_18, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x10));
    M2C_FIELD(temp_18, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x14));
    M2C_FIELD(arg1, f32 *, 0x1C) = temp_f20;
    temp_f3 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f1 = M2C_FIELD(temp_18, f32 *, 4);
    temp_f2 = M2C_FIELD(temp_18, f32 *, 8);
    temp_f0_2 = M2C_FIELD(temp_18, f32 *, 0xC);
    temp_f0_3 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0_2 * temp_f0_2);
    if (temp_f0_3 > 9.9999994e-11f) {
        temp_f1_2 = 1.0f / sqrtf(temp_f0_3);
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) (temp_f3 * temp_f1_2);
        M2C_FIELD(temp_18, f32 *, 4) = (f32) (M2C_FIELD(temp_18, f32 *, 4) * temp_f1_2);
        M2C_FIELD(temp_18, f32 *, 8) = (f32) (M2C_FIELD(temp_18, f32 *, 8) * temp_f1_2);
        M2C_FIELD(temp_18, f32 *, 0xC) = (f32) (M2C_FIELD(temp_18, f32 *, 0xC) * temp_f1_2);
    }
    temp_19 = arg1 + 0x20;
    M2C_FIELD(arg1, f32 *, 0x20) = (*(f32 *)((u8 *)sp + 0x18));
    M2C_FIELD(temp_19, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x1C));
    M2C_FIELD(temp_19, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x20));
    M2C_FIELD(arg1, f32 *, 0x2C) = temp_f20;
    temp_f3_2 = M2C_FIELD(arg1, f32 *, 0x20);
    temp_f1_3 = M2C_FIELD(temp_19, f32 *, 4);
    temp_f2_2 = M2C_FIELD(temp_19, f32 *, 8);
    temp_f0_4 = M2C_FIELD(temp_19, f32 *, 0xC);
    temp_f0_5 = (temp_f3_2 * temp_f3_2) + (temp_f1_3 * temp_f1_3) + (temp_f2_2 * temp_f2_2) + (temp_f0_4 * temp_f0_4);
    if (temp_f0_5 > 9.9999994e-11f) {
        temp_f1_4 = 1.0f / sqrtf(temp_f0_5);
        M2C_FIELD(arg1, f32 *, 0x20) = (f32) (temp_f3_2 * temp_f1_4);
        M2C_FIELD(temp_19, f32 *, 4) = (f32) (M2C_FIELD(temp_19, f32 *, 4) * temp_f1_4);
        M2C_FIELD(temp_19, f32 *, 8) = (f32) (M2C_FIELD(temp_19, f32 *, 8) * temp_f1_4);
        M2C_FIELD(temp_19, f32 *, 0xC) = (f32) (M2C_FIELD(temp_19, f32 *, 0xC) * temp_f1_4);
    }
    temp_2 = arg0 + 4;
    temp_23 = arg1 + 0x30;
    M2C_FIELD(arg1, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(temp_23, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_23, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    temp_f1_5 = sqrtf(((*(f32 *)((u8 *)sp + 0xC)) * (*(f32 *)((u8 *)sp + 0xC))) + ((*(f32 *)((u8 *)sp + 0x10)) * (*(f32 *)((u8 *)sp + 0x10))) + ((*(f32 *)((u8 *)sp + 0x14)) * (*(f32 *)((u8 *)sp + 0x14))));
    temp_f0_6 = sqrtf(((*(f32 *)((u8 *)sp + 0x18)) * (*(f32 *)((u8 *)sp + 0x18))) + ((*(f32 *)((u8 *)sp + 0x1C)) * (*(f32 *)((u8 *)sp + 0x1C))) + ((*(f32 *)((u8 *)sp + 0x20)) * (*(f32 *)((u8 *)sp + 0x20))));
    M2C_FIELD(arg1, f32 *, 0x3C) = 1.0f;
    sp34 = temp_f1_5;
    sp30 = temp_f20;
    M2C_FIELD(arg2, f32 *, 4) = temp_f1_5;
    sp38 = temp_f0_6;
    temp_f3_3 = sqrtf(((*(f32 *)((u8 *)sp + 0x0)) * (*(f32 *)((u8 *)sp + 0x0))) + ((*(f32 *)((u8 *)sp + 0x4)) * (*(f32 *)((u8 *)sp + 0x4))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8))));
    M2C_FIELD(arg2, f32 *, 8) = temp_f0_6;
    M2C_FIELD(&sp30, f32 *, 4) = 1.0f;
    M2C_FIELD(arg2, f32 *, 0) = temp_f3_3;
    sp38 = temp_f20;
    temp_f4_2 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f3_4 = M2C_FIELD(temp_18, f32 *, 4);
    if (((temp_f4_2 * sp30) + (temp_f3_4 * sp34)) < 0.9999f) {
        sp40 = temp_f20;
        M2C_FIELD(&sp40, f32 *, 4) = 1.0f;
        temp_f12 = (temp_f4_2 * sp40) + (temp_f3_4 * sp44);
        sp48 = temp_f20;
        if (temp_f12 < -0.9999f) {
            M2C_FIELD(arg1, f32 *, 0x10) = (f32) -temp_f4_2;
            M2C_FIELD(temp_18, f32 *, 8) = (f32) -M2C_FIELD(temp_18, f32 *, 8);
            M2C_FIELD(temp_18, f32 *, 4) = (f32) -temp_f3_4;
            temp_f0_7 = -M2C_FIELD(arg1, f32 *, 0x20);
            temp_f1_6 = -M2C_FIELD(temp_19, f32 *, 4);
            temp_f2_3 = -M2C_FIELD(temp_19, f32 *, 8);
            M2C_FIELD(arg1, f32 *, 0x20) = temp_f0_7;
            sp40 = temp_f0_7;
            M2C_FIELD(temp_19, f32 *, 8) = temp_f2_3;
            M2C_FIELD(temp_19, f32 *, 4) = temp_f1_6;
            sp44 = temp_f1_6;
            sp48 = temp_f2_3;
            M2C_FIELD(arg2, f32 *, 8) = (f32) -M2C_FIELD(arg2, f32 *, 8);
            M2C_FIELD(arg2, f32 *, 4) = (f32) -M2C_FIELD(arg2, f32 *, 4);
        } else {
            sp54 = 1.0f;
            sp50 = temp_f20;
            sp58 = temp_f20;
            temp_f2_4 = M2C_FIELD(temp_18, f32 *, 8);
            temp_f3_5 = (temp_f4_2 * sp54) - (M2C_FIELD(temp_18, f32 *, 4) * temp_f20);
            temp_f2_5 = temp_f2_4 * temp_f20;
            temp_f0_8 = -(temp_f2_4 * sp54);
            sp48 = temp_f3_5;
            sp68 = temp_f3_5;
            sp44 = temp_f2_5;
            sp64 = temp_f2_5;
            sp40 = temp_f0_8;
            sp60 = temp_f0_8;
            temp_f12_2 = -func_0059FB00__003DF468(func_00584398__003DF468(func_0059FDF0__003DF468(temp_f12)));
            sp70 = 1.0f;
            sp74 = temp_f20;
            sp78 = temp_f20;
            sp7C = temp_f20;
            sp80 = temp_f20;
            sp84 = 1.0f;
            sp88 = temp_f20;
            sp8C = temp_f20;
            sp90 = temp_f20;
            sp94 = temp_f20;
            sp98 = 1.0f;
            sp9C = temp_f20;
            spA0 = temp_f20;
            spA4 = temp_f20;
            spA8 = temp_f20;
            spAC = 1.0f;
            func_004496C0__003DF468(&sp70, &sp40, temp_f12_2);
            temp_f10 = M2C_FIELD(arg1, f32 *, 0);
            temp_f11 = M2C_FIELD(arg1, f32 *, 4);
            temp_f8 = M2C_FIELD(arg1, f32 *, 8);
            temp_f9 = M2C_FIELD(arg1, f32 *, 0x10);
            spB0 = temp_f10;
            spBC = M2C_FIELD(arg1, f32 *, 0xC);
            spB4 = temp_f11;
            spB8 = temp_f8;
            spC0 = temp_f9;
            temp_f6 = M2C_FIELD(arg1, f32 *, 0x20);
            spC4 = M2C_FIELD(temp_18, f32 *, 4);
            spC8 = M2C_FIELD(temp_18, f32 *, 8);
            spD0 = temp_f6;
            spCC = M2C_FIELD(temp_18, f32 *, 0xC);
            spD4 = M2C_FIELD(temp_19, f32 *, 4);
            spD8 = M2C_FIELD(temp_19, f32 *, 8);
            spE0 = M2C_FIELD(arg1, f32 *, 0x30);
            spDC = M2C_FIELD(temp_19, f32 *, 0xC);
            spE4 = M2C_FIELD(temp_23, f32 *, 4);
            spE8 = M2C_FIELD(temp_23, f32 *, 8);
            spE0 = temp_f20;
            spEC = M2C_FIELD(temp_23, f32 *, 0xC);
            spE4 = temp_f20;
            temp_f2_6 = M2C_FIELD(arg2, f32 *, 0);
            temp_f4_3 = M2C_FIELD(arg2, f32 *, 4);
            temp_f5 = M2C_FIELD(arg2, f32 *, 8);
            temp_f1_7 = (temp_f8 * temp_f2_6) + (M2C_FIELD(arg1, f32 *, 0x18) * temp_f4_3) + (M2C_FIELD(arg1, f32 *, 0x28) * temp_f5);
            temp_f6_2 = (temp_f10 * temp_f2_6) + (temp_f9 * temp_f4_3) + (temp_f6 * temp_f5);
            temp_f3_6 = (temp_f11 * temp_f2_6) + (M2C_FIELD(arg1, f32 *, 0x14) * temp_f4_3) + (M2C_FIELD(arg1, f32 *, 0x24) * temp_f5);
            sp58 = temp_f1_7;
            spF8 = temp_f1_7;
            sp50 = temp_f6_2;
            spF0 = temp_f6_2;
            sp54 = temp_f3_6;
            spF4 = temp_f3_6;
            sp178 = temp_f20;
            sp17C = 1.0f;
            spE8 = temp_f20;
            sp140 = 1.0f;
            sp144 = temp_f20;
            sp148 = temp_f20;
            sp14C = temp_f20;
            sp150 = temp_f20;
            sp154 = 1.0f;
            sp158 = temp_f20;
            sp15C = temp_f20;
            sp160 = temp_f20;
            sp164 = temp_f20;
            sp168 = 1.0f;
            sp16C = temp_f20;
            sp170 = temp_f20;
            sp174 = temp_f20;
#ifdef SM2_PORT
            sm2_port_vu0_lqc2(1, (char *)(long)(&sp70));
            sm2_port_vu0_lqc2(2, (char *)(long)(&sp70) + 0x10);
            sm2_port_vu0_lqc2(3, (char *)(long)(&sp70) + 0x20);
            sm2_port_vu0_lqc2(4, (char *)(long)(&sp70) + 0x30);
            sm2_port_vu0_lqc2(5, (char *)(long)(&spB0));
            sm2_port_vu0_lqc2(6, (char *)(long)(&spB0) + 0x10);
            sm2_port_vu0_lqc2(7, (char *)(long)(&spB0) + 0x20);
            sm2_port_vu0_lqc2(8, (char *)(long)(&spB0) + 0x30);
            sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
            sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
            sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
            sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
            sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
            sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
            sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
            sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
            sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
            sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
            sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
            sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
            sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
            sm2_port_vu0_sqc2(9, (char *)(long)(&sp140));
            sm2_port_vu0_sqc2(10, (char *)(long)(&sp140) + 0x10);
            sm2_port_vu0_sqc2(11, (char *)(long)(&sp140) + 0x20);
            sm2_port_vu0_sqc2(12, (char *)(long)(&sp140) + 0x30);
#else
            __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(&sp70), "r"(&spB0), "r"(&sp140) : "memory");
#endif
            sp14C = 0.0f;
            sp15C = 0.0f;
            sp16C = 0.0f;
            M2C_FIELD(&sp140, f32 *, 0x3C) = 1.0f;
            sp104 = sp144;
            sp108 = sp148;
            sp10C = sp14C;
            sp100 = sp140;
            sp110 = sp150;
            sp114 = M2C_FIELD(&sp150, f32 *, 4);
            sp118 = M2C_FIELD(&sp150, f32 *, 8);
            sp120 = sp160;
            sp11C = M2C_FIELD(&sp150, f32 *, 0xC);
            sp124 = M2C_FIELD(&sp160, f32 *, 4);
            sp128 = M2C_FIELD(&sp160, f32 *, 8);
            sp130 = sp170;
            sp12C = M2C_FIELD(&sp160, f32 *, 0xC);
            sp134 = M2C_FIELD(&sp170, f32 *, 4);
            sp138 = M2C_FIELD(&sp170, f32 *, 8);
            M2C_FIELD(arg1, f32 *, 0) = sp140;
            sp13C = M2C_FIELD(&sp170, f32 *, 0xC);
            M2C_FIELD(arg1, f32 *, 0x10) = sp150;
            M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(&sp100, f32 *, 4);
            M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(&sp100, f32 *, 8);
            M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(&sp110, f32 *, 4);
            M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(&sp110, f32 *, 8);
            M2C_FIELD(arg1, f32 *, 0x20) = sp160;
            M2C_FIELD(temp_19, f32 *, 8) = (f32) M2C_FIELD(&sp120, f32 *, 8);
            M2C_FIELD(temp_19, f32 *, 4) = (f32) M2C_FIELD(&sp120, f32 *, 4);
            temp_2_2 = func_00449A54__003DF468(&sp100);
            temp_3 = temp_2_2 + 0x10;
            temp_7 = temp_2_2 + 0x20;
            temp_8 = temp_2_2 + 0x30;
            sp140 = M2C_FIELD(temp_2_2, f32 *, 0);
            sp144 = M2C_FIELD(temp_2_2, f32 *, 4);
            sp148 = M2C_FIELD(temp_2_2, f32 *, 8);
            sp14C = M2C_FIELD(temp_2_2, f32 *, 0xC);
            sp150 = M2C_FIELD(temp_2_2, f32 *, 0x10);
            sp154 = M2C_FIELD(temp_3, f32 *, 4);
            sp158 = M2C_FIELD(temp_3, f32 *, 8);
            sp15C = M2C_FIELD(temp_3, f32 *, 0xC);
            sp160 = M2C_FIELD(temp_2_2, f32 *, 0x20);
            sp164 = M2C_FIELD(temp_7, f32 *, 4);
            sp168 = M2C_FIELD(temp_7, f32 *, 8);
            sp16C = M2C_FIELD(temp_7, f32 *, 0xC);
            sp170 = M2C_FIELD(temp_2_2, f32 *, 0x30);
            sp174 = M2C_FIELD(temp_8, f32 *, 4);
            sp178 = M2C_FIELD(temp_8, f32 *, 8);
            sp17C = M2C_FIELD(temp_8, f32 *, 0xC);
            func_00449214__003DF468(&spF0, &sp140, &sp50);
            M2C_FIELD(arg2, f32 *, 4) = spF4;
            M2C_FIELD(arg2, f32 *, 8) = spF8;
            M2C_FIELD(arg2, f32 *, 0) = spF0;
            if (spF0 < 0.0f) {
                M2C_FIELD(arg2, f32 *, 0) = (f32) -spF0;
            }
            temp_f0_9 = M2C_FIELD(arg2, f32 *, 4);
            if (temp_f0_9 < 0.0f) {
                M2C_FIELD(arg2, f32 *, 4) = (f32) -temp_f0_9;
            }
            temp_f0_10 = M2C_FIELD(arg2, f32 *, 8);
            if (temp_f0_10 < 0.0f) {
                M2C_FIELD(arg2, f32 *, 8) = (f32) -temp_f0_10;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003DF468);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003DFC78);

extern "C" void func_003E0B10(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003E0B10__003E0B18(s32) __asm__("func_003E0B10");
extern "C" M2C_UNK func_0058BBD4__003E0B18(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" M2C_UNK D_00686500__003E0B18 __asm__("D_00686500");

extern "C" s32 func_003E0B18(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    s32 sp0[4];
    u64 temp_5;
    void *temp_2;
    void *temp_6;

    temp_5 = arg1 & 0xFFFF;
    sp0[0] = arg2;
    M2C_FIELD(arg0, s8 *, 0x14) = (s8) temp_5;
    M2C_FIELD(arg0, s8 *, 0x15) = (s8) (temp_5 >> 8);
    func_0058BBD4__003E0B18(arg0 + 1, 0, 3);
    temp_2 = arg0 + 4;
    temp_6 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003E0B18, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003E0B18, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__003E0B18, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0) = 5;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 1) = (s8) sp0[0];
    M2C_FIELD(arg0, s8 *, 2) = (*(s8 *) ((s8 *) sp0 + 0x1));
    M2C_FIELD(arg0, s8 *, 3) = (*(s8 *) ((s8 *) sp0 + 0x2));
    func_003E0B10__003E0B18((s32) arg0);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003E0B18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003E0BF8 {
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
extern "C" u32 D_00686500__003E0BF8 __asm__("D_00686500");
extern "C" u32 D_00686504__003E0BF8 __asm__("D_00686504");
extern "C" float D_006613FC__003E0BF8 __asm__("D_006613FC");
extern "C" u32 D_00686508__003E0BF8 __asm__("D_00686508");
extern "C" void func_003E0B10__003E0BF8(s32) __asm__("func_003E0B10");
extern "C" s32 func_0058BBD4__003E0BF8(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" s32 func_003E0BF8(s32 param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, s32 param_7) {
  u8 *puVar1;
  u32 *puVar2;
  float fVar3;
  float fVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 &uStack_40 = *(u8 *)(_frame + 0x0);
  u8 &uStack_3f = *(u8 *)(_frame + 0x1);
  u8 &uStack_3e = *(u8 *)(_frame + 0x2);
  
  puVar1 = (u8 *)param_1;
  puVar1[0x14] = (char)(param_2 & 0xffffU);
  puVar1[0x15] = (char)((param_2 & 0xffffU) >> 8);
  func_0058BBD4__003E0BF8(puVar1 + 1,0,3);
  *(u32 *)(puVar1 + 4) = D_00686500__003E0BF8;
  fVar3 = D_006613FC__003E0BF8;
  *(u32 *)(puVar1 + 8) = D_00686504__003E0BF8;
  *(u32 *)(puVar1 + 0xc) = D_00686508__003E0BF8;
  *puVar1 = 7;
  puVar2 = (u32 *)param_4;
  *(u32 *)(puVar1 + 4) = *puVar2;
  *(u32 *)(puVar1 + 8) = puVar2[1];
  *(u32 *)(puVar1 + 0xc) = puVar2[2];
  puVar2 = (u32 *)param_5;
  *(u32 *)(puVar1 + 0x18) = *puVar2;
  *(u32 *)(puVar1 + 0x1c) = puVar2[1];
  *(u32 *)(puVar1 + 0x20) = puVar2[2];
  puVar2 = (u32 *)param_6;
  *(u32 *)(puVar1 + 0x24) = *puVar2;
  *(u32 *)(puVar1 + 0x28) = puVar2[1];
  *(u32 *)(puVar1 + 0x2c) = puVar2[2];
  puVar2 = (u32 *)param_7;
  *(u32 *)(puVar1 + 0x30) = *puVar2;
  *(u32 *)(puVar1 + 0x34) = puVar2[1];
  *(u32 *)(puVar1 + 0x38) = puVar2[2];
  *(float *)(puVar1 + 0x3c) =
       EE_SQRT(*(float *)(puVar1 + 0x20) * *(float *)(puVar1 + 0x20) +
            *(float *)(puVar1 + 0x1c) * *(float *)(puVar1 + 0x1c) +
            *(float *)(puVar1 + 0x18) * *(float *)(puVar1 + 0x18));
  *(float *)(puVar1 + 0x40) =
       EE_SQRT(*(float *)(puVar1 + 0x2c) * *(float *)(puVar1 + 0x2c) +
            *(float *)(puVar1 + 0x28) * *(float *)(puVar1 + 0x28) +
            *(float *)(puVar1 + 0x24) * *(float *)(puVar1 + 0x24));
  *(float *)(puVar1 + 0x44) =
       EE_SQRT(*(float *)(puVar1 + 0x38) * *(float *)(puVar1 + 0x38) +
            *(float *)(puVar1 + 0x34) * *(float *)(puVar1 + 0x34) +
            *(float *)(puVar1 + 0x30) * *(float *)(puVar1 + 0x30));
  fVar4 = EE_DIV(fVar3, *(float *)(puVar1 + 0x3c));
  *(float *)(puVar1 + 0x18) = *(float *)(puVar1 + 0x18) * fVar4;
  *(float *)(puVar1 + 0x1c) = *(float *)(puVar1 + 0x1c) * fVar4;
  *(float *)(puVar1 + 0x20) = *(float *)(puVar1 + 0x20) * fVar4;
  fVar4 = EE_DIV(fVar3, *(float *)(puVar1 + 0x40));
  *(float *)(puVar1 + 0x24) = *(float *)(puVar1 + 0x24) * fVar4;
  *(float *)(puVar1 + 0x28) = *(float *)(puVar1 + 0x28) * fVar4;
  *(float *)(puVar1 + 0x2c) = *(float *)(puVar1 + 0x2c) * fVar4;
  fVar3 = EE_DIV(fVar3, *(float *)(puVar1 + 0x44));
  *(float *)(puVar1 + 0x30) = *(float *)(puVar1 + 0x30) * fVar3;
  *(float *)(puVar1 + 0x34) = *(float *)(puVar1 + 0x34) * fVar3;
  *(float *)(puVar1 + 0x38) = *(float *)(puVar1 + 0x38) * fVar3;
  uStack_40 = (u8)param_3;
  uStack_3f = (u8)((u32)param_3 >> 8);
  uStack_3e = (u8)((u32)param_3 >> 0x10);
  puVar1[1] = uStack_40;
  puVar1[2] = uStack_3f;
  puVar1[3] = uStack_3e;
  func_003E0B10__003E0BF8(param_1);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003E0BF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 420/420 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u8 D_006630A0__003E0E78[] __asm__("D_006630A0");
extern "C" u8 D_006666C0__003E0E78[] __asm__("D_006666C0");

extern "C" u8 *func_003E0E78(u8 *a0, s32 a1, u8 *a2, u8 *a3, f32 a4) {
    *(u32 *)(a0 + 0x4) = (u32)D_006630A0__003E0E78;
    *(s32 *)(a0 + 0x0) = 0;
    *(u32 *)(a0 + 0x8) = (u32)a2;
    *(u32 *)(a0 + 0x10) = (u32)a2;

    s32 n = *(s32 *)(a2 + 0x0);

    u8 *p0 = a2 + 0x4;
    u8 *p1 = a2 + 0x4 + (((n < 2) ? 0 : 1) << 4);
    u8 *p2 = a2 + 0x4 + (((n < 3) ? 0 : 2) << 4);
    u8 *p3 = a2 + 0x4 + (((n < 4) ? 0 : 3) << 4);
    u8 *p4 = a2 + 0x4 + (((n < 5) ? 0 : 4) << 4);
    u8 *p5 = a2 + 0x4 + (((n < 6) ? 0 : 5) << 4);
    u8 *p6 = a2 + 0x4 + (((n < 7) ? 0 : 6) << 4);
    u8 *p7 = a2 + 0x4 + (((n < 8) ? 0 : 7) << 4);

    f32 cx = *(f32 *)(D_006666C0__003E0E78 + 0x0);
    f32 cw = *(f32 *)(D_006666C0__003E0E78 + 0xC);

    f32 v0x = *(f32 *)(p0 + 0x0);
    f32 v0y = *(f32 *)(p0 + 0x4);
    f32 v0z = *(f32 *)(p0 + 0x8);
    f32 v0w = *(f32 *)(p0 + 0xC);

    f32 v1x = *(f32 *)(p1 + 0x0);
    f32 v1y = *(f32 *)(p1 + 0x4);
    f32 v1z = *(f32 *)(p1 + 0x8);
    f32 v1w = *(f32 *)(p1 + 0xC);

    f32 v2x = *(f32 *)(p2 + 0x0);
    f32 v2y = *(f32 *)(p2 + 0x4);
    f32 v2z = *(f32 *)(p2 + 0x8);
    f32 v2w = *(f32 *)(p2 + 0xC);

    f32 v3x = *(f32 *)(p3 + 0x0);
    f32 v3y = *(f32 *)(p3 + 0x4);
    f32 v3z = *(f32 *)(p3 + 0x8);
    f32 v3w = *(f32 *)(p3 + 0xC);

    *(f32 *)(a0 + 0x20) = (cx * v0x) + (0.0f * v3x);
    *(f32 *)(a0 + 0x24) = (0.0f + v1x) + (0.0f * v3x);
    *(f32 *)(a0 + 0x28) = (0.0f + v2x) + (0.0f * v3x);
    *(f32 *)(a0 + 0x2C) = (cw * v0x) + (1.0f * v3x);

    *(f32 *)(a0 + 0x50) = ((cx * v0w) + 0.0f) + (0.0f * v3w);
    *(f32 *)(a0 + 0x54) = ((0.0f + v1w) + 0.0f) + (0.0f * v3w);
    *(f32 *)(a0 + 0x58) = ((0.0f + v2w) + 0.0f) + (0.0f * v3w);
    *(f32 *)(a0 + 0x5C) = ((cw * v0w) + 0.0f) + (1.0f * v3w);

    *(f32 *)(a0 + 0x30) = ((cx * v0y) + 0.0f) + (0.0f * v3y);
    *(f32 *)(a0 + 0x34) = ((0.0f + v1y) + 0.0f) + (0.0f * v3y);
    *(f32 *)(a0 + 0x38) = ((0.0f + v2y) + 0.0f) + (0.0f * v3y);
    *(f32 *)(a0 + 0x3C) = ((cw * v0y) + 0.0f) + (1.0f * v3y);

    *(f32 *)(a0 + 0x40) = ((cx * v0z) + 0.0f) + (0.0f * v3z);
    *(f32 *)(a0 + 0x44) = ((0.0f + v1z) + 0.0f) + (0.0f * v3z);
    *(f32 *)(a0 + 0x48) = ((0.0f + v2z) + 0.0f) + (0.0f * v3z);
    *(f32 *)(a0 + 0x4C) = ((cw * v0z) + 0.0f) + (1.0f * v3z);

    cx = *(f32 *)(D_006666C0__003E0E78 + 0x0);
    cw = *(f32 *)(D_006666C0__003E0E78 + 0xC);

    f32 v4x = *(f32 *)(p4 + 0x0);
    f32 v4y = *(f32 *)(p4 + 0x4);
    f32 v4z = *(f32 *)(p4 + 0x8);
    f32 v4w = *(f32 *)(p4 + 0xC);

    f32 v5x = *(f32 *)(p5 + 0x0);
    f32 v5y = *(f32 *)(p5 + 0x4);
    f32 v5z = *(f32 *)(p5 + 0x8);
    f32 v5w = *(f32 *)(p5 + 0xC);

    f32 v6x = *(f32 *)(p6 + 0x0);
    f32 v6y = *(f32 *)(p6 + 0x4);
    f32 v6z = *(f32 *)(p6 + 0x8);
    f32 v6w = *(f32 *)(p6 + 0xC);

    f32 v7x = *(f32 *)(p7 + 0x0);
    f32 v7y = *(f32 *)(p7 + 0x4);
    f32 v7z = *(f32 *)(p7 + 0x8);
    f32 v7w = *(f32 *)(p7 + 0xC);

    *(f32 *)(a0 + 0x60) = (cx * v4x) + (0.0f * v7x);
    *(f32 *)(a0 + 0x64) = (0.0f + v5x) + (0.0f * v7x);
    *(f32 *)(a0 + 0x68) = (0.0f + v6x) + (0.0f * v7x);
    *(f32 *)(a0 + 0x6C) = (cw * v4x) + (1.0f * v7x);

    *(f32 *)(a0 + 0x90) = ((cx * v4w) + 0.0f) + (0.0f * v7w);
    *(f32 *)(a0 + 0x94) = ((0.0f + v5w) + 0.0f) + (0.0f * v7w);
    *(f32 *)(a0 + 0x98) = ((0.0f + v6w) + 0.0f) + (0.0f * v7w);
    *(f32 *)(a0 + 0x9C) = ((cw * v4w) + 0.0f) + (1.0f * v7w);

    *(f32 *)(a0 + 0x70) = ((cx * v4y) + 0.0f) + (0.0f * v7y);
    *(f32 *)(a0 + 0x74) = ((0.0f + v5y) + 0.0f) + (0.0f * v7y);
    *(f32 *)(a0 + 0x78) = ((0.0f + v6y) + 0.0f) + (0.0f * v7y);
    *(f32 *)(a0 + 0x7C) = ((cw * v4y) + 0.0f) + (1.0f * v7y);

    *(f32 *)(a0 + 0x80) = ((cx * v4z) + 0.0f) + (0.0f * v7z);
    *(f32 *)(a0 + 0x84) = ((0.0f + v5z) + 0.0f) + (0.0f * v7z);
    *(f32 *)(a0 + 0x88) = ((0.0f + v6z) + 0.0f) + (0.0f * v7z);
    *(f32 *)(a0 + 0x8C) = ((cw * v4z) + 0.0f) + (1.0f * v7z);

    *(f32 *)(a0 + 0xA0) = *(f32 *)(a3 + 0x0);
    *(f32 *)(a0 + 0xA4) = *(f32 *)(a3 + 0x4);
    *(f32 *)(a0 + 0xA8) = *(f32 *)(a3 + 0x8);
    *(s32 *)(a0 + 0xB0) = a1;
    *(f32 *)(a0 + 0xAC) = a4;
    *(s32 *)(a0 + 0xB8) = 0;
    *(s32 *)(a0 + 0xB4) = 0;

    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003E0E78);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003DF468", D_006613FC);
