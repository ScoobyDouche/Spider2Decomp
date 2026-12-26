#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 127/127 seeds, cover 1.00; arm 24/24 states, cover 0.69 (structured inputs) */
extern "C" f32 func_00104244__00212128(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__00212128(void *, s32, f32) __asm__("func_00104808");
extern "C" void func_00105170__00212128(void *, void *, f32) __asm__("func_00105170");
extern "C" s32 func_00106CC4__00212128(void *, void *, s32, s32, void *, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void *func_00108C30__00212128(void *, s32) __asm__("func_00108C30");
extern "C" void func_001596C4__00212128(void *, f32) __asm__("func_001596C4");
extern "C" f32 *func_00159BD0__00212128(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159C7C__00212128(void *) __asm__("func_00159C7C");
extern "C" void func_00159D84__00212128(void *, void *) __asm__("func_00159D84");
extern "C" u8 *func_001FD8BC__00212128(void *, void *) __asm__("func_001FD8BC");
extern "C" void func_001FF8D8__00212128(void *, void *, void *, s32, s32, void *, void *, void *, f32, f32, f32) __asm__("func_001FF8D8");
extern "C" s32 func_00212BD8__00212128(void *) __asm__("func_00212BD8");
extern "C" s32 func_00212C9C__00212128(void *) __asm__("func_00212C9C");
extern "C" f32 func_003043BC__00212128(void *, void *) __asm__("func_003043BC");
extern "C" void func_0030AD58__00212128(void *) __asm__("func_0030AD58");
extern "C" void func_0037F440__00212128(s32, void *, void *, s32, s32, s32, void *, s32, f32, f32, f32, s32, s32) __asm__("func_0037F440");
extern "C" void func_003B239C__00212128(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00212128(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__00212128(s32) __asm__("func_003C7EA0");
extern "C" void func_003FC198__00212128(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00212128(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" u8 *func_0040FD8C__00212128(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00419D04__00212128(void *) __asm__("func_00419D04");
extern "C" void func_00457AB0__00212128(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00212128(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__00212128(void) __asm__("func_0058E6C8");
extern "C" u8 *D_005E20C0__00212128 __asm__("D_005E20C0");
extern "C" u8 *D_005E2710__00212128 __asm__("D_005E2710");
extern "C" u8 D_00638AF0__00212128[] __asm__("D_00638AF0");
extern "C" u8 D_00639080__00212128[] __asm__("D_00639080");
extern "C" u8 D_00639088__00212128[] __asm__("D_00639088");
extern "C" f32 D_00639094__00212128 __asm__("D_00639094");
extern "C" f32 D_00639098__00212128 __asm__("D_00639098");
extern "C" f32 D_0063909C__00212128 __asm__("D_0063909C");
extern "C" f32 D_006390A0__00212128 __asm__("D_006390A0");
extern "C" f32 D_00682990__00212128[] __asm__("D_00682990");
extern "C" f32 D_006829A0__00212128[] __asm__("D_006829A0");

static inline u8 *call_00212128(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_00212128(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_00212128(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_00212128(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_00212128(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_00212128(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_00212128(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00212128(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_00212128(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00212128(o);
    return *(f32 **)(o + 0x30);
}
struct Ray_00212128 {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline void aim_00212128(Ray_00212128 *r, f32 *hit, f32 *normal) {
    r->g[0] = 0;
    r->g[1] = 0;
    r->g[2] = 0;
    r->g[3] = 0;
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->f = 0;
    put_00212128(r->hit, hit);
    put_00212128(r->normal, normal);
    put_00212128(r->hit2, hit);
    put_00212128(r->normal2, normal);
}
/* the clip the body is playing, and its speed */
static inline u8 *clip_00212128(u8 *self, s32 *id) {
    *id = with_00212128(mine_00212128(self, 0x68), 0x488, 7);
    return func_00419D04__00212128(id);
}
static inline void speed_00212128(u8 *clip, f32 k) {
    u8 *vt = *(u8 **)(clip + 0x70);
    ((void (*)(void *, f32))*(u32 *)(vt + 0x44))(clip + *(s16 *)(vt + 0x40), k);
}
/* dashes at someone, then stops or strikes; nonzero when done */
extern "C" s32 func_00212128(u8 *self, f32 dt) {
    struct {
        f32 v[4], w[4], x[4], y[4], z[4];
        Ray_00212128 ray;
        f32 step[4];
        s32 clip[4];
    } f __attribute__((aligned(16)));
    u8 *foe, *a, *b, *vt;
    f32 *p, *m, k, lim;
    s32 i;

    func_001596C4__00212128(self, dt);
    foe = func_0040FD8C__00212128(self + 0x44);
    if (*(s32 *)(self + 0x48) == 0) {
        if (with_00212128(mine_00212128(self, 0x68), 0x468, 7) != 0) {
            m = place_00212128(func_0040FD8C__00212128(self + 0x44));
            p = func_00159C7C__00212128(self);
            if (D_00639094__00212128 < dot_00212128(m + 4, p)) {
                a = mine_00212128(self, 0x60);
                b = mine_00212128(self, 0x60);
                k = func_00104244__00212128(b, place_00212128(func_0040FD8C__00212128(self + 0x44)) + 12, 0);
                func_00104808__00212128(a, 0, k);
            } else {
                a = mine_00212128(self, 0x60);
                func_00105170__00212128(a, place_00212128(func_0040FD8C__00212128(self + 0x44)) + 12, D_00639098__00212128);
            }
            a = mine_00212128(self, 0x60);
            func_003B2608__00212128(f.v, D_00639080__00212128, 1);
            if (func_00106CC4__00212128(a, f.v, 7, 0x205, self + 0x40, 0, 0, 0, 1) != 0) {
                speed_00212128(clip_00212128(self, &f.clip[0]), *(f32 *)(self + 0x30));
                k = func_003043BC__00212128(mine_00212128(self, 0x68), D_00639080__00212128);
                for (i = 0; i < *(s32 *)(D_005E2710__00212128 + 0x1E8); i++) {
                    if (*(s32 *)(self + 0x44) != *(s32 *)(*(u8 **)(D_005E2710__00212128 + i * 4 + 0x1C8) + 0x38)) continue;
                    b = (u8 *)func_00108C30__00212128(call_00212128(func_0040FD8C__00212128(self + 0x44), 0x210), 0x39);
                    m = func_00159BD0__00212128(b);
                    p = func_00159BD0__00212128(self);
                    sub_00212128(f.v, m, p);
                    lim = EE_SQRT(dot_00212128(f.v, f.v));
                    if (0.0f <= lim) {
                        a = mine_00212128(self, 0x68);
                        foe = clip_00212128(self, &f.clip[1]);
                        vt = *(u8 **)(foe + 0x70);
                        ((void (*)(void *, void *))*(u32 *)(vt + 0x54))(f.x, foe + *(s16 *)(vt + 0x50));
                        func_003B239C__00212128(f.v);
                        func_003B2608__00212128(f.v, f.x, 0x2F);
                        func_0037F440__00212128(*(s32 *)(D_005E20C0__00212128 + 0x14), b, a, 0, 0, 7, f.v, 1, k, lim, D_00639098__00212128, 1, -1);
                    }
                }
            }
            *(s32 *)(self + 0x48) = 1;
        }
    } else if (*(s32 *)(self + 0x48) == 1) {
        if (*(f32 *)(self + 0x2C) <= 0.0f || (self[0x55] == 0 && self[0x56] != 0 && func_00212BD8__00212128(self) != 0)) {
            if (self[0x56] != 0) {                           /* close enough to strike */
                with_00212128(mine_00212128(self, 0x60), 0x250, *(s32 *)(foe + 0x38));
                a = func_001FD8BC__00212128(func_003C7EA0__00212128(0xD8), self);
                vt = *(u8 **)(a + 0x10);
                ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(a + *(s16 *)(vt + 0x90), self);
                mine_00212128(a, 0xB0);
                *(u8 *)f.v = 1;
                put_00212128(f.x, D_006829A0__00212128);
                *(u8 *)f.w = 0;
                func_00457AB0__00212128(f.y, D_00639088__00212128, -1);
                func_00457AB0__00212128(f.z, D_00638AF0__00212128, -1);
                k = (f32)func_0058E6C8__00212128() * D_0063909C__00212128;
                func_001FF8D8__00212128(a, f.y, f.z, 7, 3, f.v, f.w, f.x, *(f32 *)(self + 0x3C), *(f32 *)(self + 0x50), k + D_00639098__00212128);
                func_00457DD0__00212128(f.z, 2);
                func_00457DD0__00212128(f.y, 2);
                vt = *(u8 **)(self + 0x10);
                ((void (*)(void *, void *))*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), a);
            } else {
                a = mine_00212128(self, 0x60);
                func_003B2608__00212128(f.v, D_00639088__00212128, 1);
                if (func_00106CC4__00212128(a, f.v, 7, 0x209, self + 0x40, 0, 0, 0, 1) != 0) speed_00212128(clip_00212128(self, &f.clip[2]), *(f32 *)(self + 0x30));
            }
            *(s32 *)(self + 0x48) = 2;
        } else if (self[0x54] == 0) {
            if (foe == 0) {
                *(f32 *)(self + 0x2C) = 0.0f;
            } else {
                lim = *(f32 *)(self + 0x38) * dt;            /* turn after them, but only so fast */
                a = mine_00212128(self, 0x60);
                k = func_00104244__00212128(a, place_00212128(foe) + 12, 0);
                if (lim < k) k = lim;
                else if (k < -lim) k = -lim;
                func_00104808__00212128(mine_00212128(self, 0x60), 1, k);
                if (self[0x57] != 0) {
                    put_00212128(f.v, place_00212128(foe) + 12);
                    put_00212128(f.w, func_00159BD0__00212128(self));
                    put_00212128(f.ray.from, f.w);
                    put_00212128(f.ray.to, f.v);
                    aim_00212128(&f.ray, D_006829A0__00212128, D_00682990__00212128);
                    if (func_003FC2C8__00212128(&f.ray, 0x4003, 1, 0) != 0) {
                        func_003FC198__00212128(&f.ray);
                        return 1;
                    }
                    sub_00212128(f.x, f.v, f.w);
                    k = dot_00212128(f.x, f.x);
                    if (D_006390A0__00212128 < k) times_00212128(f.x, f.x, EE_RSQRT(D_00639098__00212128, k));
                    times_00212128(f.step, f.x, *(f32 *)(self + 0x34));
                    add_00212128(f.y, f.w, f.step);
                    func_00159D84__00212128(self, f.y);
                    func_003FC198__00212128(&f.ray);
                }
            }
            if (self[0x55] != 0) self[0x54] = func_00212C9C__00212128(self) != 0;
        }
        *(f32 *)(self + 0x2C) -= dt;
        if (*(f32 *)(self + 0x2C) < 0.0f) *(f32 *)(self + 0x2C) = 0.0f;
    }
    if (*(s32 *)(self + 0x48) != 2 || with_00212128(mine_00212128(self, 0x68), 0x468, 7) == 0) return 0;
    return *(s32 *)(self + 0xC) == 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00212128", func_00212128);
#endif

/* m2c --context */
extern "C" s32 func_00159BD0__00212BD8(void *) __asm__("func_00159BD0");
extern "C" void func_0030AD58__00212BD8(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__00212BD8(void *) __asm__("func_0040FD8C");
extern "C" struct V3_00212BD8 { f32 x, y, z;
  V3_00212BD8() {}
  V3_00212BD8(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_00212BD8 operator-(const V3_00212BD8 &o) const { return V3_00212BD8(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" s32 func_00212BD8(void *arg0) {
    f32 temp_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_4;
    void *temp_16;
    void *temp_2_2;
    void *temp_3;

    temp_2 = func_0040FD8C__00212BD8(arg0 + 0x44);
    var_2 = 0;
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00212BD8((void *) temp_2);
        }
        temp_16 = M2C_FIELD(temp_2, void **, 0x30);
        temp_2_2 = func_00159BD0__00212BD8(arg0);
        temp_3 = temp_16 + 0x30;
        var_4 = 1;
        V3_00212BD8 v3d = *(V3_00212BD8 *)((char *)temp_16 + 48) - *(V3_00212BD8 *)((char *)temp_2_2 + 0);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x50);
        if (!((v3d.lenSq()) < (temp_f1 * temp_f1))) {
            var_4 = 0;
        }
        var_2 = var_4;
    }
    return var_2;
}
