#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00104F00__0015477C(void *) __asm__("func_00104F00");
extern "C" s32 func_00106CC4__0015477C(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" f32 *func_0014BB68__0015477C(void *) __asm__("func_0014BB68");
extern "C" void func_00152244__0015477C(void *, f32) __asm__("func_00152244");
extern "C" void func_00154750__0015477C(void *) __asm__("func_00154750");
extern "C" void func_001596C4__0015477C(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_002F8A14__0015477C(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_00302924__0015477C(void *, void *) __asm__("func_00302924");
extern "C" s32 func_00302E54__0015477C(void *) __asm__("func_00302E54");
extern "C" void func_003B2608__0015477C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__0015477C(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0015477C(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" u8 D_00628E68__0015477C[] __asm__("D_00628E68");
extern "C" u8 D_006295A8__0015477C[] __asm__("D_006295A8");
extern "C" u8 D_00629D60__0015477C[] __asm__("D_00629D60");
extern "C" f32 D_00629D70__0015477C __asm__("D_00629D70");
extern "C" f32 D_00629D74__0015477C __asm__("D_00629D74");
extern "C" f32 D_00629D78__0015477C __asm__("D_00629D78");
extern "C" u8 D_006817A8__0015477C[] __asm__("D_006817A8");
extern "C" f32 D_006817B8__0015477C[] __asm__("D_006817B8");
extern "C" f32 D_006817C8__0015477C[] __asm__("D_006817C8");

static inline u8 *call_0015477C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_0015477C(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0015477C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0015477C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a body's matrix, brought up to date */
struct Ray_0015477C {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline void aim_0015477C(Ray_0015477C *r, f32 *hit, f32 *normal) {
    r->g[0] = 0;
    r->g[1] = 0;
    r->g[2] = 0;
    r->g[3] = 0;
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->f = 0;
    put_0015477C(r->hit, hit);
    put_0015477C(r->normal, normal);
    put_0015477C(r->hit2, hit);
    put_0015477C(r->normal2, normal);
}
struct Work_0015477C {
    s32 pad0[4];
    union {
        s32 name[4];
        f32 v[4];
    } a;
    f32 to[4];
    Ray_0015477C ray;
    f32 off[4], v[4];
};
#define ME_0015477C mine_0015477C(self, 0x60)
#define BODY_0015477C mine_0015477C(self, 0x68)
#define F_0015477C(at) (*(f32 *)(self + (at)))
#define FLAGS_0015477C (*(s32 *)(pose + 0xC))
static inline s32 play_0015477C(u8 *self, s32 *name, void *text, s32 how) {
    u8 *me = ME_0015477C;
    func_003B2608__0015477C(name, text, 1);
    return func_00106CC4__0015477C(me, name, 2, how, 0, 0, 0, 0, 1);
}
/* what it lands on: the ground under it, looked for a little ahead when it is falling */
static inline s32 ground_0015477C(u8 *self, u8 *pose, Work_0015477C *f, f32 *y, f32 dt) {
    f32 *p, k;
    s32 hit;
    if (!(FLAGS_0015477C & 0x80000)) return 0;
    func_00302924__0015477C(f->a.v, pose);
    if (!(f->a.v[1] < 0.0f)) return 0;
    aim_0015477C(&f->ray, D_006817C8__0015477C, D_006817B8__0015477C);
    p = func_0014BB68__0015477C(self);
    put_0015477C(f->ray.from, p);
    func_00302924__0015477C(f->v, pose);
    k = f->v[1] * D_00629D70__0015477C;
    k = k * dt;
    f->off[0] = 0.0f;
    f->off[1] = k;
    f->off[2] = 0.0f;
    f->to[0] = f->ray.from[0];
    f->to[1] = f->ray.from[1] + k;
    f->to[2] = f->ray.from[2];
    put_0015477C(f->ray.to, f->to);
    hit = func_003FC2C8__0015477C(&f->ray, 0x4003, 0, 0);
    if (hit != 0) *y = f->ray.hit[1] + D_00629D74__0015477C;
    func_003FC198__0015477C(&f->ray);
    return hit;
}
/* the further it fell the more it hurts */
static inline void hurt_0015477C(u8 *self, Work_0015477C *f, f32 y) {
    u8 *life = call_0015477C(BODY_0015477C, 0x220), *body;
    f32 fell = F_0015477C(0x54) - y, k, old, *p;
    s32 n;
    if (F_0015477C(0x58) < fell) {
        k = EE_DIV(fell - F_0015477C(0x58), F_0015477C(0x5C) - F_0015477C(0x58));
        if (D_00629D74__0015477C < k) k = D_00629D74__0015477C;
        if (k < 0.0f) k = 0.0f;
        k = (f32)(*(s32 *)(life + 0x180) + 1) * k;
        k = k + D_00629D78__0015477C;
        n = (s32)k;
        if (n > 0) {
            old = *(f32 *)(life + 0x1A4);
            *(f32 *)(life + 0x1A4) = D_00629D74__0015477C;
            body = BODY_0015477C;
            p = func_0014BB68__0015477C(self);
            func_003B2608__0015477C(f->a.name, D_00628E68__0015477C, 1);
            if (func_002F8A14__0015477C(life, body, n, 1, p, D_006817A8__0015477C, 0, f->a.name, D_006817C8__0015477C) > 0) with_0015477C(ME_0015477C, 0x178, 1);
            *(f32 *)(life + 0x1A4) = old;
        }
        func_00154750__0015477C(self);
    }
    self[0x53] = 1;
}
/* falls, and lands: done when it has got up again */
extern "C" s32 func_0015477C(u8 *self, f32 dt) {
    Work_0015477C f __attribute__((aligned(16)));
    u8 *pose;
    f32 y;
    s32 done = 0, held;

    func_001596C4__0015477C(self, dt);
    if (call_0015477C(ME_0015477C, 0x2D8) != 0) return 1;
    y = func_0014BB68__0015477C(self)[1];
    if (F_0015477C(0x54) < y) F_0015477C(0x54) = y;
    func_00104F00__0015477C(ME_0015477C);
    if (call_0015477C(BODY_0015477C, 0x228) == 0) done = 1;
    else if (self[0x52] != 0 && with_0015477C(BODY_0015477C, 0x468, 2) != 0) done = 1;
    if (!done && self[0x52] == 0) {
        pose = call_0015477C(BODY_0015477C, 0x230);
        if (FLAGS_0015477C & 0x80000) {
            self[0x50] = 0;
            self[0x51] = 1;
            with_0015477C(BODY_0015477C, 0x470, 2);
        }
        if (self[0x51] != 0 && self[0x50] == 0 && func_00302E54__0015477C(pose) == 0 && !(FLAGS_0015477C & 0x80000)) {
            self[0x50] = play_0015477C(self, f.a.name, D_006295A8__0015477C, 0x801) != 0;
            self[0x51] = 0;
        }
        held = func_00302E54__0015477C(pose);
        y = func_0014BB68__0015477C(self)[1];
        if (held == 0) held = ground_0015477C(self, pose, &f, &y, dt);
        if (held != 0 && call_0015477C(BODY_0015477C, 0x218) != 0) hurt_0015477C(self, &f, y);
        if (func_00302E54__0015477C(pose) != 0 || !(FLAGS_0015477C & 4)) {
            done = 1;
            if (func_00302E54__0015477C(pose) != 0 && !(FLAGS_0015477C & 0x80000)) {
                self[0x52] = play_0015477C(self, f.a.name, D_00629D60__0015477C, 9) != 0;
                done = self[0x52] == 0;
            }
        }
    }
    func_00152244__0015477C(self, dt);
    return done;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015477C", func_0015477C);
#endif
