#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 119/119 seeds, cover 1.00; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" f32 func_00104244__0020F440(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__0020F440(void *, s32, f32) __asm__("func_00104808");
extern "C" s32 func_00106CC4__0020F440(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00128610__0020F440(void *, void *, s32) __asm__("func_00128610");
extern "C" void func_001596C4__0020F440(void *, f32) __asm__("func_001596C4");
extern "C" f32 *func_00159BD0__0020F440(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159CD4__0020F440(void *) __asm__("func_00159CD4");
extern "C" f32 *func_00159D2C__0020F440(void *) __asm__("func_00159D2C");
extern "C" u8 *func_001C0AD8__0020F440(void *) __asm__("func_001C0AD8");
extern "C" void func_001FC638__0020F440(void *, s32, s32) __asm__("func_001FC638");
extern "C" void func_001FC78C__0020F440(void *, s32, s32, s32) __asm__("func_001FC78C");
extern "C" void func_001FC8EC__0020F440(void *, void *) __asm__("func_001FC8EC");
extern "C" void func_002F6DF4__0020F440(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__0020F440(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" s32 func_00302E54__0020F440(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__0020F440(void *) __asm__("func_0030AD58");
extern "C" void func_0037F7AC__0020F440(void *, void *) __asm__("func_0037F7AC");
extern "C" void func_003B2514__0020F440(void *, void *) __asm__("func_003B2514");
extern "C" void func_003B2608__0020F440(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FD8C__0020F440(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00419D04__0020F440(void *) __asm__("func_00419D04");
extern "C" s32 D_005E0644__0020F440 __asm__("D_005E0644");
extern "C" s32 D_005E0648__0020F440 __asm__("D_005E0648");
extern "C" u8 *D_005E20C0__0020F440 __asm__("D_005E20C0");
extern "C" u8 *D_005E2710__0020F440 __asm__("D_005E2710");
extern "C" u8 D_006385A0__0020F440[] __asm__("D_006385A0");
extern "C" u8 D_00638AD8__0020F440[] __asm__("D_00638AD8");
extern "C" u8 D_00638AE0__0020F440[] __asm__("D_00638AE0");
extern "C" u8 D_00638AF0__0020F440[] __asm__("D_00638AF0");
extern "C" f32 D_00638F7C__0020F440 __asm__("D_00638F7C");
extern "C" f32 D_00638F80__0020F440 __asm__("D_00638F80");
extern "C" f32 D_00638F84__0020F440 __asm__("D_00638F84");
extern "C" f32 D_00638F88__0020F440 __asm__("D_00638F88");
extern "C" f32 D_00638F8C__0020F440 __asm__("D_00638F8C");
extern "C" u8 D_00682580__0020F440[] __asm__("D_00682580");
extern "C" u8 D_006825A0__0020F440[] __asm__("D_006825A0");
extern "C" f32 D_00682980__0020F440[] __asm__("D_00682980");

static inline void put_0020F440(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_0020F440(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0020F440(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0020F440(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0020F440(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0020F440(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0020F440(o);
    return *(f32 **)(o + 0x30);
}
static inline u8 *call_0020F440(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_0020F440(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0020F440(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline f32 pace_0020F440(void) {
    f32 *t = (f32 *)(D_005E2710__0020F440 + 0x1A4);
    return t[0] * t[1] * t[2];
}
/* how fast this one's own clock runs */
static inline f32 rate_0020F440(u8 *r) {
    f32 x;
    s32 on;
    on = *(s32 *)(r + 0x30) != 0 && *(s32 *)(r + 0x30) != 2;
    switch (*(s32 *)(r + 0x2C)) {
    case 0: x = pace_0020F440(); break;
    case 1: x = *(f32 *)(r + 0xC); break;
    case 2: x = pace_0020F440() * *(f32 *)(r + 0xC); break;
    default: return on ? *(f32 *)(r + 0x10) : D_00638F7C__0020F440;
    }
    return on ? x * *(f32 *)(r + 0x10) : x;
}
static inline void speed_0020F440(u8 *self, s32 *id, f32 k) {
    u8 *clip, *vt;
    *id = with_0020F440(mine_0020F440(self, 0x68), 0x488, 7);
    clip = func_00419D04__0020F440(id);
    vt = *(u8 **)(clip + 0x70);
    ((void (*)(void *, f32))*(u32 *)(vt + 0x44))(clip + *(s16 *)(vt + 0x40), k);
}
static inline void spark_0020F440(u8 *t, s32 *made, void *key, void *name) {
    f32 k;
    if (*made == 0) {
        func_003B2608__0020F440(key, name, 0x18);
        *made = 1;
    }
    t = call_0020F440(t, 0x20);
    k = D_00638F8C__0020F440;
    func_002F6DF4__0020F440(t, key, k, k, k, k, k);
}
/* a blow being thrown: faces its target, lands it once, and is over when the clip is */
extern "C" s32 func_0020F440(u8 *self, f32 dt) {
    struct {
        f32 at[4], end[4], way[4];
        s32 key[8];
        f32 push[4], ahead[4], up[4];
        s32 id[4];
    } f __attribute__((aligned(16)));
    u8 *t, *g, *o, *q, *vt;
    f32 k, len;
    s32 how, hit;

    func_001596C4__0020F440(self, dt);
    t = func_0040FD8C__0020F440(self + 0x48);
    if (t != 0 && func_00128610__0020F440(mine_0020F440(self, 0x60), t, 0) != 0) self[0x73] = 1;
    g = func_0040FD8C__0020F440(self + 0x78);
    if (g != 0 && with_0020F440(mine_0020F440(self, 0x68), 0x468, 7) == 0) {
        k = *(f32 *)(self + 0x30);
        k = k * (call_0020F440(g, 0x1F8) != 0 ? rate_0020F440(call_0020F440(g, 0x200)) : pace_0020F440());
        if (call_0020F440(mine_0020F440(self, 0x68), 0x1F8) != 0) len = rate_0020F440(call_0020F440(mine_0020F440(self, 0x68), 0x200));
        else len = pace_0020F440();
        k = EE_DIV(k, len);
        speed_0020F440(self, &f.id[0], k);
    }
    if (self[0x73] == 0 && self[0x74] != 0) func_001FC78C__0020F440(mine_0020F440(self, 0x60), *(s32 *)(self + 0x48), self[0x44] != 0, 0);
    if (self[0x70] == 0 && self[0x72] == 0 && self[0x73] == 0) {
        if (self[0x44] != 0 && (*(s32 *)(mine_0020F440(self, 0x68) + 0x68) & 0x800000)) {
            *(s32 *)(mine_0020F440(self, 0x68) + 0x68) &= 0xFF7FFFFF;
            if (t != 0) {
                q = mine_0020F440(self, 0x60);
                o = mine_0020F440(self, 0x60);
                func_00104808__0020F440(q, 0, func_00104244__0020F440(o, place_0020F440(t) + 12, 0));
                func_001FC638__0020F440(mine_0020F440(self, 0x60), *(s32 *)(self + 0x48), self[0x44] != 0);
                func_001FC78C__0020F440(mine_0020F440(self, 0x60), *(s32 *)(self + 0x48), self[0x44] != 0, 0);
                if (call_0020F440(t, 0x218) != 0) {
                    put_0020F440(f.at, func_00159BD0__0020F440(self));
                    put_0020F440(f.end, place_0020F440(t) + 12);
                    sub_0020F440(f.way, f.end, f.at);
                    len = EE_SQRT(dot_0020F440(f.way, f.way));
                    if (len < D_00638F80__0020F440) put_0020F440(f.way, func_00159D2C__0020F440(self));
                    else times_0020F440(f.way, f.way, EE_DIV(D_00638F7C__0020F440, len));
                    how = *(s32 *)(self + 0x4C);
                    if ((*(s32 *)(self + 0x40) & 0x10) && how >= 1 && how <= 4) how = 6;
                    g = call_0020F440(t, 0x220);
                    o = mine_0020F440(self, 0x68);
                    func_003B2514__0020F440(f.key, D_006385A0__0020F440);
                    times_0020F440(f.ahead, func_00159CD4__0020F440(self), D_00638F84__0020F440);
                    times_0020F440(f.up, D_00682980__0020F440, D_00638F88__0020F440);
                    add_0020F440(f.push, f.ahead, f.up);
                    hit = func_002F8A14__0020F440(g, o, *(s32 *)(self + 0x3C), how, f.at, f.way, 0, f.key, f.push);
                    if (call_0020F440(t, 0x18) != 0) {
                        if (call_0020F440(t, 0x220)[0xAA] != 0) {
                            spark_0020F440(t, &D_005E0644__0020F440, D_00682580__0020F440, D_00638AD8__0020F440);
                            q = call_0020F440(t, 0x220);
                            if (q[0xAA] != 0 && q[0xAB] != 0) {
                                o = mine_0020F440(self, 0x60);
                                func_003B2608__0020F440(f.key, D_00638AE0__0020F440, 1);
                                func_00106CC4__0020F440(o, f.key, 7, 0x809, 0, 0, 0, 0, 1);
                                g = D_005E20C0__0020F440;
                                o = mine_0020F440(self, 0x68);
                                func_0037F7AC__0020F440(*(void **)(g + 0x14), o);
                            }
                            self[0x70] = 1;
                        } else {
                            spark_0020F440(t, &D_005E0648__0020F440, D_006825A0__0020F440, D_00638AF0__0020F440);
                        }
                    }
                    if (func_001C0AD8__0020F440(self) != 0 && mine_0020F440(func_001C0AD8__0020F440(self), 0x118) != 0) {
                        q = func_001C0AD8__0020F440(self);
                        vt = *(u8 **)(q + 0x10);
                        ((void (*)(void *, s32, s32, s32, s32))*(u32 *)(vt + 0x124))(q + *(s16 *)(vt + 0x120), *(s32 *)(self + 0x48), hit, how, 0);
                    }
                }
            }
            if (with_0020F440(mine_0020F440(self, 0x68), 0x468, 7) == 0) speed_0020F440(self, &f.id[1], D_00638F7C__0020F440);
        } else if (self[0x44] == 0 && t != 0) {
            func_001FC8EC__0020F440(mine_0020F440(self, 0x60), t);
        }
    }
    if (self[0x71] == 0 && call_0020F440(mine_0020F440(self, 0x68), 0x228) != 0) {
        if (func_00302E54__0020F440(call_0020F440(mine_0020F440(self, 0x68), 0x230)) != 0) return 1;
    }
    return with_0020F440(mine_0020F440(self, 0x68), 0x468, 7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020F440", func_0020F440);
#endif

/* m2c --context */
extern "C" s32 * func_001C0B54__0020FFC8(void *, s32) __asm__("func_001C0B54");
extern "C" M2C_UNK D_0063E890__0020FFC8 __asm__("D_0063E890");

extern "C" s32 *func_0020FFC8(void *arg0, s32 arg1) {
    func_001C0B54__0020FFC8(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
    M2C_FIELD(arg0, s8 *, 0x7E) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063E890__0020FFC8;
    M2C_FIELD(arg0, s8 *, 0x7F) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return (s32 *) arg0;
}
