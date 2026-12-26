#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 46/46 seeds, cover 1.00 */
extern "C" s32 func_0012F61C__0012F4EC(void *) __asm__("func_0012F61C");
extern "C" void func_00232740__0012F4EC(s32, M2C_UNK, s32, s32, s32, s32, s32, s32) __asm__("func_00232740");
extern "C" s32 func_0030A308__0012F4EC() __asm__("func_0030A308");
extern "C" void *func_00331470__0012F4EC(s32, s32, M2C_UNK) __asm__("func_00331470");
extern "C" s32 func_003C7EA0__0012F4EC(M2C_UNK, void *, M2C_UNK) __asm__("func_003C7EA0");
extern "C" void func_00430BC0__0012F4EC(s32, void *, s32) __asm__("func_00430BC0");
extern "C" s32 D_005E2710__0012F4EC __asm__("D_005E2710");
extern "C" M2C_UNK D_00680D28__0012F4EC __asm__("D_00680D28");

extern "C" void func_0012F4EC(void *arg0) {
    s32 temp_17;
    s32 temp_6;
    void *temp_2;
    void *temp_5;

    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = func_0012F61C__0012F4EC(arg0);
    temp_5 = arg0 + 0x68;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(&D_00680D28__0012F4EC, f32 *, 0);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__0012F4EC, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__0012F4EC, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x7C) = 1;
    M2C_FIELD(arg0, s8 *, 0x7B) = 1;
    M2C_FIELD(arg0, s8 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 0x79) = 0;
    M2C_FIELD(arg0, s8 *, 0x7A) = 0;
    temp_17 = func_003C7EA0__0012F4EC(0x90, temp_5, 1);
    temp_2 = func_00331470__0012F4EC(temp_17, func_0030A308__0012F4EC(), 0);
    temp_6 = M2C_FIELD(temp_2, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x74) = temp_6;
    func_00430BC0__0012F4EC(D_005E2710__0012F4EC + 0xA8, temp_2, temp_6);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_00232740__0012F4EC(M2C_FIELD(arg0, s32 *, 0x10), 0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012F4EC);
#endif

/* m2c --context */
extern "C" s32 func_00410110__0012F5C8(void *) __asm__("func_00410110");
extern "C" void func_00430ACC__0012F5C8(s32, void *) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__0012F5C8 __asm__("D_005E2710");

extern "C" void func_0012F5C8(void *arg0) {
    s32 temp_2;

    temp_2 = func_00410110__0012F5C8(arg0 + 0x74);
    if (temp_2 != 0) {
        func_00430ACC__0012F5C8(D_005E2710__0012F5C8 + 0xA8, (void *) temp_2);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

struct Unk0012F614_0;
struct Unk0012F614_0 {
    char pad0[0xC];
    int fC;
};

extern "C" int func_0012F614(Unk0012F614_0* a4) {
    return a4->fC;
}

struct Unk0012F61C_0;
struct Unk0012F61C_1;
struct Unk0012F61C_0 {
    char pad0[0x4];
    int f4;
};
struct Unk0012F61C_1 {
    char pad0[0xC];
    Unk0012F61C_0* fC;
};

extern "C" int func_0012F61C(Unk0012F61C_1* a4) {
    return a4->fC->f4;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0012F614__0012F628(void *) __asm__("func_0012F614");
extern "C" u8 *func_0012F61C__0012F628(void *) __asm__("func_0012F61C");
extern "C" void func_00302924__0012F628(void *, void *) __asm__("func_00302924");
extern "C" s32 func_00302E54__0012F628(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__0012F628(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__0012F628(void *, void *) __asm__("func_0030C9E8");
extern "C" u8 *func_0040FCB8__0012F628(void *) __asm__("func_0040FCB8");
extern "C" void func_00448F88__0012F628(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_00449180__0012F628(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 func_0044A548__0012F628(void *, void *, f32) __asm__("func_0044A548");
extern "C" f32 D_00627344__0012F628 __asm__("D_00627344");
extern "C" f32 D_00627348__0012F628 __asm__("D_00627348");
extern "C" f32 D_0062734C__0012F628 __asm__("D_0062734C");
extern "C" f32 D_00627350__0012F628 __asm__("D_00627350");
extern "C" f32 D_00680CF8__0012F628[] __asm__("D_00680CF8");
extern "C" f32 D_00680D08__0012F628[] __asm__("D_00680D08");
extern "C" f32 D_00680D18__0012F628[] __asm__("D_00680D18");
extern "C" f32 D_00680E20__0012F628[] __asm__("D_00680E20");

static inline u8 *call_0012F628(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0012F628(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0012F628(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0012F628(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0012F628(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0012F628(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0012F628(o);
    return *(f32 **)(o + 0x30);
}
static inline void unit_0012F628(f32 *v) {
    f32 n = dot_0012F628(v, v);
    if (D_00627344__0012F628 < n) times_0012F628(v, v, EE_RSQRT(D_00627348__0012F628, n));
}
struct Work_0012F628 {
    f32 m[16], up[4], way[4], a[4], b[4], c[4];
};
#define HOLDER_0012F628 (call_0012F628(func_0012F61C__0012F628(self), 0x230))
#define PLACE_0012F628 (place_0012F628(*(u8 **)(func_0012F614__0012F628(self) + 4)))
/* do these two point the same way, near enough? (it changes its first) */
static inline s32 along_0012F628(Work_0012F628 *f, f32 *b) {
    put_0012F628(f->a, f->way);
    put_0012F628(b, f->up);
    return func_0044A548__0012F628(f->a, b, D_00627350__0012F628);
}
/* turns the thing it holds towards its mark, or straight ahead */
extern "C" void func_0012F628(u8 *self) {
    Work_0012F628 f __attribute__((aligned(16)));
    u8 *o;
    s32 i;

    if (self[0x7A] == 0) return;
    if (call_0012F628(func_0012F61C__0012F628(self), 0x228) == 0) return;
    if (func_00302E54__0012F628(HOLDER_0012F628) != 0) return;
    if (!(*(s32 *)(HOLDER_0012F628 + 0xC) & 4)) return;
    if (*(s32 *)(HOLDER_0012F628 + 0xC) & 0x80000) return;
    for (i = 0; i < 16; i++) f.m[i] = D_00680E20__0012F628[i];
    put_0012F628(f.up, PLACE_0012F628 + 4);
    if (self[0x7C] != 0) {
        o = func_0040FCB8__0012F628(self + 0x1C);
        if (o != 0) {
            func_00449180__0012F628(f.b, place_0012F628(o), self + 0x20);
            put_0012F628((f32 *)(self + 0x2C), f.b);
        }
        put_0012F628(f.a, (f32 *)(self + 0x2C));
        sub_0012F628(f.way, f.a, PLACE_0012F628 + 12);
        put_0012F628(f.up, f.way);
    }
    unit_0012F628(f.up);
    put_0012F628(f.way, PLACE_0012F628 + 8);
    if (self[0x7B] != 0) {
        func_00302924__0012F628(f.a, HOLDER_0012F628);
        if (D_0062734C__0012F628 < dot_0012F628(f.a, f.a)) put_0012F628(f.way, f.a);
    }
    unit_0012F628(f.way);
    if (along_0012F628(&f, f.c) != 0) {
        if (self[0x7B] != 0) {
            put_0012F628(f.way, PLACE_0012F628 + 8);
            unit_0012F628(f.way);
            if (self[0x7B] != 0 && along_0012F628(&f, f.b) == 0) goto done;
        }
        put_0012F628(f.way, D_00680D18__0012F628);
        if (along_0012F628(&f, f.b) != 0) {
            put_0012F628(f.way, D_00680CF8__0012F628);
            if (along_0012F628(&f, f.b) != 0) put_0012F628(f.way, D_00680D08__0012F628);
        }
    }
done:
    func_00448F88__0012F628(f.m, f.way, f.up, PLACE_0012F628 + 12);
    func_0030C9E8__0012F628(func_0012F61C__0012F628(self), f.m);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012F628);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" u8 *func_0012F61C__0012FCF0(void *) __asm__("func_0012F61C");
extern "C" void func_00130390__0012FCF0(void *, f32, f32) __asm__("func_00130390");
extern "C" f32 func_001303FC__0012FCF0(void *) __asm__("func_001303FC");
extern "C" void func_00130C44__0012FCF0(void *, void *) __asm__("func_00130C44");
extern "C" void func_0022DDD4__0012FCF0(void *, f32) __asm__("func_0022DDD4");
extern "C" void func_0022E594__0012FCF0(void *, s32) __asm__("func_0022E594");
extern "C" void func_0022EBE8__0012FCF0(void *) __asm__("func_0022EBE8");
extern "C" void func_00231580__0012FCF0(void *, void *) __asm__("func_00231580");
extern "C" void func_002315E8__0012FCF0(void *, void *) __asm__("func_002315E8");
extern "C" void func_00231E5C__0012FCF0(void *, void *, s32) __asm__("func_00231E5C");
extern "C" s32 func_00232450__0012FCF0(void *, void *) __asm__("func_00232450");
extern "C" u8 *func_002324D0__0012FCF0(void *, s32) __asm__("func_002324D0");
extern "C" void func_00232520__0012FCF0(void *, s32) __asm__("func_00232520");
extern "C" void *func_00235F88__0012FCF0(void *, void *) __asm__("func_00235F88");
extern "C" void func_00235FE8__0012FCF0(void *, s32, s32, s32, f32, f32) __asm__("func_00235FE8");
extern "C" void func_002F6DF4__0012FCF0(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_0030AD58__0012FCF0(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__0012FCF0(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0012FCF0(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FCB8__0012FCF0(void *) __asm__("func_0040FCB8");
extern "C" void func_00449180__0012FCF0(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 D_005DF71C__0012FCF0 __asm__("D_005DF71C");
extern "C" u8 D_00627358__0012FCF0[] __asm__("D_00627358");
extern "C" f32 D_0062736C__0012FCF0 __asm__("D_0062736C");
extern "C" f32 D_00627370__0012FCF0 __asm__("D_00627370");
extern "C" f32 D_00627374__0012FCF0 __asm__("D_00627374");
extern "C" f32 D_00627378__0012FCF0 __asm__("D_00627378");
extern "C" u8 D_00680C20__0012FCF0[] __asm__("D_00680C20");

static inline u8 *call_0012FCF0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0012FCF0(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0012FCF0(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0012FCF0(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0012FCF0(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0012FCF0(o);
    return *(f32 **)(o + 0x30);
}
#define ROPE_0012FCF0 (*(void **)(self + 0x10))
#define HOOK_0012FCF0 ((f32 *)(self + 0x2C))
#define LENGTH_0012FCF0 (*(f32 *)(self + 0x38))
#define PULL_0012FCF0 (*(f32 *)(self + 0x54))
/* where the hook is now: what it is in may have moved */
static inline void follow_0012FCF0(u8 *self, f32 *v) {
    u8 *o = func_0040FCB8__0012FCF0(self + 0x1C);
    if (o == 0) return;
    func_00449180__0012FCF0(v, place_0012FCF0(o), self + 0x20);
    put_0012FCF0(HOOK_0012FCF0, v);
}
static inline f32 reach_0012FCF0(u8 *self, f32 *d, f32 *v) {
    put_0012FCF0(v, HOOK_0012FCF0);
    sub_0012FCF0(d, v, place_0012FCF0(func_0012F61C__0012FCF0(self)) + 12);
    return EE_SQRT(dot_0012FCF0(d, d));
}
static inline f32 size_0012FCF0(f32 x) { return x < 0.0f ? -x : x; }
/* keeps its line running from hand to hook, and as long as it should be */
extern "C" void func_0012FCF0(u8 *self, f32 dt) {
    f32 v[4][4] __attribute__((aligned(16)));
    u8 *o, *w;
    f32 n, k;

    if (self[0x78] == 0 && self[0x7A] == 0) {
        func_0022E594__0012FCF0(ROPE_0012FCF0, 0);
        return;
    }
    func_0022E594__0012FCF0(ROPE_0012FCF0, 1);
    func_00130C44__0012FCF0(v[0], self);
    func_00231580__0012FCF0(ROPE_0012FCF0, v[0]);
    if (self[0x78] != 0) {
        o = func_002324D0__0012FCF0(ROPE_0012FCF0, *(s32 *)(self + 0x14));
        if (o == 0) {                                        /* it got there */
            if (call_0012FCF0(func_0012F61C__0012FCF0(self), 0x18) != 0) {
                if (D_005DF71C__0012FCF0 == 0) {
                    func_003B2608__0012FCF0(D_00680C20__0012FCF0, D_00627358__0012FCF0, 0x18);
                    D_005DF71C__0012FCF0 = 1;
                }
                n = D_0062736C__0012FCF0;
                func_002F6DF4__0012FCF0(call_0012FCF0(func_0012F61C__0012FCF0(self), 0x20), D_00680C20__0012FCF0, n, n, n, n, n);
            }
            *(s32 *)(self + 0x14) = 0;
            follow_0012FCF0(self, v[2]);
            n = reach_0012FCF0(self, v[0], v[1]);
            LENGTH_0012FCF0 = n;
            if (size_0012FCF0(PULL_0012FCF0) < D_00627370__0012FCF0) *(f32 *)(self + 0x50) = n;
            self[0x4C] = self[0x79] == 0;
            self[0x78] = 0;
            self[0x7A] = 1;
        } else {
            follow_0012FCF0(self, v[1]);
            put_0012FCF0(v[0], HOOK_0012FCF0);
            put_0012FCF0((f32 *)(o + 0x1C), v[0]);
        }
    }
    if (self[0x7A] != 0) {
        follow_0012FCF0(self, v[1]);
        put_0012FCF0(v[0], HOOK_0012FCF0);
        func_002315E8__0012FCF0(ROPE_0012FCF0, v[0]);
        if (self[0x79] != 0) {
            if (*(s32 *)(self + 0x18) != 0) {
                func_00232520__0012FCF0(ROPE_0012FCF0, *(s32 *)(self + 0x18));
                *(s32 *)(self + 0x18) = 0;
            }
            follow_0012FCF0(self, v[3]);
            n = reach_0012FCF0(self, v[0], v[1]);
            func_00130390__0012FCF0(self, n - D_00627374__0012FCF0, 0.0f);
            follow_0012FCF0(self, v[1]);
            put_0012FCF0(v[0], HOOK_0012FCF0);
            func_00231E5C__0012FCF0(ROPE_0012FCF0, v[0], 0);
        } else {
            k = PULL_0012FCF0;
            if (D_00627370__0012FCF0 <= size_0012FCF0(k)) {            /* paid out or taken in, up to its mark */
                n = k * dt;
                n = LENGTH_0012FCF0 + n;
                if ((k < 0.0f && n <= *(f32 *)(self + 0x50)) || (0.0f < k && *(f32 *)(self + 0x50) <= n)) {
                    n = *(f32 *)(self + 0x50);
                    PULL_0012FCF0 = 0.0f;
                }
                LENGTH_0012FCF0 = n;
            }
            if (*(s32 *)(self + 0x18) == 0) {
                o = (u8 *)func_00235F88__0012FCF0(func_003C7EA0__0012FCF0(0x38), ROPE_0012FCF0);
                func_00235FE8__0012FCF0(o, 0, 1, 0, func_001303FC__0012FCF0(self), D_00627378__0012FCF0);
                *(s32 *)(self + 0x18) = func_00232450__0012FCF0(ROPE_0012FCF0, o);
                if (*(s32 *)(self + 0x18) == 0) goto done;
            }
            o = func_002324D0__0012FCF0(ROPE_0012FCF0, *(s32 *)(self + 0x18));
            if (o != 0) {
                w = *(u8 **)(o + 0x18) + 0x30;
                o += *(s16 *)w;
                n = func_001303FC__0012FCF0(self);
                ((void (*)(void *, f32))*(u32 *)(w + 4))(o, n);
            } else {
                *(s32 *)(self + 0x18) = 0;
            }
        }
    }
done:
    func_0022DDD4__0012FCF0(ROPE_0012FCF0, dt);
    func_0022EBE8__0012FCF0(ROPE_0012FCF0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012FCF0);
#endif

/* m2c --context */
extern "C" f32 func_001303FC__00130390(void *) __asm__("func_001303FC");
extern "C" void func_00130390(void *arg0, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, f32 *, 0x50) = fparg0;
    if (fparg1 <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x38) = fparg0;
        return;
    }
    {   /* the call may change +0x50: call first, then read it (the EE build does; ARM evaluated the read first) */
        f32 r = func_001303FC__00130390(arg0);
        M2C_FIELD(arg0, f32 *, 0x54) = (f32) ((M2C_FIELD(arg0, f32 *, 0x50) - r) / fparg1);
    }
}

struct Unk001303FC_0;
struct Unk001303FC_0 {
    char pad0[0x38];
    float f38;
};

extern "C" float func_001303FC(Unk001303FC_0* a4) {
    return a4->f38;
}

struct Unk00130404_0;
struct Unk00130404_0 {
    char pad0[0x50];
    float f50;
};

extern "C" float func_00130404(Unk00130404_0* a4) {
    return a4->f50;
}

#ifdef NON_MATCHING
/* equivalent: eq 557/557 seeds, cover 0.85; arm 24/24 states, cover 0.80 (drafted by LLM) */
extern "C" s32 D_005DF720__0013040C __asm__("D_005DF720");
extern "C" u8 D_00627380__0013040C[] __asm__("D_00627380");
extern "C" f32 D_00627394__0013040C __asm__("D_00627394");
extern "C" u8 D_00680C40__0013040C[] __asm__("D_00680C40");
extern "C" f32 D_00680D28__0013040C[] __asm__("D_00680D28");
extern "C" u8 *func_0012F61C__0013040C(void *) __asm__("func_0012F61C");
extern "C" void func_001309F8__0013040C(void *) __asm__("func_001309F8");
extern "C" void func_001310A4__0013040C(void *, s32) __asm__("func_001310A4");
extern "C" s32 func_00232450__0013040C(void *, void *) __asm__("func_00232450");
extern "C" void *func_0023411C__0013040C(void *, void *) __asm__("func_0023411C");
extern "C" void func_00234178__0013040C(void *, void *, f32, f32, f32) __asm__("func_00234178");
extern "C" s32 func_002F6DF4__0013040C(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_00301E0C__0013040C(void *, s32, void *) __asm__("func_00301E0C");
extern "C" void func_0030AD58__0013040C(void *) __asm__("func_0030AD58");
extern "C" void func_0030C0D0__0013040C(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_0030CCD8__0013040C(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_003B2608__0013040C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0013040C(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FCB8__0013040C(void *) __asm__("func_0040FCB8");
extern "C" u8 *func_00410110__0013040C(void *) __asm__("func_00410110");
extern "C" void *func_00449180__0013040C(void *, void *, void *) __asm__("func_00449180");

extern "C" void func_0013040C(u8 *p, u8 *arg1, void *arg2, s32 arg3, s32 arg4, f32 duration)
{
    f32 stack[12];
    u8 *obj;
    u8 *vt;
    u8 *ref;
    u8 *matrix;
    void *receiver;
    void *allocation;
    void *effect;
    f32 value;
    f32 x;
    f32 y;
    f32 z;
    f32 distance;

    if (arg4) {
        obj = func_0012F61C__0013040C(p);
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18))) {
            if (!D_005DF720__0013040C) {
                func_003B2608__0013040C(D_00680C40__0013040C, D_00627380__0013040C, 0x18);
                D_005DF720__0013040C = 1;
            }
            obj = func_0012F61C__0013040C(p);
            vt = *(u8 **)obj;
            receiver = ((void *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));
            value = D_00627394__0013040C;
            func_002F6DF4__0013040C(receiver, D_00680C40__0013040C, value, value, value, value, value);
        }
    }

    func_001309F8__0013040C(p);
    func_001310A4__0013040C(p, arg3);

    obj = func_00410110__0013040C(p + 0x74);
    ref = p + 0x1C;
    if (obj) {
        func_0030C0D0__0013040C(obj, arg1);
        func_0030CCD8__0013040C(obj, arg2);
        *(s32 *)(p + 0x1C) = *(s32 *)(obj + 0x38);
    } else {
        *(s32 *)(p + 0x1C) = arg1 ? *(s32 *)(arg1 + 0x38) : 0;
    }

    *(f32 *)(p + 0x2C) = D_00680D28__0013040C[0];
    *(f32 *)(p + 0x30) = D_00680D28__0013040C[1];
    *(f32 *)(p + 0x34) = D_00680D28__0013040C[2];
    *(f32 *)(p + 0x20) = D_00680D28__0013040C[0];
    *(f32 *)(p + 0x24) = D_00680D28__0013040C[1];
    *(f32 *)(p + 0x28) = D_00680D28__0013040C[2];

    obj = func_0040FCB8__0013040C(ref);
    if (obj) {
        if (*(s32 *)(obj + 0x08) & 0x10000000)
            func_0030AD58__0013040C(obj);

        func_00449180__0013040C(stack + 4, *(void **)(obj + 0x30), p + 0x20);
        *(f32 *)(p + 0x2C) = stack[4];
        *(f32 *)(p + 0x30) = stack[5];
        *(f32 *)(p + 0x34) = stack[6];
    }

    stack[0] = *(f32 *)(p + 0x2C);
    stack[1] = *(f32 *)(p + 0x30);
    stack[2] = *(f32 *)(p + 0x34);

    obj = func_0012F61C__0013040C(p);
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228))) {
        obj = func_0012F61C__0013040C(p);
        vt = *(u8 **)obj;
        receiver = ((void *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        func_00301E0C__0013040C(receiver, 3, ref);
    }

    *(u8 *)(p + 0x78) = 1;

    obj = func_0040FCB8__0013040C(ref);
    if (obj) {
        if (*(s32 *)(obj + 0x08) & 0x10000000)
            func_0030AD58__0013040C(obj);

        func_00449180__0013040C(stack + 8, *(void **)(obj + 0x30), p + 0x20);
        *(f32 *)(p + 0x2C) = stack[8];
        *(f32 *)(p + 0x30) = stack[9];
        *(f32 *)(p + 0x34) = stack[10];
    }

    stack[4] = *(f32 *)(p + 0x2C);
    stack[5] = *(f32 *)(p + 0x30);
    stack[6] = *(f32 *)(p + 0x34);

    obj = func_0012F61C__0013040C(p);
    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__0013040C(obj);

    matrix = *(u8 **)(obj + 0x30);
    x = stack[4] - *(f32 *)(matrix + 0x30);
    y = stack[5] - *(f32 *)(matrix + 0x34);
    z = stack[6] - *(f32 *)(matrix + 0x38);
    stack[0] = x;
    stack[1] = y;
    stack[2] = z;

    distance = EE_SQRT(x * x + y * y + z * z);
    *(f32 *)(p + 0x50) = distance;

    if (duration <= 0.0f) {
        *(f32 *)(p + 0x54) = 0.0f;
        *(f32 *)(p + 0x58) = 0.0f;
        *(f32 *)(p + 0x5C) = 0.0f;
        *(f32 *)(p + 0x38) = distance;
        *(u8 *)(p + 0x4C) = *(s8 *)(p + 0x79) ? 0 : 1;
        *(u8 *)(p + 0x78) = 0;
        *(u8 *)(p + 0x7A) = 1;
    } else {
        value = EE_DIV(distance, duration);
        *(f32 *)(p + 0x58) = 0.0f;
        *(f32 *)(p + 0x5C) = value;

        allocation = func_003C7EA0__0013040C(0x38);
        effect = func_0023411C__0013040C(allocation, *(void **)(p + 0x10));

        obj = func_0040FCB8__0013040C(ref);
        if (obj) {
            if (*(s32 *)(obj + 0x08) & 0x10000000)
                func_0030AD58__0013040C(obj);

            func_00449180__0013040C(stack + 4, *(void **)(obj + 0x30), p + 0x20);
            *(f32 *)(p + 0x2C) = stack[4];
            *(f32 *)(p + 0x30) = stack[5];
            *(f32 *)(p + 0x34) = stack[6];
        }

        stack[0] = *(f32 *)(p + 0x2C);
        stack[1] = *(f32 *)(p + 0x30);
        stack[2] = *(f32 *)(p + 0x34);

        func_00234178__0013040C(effect, stack, *(f32 *)(p + 0x5C),
                      *(f32 *)(p + 0x58), *(f32 *)(p + 0x60));
        *(s32 *)(p + 0x14) = func_00232450__0013040C(*(void **)(p + 0x10), effect);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013040C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 52/52 seeds, cover 1.00 */
/* ghidra */
struct code__0013091C {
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
extern "C" u32 * func_002324D0__0013091C(int, int) __asm__("func_002324D0");
extern "C" void func_00234178__0013091C(void *, void *, f32, f32, f32) __asm__("func_00234178");
extern "C" void func_0030AD58__0013091C(s32) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0013091C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__0013091C(s32, float *, float *) __asm__("func_00449180");

extern "C" void func_0013091C(int param_1) {
  u32 uVar1;
  s32 lVar2;
  s32 lVar3;
  int iVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u32 &uStack_3c = *(u32 *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  
  lVar2 = func_002324D0__0013091C(*(u32 *)(param_1 + 0x10),*(u32 *)(param_1 + 0x14));
  if (lVar2 != 0) {
    lVar3 = func_0040FCB8__0013091C((void *)(param_1 + 0x1c));
    if (lVar3 != 0) {
      iVar4 = (int)lVar3;
      if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
        uVar1 = *(u32 *)(iVar4 + 0x30);
      }
      else {
        func_0030AD58__0013091C(lVar3);
        uVar1 = *(u32 *)(iVar4 + 0x30);
      }
      func_00449180__0013091C(&uStack_40,uVar1,param_1 + 0x20);
      *(u32 *)(param_1 + 0x2c) = uStack_40;
      *(u32 *)(param_1 + 0x30) = uStack_3c;
      *(u32 *)(param_1 + 0x34) = uStack_38;
    }
    uStack_50 = *(u32 *)(param_1 + 0x2c);
    uStack_4c = *(u32 *)(param_1 + 0x30);
    uStack_48 = *(u32 *)(param_1 + 0x34);
    func_00234178__0013091C((void *)lVar2,&uStack_50,*(float *)(param_1 + 0x5c),*(float *)(param_1 + 0x58),
                  *(float *)(param_1 + 0x60));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013091C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 387/387 seeds, cover 0.99; arm 24/24 states, cover 0.67 */
/* ghidra */
struct code_001309F8 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00627398__001309F8 __asm__("D_00627398");
extern "C" float D_0062739C__001309F8 __asm__("D_0062739C");
extern "C" u32 D_00680D08__001309F8 __asm__("D_00680D08");
extern "C" s32 func_0012F614__001309F8(void *) __asm__("func_0012F614");
extern "C" s32 func_0012F61C__001309F8(void *) __asm__("func_0012F61C");
extern "C" s32 func_00232520__001309F8(s32, s32) __asm__("func_00232520");
extern "C" void func_00301E0C__001309F8(s32, s32, void *) __asm__("func_00301E0C");
extern "C" void func_0030AD58__001309F8(void *) __asm__("func_0030AD58");
extern "C" void func_0030C020__001309F8(void *) __asm__("func_0030C020");
extern "C" void func_0030C9E8__001309F8(void *, void *) __asm__("func_0030C9E8");
extern "C" s32 func_00410110__001309F8(void *) __asm__("func_00410110");
extern "C" void func_00448F88__001309F8(void *, void *, void *, void *) __asm__("func_00448F88");

extern "C" void func_001309F8(void *param_1) {
  void *pvVar1;
  char cVar2;
  int iVar3;
  s64 lVar4;
  u8 _sm2f[0x80] __attribute__((aligned(16)));
  float &fStack_80 = *(float *)(_sm2f + 0x0);
  float &fStack_7c = *(float *)(_sm2f + 0x4);
  float &fStack_78 = *(float *)(_sm2f + 0x8);
  float &fStack_70 = *(float *)(_sm2f + 0x10);
  float &fStack_6c = *(float *)(_sm2f + 0x14);
  float &fStack_68 = *(float *)(_sm2f + 0x18);
  u8 (&auStack_60)[64] = *(u8 (*)[64])(_sm2f + 0x20);

  if ((s64)*(int *)((int)param_1 + 0x14) == 0) {
    iVar3 = *(int *)((int)param_1 + 0x18);
  }
  else {
    func_00232520__001309F8((s64)*(int *)((int)param_1 + 0x10),(s64)*(int *)((int)param_1 + 0x14));
    *(u32 *)((int)param_1 + 0x14) = 0;
    iVar3 = *(int *)((int)param_1 + 0x18);
  }
  if ((s64)iVar3 == 0) {
    *(u8 *)((int)param_1 + 0x4c) = 0;
  }
  else {
    func_00232520__001309F8((s64)*(int *)((int)param_1 + 0x10),(s64)iVar3);
    *(u32 *)((int)param_1 + 0x18) = 0;
    *(u8 *)((int)param_1 + 0x4c) = 0;
  }
  *(u8 *)((int)param_1 + 0x78) = 0;
  *(u8 *)((int)param_1 + 0x7a) = 0;
  lVar4 = func_0012F61C__001309F8(param_1);
  iVar3 = *(int *)lVar4;
  lVar4 = (**(code_001309F8 **)(iVar3 + 0x22c))((int)(int *)lVar4 + (int)*(short *)(iVar3 + 0x228));
  if (lVar4 != 0) {
    lVar4 = func_0012F61C__001309F8(param_1);
    iVar3 = *(int *)lVar4;
    lVar4 = (**(code_001309F8 **)(iVar3 + 0x234))((int)(int *)lVar4 + (int)*(short *)(iVar3 + 0x230));
    func_00301E0C__001309F8(lVar4,3,(void *)0x0);
  }
  lVar4 = func_00410110__001309F8((void *)((int)param_1 + 0x74));
  if (lVar4 == 0) {
    cVar2 = *(char *)((int)param_1 + 0x7c);
  }
  else {
    func_0030C020__001309F8((void *)lVar4);
    cVar2 = *(char *)((int)param_1 + 0x7c);
  }
  if (cVar2 != '\0') {
    lVar4 = func_0012F614__001309F8(param_1);
    pvVar1 = *(void **)((int)lVar4 + 4);
    if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)((int)pvVar1 + 0x30);
    }
    else {
      func_0030AD58__001309F8(pvVar1);
      iVar3 = *(int *)((int)pvVar1 + 0x30);
    }
    fStack_80 = *(float *)(iVar3 + 0x20);
    fStack_7c = *(float *)(iVar3 + 0x24);
    fStack_78 = *(float *)(iVar3 + 0x28);
    if (D_00627398__001309F8 <= fStack_7c) {
      lVar4 = func_0012F614__001309F8(param_1);
      pvVar1 = *(void **)((int)lVar4 + 4);
      if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
        iVar3 = *(int *)((int)pvVar1 + 0x30);
      }
      else {
        func_0030AD58__001309F8(pvVar1);
        iVar3 = *(int *)((int)pvVar1 + 0x30);
      }
      fStack_80 = -*(float *)(iVar3 + 0x10);
      fStack_78 = -*(float *)(iVar3 + 0x18);
      fStack_7c = -*(float *)(iVar3 + 0x14);
      fStack_70 = fStack_80;
      fStack_6c = fStack_7c;
      fStack_68 = fStack_78;
    }
    else if (fStack_7c <= D_0062739C__001309F8) {
      lVar4 = func_0012F614__001309F8(param_1);
      pvVar1 = *(void **)((int)lVar4 + 4);
      if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
        iVar3 = *(int *)((int)pvVar1 + 0x30);
      }
      else {
        func_0030AD58__001309F8(pvVar1);
        iVar3 = *(int *)((int)pvVar1 + 0x30);
      }
      fStack_80 = *(float *)(iVar3 + 0x10);
      fStack_7c = *(float *)(iVar3 + 0x14);
      fStack_78 = *(float *)(iVar3 + 0x18);
    }
    lVar4 = func_0012F614__001309F8(param_1);
    pvVar1 = *(void **)((int)lVar4 + 4);
    if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)((int)pvVar1 + 0x30);
    }
    else {
      func_0030AD58__001309F8(pvVar1);
      iVar3 = *(int *)((int)pvVar1 + 0x30);
    }
    func_00448F88__001309F8(auStack_60,&fStack_80,&D_00680D08__001309F8,(void *)(iVar3 + 0x30));
    lVar4 = func_0012F61C__001309F8(param_1);
    func_0030C9E8__001309F8((void *)lVar4,auStack_60);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_001309F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 365/365 seeds, cover 0.97; arm 24/24 states, cover 0.94 */
/* ghidra */
struct code__00130C44 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0012F61C__00130C44(void *) __asm__("func_0012F61C");
extern "C" s32 func_0030AD58__00130C44(s32) __asm__("func_0030AD58");
extern "C" s32 * func_00449180__00130C44(void *, void *, void *) __asm__("func_00449180");

extern "C" s32 func_00130C44(s32 param_1,s32 param_2) {
  u32 uVar1;
  int *piVar2;
  s32 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  u8 _sm2f[0x60] __attribute__((aligned(16)));
  float &fStack_60 = *(float *)(_sm2f + 0x0);
  float &fStack_5c = *(float *)(_sm2f + 0x4);
  float &fStack_58 = *(float *)(_sm2f + 0x8);
  float &fStack_50 = *(float *)(_sm2f + 0x10);
  float &fStack_4c = *(float *)(_sm2f + 0x14);
  float &fStack_48 = *(float *)(_sm2f + 0x18);
  float &fStack_40 = *(float *)(_sm2f + 0x20);
  float &fStack_3c = *(float *)(_sm2f + 0x24);
  float &fStack_38 = *(float *)(_sm2f + 0x28);

  iVar5 = (int)param_2;
  iVar4 = *(int *)(iVar5 + 100);
  if ((*(u32 *)(iVar4 + 8) & 0x10000000) != 0) {
    func_0030AD58__00130C44(iVar4);
  }
  iVar4 = *(int *)(iVar4 + 0x30);
  fStack_58 = *(float *)(iVar4 + 0x38) + *(float *)(iVar5 + 0x70);
  fStack_5c = *(float *)(iVar4 + 0x34) + *(float *)(iVar5 + 0x6c);
  fStack_60 = *(float *)(iVar4 + 0x30) + *(float *)(iVar5 + 0x68);
  uVar3 = func_0012F61C__00130C44(param_2);
  iVar4 = (int)uVar3;
  if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
    pfVar6 = *(float **)(iVar4 + 0x30);
  }
  else {
    func_0030AD58__00130C44(uVar3);
    pfVar6 = *(float **)(iVar4 + 0x30);
  }
  fStack_40 = fStack_60 - pfVar6[0xc];
  fStack_3c = fStack_5c - pfVar6[0xd];
  fStack_38 = fStack_58 - pfVar6[0xe];
  fStack_60 = *pfVar6 * fStack_40 + pfVar6[1] * fStack_3c + pfVar6[2] * fStack_38;
  fStack_5c = pfVar6[4] * fStack_40 + pfVar6[5] * fStack_3c + pfVar6[6] * fStack_38;
  fStack_58 = pfVar6[8] * fStack_40 + pfVar6[9] * fStack_3c + pfVar6[10] * fStack_38;
  fStack_50 = fStack_60;
  fStack_4c = fStack_5c;
  fStack_48 = fStack_58;
  piVar2 = (int *)func_0012F61C__00130C44(param_2);
  (**(code__00130C44 **)(*piVar2 + 0x3ac))(&fStack_50,(int)piVar2 + (int)*(short *)(*piVar2 + 0x3a8));
  fStack_60 = fStack_60 * fStack_50;
  piVar2 = (int *)func_0012F61C__00130C44(param_2);
  (**(code__00130C44 **)(*piVar2 + 0x3ac))(&fStack_50,(int)piVar2 + (int)*(short *)(*piVar2 + 0x3a8));
  fStack_5c = fStack_5c * fStack_4c;
  piVar2 = (int *)func_0012F61C__00130C44(param_2);
  (**(code__00130C44 **)(*piVar2 + 0x3ac))(&fStack_50,(int)piVar2 + (int)*(short *)(*piVar2 + 0x3a8));
  fStack_58 = fStack_58 * fStack_48;
  uVar3 = func_0012F61C__00130C44(param_2);
  iVar4 = (int)uVar3;
  if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
    uVar1 = *(u32 *)(iVar4 + 0x30);
  }
  else {
    func_0030AD58__00130C44(uVar3);
    uVar1 = *(u32 *)(iVar4 + 0x30);
  }
  func_00449180__00130C44(&fStack_50,uVar1,&fStack_60);
  pfVar6 = (float *)param_1;
  *pfVar6 = fStack_50;
  pfVar6[1] = fStack_4c;
  pfVar6[2] = fStack_48;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00130C44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" M2C_UNK func_0030AD58__00130E88(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FCB8__00130E88(void *, M2C_UNK *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_00449180__00130E88(f32 *, s32, void *) __asm__("func_00449180");
extern "C" M2C_UNK D_00680D28__00130E88 __asm__("D_00680D28");

extern "C" void func_00130E88(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv10;
    s32 var_5;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, s8 *, 0x7A) != 0) {
        temp_17 = arg0 + 0x1C;
        if (arg1 != NULL) {
            var_5 = M2C_FIELD(arg1, s32 *, 0x38);
        } else {
            var_5 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = var_5;
        temp_2 = temp_17 + 0x10;
        temp_18 = temp_17 + 4;
        M2C_FIELD(temp_17, f32 *, 0x10) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 0);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 4);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 8);
        M2C_FIELD(temp_17, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 0);
        M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 4);
        M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__00130E88, f32 *, 8);
        temp_2_2 = func_0040FCB8__00130E88(temp_17, &D_00680D28__00130E88);
        if (temp_2_2 != NULL) {
            if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__00130E88(temp_2_2);
            }
            func_00449180__00130E88(&spv10.x, M2C_FIELD(temp_2_2, s32 *, 0x30), temp_18);
            M2C_FIELD(temp_17, f32 *, 0x10) = spv10.x;
            M2C_FIELD(temp_2, f32 *, 4) = spv10.y;
            M2C_FIELD(temp_2, f32 *, 8) = spv10.z;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00130E88);
#endif

extern "C" void *func_0012F61C__00130F90(void *) __asm__("func_0012F61C");
extern "C" void *func_003244C0__00130F90(void *, void *, M2C_UNK) __asm__("func_003244C0");
extern "C" M2C_UNK func_003B239C__00130F90(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00130F90(void *, s32, M2C_UNK) __asm__("func_003B2608");

extern "C" void func_00130F90(void *arg0, s32 *arg1) {
    s64 sp[4];
    void *temp_16;

    M2C_FIELD(arg0, void **, 0x64) = NULL;
    if (M2C_FIELD(func_0012F61C__00130F90(arg0), s32 *, 4) & 4) {
        temp_16 = func_0012F61C__00130F90(arg0);
        func_003B239C__00130F90(sp);
        func_003B2608__00130F90(sp, *arg1, 0x2C);
        M2C_FIELD(arg0, void **, 0x64) = func_003244C0__00130F90(temp_16, sp, 1);
    }
    if (M2C_FIELD(arg0, void **, 0x64) == NULL) {
        M2C_FIELD(arg0, void **, 0x64) = func_0012F61C__00130F90(arg0);
    }
}

extern "C" void *func_0012F61C__0013102C(void *) __asm__("func_0012F61C");
extern "C" s32 func_003245F0__0013102C(void *, void *, M2C_UNK) __asm__("func_003245F0");

extern "C" void func_0013102C(void *arg0, void *arg1) {
    if ((M2C_FIELD(func_0012F61C__0013102C(arg0), s32 *, 4) & 4) && (func_003245F0__0013102C(func_0012F61C__0013102C(arg0), arg1, 1) != 0)) {
        M2C_FIELD(arg0, void **, 0x64) = arg1;
    }
    if (M2C_FIELD(arg0, void **, 0x64) == NULL) {
        M2C_FIELD(arg0, void **, 0x64) = func_0012F61C__0013102C(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0012F61C__001310A4(void *) __asm__("func_0012F61C");
extern "C" void func_0030AD58__001310A4(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__001310A4(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__001310A4(void *, void *, void *) __asm__("func_00449180");
extern "C" void func_001310A4(void *arg0, s32 arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_2;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x79) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x79) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x7A) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0x79) != 0) {
            M2C_FIELD(arg0, s8 *, 0x4C) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x4C) = 1;
        }
        temp_18 = arg0 + 0x1C;
        if (M2C_FIELD(arg0, s8 *, 0x4C) != 0) {
            temp_2 = func_0040FCB8__001310A4(temp_18);
            if (temp_2 != 0) {
                if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001310A4((void *) temp_2);
                }
                func_00449180__001310A4(&spv20.x, M2C_FIELD(temp_2, void **, 0x30), arg0 + 0x20);
                temp_2_2 = arg0 + 0x2C;
                M2C_FIELD(arg0, f32 *, 0x2C) = spv20.x;
                M2C_FIELD(temp_2_2, f32 *, 4) = spv20.y;
                M2C_FIELD(temp_2_2, f32 *, 8) = spv20.z;
            }
            temp_2_3 = temp_18 + 0x10;
            spv10.x = M2C_FIELD(temp_18, f32 *, 0x10);
            spv10.y = M2C_FIELD(temp_2_3, f32 *, 4);
            spv10.z = M2C_FIELD(temp_2_3, f32 *, 8);
            temp_2_4 = func_0012F61C__001310A4(arg0);
            if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
                func_0030AD58__001310A4(temp_2_4);
            }
            temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
            temp_f0 = spv10.x - M2C_FIELD(temp_2_5, f32 *, 0x30);
            temp_2_6 = temp_2_5 + 0x30;
            temp_f1 = spv10.y - M2C_FIELD(temp_2_6, f32 *, 4);
            temp_f2 = spv10.z - M2C_FIELD(temp_2_6, f32 *, 8);
            spv0.x = temp_f0;
            spv0.y = temp_f1;
            spv0.z = temp_f2;
            M2C_FIELD(temp_18, f32 *, 0x1C) = sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_001310A4);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns the angle (was void), table read as float (was s32) */
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* m2c --context */
extern "C" s32 func_0012F61C__00131210(void *) __asm__("func_0012F61C");
extern "C" M2C_UNK func_0030AD58__00131210(void *) __asm__("func_0030AD58");
extern "C" f32 func_00584E48__00131210(f32, f32) __asm__("func_00584E48");
extern "C" s32 D_00605CB0__00131210 __asm__("D_00605CB0");

extern "C" f32 func_00131210(void *arg0) {
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_f1;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f12;
    f32 var_f12_2;
    f32 var_f1;
    s32 temp_f1_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;

    temp_2 = func_0012F61C__00131210(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00131210(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_3 = temp_2_2 + 0x20;
    sp4 = M2C_FIELD(temp_2_3, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_3, f32 *, 8);
    temp_2_4 = func_0012F61C__00131210(arg0);
    if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
        func_0030AD58__00131210(temp_2_4);
    }
    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
    sp10 = M2C_FIELD(temp_2_5, f32 *, 0x10);
    temp_2_6 = temp_2_5 + 0x10;
    temp_f3 = M2C_FIELD(temp_2_6, f32 *, 4);
    sp14 = temp_f3;
    sp18 = M2C_FIELD(temp_2_6, f32 *, 8);
    if ((temp_f3 != 0.0f) || (var_f12 = 0.0f, (sp4 != 0.0f))) {
        temp_f1 = sp4 / sqrtf((temp_f3 * temp_f3) + (sp4 * sp4));
        if (temp_f1 > 1.0f) {
            var_f1 = 0.0f;
        } else if (temp_f1 < -1.0f) {
            var_f1 = 3.1415927f;
        } else {
            temp_f1_2 = (s32) (temp_f1 * 3071.0f);
            if (temp_f1 < 0.0f) {
                var_f0 = -*(f32 *)(D_00605CB0__00131210 - (temp_f1_2 * 4));
            } else {
                var_f0 = *(f32 *)((temp_f1_2 * 4) + D_00605CB0__00131210);
            }
            var_f1 = fabsf(var_f0 - 1.5707964f);
        }
        if (temp_f3 < 0.0f) {
            var_f1 = -var_f1;
        }
        var_f12 = var_f1;
    }
    if (var_f12 < 0.0f) {
        var_f12_2 = fabsf(var_f12);
    } else {
        var_f12_2 = 6.2831855f - var_f12;
    }
    if (var_f12_2 >= 0.0f) {
        return func_00584E48__00131210(var_f12_2, 6.2831855f);
    } else {
        return 6.2831855f - func_00584E48__00131210(-var_f12_2, 6.2831855f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00131210);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0013144C(...);
extern "C" u32 D_006273B8__0013144C __asm__("D_006273B8");
extern "C" u32 D_006273BC__0013144C __asm__("D_006273BC");
extern "C" u8 D_00627838__0013144C __asm__("D_00627838");

extern "C" s32 func_0013144C(s32 param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  
  puVar3 = (u32 *)param_1;
  puVar3[2] = 0;
  uVar2 = D_006273BC__0013144C;
  uVar1 = D_006273B8__0013144C;
  puVar3[0x12] = &D_00627838__0013144C;
  puVar3[3] = uVar1;
  puVar3[4] = uVar2;
  puVar3[6] = 0;
  puVar3[5] = puVar3[2];
  puVar3[7] = 0;
  puVar3[8] = uVar1;
  puVar3[9] = uVar2;
  puVar3[0xb] = 0;
  puVar3[10] = puVar3[7];
  puVar3[0xc] = 0;
  puVar3[0xd] = uVar1;
  puVar3[0xe] = uVar2;
  puVar3[0x10] = 0;
  puVar3[0xf] = puVar3[0xc];
  puVar3[2] = uVar1;
  *(u8 *)(puVar3 + 0x11) = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[3] = 0;
  puVar3[4] = uVar2;
  puVar3[6] = 0;
  puVar3[5] = puVar3[2];
  puVar3[7] = uVar1;
  puVar3[8] = 0;
  puVar3[9] = uVar2;
  puVar3[10] = puVar3[7];
  puVar3[0xb] = 0;
  puVar3[0xc] = uVar1;
  puVar3[0xe] = uVar2;
  puVar3[0xd] = 0;
  puVar3[0x10] = 0;
  puVar3[0xf] = puVar3[0xc];
  *(u8 *)(puVar3 + 0x11) = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013144C);
#endif

struct Unk00131524_0;
struct Unk00131524_1;
struct Unk00131524_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk00131524_1 {
    char pad0[0x8];
    float f8;
    char padC[0x10];
    float f1C;
    char pad20[0x10];
    float f30;
};

extern "C" void func_00131524(Unk00131524_1* a4, Unk00131524_0* a5) {
    a4->f8 = a5->f0;
    a4->f1C = a5->f4;
    a4->f30 = a5->f8;
}
