#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 125/125 seeds, cover 1.00; arm 24/24 states, cover 0.86 (structured inputs) */
extern "C" s32 func_00106CC4__0024E33C(void *, void *, s32, s32, void *, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0012AD2C__0024E33C(s32, void *, s32, s32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" void func_0012B4E4__0024E33C(s32, s32) __asm__("func_0012B4E4");
extern "C" u8 *func_001599C8__0024E33C(void *, s32) __asm__("func_001599C8");
extern "C" f32 *func_00159BD0__0024E33C(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159C28__0024E33C(void *) __asm__("func_00159C28");
extern "C" f32 *func_00159C7C__0024E33C(void *) __asm__("func_00159C7C");
extern "C" f32 *func_00159CD4__0024E33C(void *) __asm__("func_00159CD4");
extern "C" u8 *func_001C0AD8__0024E33C(void *) __asm__("func_001C0AD8");
extern "C" u8 *func_002324D0__0024E33C(void *, s32) __asm__("func_002324D0");
extern "C" s32 func_002380B4__0024E33C(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__0024E33C(void *, s32) __asm__("func_00238174");
extern "C" void func_00238434__0024E33C(void *, s32) __asm__("func_00238434");
extern "C" void func_00242914__0024E33C(void *, void *) __asm__("func_00242914");
extern "C" void func_0024351C__0024E33C(void *, f32) __asm__("func_0024351C");
extern "C" void func_002F6DF4__0024E33C(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__0024E33C(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_0030245C__0024E33C(void *, s32) __asm__("func_0030245C");
extern "C" u8 *func_00302900__0024E33C(void *) __asm__("func_00302900");
extern "C" void func_0030AD58__0024E33C(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__0024E33C(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FCB8__0024E33C(void *) __asm__("func_0040FCB8");
extern "C" void func_0056AFE8__0024E33C(void *) __asm__("func_0056AFE8");
extern "C" void func_0056B458__0024E33C(void *, s32, void *) __asm__("func_0056B458");
extern "C" s32 D_005E0798__0024E33C __asm__("D_005E0798");
extern "C" s32 D_005E079C__0024E33C __asm__("D_005E079C");
extern "C" u8 D_006385A0__0024E33C[] __asm__("D_006385A0");
extern "C" u8 D_00638AD8__0024E33C[] __asm__("D_00638AD8");
extern "C" u8 D_00638AF0__0024E33C[] __asm__("D_00638AF0");
extern "C" u8 D_0063B288__0024E33C[] __asm__("D_0063B288");
extern "C" f32 D_0063B294__0024E33C __asm__("D_0063B294");
extern "C" f32 D_0063B298__0024E33C __asm__("D_0063B298");
extern "C" f32 D_0063B29C__0024E33C __asm__("D_0063B29C");
extern "C" f32 D_0063B2A0__0024E33C __asm__("D_0063B2A0");
extern "C" f32 D_0063B2A4__0024E33C __asm__("D_0063B2A4");
extern "C" u8 D_00682930__0024E33C[] __asm__("D_00682930");
extern "C" u8 D_00682950__0024E33C[] __asm__("D_00682950");
extern "C" f32 D_006829A0__0024E33C[] __asm__("D_006829A0");

static inline u8 *call_0024E33C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_0024E33C(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0024E33C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0024E33C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_0024E33C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0024E33C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0024E33C(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a body's matrix, brought up to date */
static inline f32 *place_0024E33C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0024E33C(o);
    return *(f32 **)(o + 0x30);
}
/* its physics side, when that is a ragdoll */
static inline s32 limp_0024E33C(u8 *o) { return *(s32 *)(call_0024E33C(o, 0x230) + 0xC) & 0x80000; }
static inline void moved_0024E33C(u8 *self, s32 end) {
    u8 *web = *(u8 **)(self + 0x9C);
    func_00238434__0024E33C(web, func_002380B4__0024E33C(web, *(void **)(self + end)));
    *(s32 *)(*(u8 **)(self + end) + 0xC0) |= 1;
}
static inline void sound_0024E33C(u8 *it, s32 *once, u8 *word, void *name) {
    f32 k;
    u8 *o;
    if (*once == 0) {
        func_003B2608__0024E33C(word, name, 0x18);
        *once = 1;
    }
    o = call_0024E33C(it, 0x20);
    k = D_0063B29C__0024E33C;
    func_002F6DF4__0024E33C(o, word, k, k, k, k, k);
}
/* two webs held behind the back pull someone in for a backhand; nonzero when done */
extern "C" s32 func_0024E33C(u8 *self, f32 dt) {
    f32 f[9][4] __attribute__((aligned(16)));
    u8 *web = *(u8 **)(self + 0x9C), *it, *foe, *o, *b, *vt;
    f32 *p, *at, *way, t, k;
    s32 hit, harm, kind;

    if (func_00238174__0024E33C(web, func_002380B4__0024E33C(web, *(void **)(self + 0x50))) != 0) return 1;
    it = func_0040FCB8__0024E33C(self + 0x54);
    if (it == 0) return 1;
    func_0024351C__0024E33C(self, dt);
    o = func_001599C8__0024E33C(self, *(s32 *)(self + 0xA4));
    if (o != 0) {
        *(s32 *)(o + 0x94) = *(s32 *)(self + 0x94);
        if (*(s32 *)(o + 0x88) != 0) mine_0024E33C(self, 0xC0);
    } else if (*(s32 *)(self + 0x88) == 0) {
        *(s32 *)(self + 0x78) = 2;
    }
    foe = *(u8 **)(call_0024E33C(mine_0024E33C(self, 0x60), 0x2D0) + 4);
    if (foe == 0 || call_0024E33C(foe, 0x80) == 0) return 1;
    if (call_0024E33C(foe, 0x228) != 0) {
        if (limp_0024E33C(foe)) func_0030245C__0024E33C(call_0024E33C(foe, 0x230), 0);
        *(s32 *)(call_0024E33C(foe, 0x230) + 0xC) |= 0x40000;
    }
    if (*(s32 *)(self + 0x78) == 3) {
        if (call_0024E33C(it, 0x228) == 0 || !limp_0024E33C(it)) {
            *(s32 *)(self + 0x78) = 2;
        } else {
            t = D_0063B294__0024E33C;
            p = func_00159BD0__0024E33C(self);
            k = D_0063B298__0024E33C;
            times_0024E33C(f[3], func_00159C28__0024E33C(self), t);
            sub_0024E33C(f[2], p, f[3]);
            put_0024E33C(f[4], func_00159C7C__0024E33C(self));
            add_0024E33C(f[1], f[2], f[4]);
            times_0024E33C(f[5], func_00159CD4__0024E33C(self), k);
            add_0024E33C(f[0], f[1], f[5]);
            p = func_00159BD0__0024E33C(self);
            times_0024E33C(f[6], func_00159C28__0024E33C(self), t);
            add_0024E33C(f[3], p, f[6]);
            put_0024E33C(f[7], func_00159C7C__0024E33C(self));
            add_0024E33C(f[2], f[3], f[7]);
            times_0024E33C(f[8], func_00159CD4__0024E33C(self), k);
            add_0024E33C(f[1], f[2], f[8]);
            put_0024E33C((f32 *)(func_002324D0__0024E33C(*(void **)(self + 0xA8), *(s32 *)(self + 0xB0)) + 0x1C), f[0]);
            put_0024E33C((f32 *)(func_002324D0__0024E33C(*(void **)(self + 0xAC), *(s32 *)(self + 0xB4)) + 0x1C), f[1]);
            t = *(f32 *)(self + 0xB8) - dt;
            if (t < 0.0f) t = 0.0f;
            *(f32 *)(self + 0xB8) = t;
            if (t <= 0.0f) {
                mine_0024E33C(self, 0x18);
                o = call_0024E33C(foe, 0x210);
                func_003B2608__0024E33C(f[2], D_0063B288__0024E33C, 1);
                func_00106CC4__0024E33C(o, f[2], 0xE, 0x209, self + 0x7C, 0, 0, 0, 1);
                *(s32 *)(foe + 0x68) &= 0xFF7FFFFF;
                *(s32 *)(self + 0x78) = 4;
                *(s32 *)(self + 0xA0) = 0;
                func_0012B4E4__0024E33C(*(s32 *)(call_0024E33C(foe, 0x210) + 0x38), 1);
                hit = *(s32 *)(call_0024E33C(foe, 0x210) + 0x38);
                func_003B2608__0024E33C(f[2], D_0063B288__0024E33C, 0x18);
                k = D_0063B29C__0024E33C;
                func_0012AD2C__0024E33C(hit, f[2], -1, 0, D_0063B2A0__0024E33C, k, k, k, k, k);
            }
        }
    } else if (*(s32 *)(self + 0x78) == 4) {
        if (with_0024E33C(foe, 0x468, 0xE) != 0 || call_0024E33C(it, 0x228) == 0 || !limp_0024E33C(it)) {
            *(s32 *)(self + 0x78) = 2;
        } else if (*(s32 *)(foe + 0x68) & 0x800000) {        /* the clip says: strike now */
            *(s32 *)(foe + 0x68) &= 0xFF7FFFFF;
            harm = 0;
            hit = 0;
            kind = *(s32 *)(self + 0xA0) == 0 ? 4 : 6;
            if (kind == 6) {
                *(s32 *)(call_0024E33C(it, 0x210) + 0x20) &= ~1;
                if (limp_0024E33C(it)) {
                    o = func_00302900__0024E33C(call_0024E33C(it, 0x230));
                    func_0056AFE8__0024E33C(o);
                    *(s32 *)(o + 0x1A4C) = 0;
                }
            } else if (limp_0024E33C(it)) {
                o = func_00302900__0024E33C(call_0024E33C(it, 0x230));
                times_0024E33C(f[0], place_0024E33C(foe) + 8, D_0063B2A4__0024E33C);
                k = EE_DIV(D_0063B2A0__0024E33C, *(f32 *)(*(u8 **)(*(u8 **)(o + 0x28) + 4) + 0xF0));
                times_0024E33C(f[1], f[0], k);
                func_0056B458__0024E33C(o, 1, f[1]);
            }
            if (call_0024E33C(it, 0x218) != 0) {
                harm = (s32)(f32)*(s32 *)(self + 0x7C);
                o = call_0024E33C(it, 0x220);
                b = mine_0024E33C(self, 0x68);
                at = place_0024E33C(foe) + 12;
                way = place_0024E33C(foe) + 8;
                func_003B2608__0024E33C(f[0], D_006385A0__0024E33C, 1);
                hit = func_002F8A14__0024E33C(o, b, harm, kind, at, way, 0, f[0], D_006829A0__0024E33C);
                func_00242914__0024E33C(mine_0024E33C(self, 0x60), it);
            }
            if (hit > 0 || (call_0024E33C(it, 0x218) != 0 && call_0024E33C(it, 0x220)[0xAA] != 0)) {
                if (call_0024E33C(it, 0x18) != 0) {
                    if (call_0024E33C(it, 0x220)[0xAA] != 0) sound_0024E33C(it, &D_005E0798__0024E33C, D_00682930__0024E33C, D_00638AD8__0024E33C);
                    else sound_0024E33C(it, &D_005E079C__0024E33C, D_00682950__0024E33C, D_00638AF0__0024E33C);
                }
                if (func_001C0AD8__0024E33C(self) != 0 && mine_0024E33C(func_001C0AD8__0024E33C(self), 0x118) != 0) {
                    o = func_001C0AD8__0024E33C(self);
                    vt = *(u8 **)(o + 0x10);
                    ((void (*)(void *, s32, s32, s32, s32))*(u32 *)(vt + 0x124))(o + *(s16 *)(vt + 0x120), *(s32 *)(self + 0x54), harm, kind, 0);
                }
            }
            *(s32 *)(self + 0xA0) += 1;
        }
    }
    moved_0024E33C(self, 0xA8);
    moved_0024E33C(self, 0xAC);
    return *(s32 *)(self + 0x78) == 2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024E33C", func_0024E33C);
#endif
