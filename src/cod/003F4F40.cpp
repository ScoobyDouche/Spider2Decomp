#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 596/596 seeds, cover 1.00; arm 24/24 states, cover 0.81 (drafted by LLM) */
extern "C" u8 *D_005E2710__003F4F40 __asm__("D_005E2710");
extern "C" f32 D_005E5444__003F4F40 __asm__("D_005E5444");
extern "C" f32 D_005E5448__003F4F40 __asm__("D_005E5448");
extern "C" f32 D_005E544C__003F4F40 __asm__("D_005E544C");
extern "C" f32 D_005E5450__003F4F40 __asm__("D_005E5450");
extern "C" s32 D_00608314__003F4F40 __asm__("D_00608314");
extern "C" s32 D_00608940__003F4F40 __asm__("D_00608940");

extern "C" void func_003D3188__003F4F40(void *) __asm__("func_003D3188");
extern "C" void *func_003E7534__003F4F40(s32, s32) __asm__("func_003E7534");
extern "C" f32 func_003ED778__003F4F40(void *) __asm__("func_003ED778");
extern "C" void func_003F4D3C__003F4F40(void *) __asm__("func_003F4D3C");
extern "C" void func_003F54DC__003F4F40(void *, f32, f32, f32) __asm__("func_003F54DC");
extern "C" void func_003F5E04__003F4F40(void *, s32, void *) __asm__("func_003F5E04");
extern "C" void func_00411694__003F4F40(void *, f32, f32, f32, f32, f32) __asm__("func_00411694");
extern "C" void func_004141F0__003F4F40(f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" s32 func_004326D8__003F4F40(s32, s32) __asm__("func_004326D8");
extern "C" s32 func_004326F8__003F4F40(s32, s32) __asm__("func_004326F8");
extern "C" void func_00448B18__003F4F40(void *, void *) __asm__("func_00448B18");
extern "C" void *func_00448BE4__003F4F40(void *, void *, void *) __asm__("func_00448BE4");
extern "C" s32 func_0050CA58__003F4F40(void) __asm__("func_0050CA58");
extern "C" s32 func_0050CA60__003F4F40(void) __asm__("func_0050CA60");
extern "C" void func_0051A590__003F4F40(s32) __asm__("func_0051A590");
extern "C" void func_0051A5E0__003F4F40(f32, f32, f32) __asm__("func_0051A5E0");
extern "C" void func_0051A648__003F4F40(f32, f32, f32, f32) __asm__("func_0051A648");
extern "C" void func_0051A6DC__003F4F40(f32 *, f32 *, f32 *) __asm__("func_0051A6DC");
extern "C" void func_0051BCE8__003F4F40(f32, f32, f32) __asm__("func_0051BCE8");

struct Frame003F4F40 {
    f32 mat40[16];
    f32 vec80[4];
    f32 vec90[4];
    f32 vecA0[4];
    f32 vecB0[4];
    f32 vecC0[4];
    f32 d0;
    f32 d4;
    f32 d8;
    f32 dc;
    f32 e0;
    f32 e4;
    f32 e8;
    f32 ec;
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fc;
    f32 v100;
    f32 v104;
    f32 v108;
    s32 s10c;
};

extern "C" void func_003F4F40(void *arg0, s32 arg1) {
    u8 *base = (u8 *)arg0;
    Frame003F4F40 frame;
    frame.s10c = arg1;

    f32 fov = func_003ED778__003F4F40(func_003E7534__003F4F40(D_00608314__003F4F40, 0)) * 0.6366202831f;
    f32 f20 = fov;
    D_005E5444__003F4F40 = fov;
    if (*(s32 *)(base + 0x70) != 0) {
        f20 = 1.0f;
    }
    D_005E5448__003F4F40 = EE_DIV(1.0f, fov);

    if (frame.s10c == 0) {
        if (func_004326D8__003F4F40(D_00608940__003F4F40, 1) != 0) {
            func_00411694__003F4F40(frame.mat40, 1.570795059f, 1.0f, D_005E544C__003F4F40, D_005E5450__003F4F40, 0.0f);
        } else {
            func_00411694__003F4F40(frame.mat40, f20 * 1.570795059f, 0.75f, D_005E544C__003F4F40, D_005E5450__003F4F40, 0.0f);
        }

        frame.vec80[0] = 0.0f;
        frame.vec80[1] = 0.0f;
        frame.vec80[2] = 0.0f;
        *(s32 *)(base + 0x90) = 0;

        func_004141F0__003F4F40(&frame.d0, &frame.d4, D_005E5444__003F4F40 * 0.7853975296f);
        f32 c = frame.d4;
        func_004141F0__003F4F40(&frame.d8, &frame.dc, D_005E5444__003F4F40 * 0.7853975296f);

        frame.vec90[0] = c;
        frame.vec90[1] = 0.0f;
        frame.vec90[2] = frame.d8;
        func_00448BE4__003F4F40(frame.vecA0, frame.vec80, frame.vec90);
        func_00448B18__003F4F40(base + 0x90, frame.vecA0);

        frame.vec90[0] = -frame.vec90[0];
        func_00448BE4__003F4F40(frame.vecA0, frame.vec80, frame.vec90);
        func_00448B18__003F4F40(base + 0x90, frame.vecA0);

        frame.vecB0[0] = 0.0f;
        frame.vecB0[1] = 0.0f;
        frame.vecB0[2] = D_005E5450__003F4F40;
        frame.vecC0[0] = 0.0f;
        frame.vecC0[1] = 0.0f;
        frame.vecC0[2] = -1.0f;
        func_00448BE4__003F4F40(frame.vecA0, frame.vecB0, frame.vecC0);
        func_00448B18__003F4F40(base + 0x90, frame.vecA0);

        if (func_004326D8__003F4F40(D_00608940__003F4F40, 1) != 0) {
            func_004141F0__003F4F40(&frame.e0, &frame.e4, D_005E5444__003F4F40 * 0.7853975296f);
            f32 ec = frame.e4;
            func_004141F0__003F4F40(&frame.e8, &frame.ec, D_005E5444__003F4F40 * 0.7853975296f);
            frame.vecA0[0] = 0.0f;
            frame.vecA0[1] = ec;
            frame.vecA0[2] = frame.e8;
            frame.vec90[0] = 0.0f;
            frame.vec90[1] = ec;
            frame.vec90[2] = frame.e8;
        } else {
            func_004141F0__003F4F40(&frame.f0, &frame.f4, D_005E5444__003F4F40 * 0.7853975296f);
            f32 fc = frame.f4;
            func_004141F0__003F4F40(&frame.f8, &frame.fc, D_005E5444__003F4F40 * 0.7853975296f);
            f32 z = frame.f8 * 0.75f;
            frame.vecA0[0] = 0.0f;
            frame.vecA0[1] = fc;
            frame.vecA0[2] = z;
            frame.vec90[0] = 0.0f;
            frame.vec90[1] = fc;
            frame.vec90[2] = z;
        }

        func_00448BE4__003F4F40(frame.vecA0, frame.vec80, frame.vec90);
        func_00448B18__003F4F40(base + 0x90, frame.vecA0);

        frame.vec90[1] = -frame.vec90[1];
        func_00448BE4__003F4F40(frame.vecA0, frame.vec80, frame.vec90);
        func_00448B18__003F4F40(base + 0x90, frame.vecA0);

        func_003F5E04__003F4F40(base, 3, frame.mat40);
    }

    func_0050CA60__003F4F40();
    func_0050CA58__003F4F40();
    func_0051A6DC__003F4F40(&frame.v100, &frame.v104, &frame.v108);
    func_0051BCE8__003F4F40(D_005E5444__003F4F40 * 89.99992371f, D_005E544C__003F4F40, D_005E5450__003F4F40);

    f32 fog = (f32)func_004326F8__003F4F40(D_00608940__003F4F40, 7);
    if (fog > 0.0f) {
        frame.vec80[0] = (f32)func_004326F8__003F4F40(D_00608940__003F4F40, 4) * 0.003921568859f;
        frame.vec80[1] = (f32)func_004326F8__003F4F40(D_00608940__003F4F40, 5) * 0.003921568859f;
        frame.vec80[2] = (f32)func_004326F8__003F4F40(D_00608940__003F4F40, 6) * 0.003921568859f;
        u8 *p = D_005E2710__003F4F40;
        *(f32 *)(p + 0x140) = frame.vec80[0];
        *(f32 *)(p + 0x144) = frame.vec80[1];
        *(f32 *)(p + 0x148) = frame.vec80[2];
        *(f32 *)(p + 0x14C) = frame.vec80[3];
        func_0051A590__003F4F40(1);
        func_0051A5E0__003F4F40(frame.vec80[0], frame.vec80[1], frame.vec80[2]);
        func_0051A648__003F4F40(fog, D_005E5450__003F4F40, 0.0f, 1.0f);
    }

    if (frame.s10c == 0) {
        func_003F4D3C__003F4F40(base);
        func_003F54DC__003F4F40(base, frame.v100, frame.v104, frame.v108);
        func_003D3188__003F4F40(base + 0x104);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F4F40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_004141F0__003F54DC(f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" void func_00449180__003F54DC(void *, void *, void *) __asm__("func_00449180");
extern "C" f32 D_005E5444__003F54DC __asm__("D_005E5444");
extern "C" u8 *D_005E5440__003F54DC __asm__("D_005E5440");
extern "C" f32 D_00661DE8__003F54DC __asm__("D_00661DE8");
extern "C" f32 D_00661DEC__003F54DC __asm__("D_00661DEC");
extern "C" f32 D_00661DF0__003F54DC __asm__("D_00661DF0");
extern "C" f32 D_00661DF4__003F54DC __asm__("D_00661DF4");
extern "C" f32 D_00686500__003F54DC[] __asm__("D_00686500");

extern "C" void func_003F54DC(u8 *self)
{
    struct {
        f32 v[3];
        f32 pad;
        f32 m[16];
        f32 a;
        f32 b;
        f32 c;
        f32 d;
    } s;
    s32 i = 0;
    f32 scale = D_00661DE8__003F54DC;

    func_004141F0__003F54DC(&s.a, &s.b, D_005E5444__003F54DC * scale);
    f32 angle = D_005E5444__003F54DC;
    f32 h = __builtin_fabsf(s.b);
    func_004141F0__003F54DC(&s.c, &s.d, angle * scale);

    *(s32 *)(self + 0x178) = 0;
    *(f32 *)(self + 0x17C) = D_00686500__003F54DC[0];
    f32 w = __builtin_fabsf(s.c);
    *(f32 *)(self + 0x180) = D_00686500__003F54DC[1];
    f32 ratio = D_00661DEC__003F54DC;
    *(f32 *)(self + 0x184) = D_00686500__003F54DC[2];

    f32 top = w * ratio;
    f32 neg = -w;
    f32 bottom = neg * ratio;
    s32 n;
    f32 *dst;

    s.v[1] = top;
    s.v[2] = h;
    n = *(s32 *)(self + 0x178) + 1;
    *(s32 *)(self + 0x178) = n;
    s.v[0] = neg;
    dst = (f32 *)(self + n * 0xC + 0x178 + 4);
    dst[0] = s.v[0];
    dst[1] = s.v[1];
    dst[2] = s.v[2];

    n = *(s32 *)(self + 0x178) + 1;
    s.v[1] = top;
    s.v[2] = h;
    *(s32 *)(self + 0x178) = n;
    s.v[0] = w;
    dst = (f32 *)(self + n * 0xC + 0x178 + 4);
    dst[0] = s.v[0];
    dst[1] = s.v[1];
    dst[2] = s.v[2];

    n = *(s32 *)(self + 0x178) + 1;
    s.v[0] = w;
    s.v[1] = bottom;
    *(s32 *)(self + 0x178) = n;
    s.v[2] = h;
    dst = (f32 *)(self + n * 0xC + 0x178 + 4);
    dst[0] = s.v[0];
    dst[1] = s.v[1];
    dst[2] = s.v[2];

    n = *(s32 *)(self + 0x178) + 1;
    s.v[1] = bottom;
    s.v[2] = h;
    *(s32 *)(self + 0x178) = n;
    s.v[0] = neg;
    dst = (f32 *)(self + n * 0xC + 0x178 + 4);
    dst[0] = s.v[0];
    dst[1] = s.v[1];
    dst[2] = s.v[2];

    n = *(s32 *)(self + 0x178) + 1;
    *(s32 *)(self + 0x178) = n;

    f32 *mat = (f32 *)(*(u8 **)(D_005E5440__003F54DC + 4) + 0x80);
    s.m[0] = mat[0];
    s.m[1] = mat[1];
    s.m[2] = mat[2];
    s.m[3] = mat[3];
    s.m[4] = mat[4];
    s.m[5] = mat[5];
    s.m[6] = mat[6];
    s.m[7] = mat[7];
    s.m[8] = mat[8];
    s.m[9] = mat[9];
    s.m[10] = mat[10];
    s.m[11] = mat[11];
    s.m[12] = mat[12];
    s.m[13] = mat[13];
    s.m[14] = mat[14];
    s.m[15] = mat[15];

    if (n != 0) {
        f32 *p = (f32 *)(self + 0x17C);
        s32 off = 4;
        f32 eps = D_00661DF0__003F54DC;
        f32 one = D_00661DF4__003F54DC;
        do {
            if (i > 0) {
                f32 x = p[0];
                f32 y = p[1];
                f32 z = p[2];
                f32 len = x * x + y * y + z * z;
                if (eps < len) {
                    f32 inv = EE_DIV(one, EE_SQRT(len));
                    z = z * inv;
                    x = x * inv;
                    p[2] = z;
                    y = y * inv;
                    p[0] = x;
                    p[1] = y;
                }
            }
            f32 *cur = (f32 *)(self + 0x178 + off);
            func_00449180__003F54DC(s.v, s.m, cur);
            i++;
            off += 0xC;
            cur[0] = s.v[0];
            cur[1] = s.v[1];
            cur[2] = s.v[2];
            p += 3;
        } while ((u32)i < *(u32 *)(self + 0x178));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F54DC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003F4F40", D_00661DF4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_006864F0__003F5804 __asm__("D_006864F0");
extern "C" M2C_UNK D_00686510__003F5804 __asm__("D_00686510");

extern "C" void func_003F5804(s32 arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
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
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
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
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 var_f3;
    f32 var_f3_2;
    void *temp_10;
    void *temp_11;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_9;

    temp_f1 = M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0);
    temp_f0 = M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(arg2, f32 *, 4);
    temp_f2 = M2C_FIELD(arg3, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8);
    sp40 = temp_f1;
    sp44 = temp_f0;
    var_f3 = sqrtf((temp_f1 * temp_f1) + (temp_f0 * temp_f0) + (temp_f2 * temp_f2));
    sp48 = temp_f2;
    if (var_f3 <= 0.000001f) {
        var_f3 = 1.0f;
        sp40 = M2C_FIELD(&D_006864F0__003F5804, f32 *, 0);
        sp44 = M2C_FIELD(&D_006864F0__003F5804, f32 *, 4);
        sp48 = M2C_FIELD(&D_006864F0__003F5804, f32 *, 8);
    }
    temp_f1_2 = 1.0f / var_f3;
    temp_f5 = M2C_FIELD(arg4, f32 *, 0);
    temp_f6 = M2C_FIELD(arg4, f32 *, 4);
    temp_f2_2 = sp40 * temp_f1_2;
    temp_f4 = sp44 * temp_f1_2;
    temp_f0_2 = sp48 * temp_f1_2;
    temp_f3 = M2C_FIELD(arg4, f32 *, 8);
    temp_f1_3 = (temp_f5 * temp_f2_2) + (temp_f6 * temp_f4) + (temp_f3 * temp_f0_2);
    sp48 = temp_f0_2;
    sp40 = temp_f2_2;
    sp44 = temp_f4;
    temp_f0_3 = temp_f1_3 * temp_f0_2;
    temp_f2_3 = temp_f1_3 * temp_f2_2;
    temp_f3_2 = temp_f3 - temp_f0_3;
    temp_f1_4 = temp_f1_3 * temp_f4;
    temp_f5_2 = temp_f5 - temp_f2_3;
    sp68 = temp_f0_3;
    sp58 = temp_f3_2;
    temp_f6_2 = temp_f6 - temp_f1_4;
    sp60 = temp_f2_3;
    sp64 = temp_f1_4;
    sp50 = temp_f5_2;
    var_f3_2 = sqrtf((temp_f5_2 * temp_f5_2) + (temp_f6_2 * temp_f6_2) + (temp_f3_2 * temp_f3_2));
    sp54 = temp_f6_2;
    if (var_f3_2 < 0.000001f) {
        sp70 = 0.0f;
        M2C_FIELD(&sp70, f32 *, 4) = 1.0f;
        temp_f5_3 = sp44 * sp44;
        temp_f1_5 = sp44 * sp40;
        temp_f0_4 = sp44 * sp48;
        temp_f3_3 = sp74 - temp_f5_3;
        temp_f4_2 = sp70 - temp_f1_5;
        sp78 = 0.0f;
        temp_f2_4 = -temp_f0_4;
        sp88 = temp_f0_4;
        sp64 = temp_f3_3;
        sp54 = temp_f3_3;
        sp80 = temp_f1_5;
        var_f3_2 = sqrtf((temp_f4_2 * temp_f4_2) + (temp_f3_3 * temp_f3_3) + (temp_f2_4 * temp_f2_4));
        sp84 = temp_f5_3;
        sp60 = temp_f4_2;
        sp68 = temp_f2_4;
        sp50 = temp_f4_2;
        sp58 = temp_f2_4;
        if (var_f3_2 < 0.000001f) {
            sp74 = sp78;
            sp70 = sp78;
            M2C_FIELD(&sp70, f32 *, 8) = 1.0f;
            temp_f5_4 = sp48 * sp48;
            temp_f1_6 = sp48 * sp40;
            temp_f0_5 = sp48 * sp44;
            temp_f4_3 = sp70 - temp_f1_6;
            sp98 = temp_f5_4;
            sp90 = temp_f1_6;
            temp_f2_5 = sp74 - temp_f0_5;
            temp_f3_4 = sp78 - temp_f5_4;
            sp94 = temp_f0_5;
            sp68 = temp_f3_4;
            sp58 = temp_f3_4;
            sp60 = temp_f4_3;
            var_f3_2 = sqrtf((temp_f4_3 * temp_f4_3) + (temp_f2_5 * temp_f2_5) + (temp_f3_4 * temp_f3_4));
            sp64 = temp_f2_5;
            sp50 = temp_f4_3;
            sp54 = temp_f2_5;
        }
    }
    temp_f0_6 = 1.0f / var_f3_2;
    temp_4 = (u8 *)&D_00686510__003F5804 + 0x10;
    temp_5 = (u8 *)&D_00686510__003F5804 + 0x20;
    temp_6 = (u8 *)&D_00686510__003F5804 + 0x30;
    temp_10 = arg1 + 0x10;
    temp_11 = arg1 + 0x20;
    temp_9 = arg1 + 0x30;
    temp_f5_5 = sp58 * temp_f0_6;
    temp_f2_6 = sp54 * temp_f0_6;
    temp_f1_7 = sp50 * temp_f0_6;
    sp0 = M2C_FIELD(&D_00686510__003F5804, f32 *, 0);
    sp8 = M2C_FIELD(&D_00686510__003F5804, f32 *, 8);
    spC = M2C_FIELD(&D_00686510__003F5804, f32 *, 0xC);
    sp10 = M2C_FIELD(&D_00686510__003F5804, f32 *, 0x10);
    sp4 = M2C_FIELD(&D_00686510__003F5804, f32 *, 4);
    temp_f0_7 = (temp_f5_5 * sp40) - (temp_f1_7 * sp48);
    temp_f4_4 = (temp_f1_7 * sp44) - (temp_f2_6 * sp40);
    temp_f3_5 = (temp_f2_6 * sp48) - (temp_f5_5 * sp44);
    sp54 = temp_f2_6;
    sp68 = temp_f4_4;
    sp58 = temp_f5_5;
    sp60 = temp_f3_5;
    sp70 = temp_f3_5;
    sp78 = temp_f4_4;
    sp50 = temp_f1_7;
    sp64 = temp_f0_7;
    sp74 = temp_f0_7;
    M2C_FIELD(&sp10, f32 *, 0xC) = (f32) M2C_FIELD(temp_4, f32 *, 0xC);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
    sp20 = M2C_FIELD(&D_00686510__003F5804, f32 *, 0x20);
    M2C_FIELD(&sp20, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(&sp20, f32 *, 0xC) = (f32) M2C_FIELD(temp_5, f32 *, 0xC);
    M2C_FIELD(&sp20, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    sp30 = M2C_FIELD(&D_00686510__003F5804, f32 *, 0x30);
    M2C_FIELD(&sp30, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(&sp30, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(&sp30, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
    temp_f2_7 = M2C_FIELD(arg2, f32 *, 0);
    temp_f0_8 = M2C_FIELD(arg2, f32 *, 8);
    temp_f3_6 = M2C_FIELD(arg2, f32 *, 4);
    sp0 = sp60;
    sp4 = sp50;
    sp8 = sp40;
    sp10 = sp64;
    sp14 = sp54;
    sp18 = sp44;
    sp20 = sp68;
    sp24 = sp58;
    sp28 = sp48;
    sp30 = -((temp_f2_7 * sp60) + (temp_f3_6 * sp64) + (temp_f0_8 * sp68));
    sp34 = -((temp_f2_7 * sp50) + (temp_f3_6 * sp54) + (temp_f0_8 * sp58));
    sp38 = -((temp_f2_7 * sp40) + (temp_f3_6 * sp44) + (temp_f0_8 * sp48));
    M2C_FIELD(arg1, f32 *, 0) = sp60;
    M2C_FIELD(arg1, f32 *, 4) = sp50;
    M2C_FIELD(arg1, f32 *, 8) = sp40;
    M2C_FIELD(arg1, f32 *, 0xC) = spC;
    M2C_FIELD(arg1, f32 *, 0x10) = sp64;
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
    M2C_FIELD(temp_10, f32 *, 0xC) = (f32) M2C_FIELD(&sp10, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x20) = sp20;
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&sp20, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&sp20, f32 *, 8);
    M2C_FIELD(temp_11, f32 *, 0xC) = (f32) M2C_FIELD(&sp20, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x30) = sp30;
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&sp30, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&sp30, f32 *, 8);
    M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(&sp30, f32 *, 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F5804);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003F5C70 {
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
extern "C" float D_00661E1C__003F5C70 __asm__("D_00661E1C");
extern "C" float D_006864F0__003F5C70 __asm__("D_006864F0");
extern "C" float D_00661E20__003F5C70 __asm__("D_00661E20");
extern "C" float D_006864F8__003F5C70 __asm__("D_006864F8");
extern "C" float D_006864F4__003F5C70 __asm__("D_006864F4");
extern "C" void func_003F5804__003F5C70(s32, void *, void *, void *, void *) __asm__("func_003F5804");
extern "C" void func_003F5E04__003F5C70(s32, s32, s32) __asm__("func_003F5E04");

extern "C" void func_003F5C70(void *param_1,void *param_2,void *param_3,void *param_4) {
  float fVar1;
  float fVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_70 = *(float *)(_frame + 0x0);
  float &fStack_6c = *(float *)(_frame + 0x4);
  float &fStack_68 = *(float *)(_frame + 0x8);
  u8 (&auStack_60)[64] = *(u8 (*)[64])(_frame + 0x10);
  
  *(u32 *)((int)param_1 + 8) = *(u32 *)param_2;
  fVar1 = D_00661E1C__003F5C70;
  *(u32 *)((int)param_1 + 0xc) = *(u32 *)((int)param_2 + 4);
  *(u32 *)((int)param_1 + 0x10) = *(u32 *)((int)param_2 + 8);
  *(u32 *)((int)param_1 + 0x14) = *(u32 *)param_4;
  *(u32 *)((int)param_1 + 0x18) = *(u32 *)((int)param_4 + 4);
  *(u32 *)((int)param_1 + 0x1c) = *(u32 *)((int)param_4 + 8);
  fStack_70 = *(float *)param_3 - *(float *)param_2;
  fStack_6c = *(float *)((int)param_3 + 4) - *(float *)((int)param_2 + 4);
  fStack_68 = *(float *)((int)param_3 + 8) - *(float *)((int)param_2 + 8);
  fVar2 = sqrtf(fStack_68 * fStack_68 + fStack_6c * fStack_6c + fStack_70 * fStack_70);
  if (fVar2 <= fVar1) {
    fStack_70 = D_006864F0__003F5C70;
    fStack_6c = D_006864F4__003F5C70;
    fStack_68 = D_006864F8__003F5C70;
    fVar2 = D_00661E20__003F5C70;
  }
  fVar2 = D_00661E20__003F5C70 / fVar2;
  *(float *)((int)param_1 + 0x20) = fStack_70 * fVar2;
  *(float *)((int)param_1 + 0x24) = fStack_6c * fVar2;
  *(float *)((int)param_1 + 0x28) = fStack_68 * fVar2;
  func_003F5804__003F5C70((s32)(int)param_1,auStack_60,param_2,param_3,param_4);
  func_003F5E04__003F5C70((s32)(int)param_1,1,(s32)(int)auStack_60);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F5C70);
#endif

extern "C" M2C_UNK func_003F5804__003F5DD8(void *, s32, s32, s32, s32) __asm__("func_003F5804");

extern "C" void func_003F5DD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003F5804__003F5DD8(arg0, arg0 + 0x30, arg1, arg2, arg3);
}

#ifdef NON_MATCHING
/* equivalent: eq 527/527 seeds, cover 0.76; arm 47/47 states, cover 1.00 (drafted by LLM) */
extern "C" u8 *func_00449A54__003F5E04(void *) __asm__("func_00449A54");

extern "C" void func_003F5E04(u8 *obj, s32 index, u8 *input)
{
    f32 frame[32] __attribute__((aligned(16)));
    f32 a[16];
    f32 b[16];
    u8 *base;
    u8 *src;
    u8 *dst;
    u8 *left;
    u8 *right;
    s32 i;
    s32 j;
    s32 pass;
    s32 offset;

    if (index == 1) {
        src = *(s32 *)(obj + 0x70) ? obj + 0x30 : input;
        base = *(u8 **)(obj + 0x04);
        dst = base + 0x140;

        for (i = 0; i < 0x40; i += 4)
            *(f32 *)(dst + i) = *(f32 *)(src + i);

        for (i = 0; i < 16; i++)
            frame[i] = *(f32 *)(input + i * 4);

        src = func_00449A54__003F5E04(frame);
        base = *(u8 **)(obj + 0x04);
        dst = base + 0x80;

        for (i = 0; i < 0x40; i += 4)
            *(f32 *)(dst + i) = *(f32 *)(src + i);
    }

    base = *(u8 **)(obj + 0x04);
    dst = base + ((u32)index << 6);

    for (i = 0; i < 0x40; i += 4)
        *(f32 *)(dst + i) = *(f32 *)(input + i);

    if (index != 1 && index != 3 && index != 4)
        return;

    for (pass = index == 1 ? 1 : 0; pass < 3; pass++) {
        base = *(u8 **)(obj + 0x04);

        if (pass == 0) {
            left = base + 0x100;
            right = base + 0xC0;
            offset = 0x180;
        } else if (pass == 1) {
            left = base + 0x180;
            right = base + 0x140;
            offset = 0x200;
        } else {
            left = base + 0xC0;
            right = base + 0x140;
            offset = 0x1C0;
        }

        for (i = 0; i < 16; i++)
            a[i] = *(f32 *)(left + i * 4);

        for (i = 0; i < 16; i++)
            b[i] = *(f32 *)(right + i * 4);

        for (i = 0; i < 16; i += 4) {
            for (j = 0; j < 4; j++) {
                f32 acc = a[j] * b[i];
                acc = acc + a[4 + j] * b[i + 1];
                acc = acc + a[8 + j] * b[i + 2];
                frame[16 + i + j] = acc + a[12 + j] * b[i + 3];
            }
        }

        for (i = 0; i < 16; i++)
            frame[i] = frame[16 + i];

        base = *(u8 **)(obj + 0x04);
        dst = base + offset;

        for (i = 0; i < 16; i++)
            *(f32 *)(dst + i * 4) = frame[i];
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F5E04);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003F6620 {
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
extern "C" float D_00661E24__003F6620 __asm__("D_00661E24");
extern "C" u32 D_00661E28__003F6620 __asm__("D_00661E28");
extern "C" void func_003F5E04__003F6620(s32, s32, s32) __asm__("func_003F5E04");
extern "C" s32 func_0050CA58__003F6620() __asm__("func_0050CA58");
extern "C" s32 func_0050CA60__003F6620() __asm__("func_0050CA60");

extern "C" void func_003F6620(void *param_1,float param_2,float param_3,float param_4,float param_5) {
  s32 lVar1;
  s32 lVar2;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_60)[6] = *(float (*)[6])(_frame + 0x0);
  u32 &uStack_48 = *(u32 *)(_frame + 0x18);
  u32 &uStack_44 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x20);
  u32 &uStack_3c = *(u32 *)(_frame + 0x24);
  u32 &uStack_38 = *(u32 *)(_frame + 0x28);
  u32 &uStack_34 = *(u32 *)(_frame + 0x2C);
  float &fStack_30 = *(float *)(_frame + 0x30);
  float &fStack_2c = *(float *)(_frame + 0x34);
  u32 &uStack_28 = *(u32 *)(_frame + 0x38);
  u32 &uStack_24 = *(u32 *)(_frame + 0x3C);
  
  *(float *)((int)param_1 + 0x7c) = param_4;
  *(float *)((int)param_1 + 0x80) = param_5;
  *(float *)((int)param_1 + 0x78) = param_3;
  *(float *)((int)param_1 + 0x74) = param_2;
  *(float *)((int)param_1 + 0x84) = param_5 - param_4;
  lVar1 = func_0050CA58__003F6620();
  lVar2 = func_0050CA60__003F6620();
  afStack_60[1] = 0.0f;
  afStack_60[0] = (float)(int)lVar1 * D_00661E24__003F6620;
  afStack_60[5] = (float)-(int)lVar2 * D_00661E24__003F6620;
  afStack_60[2] = 0.0f;
  afStack_60[3] = 0.0f;
  afStack_60[4] = 0.0f;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_38 = D_00661E28__003F6620;
  uStack_24 = D_00661E28__003F6620;
  uStack_28 = 0;
  fStack_30 = param_2;
  fStack_2c = param_3;
  func_003F5E04__003F6620((s32)(int)param_1,4,(s32)(int)afStack_60);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6620);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" f32 D_00661E34__003F6714 __asm__("D_00661E34");

extern "C" s32 *func_003F6714(void *arg0) {
    f32 sp0;
    s32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    f32 temp_f0;
    f32 var_f0;
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_3 = arg0 + 0x14;
    M2C_FIELD(arg0, f32 *, 4) = 1.0f;
    temp_2 = arg0 + 4;
    M2C_FIELD(temp_2, f32 *, 0xC) = 1.0f;
    M2C_FIELD(temp_2, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_2, f32 *, 8) = 1.0f;
    sp0 = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x28) = 16.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 1.0f;
    sp8 = 0;
    spC = 0;
    sp4 = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = sp0;
    M2C_FIELD(temp_3, f32 *, 4) = sp0;
    M2C_FIELD(temp_3, M2C_UNK32 *, 8) = sp8;
    M2C_FIELD(temp_3, M2C_UNK32 *, 0xC) = spC;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x28) - M2C_FIELD(arg0, f32 *, 0x24);
    if (temp_f0 != sp0) {
        var_f0 = 1.0f / temp_f0;
    } else {
        var_f0 = D_00661E34__003F6714;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = var_f0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6714);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003F4F40", D_00661E34);

extern "C" void func_003F67D8(void *arg0, f32 fparg0) {
    f32 temp_f2;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0x28) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x24) = fparg0;
    if (temp_f2 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (1.0f / temp_f2);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = 1e10f;
}

/* m2c --context */

extern "C" void func_003F6828(void *arg0, f32 fparg0) {
    f32 temp_f2;

    temp_f2 = fparg0 - M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x28) = fparg0;
    if (temp_f2 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (1.0f / temp_f2);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) 1e+10f;
}

#ifdef NON_MATCHING
/* equivalent: eq 29/29 seeds, cover 1.00 */
/* hand repair: 32-byte unaligned name copy into the frame, string hash at sp+0x20; returns v0 */
extern "C" void func_003B239C__003F6878(void *) __asm__("func_003B239C");
extern "C" void *func_0051473C__003F6878(void *) __asm__("func_0051473C");
extern "C" s32 func_0058B900__003F6878(s32, s32, s32, void *) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003F6878(s32) __asm__("func_0058B948");
extern "C" s32 func_0058C688__003F6878(void *, void *, s32) __asm__("func_0058C688");
extern "C" s32 func_0058F980__003F6878(void *) __asm__("func_0058F980");
struct q_003F6878 { u64 v[4]; } __attribute__((packed));

extern "C" void *func_003F6878(u8 *p, s32 a1, s32 a2, u8 *vm) {
    u8 fr[0x40] __attribute__((aligned(16)));
    s32 k;
    func_003B239C__003F6878(fr);
    q_003F6878 *src = *(q_003F6878 **)(vm + 4);
    u64 *d = (u64 *)fr;
    d[0] = src->v[0]; d[1] = src->v[1]; d[2] = src->v[2]; d[3] = src->v[3];
    *(q_003F6878 **)(vm + 4) = src + 1;
    if (*(s8 *)fr == 0) {
        *(u32 *)(p + 0x38) = 0;
        return src + 1;
    }
    for (k = 3; k >= 0; k--) *(u64 *)(fr + 0x20 + k * 8) = 0;
    *(u32 *)(fr + 0x20) = 0;
    s32 w2 = (s32)d[2], w3 = (s32)d[3];
    s8 *c = (s8 *)fr;
    if (*c != 0) {
        do {
            u32 h = *(u32 *)(fr + 0x20);
            u32 r = (h >> 27) | (h << 5);
            s32 x;
            if (func_0058B900__003F6878(*c, w2, w3, vm) == 0) x = *c;
            else x = func_0058B948__003F6878(*c);
            *(u32 *)(fr + 0x20) = r ^ x;
            c++;
        } while (*c != 0);
    }
    func_0058C688__003F6878(fr + 0x24, fr, 0x1b);
    func_0058F980__003F6878(fr + 0x24);
    void *r = func_0051473C__003F6878(fr + 0x20);
    *(void **)(p + 0x38) = r;
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6878);
#endif

/* m2c --context */
extern "C" s32 * func_0030FFD8__003F69C8(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" s32 * func_003F6714__003F69C8(void *) __asm__("func_003F6714");
extern "C" void *func_003C7EA0__003F69C8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 D_005E1CB8__003F69C8 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00665BC8__003F69C8 __asm__("D_00665BC8");

extern "C" s32 *func_003F69C8(void *arg0, s32 arg1, s32 arg2) {
    func_0030FFD8__003F69C8(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_00665BC8__003F69C8;
    if (D_005E1CB8__003F69C8 == 0) {
        M2C_SFIELD(arg0, s32 **, 0x90) = func_003F6714__003F69C8(func_003C7EA0__003F69C8(0x48));
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00310028(void *, s32);
extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_00665BC8;

extern "C" void func_003F6A1C(void *arg0, s32 arg1) {
    s32 temp_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00665BC8;
    if (D_005E1CB8 == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x90);
        if (temp_4 != 0) {
            func_003C7EF0(temp_4);
        }
    }
    func_00310028(arg0, arg1);
}

extern "C" void func_003F6A80(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0030AD58__003F6A88(void *) __asm__("func_0030AD58");
extern "C" struct V3_003F6A88 { f32 x, y, z;
  V3_003F6A88() {}
  V3_003F6A88(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_003F6A88 operator-(const V3_003F6A88 &o) const { return V3_003F6A88(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_003F6A88(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_2_2;

    if (*M2C_FIELD(arg0, s32 **, 0x90) != 2) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F6A88(arg0);
        }
        temp_2 = M2C_FIELD(arg0, void **, 0x30);
        temp_2_2 = temp_2 + 0x30;
        V3_003F6A88 v3d = *(V3_003F6A88 *)((char *)arg1 + 0) - *(V3_003F6A88 *)((char *)temp_2 + 48);
        return sqrtf(v3d.lenSq());
    }
    return 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6A88);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003F6B38(void *) __asm__("func_0030AD58");
extern "C" struct V3_003F6B38 { f32 x, y, z;
  V3_003F6B38() {}
  V3_003F6B38(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_003F6B38 operator-(const V3_003F6B38 &o) const { return V3_003F6B38(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_003F6B38(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f5;
    void *temp_2;
    void *temp_2_2;

    if (*M2C_FIELD(arg0, s32 **, 0x90) != 2) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F6B38(arg0);
        }
        temp_2 = M2C_FIELD(arg0, void **, 0x30);
        V3_003F6B38 v3d = *(V3_003F6B38 *)((char *)arg1 + 0) - *(V3_003F6B38 *)((char *)temp_2 + 48);
        temp_2_2 = temp_2 + 0x30;
        temp_f5 = M2C_FIELD(arg1, f32 *, 0xC);
        temp_f0 = v3d.lenSq();
        if ((temp_f5 * temp_f5) < temp_f0) {
            return sqrtf(temp_f0) - temp_f5;
        }
        goto block_5;
    }
block_5:
    return 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6B38);
#endif

extern "C" void func_003F6C00(void) {
}

extern "C" M2C_UNK func_00310098(s32);
extern "C" M2C_UNK func_003108F0();

extern "C" void func_003F6C08(s32 arg0) {
    func_003108F0();
    func_00310098(arg0);
}

extern "C" M2C_UNK func_00311230__003F6C34(void *, s32, s32, s32 *) __asm__("func_00311230");
extern "C" M2C_UNK func_003F6878__003F6C34(s32, s32, s32, s32 *) __asm__("func_003F6878");

extern "C" void func_003F6C34(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 temp_5;
    u32 temp_2;

    func_00311230__003F6C34(arg0, arg1, arg2, arg3);
    temp_5 = *arg3;
    temp_2 = 4 - (temp_5 & 3);
    if (temp_2 < 4U) {
        *arg3 = temp_5 + temp_2;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) *arg3;
    *arg3 += 0x48;
    func_003F6878__003F6C34((M2C_FIELD(arg0, s32 *, 0x90)), arg1, (M2C_FIELD(arg0, s32 *, 0x90)), arg3);
}

/* ghidra */
typedef void code(...);
extern "C" int D_005E545C;

extern "C" void func_003F6CB8(int param_1)
{
  int iVar1;
  if (!((*((int *) (param_1 + 8))) == 0))
  {
    *((u32 *) ((*((int *) (param_1 + 8))) + 4)) = *((u32 *) (param_1 + 4));
  }
  else
  {
    if (D_005E545C != param_1)
    {
      iVar1 = *((int *) (param_1 + 4));
      goto LAB_003f6ce8;
    }
    D_005E545C = *((int *) (param_1 + 4));
  }
  iVar1 = *((int *) (param_1 + 4));
  LAB_003f6ce8:
  if (!(!(iVar1 == 0)))
  {
    *((u32 *) (param_1 + 8)) = 0;
  }
  else
  {
    *((u32 *) (iVar1 + 8)) = *((u32 *) (8 + param_1));
    *((u32 *) (param_1 + 8)) = 0;
  }

  *((u32 *) (param_1 + 4)) = 0;
  return;
}

__asm__(".section .rodata\n"
        "    .float 1\n"
        ".section .text");
