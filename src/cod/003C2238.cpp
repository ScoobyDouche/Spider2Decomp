#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" s32 func_003D097C__003C2238(void *, s32, f32) __asm__("func_003D097C");
extern "C" void func_003D0DE4__003C2238(void *) __asm__("func_003D0DE4");
extern "C" s32 func_003D1B44__003C2238(s32, void *, void *, void *, f32) __asm__("func_003D1B44");
extern "C" f32 D_0065C43C__003C2238 __asm__("D_0065C43C");
extern "C" f32 D_0065C440__003C2238 __asm__("D_0065C440");
extern "C" f32 D_0065C444__003C2238 __asm__("D_0065C444");
extern "C" f32 D_0065C448__003C2238 __asm__("D_0065C448");
extern "C" f32 D_0065C44C__003C2238 __asm__("D_0065C44C");
extern "C" f32 D_0065C450__003C2238 __asm__("D_0065C450");
extern "C" f32 D_0065C454__003C2238 __asm__("D_0065C454");
extern "C" f32 D_0065C458__003C2238 __asm__("D_0065C458");
extern "C" f32 D_0065C45C__003C2238 __asm__("D_0065C45C");

static inline void put_003C2238(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_003C2238(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_003C2238(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_003C2238(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_003C2238(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
struct Bead_003C2238 {
    s32 pad0;
    f32 pos[3], old[3], vel[3], force[3];
    s8 fixed, moved, pad36[2];
};
struct Beads_003C2238 {
    Bead_003C2238 *first, *last;
};
struct Rope_003C2238 {
    Beads_003C2238 *beads;
    s32 pad4;
    f32 drag, length, gravity[3];
    s32 rounds;
    s8 solid;
};
static inline s32 count_003C2238(Rope_003C2238 *r) { return r->beads->last - r->beads->first; }
/* one step of a rope of beads: falls, keeps its links' lengths, slows, and bounces off the world */
extern "C" void func_003C2238(Rope_003C2238 *self, f32 dt) {
    struct {
        f32 a[4], b[4], c[4], d[4], hit[4], normal[4], along[4], slide[4], at[4], push[4], back[4], neg[4], keep[4];
        s32 nigh[4];
    } f __attribute__((aligned(16)));
    Bead_003C2238 *p, *q;
    f32 len, k, t;
    s32 i, j, n;

    for (i = 0; i < count_003C2238(self); i++) {
        p = self->beads->first + i;
        if (p->fixed) continue;
        if (p->moved) p->moved = 0;
        else put_003C2238(p->old, p->pos);
        add_003C2238(f.b, self->gravity, p->force);
        times_003C2238(f.a, f.b, dt);
        add_003C2238(p->vel, p->vel, f.a);
        times_003C2238(f.a, p->vel, dt);
        add_003C2238(p->pos, p->pos, f.a);
    }
    for (j = 0; j < self->rounds; j++) {
        for (i = 0; i < count_003C2238(self) - 1; i++) {
            p = self->beads->first + i;
            q = p + 1;
            sub_003C2238(f.a, p->pos, q->pos);
            len = EE_SQRT(dot_003C2238(f.a, f.a));
            k = (len - self->length) * D_0065C444__003C2238;
            if (D_0065C448__003C2238 < len) times_003C2238(f.a, f.a, EE_DIV(D_0065C44C__003C2238, len));
            times_003C2238(f.a, f.a, k);
            if (!p->fixed && !q->fixed) {
                sub_003C2238(p->pos, p->pos, f.a);
                add_003C2238(q->pos, q->pos, f.a);
            } else if (!p->fixed || !q->fixed) {             /* the free end takes it all */
                add_003C2238(f.c, f.a, f.a);
                if (!p->fixed) sub_003C2238(p->pos, p->pos, f.c);
                else add_003C2238(q->pos, q->pos, f.c);
            }
        }
    }
    for (i = 0; i < count_003C2238(self); i++) {
        p = self->beads->first + i;
        k = EE_DIV(D_0065C44C__003C2238, dt);
        sub_003C2238(f.a, p->pos, p->old);
        times_003C2238(f.b, f.a, k);
        put_003C2238(p->vel, f.b);
        if (!(D_0065C450__003C2238 < self->drag)) continue;
        put_003C2238(f.b, p->vel);
        len = EE_SQRT(dot_003C2238(f.b, f.b));
        if (!(D_0065C450__003C2238 < len)) continue;
        t = self->drag * dt;
        if (len < t) t = len;
        times_003C2238(f.d, f.b, EE_DIV(t, len));
        sub_003C2238(p->vel, p->vel, f.d);
    }
    if (!self->solid) return;
    f.a[0] = f.a[1] = f.a[2] = D_0065C43C__003C2238;
    f.b[0] = f.b[1] = f.b[2] = D_0065C440__003C2238;
    n = count_003C2238(self);
    for (i = 0; i < n; i++) {
        p = self->beads->first + i;
        for (j = 0; j < 3; j++) {
            if (p->pos[j] < f.a[j]) f.a[j] = p->pos[j];
            if (f.b[j] < p->pos[j]) f.b[j] = p->pos[j];
        }
    }
    add_003C2238(f.c, f.a, f.b);
    times_003C2238(f.c, f.c, D_0065C444__003C2238);
    sub_003C2238(f.hit, f.c, f.a);
    f.nigh[0] = func_003D097C__003C2238(f.c, 3, EE_SQRT(dot_003C2238(f.hit, f.hit)));
    for (i = 0; i < count_003C2238(self); i++) {
        p = self->beads->first + i;
        if (p->fixed) continue;
        k = D_0065C45C__003C2238;
        if (func_003D1B44__003C2238(f.nigh[0], p->pos, f.hit, f.normal, k) == 0) continue;
        t = dot_003C2238(f.normal, p->vel);
        times_003C2238(f.push, f.normal, k);
        times_003C2238(f.along, f.normal, t);
        add_003C2238(f.at, f.hit, f.push);
        sub_003C2238(f.slide, p->vel, f.along);
        put_003C2238(p->pos, f.at);
        f.neg[0] = -f.along[0];
        f.neg[1] = -f.along[1];
        f.neg[2] = -f.along[2];
        times_003C2238(f.back, f.neg, D_0065C454__003C2238);
        times_003C2238(f.keep, f.slide, D_0065C458__003C2238);
        add_003C2238(f.at, f.back, f.keep);
        put_003C2238(p->vel, f.at);
    }
    func_003D0DE4__003C2238(f.nigh);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C2238", func_003C2238);
#endif
