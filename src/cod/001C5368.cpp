#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 111/111 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_00108BBC__001C5368(void *, void *) __asm__("func_00108BBC");
extern "C" void func_001596C4__001C5368(void *, f32) __asm__("func_001596C4");
extern "C" f32 *func_00159BD0__001C5368(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159CD4__001C5368(void *) __asm__("func_00159CD4");
extern "C" void func_002B57E0__001C5368(void *, void *, s32, s32, void *, s32, s32, s32, f32) __asm__("func_002B57E0");
extern "C" s32 func_002F8A14__001C5368(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_002FB0C8__001C5368(void *) __asm__("func_002FB0C8");
extern "C" void func_0030AD58__001C5368(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__001C5368(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_0030CE74__001C5368(void *, s32) __asm__("func_0030CE74");
extern "C" void func_00314A98__001C5368(void *, s32) __asm__("func_00314A98");
extern "C" void func_003B239C__001C5368(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__001C5368(void *, void *) __asm__("func_003B2514");
extern "C" void func_003B2608__001C5368(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__001C5368(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001C5368(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" s32 D_005DFC58__001C5368 __asm__("D_005DFC58");
extern "C" u8 D_006307B8__001C5368[] __asm__("D_006307B8");
extern "C" u8 D_006316E0__001C5368[] __asm__("D_006316E0");
extern "C" u8 D_006316F0__001C5368[] __asm__("D_006316F0");
extern "C" f32 D_006316FC__001C5368 __asm__("D_006316FC");
extern "C" f32 D_00631700__001C5368 __asm__("D_00631700");
extern "C" f32 D_00631704__001C5368 __asm__("D_00631704");
extern "C" u8 D_00681DA8__001C5368[] __asm__("D_00681DA8");
extern "C" f32 D_00681F50__001C5368[] __asm__("D_00681F50");
extern "C" f32 D_00681F60__001C5368[] __asm__("D_00681F60");
extern "C" u8 D_00682288__001C5368[] __asm__("D_00682288");

struct Ray_001C5368 {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline u8 *call_001C5368(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_001C5368(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* the state's own methods: its table sits behind its data */
static inline u8 *mine_001C5368(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_001C5368(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_001C5368(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_001C5368(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_001C5368(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline u8 *named_001C5368(u8 *o, void *key, void *name) {
    func_003B239C__001C5368(key);
    func_003B2608__001C5368(key, name, 0x2F);
    return func_00108BBC__001C5368(o, key);
}
struct Work_001C5368 {
    f32 pos[4];
    Ray_001C5368 ray;
    f32 v[4], w[4], dir[4], x[4];
    s32 key[8], name[8];
};
/* is it something the web only drags along? */
static inline s32 loose_001C5368(u8 *it, Work_001C5368 *f) {
    u8 *o;
    if (call_001C5368(it, 0x228) == 0) return 0;
    if (!(*(s32 *)(call_001C5368(it, 0x210) + 0x18) & 0x02000000)) return 1;
    if (*(s32 *)(call_001C5368(it, 0x210) + 0x1C) & 0x40) return 1;
    o = call_001C5368(it, 0x210);
    if (named_001C5368(o, f->v, D_006316F0__001C5368) == 0) return 1;
    o = call_001C5368(it, 0x210);
    return *(f32 *)(named_001C5368(o, f->key, D_006316F0__001C5368) + 0x50) <= 0.0f;
}
/* lets go of whatever was yanked with the web and throws it */
extern "C" s32 func_001C5368(u8 *self, f32 dt) {
    Work_001C5368 f __attribute__((aligned(16)));
    u8 *it, *o, *found, *me;
    f32 *a, *d, *along = (f32 *)(self + 0x2C);
    f32 n, k;
    s32 done;

    func_001596C4__001C5368(self, dt);
    done = with_001C5368(mine_001C5368(self, 0x68), 0x468, 14);
    if (done == 0 && !(*(s32 *)(mine_001C5368(self, 0x68) + 0x68) & 0x04000000)) return done;
    if (call_001C5368(mine_001C5368(self, 0x60), 0x280) == 0) return done;
    *(s32 *)(mine_001C5368(self, 0x68) + 0x68) &= ~0x04000000;
    it = *(u8 **)(call_001C5368(mine_001C5368(self, 0x60), 0x280) + 4);
    with_001C5368(it, 0x2A8, 0x1D);
    o = mine_001C5368(self, 0x60);
    ((void (*)(void *, s32, s32))*(u32 *)(*(u8 **)o + 0x2B4))(o + *(s16 *)(*(u8 **)o + 0x2B0), 0, 0);
    with_001C5368(it, 0x470, 14);
    func_0030CE74__001C5368(it, 0);
    func_00314A98__001C5368(mine_001C5368(self, 0x68), *(s32 *)(self + 0x48));
    if (*(s32 *)(it + 8) & 0x10000000) func_0030AD58__001C5368(it);
    put_001C5368(f.pos, *(f32 **)(it + 0x30) + 12);
    a = func_00159BD0__001C5368(self);
    d = func_00159CD4__001C5368(self);
    times_001C5368(f.w, d, D_006316FC__001C5368);
    sub_001C5368(f.v, a, f.w);
    a = func_00159BD0__001C5368(self);
    d = func_00159CD4__001C5368(self);
    add_001C5368(f.x, d, d);
    add_001C5368(f.dir, a, f.x);
    put_001C5368(f.ray.from, f.v);
    put_001C5368(f.ray.to, f.dir);
    f.ray.g[0] = 0;
    f.ray.g[1] = 0;
    f.ray.g[2] = 0;
    f.ray.g[3] = 0;
    f.ray.a = 0;
    f.ray.b = 0;
    f.ray.c = 0;
    f.ray.e = 0;
    f.ray.f = 0;
    put_001C5368(f.ray.normal, D_00681F50__001C5368);
    put_001C5368(f.ray.normal2, D_00681F50__001C5368);
    put_001C5368(f.ray.hit, D_00681F60__001C5368);
    put_001C5368(f.ray.hit2, D_00681F60__001C5368);
    if (func_003FC2C8__001C5368(&f.ray, 0x4003, 0, 0) != 0) add_001C5368(f.pos, f.ray.hit, f.ray.normal);
    sub_001C5368(f.dir, f.pos, f.ray.from);
    n = f.dir[0] * f.dir[0] + f.dir[1] * f.dir[1] + f.dir[2] * f.dir[2];
    if (D_00631700__001C5368 < n) {
        k = EE_RSQRT(D_00631704__001C5368, n);
        times_001C5368(f.dir, f.dir, k);
    }
    add_001C5368(f.ray.to, f.pos, f.dir);
    if (func_003FC2C8__001C5368(&f.ray, 0x4003, 0, 0) != 0) add_001C5368(f.pos, f.ray.hit, f.ray.normal);
    put_001C5368(f.ray.from, f.pos);
    add_001C5368(f.v, f.pos, along);
    put_001C5368(f.ray.to, f.v);
    if (func_003FC2C8__001C5368(&f.ray, 0x4003, 0, 0) != 0) {
        sub_001C5368(f.v, f.ray.hit, along);
        put_001C5368(f.pos, f.v);
    }
    func_0030CCD8__001C5368(it, f.pos);
    if (call_001C5368(it, 0x218) != 0) {
        if (call_001C5368(it, 0x208) != 0) {
            with_001C5368(call_001C5368(it, 0x210), 0x100, 1);
            o = call_001C5368(it, 0x210);
            me = mine_001C5368(self, 0x68);
            with_001C5368(o, 0xC8, *(s32 *)(me + 0x38));
        }
        if (call_001C5368(it, 0x228) != 0) func_002FB0C8__001C5368(call_001C5368(it, 0x230));
        call_001C5368(it, 0x520);
        if (D_005DFC58__001C5368 == 0) {
            func_003B239C__001C5368(D_00681DA8__001C5368);
            func_003B2608__001C5368(D_00681DA8__001C5368, D_006316E0__001C5368, 0x2F);
            D_005DFC58__001C5368 = 1;
        }
        found = 0;
        if (call_001C5368(it, 0x208) != 0 && (*(s32 *)(mine_001C5368(self, 0x68) + 8) & 0x200))
            found = func_00108BBC__001C5368(call_001C5368(it, 0x210), D_00681DA8__001C5368);
        if (found != 0) {
            me = mine_001C5368(self, 0x68);
            func_002B57E0__001C5368(found, along, *(s32 *)(self + 0x3C), 0, me, 0, 0, 1, *(f32 *)(self + 0x38));
        } else if (call_001C5368(it, 0x218) == 0 || loose_001C5368(it, &f)) {
            u8 *vt;
            o = call_001C5368(it, 0x230);
            times_001C5368(f.dir, along, *(f32 *)(self + 0x38));
            vt = *(u8 **)o;
            ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(o + *(s16 *)(vt + 0x60), f.dir, 1, D_00682288__001C5368, 0);
        } else {
            o = call_001C5368(it, 0x220);
            me = mine_001C5368(self, 0x68);
            a = func_00159BD0__001C5368(self);
            func_003B2514__001C5368(f.name, D_006307B8__001C5368);
            times_001C5368(f.dir, along, *(f32 *)(self + 0x38));
            func_002F8A14__001C5368(o, me, *(s32 *)(self + 0x3C), 7, a, along, 0, f.name, f.dir);
        }
    }
    func_003FC198__001C5368(&f.ray);
    return done;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C5368", func_001C5368);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__001C5D48(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_006341A8__001C5D48 __asm__("D_006341A8");

extern "C" s32 *func_001C5D48(void *arg0, s32 arg1) {
    func_001C09C8__001C5D48(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 4;
    M2C_FIELD(arg0, s32 *, 0x70) = 0x10;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006341A8__001C5D48;
    return (s32 *) arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001C5368", D_00631708);

INCLUDE_RODATA("asm/nonmatchings/cod/001C5368", D_00631718);

INCLUDE_RODATA("asm/nonmatchings/cod/001C5368", D_00631728);

INCLUDE_RODATA("asm/nonmatchings/cod/001C5368", D_00631738);
