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

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" u8 D_00641E38__00282274[] __asm__("D_00641E38");
extern "C" u8 D_00641E48__00282274[] __asm__("D_00641E48");
extern "C" f32 D_00641E58__00282274 __asm__("D_00641E58");
extern "C" f32 D_00641E5C__00282274 __asm__("D_00641E5C");
extern "C" f32 D_00641E60__00282274 __asm__("D_00641E60");
extern "C" f32 D_00641E64__00282274 __asm__("D_00641E64");
extern "C" f32 D_00641E68__00282274 __asm__("D_00641E68");
extern "C" f32 D_00641E6C__00282274 __asm__("D_00641E6C");
extern "C" f32 D_00641E70__00282274 __asm__("D_00641E70");
extern "C" f32 D_00641E74__00282274 __asm__("D_00641E74");
extern "C" f32 D_00641E78__00282274 __asm__("D_00641E78");
extern "C" f32 D_00641E7C__00282274 __asm__("D_00641E7C");
extern "C" f32 D_00641E80__00282274 __asm__("D_00641E80");
extern "C" f32 D_00641E84__00282274 __asm__("D_00641E84");
extern "C" f32 D_00641E88__00282274 __asm__("D_00641E88");
extern "C" f32 D_00641E8C__00282274 __asm__("D_00641E8C");
extern "C" f32 D_00641E90__00282274 __asm__("D_00641E90");
extern "C" f32 D_00641E94__00282274 __asm__("D_00641E94");
extern "C" f32 D_00641E98__00282274 __asm__("D_00641E98");
extern "C" u8 D_00683080__00282274[] __asm__("D_00683080");
extern "C" u8 D_00683090__00282274[] __asm__("D_00683090");
extern "C" u8 D_006830A0__00282274[] __asm__("D_006830A0");

extern "C" u8 *func_0013E0E4__00282274(void *) __asm__("func_0013E0E4");
extern "C" u8 *func_0013E174__00282274(void *) __asm__("func_0013E174");
extern "C" u8 *func_0013E1BC__00282274(void *) __asm__("func_0013E1BC");
extern "C" u8 *func_0013E200__00282274(void *) __asm__("func_0013E200");
extern "C" void func_0026033C__00282274(void *, s32) __asm__("func_0026033C");
extern "C" s32 func_00260378__00282274(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_0028B180__00282274(void *) __asm__("func_0028B180");
extern "C" void func_0028B1DC__00282274(void *) __asm__("func_0028B1DC");
extern "C" void func_002E0894__00282274(void *) __asm__("func_002E0894");
extern "C" void func_0030AD58__00282274(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__00282274(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_003ED63C__00282274(void *, void *, void *) __asm__("func_003ED63C");
extern "C" void func_003FC198__00282274(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00282274(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" void func_00448F88__00282274(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__00282274(void *, void *, f32) __asm__("func_0044A548");
extern "C" s32 func_00457AB0__00282274(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00282274(void *, s32) __asm__("func_00457DD0");

extern "C" u8 *func_00282274(u8 *out, u8 *p, u8 *input, f32 dt)
{
    struct Vec {
        f32 x, y, z;
    };
    struct Slot {
        Vec v;
        f32 w;
    };
    struct Query {
        Vec start;
        Vec end;
        Vec hit;
        Vec normal;
        Vec a;
        Vec b;
        s32 field48;
        s32 field4C;
        s32 field50;
        s32 field54;
        s32 field58;
        s32 field5C;
        u8 field60;
        u8 field61;
        u8 field62;
        u8 field63;
    };
    struct Frame {
        u8 pad00[0x10];
        Slot velocity;
        Slot direction;
        Slot forward;
        Slot up;
        Slot right;
        Slot temp60;
        Slot temp70;
        Slot horizontal;
        Query first;
        u8 padF4[0xC];
        Slot temp100;
        Slot temp110;
        Query second;
        u8 pad184[0xC];
        Slot temp190;
    } frame __attribute__((aligned(16)));

    Vec &velocity = frame.velocity.v;
    Vec &direction = frame.direction.v;
    Vec &forward = frame.forward.v;
    Vec &up = frame.up.v;
    Vec &right = frame.right.v;
    Vec &horizontal = frame.horizontal.v;
    Query &first = frame.first;
    Query &second = frame.second;
    u8 *obj;
    u8 *vt;
    u8 *matrix;
    u8 *ptr;
    f32 dot;
    f32 len;
    f32 scale;
    f32 axisX;
    f32 axisY;
    f32 one;
    f32 epsilon;
    f32 vertical;
    f32 speed;
    f32 threshold;
    s32 valid;
    s32 result;
    s32 fallback;
    s32 useRight;

    velocity.x = *(f32 *)(input + 0x0);
    velocity.z = *(f32 *)(input + 0x8);
    velocity.y = *(f32 *)(input + 0x4);

    if (!(0.0f < *(f32 *)(p + 0x18A4)) ||
        !(*(f32 *)(p + 0x1A60) <= 0.0f)) {
        if (*(s8 *)(p + 0x1F32)) {
            func_0026033C__00282274(p, 4);
            *(u8 *)(p + 0x1F32) = 0;
            func_0028B180__00282274(p);
        }
        goto finish;
    }

    threshold = D_00641E58__00282274;
    ptr = func_0013E200__00282274(p);
    dot = *(f32 *)(ptr + 0x0) * *(f32 *)(D_00683080__00282274 + 0x0)
        + *(f32 *)(ptr + 0x4) * *(f32 *)(D_00683080__00282274 + 0x4)
        + *(f32 *)(ptr + 0x8) * *(f32 *)(D_00683080__00282274 + 0x8);

    fallback = 1;
    if (threshold < dot) {
        obj = *(u8 **)(p + 0x1CD8);
        if (*(s32 *)(obj + 0x8) & 0x10000000) {
            func_0030AD58__00282274(obj);
            matrix = *(u8 **)(obj + 0x30);
            obj = *(u8 **)(p + 0x1CD8);
        } else {
            matrix = *(u8 **)(obj + 0x30);
        }

        right.x = *(f32 *)(matrix + 0x0);
        right.y = *(f32 *)(matrix + 0x4);
        right.z = *(f32 *)(matrix + 0x8);

        if (*(s32 *)(obj + 0x8) & 0x10000000)
            func_0030AD58__00282274(obj);
        matrix = *(u8 **)(obj + 0x30);
        obj = *(u8 **)(p + 0x1CD8);

        up.x = *(f32 *)(matrix + 0x10);
        up.y = *(f32 *)(matrix + 0x14);
        up.z = *(f32 *)(matrix + 0x18);

        if (*(s32 *)(obj + 0x8) & 0x10000000)
            func_0030AD58__00282274(obj);
        matrix = *(u8 **)(obj + 0x30);

        forward.x = *(f32 *)(matrix + 0x20);
        forward.y = *(f32 *)(matrix + 0x24);
        forward.z = *(f32 *)(matrix + 0x28);

        dot = forward.x * *(f32 *)(D_00683080__00282274 + 0x0)
            + forward.y * *(f32 *)(D_00683080__00282274 + 0x4)
            + forward.z * *(f32 *)(D_00683080__00282274 + 0x8);

        if (threshold < dot) {
            forward.x = -up.x;
            forward.y = -up.y;
            forward.z = -up.z;
            frame.temp60.v = forward;
        } else if (dot < D_00641E5C__00282274) {
            forward = up;
        }

        len = forward.x * forward.x + forward.z * forward.z;
        epsilon = D_00641E60__00282274;
        forward.y = 0.0f;
        if (epsilon < len) {
            scale = EE_DIV(D_00641E64__00282274, EE_SQRT(len));
            forward.x *= scale;
            forward.y *= scale;
            forward.z *= scale;
        }

        len = right.x * right.x + right.z * right.z;
        right.y = 0.0f;
        if (epsilon < len) {
            scale = EE_DIV(D_00641E64__00282274, EE_SQRT(len));
            right.z *= scale;
            right.x *= scale;
        }

        frame.temp60.v = forward;
        frame.temp70.v = right;
        fallback = func_0044A548__00282274(&frame.temp60.v, &frame.temp70.v,
                                D_00641E68__00282274);
        if (fallback) {
            func_003ED63C__00282274(*(u8 **)(p + 0x1CD8), &forward, &up);
            right.x = up.y * forward.z - up.z * forward.y;
            right.y = up.z * forward.x - up.x * forward.z;
            right.z = up.x * forward.y - up.y * forward.x;
            horizontal = right;
            frame.temp60.v = right;
        }
    } else {
        func_003ED63C__00282274(*(u8 **)(p + 0x1CD8), &forward, &up);
        right.x = up.y * forward.z - up.z * forward.y;
        right.y = up.z * forward.x - up.x * forward.z;
        right.z = up.x * forward.y - up.y * forward.x;
        frame.temp70.v = right;
        frame.temp60.v = right;
    }

    axisX = *(f32 *)(p + 0x148C);
    axisY = *(f32 *)(p + 0x14BC);
    one = D_00641E64__00282274;
    len = EE_SQRT(axisX * axisX + axisY * axisY);
    if (one < len) {
        axisY = EE_DIV(axisY, len);
        axisX = EE_DIV(axisX, len);
    }
    axisY = -axisY;

    right.x *= axisX;
    right.y *= axisX;
    right.z *= axisX;
    forward.x *= axisY;
    forward.y *= axisY;
    forward.z *= axisY;

    direction.x = right.x + forward.x;
    direction.y = right.y + forward.y;
    direction.z = right.z + forward.z;
    epsilon = D_00641E60__00282274;
    len = direction.x * direction.x
        + direction.y * direction.y
        + direction.z * direction.z;

    if (epsilon < len) {
        scale = EE_DIV(one, EE_SQRT(len));
        direction.z *= scale;
        direction.x *= scale;
        direction.y *= scale;
    }

    first.a = *(Vec *)D_006830A0__00282274;
    first.b = *(Vec *)D_00683090__00282274;
    first.start = first.a;
    first.end = first.a;
    first.normal = first.b;
    first.hit = first.a;
    first.field62 = 0;
    first.field63 = 0;
    first.field60 = 0;
    first.field61 = 0;
    first.field58 = 0;
    first.field5C = 0;
    first.field4C = 0;
    first.field48 = 0;
    first.field50 = 0;

    ptr = func_0013E174__00282274(p);
    first.start.x = *(f32 *)(ptr + 0x0);
    first.start.y = *(f32 *)(ptr + 0x4);
    first.start.z = *(f32 *)(ptr + 0x8);
    scale = D_00641E6C__00282274;
    up.x = direction.x * scale;
    up.y = direction.y * scale;
    up.z = direction.z * scale;
    first.end.x = first.start.x + up.x;
    first.end.y = first.start.y + up.y;
    first.end.z = first.start.z + up.z;
    forward = first.end;

    if (!func_003FC2C8__00282274(&first, 0x4003, 0, 0) ||
        !(D_00641E70__00282274 <= first.normal.y) ||
        !(first.normal.y <= D_00641E74__00282274)) {
        if (*(s8 *)(p + 0x1F32))
            goto cancel;
        goto cleanup;
    }

    forward.x = first.normal.x;
    forward.y = 0.0f;
    forward.z = first.normal.z;
    len = forward.x * forward.x + forward.z * forward.z;
    if (epsilon < len) {
        scale = EE_DIV(one, EE_SQRT(len));
        forward.z *= scale;
        forward.x *= scale;
    }

    up.x = one;
    up.y = 0.0f;
    up.z = 0.0f;
    frame.up.w = 0.0f;
    right.x = 0.0f;
    right.y = one;
    right.z = 0.0f;
    frame.right.w = 0.0f;
    frame.temp60.v.x = 0.0f;
    frame.temp60.v.y = 0.0f;
    frame.temp60.v.z = one;
    frame.temp60.w = 0.0f;
    frame.temp70.v.x = 0.0f;
    frame.temp70.v.y = 0.0f;
    frame.temp70.v.z = 0.0f;
    frame.temp70.w = one;

    horizontal.x = velocity.x;
    horizontal.z = velocity.z;
    horizontal.y = 0.0f;
    len = horizontal.x * horizontal.x + horizontal.z * horizontal.z;
    if (epsilon < len) {
        scale = EE_DIV(one, EE_SQRT(len));
        horizontal.z *= scale;
        horizontal.x *= scale;
    }

    valid = 1;
    obj = *(u8 **)(p + 0x20);
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x284))(
            obj + *(s16 *)(vt + 0x280))) {
        valid = 0;
    } else {
        obj = *(u8 **)(p + 0x20);
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x2DC))(
                obj + *(s16 *)(vt + 0x2D8)))
            valid = 0;
    }

    result = 0;
    if (valid) {
        frame.temp100.v = horizontal;
        frame.temp110.v = forward;
        if (func_0044A548__00282274(&frame.temp100.v, &frame.temp110.v,
                          D_00641E68__00282274))
            result = 1;
    }

    if (!result) {
        len = horizontal.x * horizontal.x
            + horizontal.y * horizontal.y
            + horizontal.z * horizontal.z;
        if (len < D_00641E68__00282274)
            result = 1;
    }

    if (result)
        valid = 0;
    if (!valid)
        goto cancel;

    obj = *(u8 **)(p + 0x1CDC);
    if (*(s32 *)(obj + 0xC)) {
        vt = *(u8 **)(obj + 0x10);
        if (!((s32 (*)(void *, s32))*(u32 *)(vt + 0xC))(
                obj + *(s16 *)(vt + 0x8), *(s32 *)(obj + 0x5BC)))
            valid = 0;
    }
    if (!valid)
        goto cancel;

    func_00448F88__00282274(&frame.up, &horizontal, &forward, D_006830A0__00282274);
    ptr = func_0013E174__00282274(p);
    func_00448F88__00282274(&frame.up, &frame.temp60, D_00683080__00282274, ptr);

    second.a = *(Vec *)D_006830A0__00282274;
    second.b = *(Vec *)D_00683090__00282274;
    second.start = second.a;
    second.end = second.a;
    second.normal = second.b;
    second.hit = second.a;
    second.field62 = 0;
    second.field63 = 0;
    second.field60 = 0;
    second.field61 = 0;
    second.field58 = 0;
    second.field5C = 0;
    second.field4C = 0;
    second.field48 = 0;
    second.field50 = 0;

    ptr = func_0013E174__00282274(p);
    second.start.x = *(f32 *)(ptr + 0x0);
    second.start.y = *(f32 *)(ptr + 0x4);
    second.start.z = *(f32 *)(ptr + 0x8);
    scale = D_00641E78__00282274;
    frame.temp190.v.x = frame.temp60.v.x * scale;
    frame.temp190.v.z = frame.temp60.v.z * scale;
    frame.temp190.v.y = frame.temp60.v.y * scale;
    second.end.x = second.start.x + frame.temp190.v.x;
    second.end.z = second.start.z + frame.temp190.v.z;
    second.end.y = second.start.y + frame.temp190.v.y;
    frame.temp100.v = second.end;

    if (func_003FC2C8__00282274(&second, 0x4003, 0, 0))
        valid = 0;
    func_003FC198__00282274(&second);
    if (!valid)
        goto cancel;

    func_002E0894__00282274(*(u8 **)(p + 0x1CDC));
    *(u8 *)(p + 0x1F14) = 0;
    if (!*(s8 *)(p + 0x1F32)) {
        *(f32 *)(p + 0x1E9C) = D_00641E7C__00282274;
        *(f32 *)(p + 0x1EA0) = D_00641E80__00282274;
    } else {
        *(f32 *)(p + 0x1E9C) -= dt;
        if (*(f32 *)(p + 0x1E9C) < 0.0f)
            *(f32 *)(p + 0x1E9C) = 0.0f;
        *(f32 *)(p + 0x1EA0) -= dt;
        if (*(f32 *)(p + 0x1EA0) < 0.0f)
            *(f32 *)(p + 0x1EA0) = 0.0f;
    }

    obj = func_0013E0E4__00282274(p);
    func_0030C9E8__00282274(obj, &frame.up);
    ptr = func_0013E1BC__00282274(p);
    dot = forward.x * *(f32 *)(ptr + 0x0)
        + forward.y * *(f32 *)(ptr + 0x4)
        + forward.z * *(f32 *)(ptr + 0x8);

    obj = func_0013E0E4__00282274(p);
    vt = *(u8 **)obj;
    result = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(
        obj + *(s16 *)(vt + 0x468), 4);

    if (result ||
        (0.0f <= dot && *(s8 *)(p + 0x1F31)) ||
        (dot < 0.0f && !*(s8 *)(p + 0x1F31))) {
        useRight = dot < 0.0f;
        if (useRight)
            func_00457AB0__00282274(&frame.temp100, D_00641E38__00282274, -1);
        else
            func_00457AB0__00282274(&frame.temp100, D_00641E48__00282274, -1);
        func_00260378__00282274(p, &frame.temp100, 4, 0xA0D, 0, 0, 0, 0, 1);
        func_00457DD0__00282274(&frame.temp100, 2);
        *(u8 *)(p + 0x1F31) = useRight;
    }

    vertical = velocity.y;
    velocity.y = 0.0f;
    speed = EE_SQRT(velocity.x * velocity.x
                  + velocity.y * velocity.y
                  + velocity.z * velocity.z);
    *(u8 *)(p + 0x1F32) = 1;

    if (D_00641E84__00282274 < speed) {
        scale = EE_DIV(D_00641E64__00282274, speed);
        velocity.z *= scale;
        velocity.x *= scale;
        velocity.y *= scale;
    }

    if (vertical < D_00641E88__00282274) {
        vertical += dt * D_00641E8C__00282274;
        if (D_00641E90__00282274 < vertical) {
            vertical = D_00641E90__00282274;
            vt = *(u8 **)(p + 0x150);
            ((void (*)(void *))*(u32 *)(vt + 0x234))(
                p + *(s16 *)(vt + 0x230));
        }

        obj = func_0013E0E4__00282274(p);
        vt = *(u8 **)obj;
        ptr = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));
        *(s32 *)(ptr + 0xC) |= 0x8000;
    }

    if (*(f32 *)(p + 0x1E9C) <= 0.0f && D_00641E94__00282274 < speed) {
        speed -= dt * D_00641E98__00282274;
        if (speed < D_00641E94__00282274)
            speed = D_00641E94__00282274;
    }

    frame.temp100.v.z = speed * velocity.z;
    velocity.y = speed * velocity.y;
    velocity.x = speed * velocity.x;
    velocity.z = frame.temp100.v.z;
    frame.temp100.v.x = velocity.x;
    frame.temp100.v.y = velocity.y;
    velocity.y = vertical;
    func_0028B1DC__00282274(p);
    goto cleanup;

cancel:
    func_0026033C__00282274(p, 4);
    *(u8 *)(p + 0x1F32) = 0;
    func_0028B180__00282274(p);

cleanup:
    func_003FC198__00282274(&first);

finish:
    *(f32 *)(out + 0x0) = velocity.x;
    *(f32 *)(out + 0x4) = velocity.y;
    *(f32 *)(out + 0x8) = velocity.z;
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0027FCD4", func_00282274);
#endif
