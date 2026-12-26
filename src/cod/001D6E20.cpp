#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 114/114 seeds, cover 1.00; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_00105170__001D6E20(void *, void *, f32) __asm__("func_00105170");
extern "C" s32 func_00106CC4__001D6E20(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00106FEC__001D6E20(void *, s32, f32, f32) __asm__("func_00106FEC");
extern "C" s32 func_0012A874__001D6E20(s32) __asm__("func_0012A874");
extern "C" void func_0012AAD0__001D6E20(s32, s32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" f32 *func_00159BD0__001D6E20(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159C28__001D6E20(void *) __asm__("func_00159C28");
extern "C" void func_001C88E0__001D6E20(void *, f32) __asm__("func_001C88E0");
extern "C" s32 func_001D6878__001D6E20(void *, void *, void *, void *) __asm__("func_001D6878");
extern "C" s32 func_00302E54__001D6E20(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__001D6E20(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__001D6E20(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__001D6E20(void *) __asm__("func_003FC198");
extern "C" s32 func_0058E6C8__001D6E20(void) __asm__("func_0058E6C8");
extern "C" f32 D_005E0558__001D6E20 __asm__("D_005E0558");
extern "C" f32 D_005E055C__001D6E20 __asm__("D_005E055C");
extern "C" u8 D_00631F20__001D6E20[] __asm__("D_00631F20");
extern "C" f32 D_00631F2C__001D6E20 __asm__("D_00631F2C");
extern "C" f32 D_00631F30__001D6E20 __asm__("D_00631F30");
extern "C" f32 D_00631F34__001D6E20 __asm__("D_00631F34");
extern "C" f32 D_00631F38__001D6E20 __asm__("D_00631F38");
extern "C" f32 D_00631F3C__001D6E20 __asm__("D_00631F3C");
extern "C" f32 D_00631F40__001D6E20 __asm__("D_00631F40");
extern "C" f32 D_00631F44__001D6E20 __asm__("D_00631F44");
extern "C" f32 D_00681F40__001D6E20[] __asm__("D_00681F40");
extern "C" f32 D_00681F50__001D6E20[] __asm__("D_00681F50");
extern "C" f32 D_00681F60__001D6E20[] __asm__("D_00681F60");

static inline u8 *call_001D6E20(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001D6E20(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_001D6E20(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_001D6E20(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_001D6E20(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_001D6E20(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a body's matrix, brought up to date */
static inline f32 *place_001D6E20(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001D6E20(o);
    return *(f32 **)(o + 0x30);
}
struct Ray_001D6E20 {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline void aim_001D6E20(Ray_001D6E20 *r, f32 *hit, f32 *normal) {
    r->g[0] = 0;
    r->g[1] = 0;
    r->g[2] = 0;
    r->g[3] = 0;
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->f = 0;
    put_001D6E20(r->hit, hit);
    put_001D6E20(r->normal, normal);
    put_001D6E20(r->hit2, hit);
    put_001D6E20(r->normal2, normal);
}
static inline void stop_001D6E20(u8 *self) {
    u8 *vt = *(u8 **)(self + 0x10);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x19C))(self + *(s16 *)(vt + 0x198), 1);
}
static inline u8 *held_001D6E20(u8 *self) { return call_001D6E20(mine_001D6E20(self, 0x60), 0x218); }
/* how upright the surface body stands */
static inline f32 up_001D6E20(u8 *o) { return place_001D6E20(*(u8 **)(o + 4))[5]; }
/* have the things the idle was picked for changed? */
static inline s32 changed_001D6E20(u8 *self) {
    u8 *o;
    s32 wall, low;
    if ((self[0xAB] != 0) != ((*(s32 *)(mine_001D6E20(self, 0x60) + 0x18) & 0x1000000) != 0)) return 1;
    o = mine_001D6E20(self, 0x60);
    if (D_00631F2C__001D6E20 < up_001D6E20(o) || up_001D6E20(o) < D_00631F30__001D6E20) wall = (*(s32 *)(o + 0x18) & 0x200000) != 0;
    else wall = 1;
    low = wall ? 1 : up_001D6E20(mine_001D6E20(self, 0x60)) < D_00631F30__001D6E20;
    if ((self[0xAC] != 0) != low) return 1;
    return (self[0xAF] != 0) != (held_001D6E20(self) != 0);
}
static inline void rest_001D6E20(u8 *self, s32 at) {
    f32 r = (f32)func_0058E6C8__001D6E20() * D_00631F3C__001D6E20 - D_00631F38__001D6E20;
    *(f32 *)(self + 0x8C) = *(f32 *)(self + at) + *(f32 *)(self + at + 4) * r;
}
/* standing about: sways between two idles, picks others, looks for a ledge */
extern "C" void func_001D6E20(u8 *self, f32 dt) {
    struct {
        Ray_001D6E20 nigh;
        f32 x[4], y[4], z[4];
        Ray_001D6E20 far;
    } f __attribute__((aligned(16)));
    u8 *o, *vt;
    f32 *p, *q, t, k;
    u8 ledge, busy;

    if (changed_001D6E20(self)) stop_001D6E20(self);
    if (self[0xAA] != 0) {
        o = mine_001D6E20(self, 0x68);
        vt = *(u8 **)o;
        if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(o + *(s16 *)(vt + 0x468), 0) != 0) mine_001D6E20(self, 0x1B0);
    }
    t = *(f32 *)(self + 0x78);
    if (0.0f < t) {
        k = self[0xAA] == 0 && self[0xAE] != 0 ? dt * D_00631F34__001D6E20 : dt;
        t = t - k;
        if (t < 0.0f) t = 0.0f;
        *(f32 *)(self + 0x78) = t;
    }
    ledge = self[0xB2];
    busy = self[0xAA];
    if (ledge == 0 && *(f32 *)(self + 0x78) <= 0.0f && 0.0f < *(f32 *)(self + 0x80) && (busy == 0 || self[0xAE] != 0)) {
        mine_001D6E20(self, 0x1A0);
    } else if (busy == 0) {
        if (self[0xA9] != 0 && ledge == 0) {
            t = *(f32 *)(self + 0x8C) - dt;
            if (t < 0.0f) t = 0.0f;
            *(f32 *)(self + 0x8C) = t;
            if (t <= 0.0f) {
                k = *(f32 *)(self + 0x90);
                t = *(f32 *)(self + 0xA4) + k * dt;
                *(f32 *)(self + 0xA4) = t;
                if (D_00631F38__001D6E20 <= t) {
                    *(f32 *)(self + 0xA4) = D_00631F38__001D6E20;
                    *(f32 *)(self + 0x90) = -k;
                    rest_001D6E20(self, 0x9C);
                } else if (t <= 0.0f) {
                    *(f32 *)(self + 0xA4) = 0.0f;
                    *(f32 *)(self + 0x90) = -k;
                    rest_001D6E20(self, 0x94);
                }
            }
            o = mine_001D6E20(self, 0x60);
            func_00106FEC__001D6E20(o, 0, D_00631F38__001D6E20 - *(f32 *)(self + 0xA4), *(f32 *)(self + 0xA4));
        }
        if ((*(s32 *)(mine_001D6E20(self, 0x68) + 8) & 0x200) && D_00631F2C__001D6E20 < place_001D6E20(mine_001D6E20(self, 0x68))[5]
            && func_00302E54__001D6E20(call_001D6E20(mine_001D6E20(self, 0x68), 0x230)) != 0) {
            aim_001D6E20(&f.nigh, D_00681F60__001D6E20, D_00681F50__001D6E20);
            p = func_00159BD0__001D6E20(self);
            q = func_00159C28__001D6E20(self);
            times_001D6E20(f.y, q, D_005E0558__001D6E20);
            times_001D6E20(f.z, D_00681F40__001D6E20, D_005E055C__001D6E20);
            sub_001D6E20(f.nigh.from, p, f.y);
            sub_001D6E20(f.nigh.to, f.nigh.from, f.z);
            put_001D6E20(f.x, f.nigh.to);
            aim_001D6E20(&f.far, D_00681F60__001D6E20, D_00681F50__001D6E20);
            put_001D6E20(f.far.from, D_00681F60__001D6E20);
            put_001D6E20(f.far.to, D_00681F60__001D6E20);
            p = func_00159BD0__001D6E20(self);
            q = func_00159C28__001D6E20(self);
            times_001D6E20(f.y, q, D_005E0558__001D6E20);
            add_001D6E20(f.far.from, p, f.y);
            times_001D6E20(f.y, D_00681F40__001D6E20, D_005E055C__001D6E20);
            sub_001D6E20(f.far.to, f.far.from, f.y);
            put_001D6E20(f.x, f.far.to);
            if (func_001D6878__001D6E20(f.nigh.from, f.nigh.to, f.far.from, f.far.to) != 0) {
                if (self[0xB2] != 0) stop_001D6E20(self);
            } else if (self[0xB2] == 0) {
                o = mine_001D6E20(self, 0x60);
                func_003B2608__001D6E20(f.x, D_00631F20__001D6E20, 1);
                self[0xB2] = func_00106CC4__001D6E20(o, f.x, 0, 0x10805, 0, 0, 0, 0, 0) != 0;
            }
            func_003FC198__001D6E20(&f.far);
            func_003FC198__001D6E20(&f.nigh);
        }
    }
    if (held_001D6E20(self) != 0) *(f32 *)(self + 0x7C) = *(f32 *)(self + 0x88);
    t = *(f32 *)(self + 0x7C) - dt;
    if (t < 0.0f) t = 0.0f;
    *(f32 *)(self + 0x7C) = t;
    if (func_0012A874__001D6E20(*(s32 *)(mine_001D6E20(self, 0x60) + 0x38)) == 0 && *(f32 *)(self + 0x7C) <= 0.0f && 0.0f < *(f32 *)(self + 0x88)) {
        *(f32 *)(self + 0x7C) = *(f32 *)(self + 0x88);
        k = D_00631F40__001D6E20;
        func_0012AAD0__001D6E20(*(s32 *)(mine_001D6E20(self, 0x60) + 0x38), 0x13, D_00631F44__001D6E20, k, k, k, k, k, k);
    }
    if (self[0xB1] != 0 && held_001D6E20(self) != 0) {
        o = mine_001D6E20(self, 0x60);
        func_00105170__001D6E20(o, place_001D6E20(held_001D6E20(self)) + 12, D_00631F38__001D6E20);
    }
    func_001C88E0__001D6E20(self, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D6E20", func_001D6E20);
#endif

extern "C" void func_001D78DC(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.01f;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001D6E20", D_00631F50);

INCLUDE_RODATA("asm/nonmatchings/cod/001D6E20", D_00631F60);

INCLUDE_RODATA("asm/nonmatchings/cod/001D6E20", D_00631F70);

INCLUDE_RODATA("asm/nonmatchings/cod/001D6E20", D_00631F80);

INCLUDE_RODATA("asm/nonmatchings/cod/001D6E20", D_00631F90);

INCLUDE_RODATA("asm/nonmatchings/cod/001D6E20", D_00631FA0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D6E20", D_00631FC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D6E20", D_00631FE0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D6E20", D_00632000);

INCLUDE_RODATA("asm/nonmatchings/cod/001D6E20", D_00632018);
