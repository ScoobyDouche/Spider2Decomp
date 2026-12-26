#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0027FCD4", func_0027FCD4);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D38);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D48);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D68);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D78);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D7C);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D80);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D84);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D88);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D8C);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D90);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D94);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D98);

INCLUDE_RODATA("asm/nonmatchings/cod/0027FCD4", D_00641D9C);

#ifdef NON_MATCHING
/* equivalent: eq 125/125 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 *func_0013E0E4__00281108(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__00281108(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00419D04__00281108(void *) __asm__("func_00419D04");
extern "C" s32 func_00260378__00281108(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_00457AB0__00281108(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00281108(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0044A548__00281108(void *, void *, f32) __asm__("func_0044A548");
extern "C" void func_00448F88__00281108(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_0030C9E8__00281108(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_002FFD00__00281108(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00302924__00281108(void *, void *) __asm__("func_00302924");
extern "C" void func_00282274__00281108(void *, void *, void *, f32) __asm__("func_00282274");
extern "C" void func_00302A60__00281108(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_0026237C__00281108(void *, f32) __asm__("func_0026237C");
extern "C" void func_002818AC__00281108(void *, f32) __asm__("func_002818AC");
extern "C" f32 D_00683080__00281108[] __asm__("D_00683080");
extern "C" u64 D_00683468__00281108[] __asm__("D_00683468");
extern "C" u64 D_006834E8__00281108[] __asm__("D_006834E8");
extern "C" u8 D_00641DA0__00281108[] __asm__("D_00641DA0");
extern "C" u8 D_00641DB8__00281108[] __asm__("D_00641DB8");
extern "C" u8 D_00641DD8__00281108[] __asm__("D_00641DD8");
extern "C" f32 D_00641DF0__00281108 __asm__("D_00641DF0");
extern "C" f32 D_00641DF4__00281108 __asm__("D_00641DF4");
extern "C" f32 D_00641DF8__00281108 __asm__("D_00641DF8");
extern "C" f32 D_00641DFC__00281108 __asm__("D_00641DFC");
extern "C" f32 D_00641E00__00281108 __asm__("D_00641E00");

static inline f32 *matrix_00281108(u8 *self) {
    u8 *o = func_0013E0E4__00281108(self);
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00281108(o);
    return *(f32 **)(o + 0x30);
}
static inline u8 *body_00281108(u8 *self) {
    u8 *o = func_0013E0E4__00281108(self);
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(o + *(s16 *)(vt + 0x230));
}
static inline s32 ask_00281108(u8 *self, s32 slot, s32 what) {
    u8 *o = func_0013E0E4__00281108(self);
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), what);
}
static inline s32 same_00281108(u64 *a, u64 *b) {
    u32 i;
    for (i = 0; i < 4; i++)
        if (a[i] != b[i]) return 0;
    return 1;
}
static inline void play_00281108(u8 *self, void *str, s32 *handle, u8 *name, u64 *key) {
    s32 ok;
    func_00457AB0__00281108(str, name, -1);
    ok = func_00260378__00281108(self, str, 3, 0xA01, 0, 0, 0, 0, 1);
    func_00457DD0__00281108(str, 2);
    if (ok != 0) {
        u64 *to;
        *handle = ask_00281108(self, 0x488, 3);
        to = (u64 *)(func_00419D04__00281108(handle) + 0x20);
        if (to != key) {
            u32 i;
            for (i = 0; i < 4; i++) to[i] = key[i];
        }
    }
}
extern "C" void func_00281108(u8 *self, f32 dt) {
    struct {
        f32 a[4];
        f32 b[4];
        f32 c[4];
        f32 m[16];
        s32 h[5];
    } f;
    f32 *m = matrix_00281108(self);
    f32 d2;
    u8 *o;

    if (m[4] * D_00683080__00281108[0] + m[5] * D_00683080__00281108[1] + m[6] * D_00683080__00281108[2] < D_00641DF0__00281108 &&
        *(s8 *)(self + 0x1F1E) == 0 && *(s8 *)(self + 0x1F1F) == 0) {
        m = matrix_00281108(self);
        f.a[0] = m[8];
        f.a[1] = m[9];
        f.a[2] = m[10];
        f.b[0] = f.a[0];
        f.b[1] = f.a[1];
        f.c[0] = D_00683080__00281108[0];
        f.b[2] = f.a[2];
        f.c[1] = D_00683080__00281108[1];
        f.c[2] = D_00683080__00281108[2];
        if (func_0044A548__00281108(f.b, f.c, D_00641DF4__00281108) != 0) {
            m = matrix_00281108(self);
            f.a[0] = m[4];
            f.a[1] = m[5];
            f.a[2] = m[6];
        }
        m = matrix_00281108(self);
        func_00448F88__00281108(f.m, f.a, D_00683080__00281108, m + 12);
        o = func_0013E0E4__00281108(self);
        func_0030C9E8__00281108(o, f.m);
    }
    *(s8 *)(self + 0x1EF9) = 0;
    *(s8 *)(self + 0x1EFA) = 0;
    *(s32 *)(self + 0x1B08) = 0;
    if (*(s32 *)(self + 0x18C0) != 4) *(f32 *)(self + 0x1C2C) = *(f32 *)(self + 0x1C28) * D_00641DF8__00281108;
    func_002FFD00__00281108(body_00281108(self), 1);
    o = body_00281108(self);
    *(s32 *)(o + 0xC) &= -0x201;
    o = body_00281108(self);
    *(s32 *)(o + 0xC) &= -0x401;
    o = body_00281108(self);
    func_00302924__00281108(f.a, o);
    func_00282274__00281108(f.b, self, f.a, dt);
    f.a[0] = f.b[0];
    f.a[1] = f.b[1];
    f.a[2] = f.b[2];
    o = body_00281108(self);
    func_00302A60__00281108(o, f.a, 0);
    if (*(s8 *)(self + 0x1F32) == 0) func_0026237C__00281108(self, dt);
    m = matrix_00281108(self);
    f.b[0] = m[8];
    f.b[1] = 0.0f;
    f.b[2] = m[10];
    d2 = f.b[0] * f.b[0] + f.b[2] * f.b[2];
    if (D_00641DFC__00281108 < d2) {
        f32 k = EE_RSQRT(D_00641E00__00281108, d2);
        f.b[2] *= k;
        f.b[0] *= k;
    }
    if (*(s8 *)(self + 0x1F1E) != 0 && ask_00281108(self, 0x468, 3) != 0) {
        s32 same = 0;
        f.h[0] = ask_00281108(self, 0x488, 3);
        o = func_00419D04__00281108(&f.h[0]);
        if (o != 0) same = same_00281108((u64 *)(o + 0x20), D_00683468__00281108);
        if (!same) play_00281108(self, f.c, &f.h[1], D_00641DA0__00281108, D_00683468__00281108);
    }
    if (*(s8 *)(self + 0x1F1F) != 0 && ask_00281108(self, 0x468, 3) != 0) {
        f.h[2] = ask_00281108(self, 0x488, 3);
        o = func_00419D04__00281108(&f.h[2]);
        if (o != 0 && !same_00281108((u64 *)(o + 0x20), D_006834E8__00281108)) {
            if (*(s8 *)(self + 0x1F20) != 0) play_00281108(self, f.c, &f.h[3], D_00641DB8__00281108, D_006834E8__00281108);
            else play_00281108(self, f.c, &f.h[4], D_00641DD8__00281108, D_006834E8__00281108);
        }
    }
    func_002818AC__00281108(self, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0027FCD4", func_00281108);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 126/126 seeds, cover 0.88 */
extern "C" void **func_0013E0E4__002818AC(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_00302924__002818AC(void *, void *) __asm__("func_00302924");
extern "C" M2C_UNK func_00302A60__002818AC(void *, void *, M2C_UNK) __asm__("func_00302A60");
extern "C" M2C_UNK func_0030AD58__002818AC(void *) __asm__("func_0030AD58");
extern "C" void *func_003E7534__002818AC(s32, M2C_UNK) __asm__("func_003E7534");
extern "C" M2C_UNK func_00448F88__002818AC(f32 *, f32 *, f32 *, M2C_UNK *) __asm__("func_00448F88");
extern "C" s32 D_00608314__002818AC __asm__("D_00608314");
extern "C" M2C_UNK D_00683080__002818AC __asm__("D_00683080");
extern "C" M2C_UNK D_006830A0__002818AC __asm__("D_006830A0");

extern "C" void func_002818AC(void *arg0, f32 fparg0) {
    u8 _sm2f[0x110] __attribute__((aligned(16)));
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
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    f32 &spD0 = *(f32 *)(_sm2f + 0xD0);
    f32 &spD4 = *(f32 *)(_sm2f + 0xD4);
    f32 &spD8 = *(f32 *)(_sm2f + 0xD8);
    f32 &spE0 = *(f32 *)(_sm2f + 0xE0);
    f32 &spE4 = *(f32 *)(_sm2f + 0xE4);
    f32 &spE8 = *(f32 *)(_sm2f + 0xE8);
    f32 &spF0 = *(f32 *)(_sm2f + 0xF0);
    f32 *var_2;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_11;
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
    f32 temp_f7;
    f32 temp_f8;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    f32 var_f3;
    f32 var_f4;
    f32 var_f4_2;
    f32 var_f6;
    s32 temp_3_3;
    s32 var_4;
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5_2;

    temp_2 = func_0013E0E4__002818AC(arg0);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK), 0x234);
    temp_18 = temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x230), temp_5);
    if (!(fabsf(M2C_FIELD(arg0, f32 *, 0x188C)) > 0.1f)) {
        if (fabsf(M2C_FIELD(arg0, f32 *, 0x1894)) > 0.1f) {
            goto block_2;
        }
    } else {
block_2:
        func_00302924__002818AC(sp, temp_18);
        temp_f21 = sp4;
        sp4 = 0.0f;
        temp_2_2 = func_003E7534__002818AC(D_00608314__002818AC, 0);
        if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__002818AC(temp_2_2);
        }
        temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x30);
        temp_4 = temp_2_3 + 0x20;
        temp_5_2 = temp_2_3 + 0x30;
        sp10 = M2C_FIELD(temp_2_3, f32 *, 0);
        temp_3_2 = temp_2_3 + 0x10;
        sp14 = M2C_FIELD(temp_2_3, f32 *, 4);
        sp18 = M2C_FIELD(temp_2_3, f32 *, 8);
        sp1C = M2C_FIELD(temp_2_3, f32 *, 0xC);
        temp_f2 = M2C_FIELD(temp_2_3, f32 *, 0x10);
        sp20 = temp_f2;
        sp24 = M2C_FIELD(temp_3_2, f32 *, 4);
        sp28 = M2C_FIELD(temp_3_2, f32 *, 8);
        sp2C = M2C_FIELD(temp_3_2, f32 *, 0xC);
        temp_f5 = M2C_FIELD(temp_2_3, f32 *, 0x20);
        sp30 = temp_f5;
        sp34 = M2C_FIELD(temp_4, f32 *, 4);
        sp38 = M2C_FIELD(temp_4, f32 *, 8);
        sp3C = M2C_FIELD(temp_4, f32 *, 0xC);
        sp40 = M2C_FIELD(temp_2_3, f32 *, 0x30);
        sp44 = M2C_FIELD(temp_5_2, f32 *, 4);
        sp48 = M2C_FIELD(temp_5_2, f32 *, 8);
        sp4C = M2C_FIELD(temp_5_2, f32 *, 0xC);
        sp50 = temp_f5;
        temp_f4 = M2C_FIELD(&sp30, f32 *, 4);
        sp54 = temp_f4;
        temp_f3 = M2C_FIELD(&sp30, f32 *, 8);
        sp60 = temp_f2;
        sp58 = temp_f3;
        temp_f2_2 = (temp_f5 * temp_f5) + (temp_f4 * temp_f4) + (temp_f3 * temp_f3);
        sp64 = M2C_FIELD(&sp20, f32 *, 4);
        sp68 = M2C_FIELD(&sp20, f32 *, 8);
        if (temp_f2_2 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f2_2);
            sp58 = temp_f3 * temp_f0;
            sp50 = temp_f5 * temp_f0;
            sp54 = temp_f4 * temp_f0;
        }
        if (sp54 < -0.98f) {
            sp50 = sp20;
            var_f4 = M2C_FIELD(&sp20, f32 *, 4);
            temp_f2_3 = -sp30;
            sp54 = var_f4;
            temp_f3_2 = M2C_FIELD(&sp20, f32 *, 8);
            sp58 = temp_f3_2;
            temp_f6 = (sp20 * sp20) + (var_f4 * var_f4) + (temp_f3_2 * temp_f3_2);
            temp_f1 = -M2C_FIELD(&sp30, f32 *, 8);
            temp_f0_2 = -M2C_FIELD(&sp30, f32 *, 4);
            sp60 = temp_f2_3;
            sp70 = temp_f2_3;
            sp68 = temp_f1;
            sp64 = temp_f0_2;
            sp74 = temp_f0_2;
            sp78 = temp_f1;
            if (temp_f6 > 9.9999994e-11f) {
                var_f0 = 1.0f / sqrtf(temp_f6);
                var_f1 = temp_f3_2 * var_f0;
                var_f2 = sp20 * var_f0;
                goto block_12;
            }
        } else if (sp54 > 0.98f) {
            temp_f3_3 = -M2C_FIELD(&sp20, f32 *, 8);
            var_f4 = -M2C_FIELD(&sp20, f32 *, 4);
            temp_f2_4 = -sp20;
            sp78 = temp_f3_3;
            sp60 = sp30;
            sp74 = var_f4;
            sp70 = temp_f2_4;
            sp50 = temp_f2_4;
            sp54 = var_f4;
            sp58 = temp_f3_3;
            temp_f5_2 = (temp_f2_4 * temp_f2_4) + (var_f4 * var_f4) + (temp_f3_3 * temp_f3_3);
            sp64 = M2C_FIELD(&sp30, f32 *, 4);
            sp68 = M2C_FIELD(&sp30, f32 *, 8);
            if (temp_f5_2 > 9.9999994e-11f) {
                var_f0 = 1.0f / sqrtf(temp_f5_2);
                var_f1 = temp_f3_3 * var_f0;
                var_f2 = temp_f2_4 * var_f0;
block_12:
                sp58 = var_f1;
                sp50 = var_f2;
                sp54 = var_f4 * var_f0;
            }
        }
        var_f3 = -1.0f;
        if (sp64 > 0.0f) {
            var_f3 = 1.0f;
        }
        sp70 = var_f3 * M2C_FIELD(&D_00683080__002818AC, f32 *, 0);
        sp78 = var_f3 * M2C_FIELD(&D_00683080__002818AC, f32 *, 8);
        sp74 = var_f3 * M2C_FIELD(&D_00683080__002818AC, f32 *, 4);
        func_00448F88__002818AC(&sp80, &sp50, &sp70, &D_006830A0__002818AC);
        temp_f0_3 = -M2C_FIELD(arg0, f32 *, 0x188C);
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x1894);
        temp_f5_3 = temp_f0_3 * M2C_FIELD(&spA0, f32 *, 8);
        temp_f2_5 = temp_f1_2 * M2C_FIELD(&sp80, f32 *, 8);
        spC8 = temp_f5_3;
        temp_f4_2 = temp_f1_2 * sp80;
        temp_f3_4 = temp_f0_3 * spA0;
        temp_f5_4 = temp_f5_3 + temp_f2_5;
        spD8 = temp_f2_5;
        temp_f1_3 = temp_f1_2 * M2C_FIELD(&sp80, f32 *, 4);
        temp_f0_4 = temp_f0_3 * M2C_FIELD(&spA0, f32 *, 4);
        temp_f2_6 = temp_f3_4 + temp_f4_2;
        spD0 = temp_f4_2;
        spD4 = temp_f1_3;
        temp_f4_3 = temp_f0_4 + temp_f1_3;
        spC0 = temp_f3_4;
        spC4 = temp_f0_4;
        temp_f1_4 = (temp_f2_6 * temp_f2_6) + (temp_f4_3 * temp_f4_3) + (temp_f5_4 * temp_f5_4);
        sp78 = temp_f5_4;
        sp70 = temp_f2_6;
        sp74 = temp_f4_3;
        if (temp_f1_4 > 9.9999994e-11f) {
            temp_f0_5 = 1.0f / sqrtf(temp_f1_4);
            sp78 = temp_f5_4 * temp_f0_5;
            sp70 = temp_f2_6 * temp_f0_5;
            sp74 = temp_f4_3 * temp_f0_5;
        }
        temp_f5_5 = (sp0 * sp0) + (sp4 * sp4) + (sp8 * sp8);
        var_f4_2 = M2C_FIELD(arg0, f32 *, 0x1B84);
        temp_f0_6 = sqrtf(temp_f5_5);
        spF0 = temp_f0_6;
        if (M2C_FIELD(arg0, s8 *, 0x1F15) != 0) {
            var_f4_2 = M2C_FIELD(arg0, f32 *, 0x1B88);
        }
        if (var_f4_2 < temp_f0_6) {
            spC0 = sp0;
            spC4 = sp4;
            spC8 = sp8;
            if (temp_f5_5 > 9.9999994e-11f) {
                temp_f0_7 = 1.0f / temp_f0_6;
                spC8 = sp8 * temp_f0_7;
                spC0 = sp0 * temp_f0_7;
                spC4 = sp4 * temp_f0_7;
            }
            M2C_FIELD(arg0, s8 *, 0x1F15) = 1;
            var_f6 = 1.0f - ((1.0f - fabsf((spC0 * sp70) + (spC4 * sp74) + (spC8 * sp78))) * 0.75f);
        } else {
            M2C_FIELD(arg0, s8 *, 0x1F15) = 0;
            var_f6 = 0.5f;
        }
        var_2 = arg0 + 0x1B80;
        temp_f0_8 = M2C_FIELD(arg0, f32 *, 0x1B7C) * var_f6 * fparg0;
        temp_f1_5 = sp78 * temp_f0_8;
        temp_f3_5 = sp70 * temp_f0_8;
        temp_f2_7 = sp74 * temp_f0_8;
        temp_f6_2 = sp8 + temp_f1_5;
        temp_f7 = sp0 + temp_f3_5;
        temp_f8 = sp4 + temp_f2_7;
        sp78 = temp_f1_5;
        sp70 = temp_f3_5;
        temp_f1_6 = (temp_f7 * temp_f7) + (temp_f8 * temp_f8) + (temp_f6_2 * temp_f6_2);
        sp74 = temp_f2_7;
        sp8 = temp_f6_2;
        temp_f3_6 = sqrtf(temp_f1_6);
        sp0 = temp_f7;
        sp4 = temp_f8;
        if (M2C_FIELD(arg0, f32 *, 0x1B80) < spF0) {
            var_2 = &spF0;
        }
        temp_f2_8 = *var_2;
        if (temp_f2_8 < temp_f3_6) {
            if (temp_f1_6 > 9.9999994e-11f) {
                temp_f0_9 = temp_f2_8 * (1.0f / temp_f3_6);
                sp8 = temp_f6_2 * temp_f0_9;
                sp0 = temp_f7 * temp_f0_9;
                sp4 = temp_f8 * temp_f0_9;
            }
        }
        temp_3_3 = M2C_FIELD(temp_18, s32 *, 0xC);
        var_4 = 0;
        if (!(temp_3_3 & 0x20)) {
            if (temp_3_3 & 0x40) {
                goto block_31;
            }
        } else {
block_31:
            var_4 = 1;
        }
        temp_2_4 = temp_18 + 0x5C;
        if (var_4 != 0) {
            temp_f4_4 = M2C_FIELD(temp_18, f32 *, 0x5C);
            spC0 = temp_f4_4;
            spC4 = M2C_FIELD(temp_2_4, f32 *, 4);
            temp_f2_9 = M2C_FIELD(temp_2_4, f32 *, 8);
            temp_f3_7 = (temp_f4_4 * temp_f4_4) + (temp_f2_9 * temp_f2_9);
            spC8 = temp_f2_9;
            if (temp_f3_7 > 9.999999e-9f) {
                spC4 = 0.0f;
                if (temp_f3_7 > 9.9999994e-11f) {
                    temp_f0_10 = 1.0f / sqrtf(temp_f3_7);
                    spC8 = temp_f2_9 * temp_f0_10;
                    spC0 = temp_f4_4 * temp_f0_10;
                }
                temp_f2_10 = (sp0 * spC0) + (sp4 * spC4) + (sp8 * spC8);
                if (temp_f2_10 < spC4) {
                    temp_f0_11 = temp_f2_10 * spC8;
                    temp_f1_7 = temp_f2_10 * spC0;
                    temp_f2_11 = temp_f2_10 * spC4;
                    spE8 = temp_f0_11;
                    spE0 = temp_f1_7;
                    spE4 = temp_f2_11;
                    sp8 -= temp_f0_11;
                    sp0 -= temp_f1_7;
                    sp4 -= temp_f2_11;
                }
            }
        }
        sp4 = temp_f21;
        func_00302A60__002818AC(temp_18, sp, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0027FCD4", func_002818AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 87/87 seeds, cover 0.97 */
extern "C" void **func_0013E0E4__00281FFC(void *) __asm__("func_0013E0E4");
extern "C" f32 func_001402D0__00281FFC(void *, void *, M2C_UNK) __asm__("func_001402D0");
extern "C" M2C_UNK func_00302A60__00281FFC(s32, f32 *, M2C_UNK) __asm__("func_00302A60");
extern "C" M2C_UNK func_0030AD58__00281FFC(void **) __asm__("func_0030AD58");
extern "C" f32 D_005E54A4__00281FFC __asm__("D_005E54A4");
extern "C" f32 D_006830A0__00281FFC __asm__("D_006830A0");

extern "C" void func_00281FFC(void *arg0) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 var_f20;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_5;
    void **temp_2_6;
    void *temp_16;
    void *temp_17;
    void *temp_17_2;
    void *temp_19;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_19 = arg0 + 0x1F4C;
    temp_2 = func_0013E0E4__00281FFC(arg0);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x234);
    func_00302A60__00281FFC(temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x230), temp_5), &D_006830A0__00281FFC, 0);
    temp_17 = M2C_FIELD(arg0, void **, 0x150);
    temp_17_2 = temp_17 + 0x58;
    temp_16 = (void *)arg0 + M2C_FIELD(temp_17, s16 *, 0x58);
    M2C_FIELD(temp_17_2, M2C_UNK (**)(void *, f32), 4)(temp_16, func_001402D0__00281FFC(arg0, temp_19, 0));
    temp_2_2 = func_0013E0E4__00281FFC(arg0);
    if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00281FFC(temp_2_2);
    }
    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x30);
    temp_2_4 = temp_2_3 + 0x30;
    temp_f1 = M2C_FIELD(temp_2_4, f32 *, 4);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1F4C) - M2C_FIELD(temp_2_3, f32 *, 0x30);
    temp_f4 = M2C_FIELD(temp_19, f32 *, 4) - temp_f1;
    sp4 = temp_f1;
    temp_f0 = M2C_FIELD(temp_2_4, f32 *, 8);
    temp_f1_2 = M2C_FIELD(temp_19, f32 *, 8) - temp_f0;
    sp10 = temp_f2;
    sp8 = temp_f0;
    sp14 = temp_f4;
    sp18 = temp_f1_2;
    if (temp_f4 < 0.0f) {
        sp18 = temp_f1_2 * 0.65f;
        sp10 = temp_f2 * 0.65f;
        sp14 = temp_f4 * 0.65f;
    }
    var_f20 = EE_DIV(sqrtf((sp10 * sp10) + (sp14 * sp14) + (sp18 * sp18)), M2C_FIELD(arg0, f32 *, 0x1FD4));
    if (var_f20 < 0.01f) {
        var_f20 = 0.01f;
    }
    temp_2_5 = func_0013E0E4__00281FFC(arg0);
    temp_3_2 = *temp_2_5;
    temp_5_2 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
    temp_f4_2 = EE_DIV(1.0f, var_f20);
    temp_f0_2 = EE_DIV(M2C_FIELD(arg0, f32 *, 0x1F50) - sp4, var_f20) + (D_005E54A4__00281FFC * M2C_FIELD(temp_5_2((void *)temp_2_5 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5_2), f32 *, 0xC4) * (var_f20 * 0.5f));
    sp24 = temp_f0_2;
    sp28 = sp18 * temp_f4_2;
    sp20 = sp10 * temp_f4_2;
    if (temp_f0_2 < 0.0f) {
        sp24 = 0.0f;
    }
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x1FC8);
    if (temp_f1_3 < sp24) {
        sp24 = temp_f1_3;
    }
    temp_2_6 = func_0013E0E4__00281FFC(arg0);
    temp_3_3 = *temp_2_6;
    temp_5_3 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x234);
    func_00302A60__00281FFC(temp_5_3((void *)temp_2_6 + M2C_FIELD(temp_3_3, s16 *, 0x230), temp_5_3), &sp20, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0027FCD4", func_00281FFC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0027FCD4", func_00282274);
