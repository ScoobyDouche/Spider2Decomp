#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0010B3AC__00243398(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_003B239C__00243398(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00243398(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00243398(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__00243398(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_0063AF88__00243398 __asm__("D_0063AF88");

extern "C" void func_00243398(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2) {
    s64 sp[2];
    M2C_UNK sp10[8];
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_2 = arg0 + 0x8C;
    M2C_FIELD(arg0, s32 *, 0x50) = arg3;
    M2C_FIELD(arg0, s32 *, 0x54) = arg4;
    M2C_FIELD(arg0, f32 *, 0x64) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x68) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x80) = arg5;
    M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) (M2C_FIELD(arg0, f32 *, 0x8C) + (fparg2 - M2C_FIELD(temp_2, f32 *, 4)));
    M2C_FIELD(temp_2, f32 *, 4) = fparg2;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    func_0010B3AC__00243398(sp, func_0040FCB8__00243398(arg0 + 0x54), 1);
    temp_2_2 = arg0 + 0x58;
    M2C_FIELD(arg0, f32 *, 0x58) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(temp_2_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(temp_2_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    func_003B239C__00243398(sp10);
    func_003B2608__00243398(sp10, (s32) &D_0063AF88__00243398, 0x2F);
    temp_4 = arg0 + 0x30;
    if (sp10 != temp_4) {
        func_003B23C4__00243398(temp_4, sp10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243398", func_00243398);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__00243468(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00243468(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00243468(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_0063AF88__00243468 __asm__("D_0063AF88");

extern "C" void func_00243468(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, f32 fparg0, f32 fparg1) {
    s64 sp[4];
    void *temp_2;
    void *temp_3;
    void *temp_4;

    temp_2 = arg0 + 0x58;
    temp_3 = arg0 + 0x8C;
    M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x50) = arg3;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x64) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x80) = arg5;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) (M2C_FIELD(arg0, f32 *, 0x8C) + (fparg1 - M2C_FIELD(temp_3, f32 *, 4)));
    M2C_FIELD(temp_3, f32 *, 4) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    func_003B239C__00243468(sp);
    func_003B2608__00243468(sp, (s32) &D_0063AF88__00243468, 0x2F);
    temp_4 = arg0 + 0x30;
    if (sp != temp_4) {
        func_003B23C4__00243468(temp_4, sp);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243398", func_00243468);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" s32 func_002380B4__0024351C(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__0024351C(void *, s32) __asm__("func_00238174");
extern "C" void func_001596C4__0024351C(void *, f32) __asm__("func_001596C4");
extern "C" u8 *func_0040FCB8__0024351C(void *) __asm__("func_0040FCB8");
extern "C" void func_0010B3AC__0024351C(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" s32 func_00128610__0024351C(void *, void *, s32) __asm__("func_00128610");
extern "C" f32 *func_00231530__0024351C(void *) __asm__("func_00231530");
extern "C" f32 *func_00159CD4__0024351C(void *) __asm__("func_00159CD4");
extern "C" void func_00232520__0024351C(void *, s32) __asm__("func_00232520");
extern "C" void func_002446EC__0024351C(void *) __asm__("func_002446EC");
extern "C" void func_00231870__0024351C(void *, void *) __asm__("func_00231870");
extern "C" void func_002449A0__0024351C(void *) __asm__("func_002449A0");
extern "C" u8 *func_002324D0__0024351C(void *, s32) __asm__("func_002324D0");
extern "C" s32 func_0044A548__0024351C(void *, void *, f32) __asm__("func_0044A548");
extern "C" void func_00448F88__0024351C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_00231AD0__0024351C(void *, void *) __asm__("func_00231AD0");
extern "C" f32 func_00239728__0024351C(void *, s32) __asm__("func_00239728");
extern "C" void func_00238434__0024351C(void *, s32) __asm__("func_00238434");
extern "C" s32 func_0037F680__0024351C(s32, s32) __asm__("func_0037F680");
extern "C" s32 func_00108C30__0024351C(void *, s32) __asm__("func_00108C30");
extern "C" s32 func_002DF964__0024351C(s32, s32, f32) __asm__("func_002DF964");
extern "C" void func_003B2608__0024351C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_00238610__0024351C(void *, void *, void *, s32) __asm__("func_00238610");
extern "C" void func_0022E5C8__0024351C(void *, void *) __asm__("func_0022E5C8");
extern "C" u8 *D_005E20C0__0024351C __asm__("D_005E20C0");
extern "C" f32 D_005E074C__0024351C __asm__("D_005E074C");
extern "C" f32 D_005E0750__0024351C __asm__("D_005E0750");
extern "C" u8 D_0063AF98__0024351C[] __asm__("D_0063AF98");
extern "C" f32 D_00682980__0024351C[] __asm__("D_00682980");
extern "C" f32 D_006829A0__0024351C[] __asm__("D_006829A0");
extern "C" f32 D_0063AFA4__0024351C __asm__("D_0063AFA4");
extern "C" f32 D_0063AFA8__0024351C __asm__("D_0063AFA8");
extern "C" f32 D_0063AFAC__0024351C __asm__("D_0063AFAC");
extern "C" f32 D_0063AFB0__0024351C __asm__("D_0063AFB0");
extern "C" f32 D_0063AFB4__0024351C __asm__("D_0063AFB4");
extern "C" f32 D_0063AFB8__0024351C __asm__("D_0063AFB8");
extern "C" f32 D_0063AFBC__0024351C __asm__("D_0063AFBC");

static inline u8 *call_0024351C(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0024351C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0024351C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 size2_0024351C(f32 *v) { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
static inline void scale_0024351C(f32 *v, f32 k) {
    v[2] *= k;
    v[0] *= k;
    v[1] *= k;
}
extern "C" s32 func_0024351C(u8 *self, f32 dt) {
    struct {
        f32 dir[4];
        f32 a[4];
        f32 b[4];
        f32 c[4];
        f32 m[16];
        f32 d[4];
        f32 e[4];
        f32 g[4];
        u8 tint[4], cool[4], clear[4];
    } f __attribute__((aligned(16)));
    f32 *aim = (f32 *)(self + 0x58);
    f32 k, part, rest;
    volatile f32 grown;
    u8 *foe, *beam, *w, *node;
    s32 id, name, close;

    w = *(u8 **)(self + 0x9C);
    if (func_00238174__0024351C(w, func_002380B4__0024351C(w, *(void **)(self + 0x50))) != 0) return 1;
    func_001596C4__0024351C(self, dt);
    foe = func_0040FCB8__0024351C(self + 0x54);
    if (foe != 0) {
        func_0010B3AC__0024351C(f.dir, foe, 1);
        put_0024351C(aim, f.dir);
    }
    if (*(s32 *)(self + 0x84) == 0)
        *(s32 *)(self + 0x84) = func_00128610__0024351C(call_0024351C(self, *(u8 **)(self + 0x10), 0x60), foe, 0);
    sub_0024351C(f.dir, aim, func_00231530__0024351C(*(void **)(self + 0x50)));
    k = EE_SQRT(size2_0024351C(f.dir));
    if (k < D_0063AFA4__0024351C) put_0024351C(f.dir, func_00159CD4__0024351C(self));
    else scale_0024351C(f.dir, EE_DIV(D_0063AFA8__0024351C, k));
    if (*(s32 *)(self + 0x78) == 2) return 1;
    if (*(s32 *)(self + 0x78) == 0) {
        *(f32 *)(self + 0x8C) -= dt;
        if (*(f32 *)(self + 0x8C) < 0.0f) *(f32 *)(self + 0x8C) = 0.0f;
        if (*(f32 *)(self + 0x8C) <= 0.0f) {
            func_00232520__0024351C(*(void **)(self + 0x50), *(s32 *)(self + 0x98));
            func_002446EC__0024351C(self);
        } else {
            func_00231870__0024351C(f.b, *(void **)(self + 0x50));
            sub_0024351C(f.a, aim, f.b);
            k = EE_SQRT(size2_0024351C(f.a));
            if (EE_DIV(k, *(f32 *)(self + 0x64)) + *(f32 *)(self + 0x8C) <= D_0063AFAC__0024351C) func_002449A0__0024351C(self);
            beam = func_002324D0__0024351C(*(void **)(self + 0x50), *(s32 *)(self + 0x98));
            if (0.0f < *(f32 *)(self + 0x90)) part = D_0063AFA8__0024351C - EE_DIV(*(f32 *)(self + 0x8C), *(f32 *)(self + 0x90));
            else part = D_0063AFA8__0024351C;
            put_0024351C(f.a, D_00682980__0024351C);
            put_0024351C(f.c, f.dir);
            if (func_0044A548__0024351C(f.a, f.c, D_0063AFB0__0024351C) != 1) {
                func_00448F88__0024351C(f.m, D_00682980__0024351C, f.dir, D_006829A0__0024351C);
                sub_0024351C(f.e, f.m + 8, f.m + 4);
                put_0024351C(f.d, f.e);
                k = size2_0024351C(f.e);
                if (D_0063AFB4__0024351C < k) scale_0024351C(f.d, EE_RSQRT(D_0063AFA8__0024351C, k));
                rest = D_0063AFA8__0024351C - part;
                f.b[0] = part * f.d[0];
                f.b[1] = part * f.d[1];
                f.b[2] = part * f.d[2];
                f.g[0] = rest * f.m[4];
                f.g[1] = rest * f.m[5];
                f.g[2] = rest * f.m[6];
                f.a[0] = f.b[0] + f.g[0];
                f.a[1] = f.b[1] + f.g[1];
                f.a[2] = f.b[2] + f.g[2];
                k = size2_0024351C(f.a);
                if (D_0063AFB4__0024351C < k) scale_0024351C(f.a, EE_RSQRT(D_0063AFA8__0024351C, k));
                put_0024351C((f32 *)(beam + 0x28), f.dir);
                k = size2_0024351C((f32 *)(beam + 0x28));
                if (D_0063AFB4__0024351C < k) scale_0024351C((f32 *)(beam + 0x28), EE_RSQRT(D_0063AFA8__0024351C, k));
                {
                    f32 *from = func_00231530__0024351C(*(void **)(self + 0x50));
                    grown = part * D_0063AFB8__0024351C;      /* rounds before the sum */
                    k = grown + D_0063AFA8__0024351C;
                    f.d[2] = k * f.a[2];
                    f.d[0] = k * f.a[0];
                    f.d[1] = k * f.a[1];
                    f.b[2] = from[2] + f.d[2];
                    f.b[0] = from[0] + f.d[0];
                    f.b[1] = from[1] + f.d[1];
                    put_0024351C((f32 *)(beam + 0x1C), f.b);
                }
            }
            *(f32 *)(beam + 0x48) = part;
            *(s32 *)(beam + 0x44) = 0;
        }
    } else if (*(s32 *)(self + 0x78) == 1) {
        beam = func_002324D0__0024351C(*(void **)(self + 0x50), *(s32 *)(self + 0x98));
        if (0.0f < *(f32 *)(self + 0x6C)) {
            *(f32 *)(self + 0x6C) -= dt;
            if (*(f32 *)(self + 0x6C) < 0.0f) *(f32 *)(self + 0x6C) = 0.0f;
            if (beam != 0) put_0024351C((f32 *)(beam + 0x1C), aim);
        }
        func_00231AD0__0024351C(f.a, *(void **)(self + 0x50));
        put_0024351C(f.m + 4, func_00231530__0024351C(*(void **)(self + 0x50)));
        put_0024351C(f.m + 8, f.m);
        put_0024351C(f.m + 12, f.c);
        w = *(u8 **)(self + 0x9C);
        k = func_00239728__0024351C(w, func_002380B4__0024351C(w, *(void **)(self + 0x50)));
        close = 1;
        if (beam != 0) {
            close = 0;
            sub_0024351C(f.d, f.m + 8, f.m + 4);
            if (k * k <= size2_0024351C(f.d)) close = call_0024351C(foe, *(u8 **)foe, 0x178) == 0;
        }
        if (close) *(s32 *)(self + 0x78) = 2;
        if (*(s32 *)(self + 0x84) == 0 && foe != 0) {
            sub_0024351C(f.d, aim, f.m + 8);
            if (size2_0024351C(f.d) <= D_0063AFBC__0024351C) {
                *(s32 *)(self + 0x78) = 2;
                call_0024351C(self, *(u8 **)(self + 0x10), 0xC0);
            }
        }
    }
    w = *(u8 **)(self + 0x9C);
    func_00238434__0024351C(w, func_002380B4__0024351C(w, *(void **)(self + 0x50)));
    *(s32 *)(*(u8 **)(self + 0x50) + 0xC0) |= 1;
    if (*(s32 *)(self + 0x88) != 0) {
        f.clear[0] = 0xFF;
        f.clear[2] = 0xFF;
        f.clear[1] = 0xFF;
        f.clear[3] = 0;
        func_0022E5C8__0024351C(*(void **)(self + 0x50), f.clear);
        return 0;
    }
    f.tint[0] = 0;
    f.tint[3] = 0xFF;
    f.tint[1] = 0xFF;
    f.tint[2] = 0xFF;
    if (*(s32 *)(self + 0x94) != 0) {
        id = func_0037F680__0024351C(*(s32 *)(D_005E20C0__0024351C + 0x14), *(s32 *)(self + 0x94));
        if (id != 0 && foe != 0 && (*(s32 *)(foe + 8) & 0x200)) {
            name = func_00108C30__0024351C(call_0024351C(foe, *(u8 **)foe, 0x210), 0x39);
            if (*(s32 *)(self + 0x70) == 0 && func_002DF964__0024351C(name, id, D_005E074C__0024351C) != 0) {
                w = *(u8 **)(self + 0x9C);
                node = *(u8 **)(self + 0x50);
                *(s32 *)(self + 0x70) = 1;
                func_003B2608__0024351C(f.a, D_0063AF98__0024351C, 0x18);
                func_00238610__0024351C(w, node, f.a, 0);
            }
            if (func_002DF964__0024351C(name, id, D_005E0750__0024351C) != 0) {
                f.cool[0] = 0;
                f.cool[1] = 0;
                f.cool[3] = 0xFF;
                f.cool[2] = 0xFF;
                *(u32 *)f.tint = *(u32 *)f.cool;
            }
        }
    }
    for (node = *(u8 **)(*(u8 **)(*(u8 **)(self + 0x50) + 0x24) + 0x144); node != 0; node = *(u8 **)node)
        *(u32 *)(node + 0x14) = *(u32 *)f.tint;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243398", func_0024351C);
#endif
