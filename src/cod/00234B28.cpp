#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_00139810__00234B28(s32) __asm__("func_00139810");
extern "C" s32 func_00231520__00234B28(void *) __asm__("func_00231520");
extern "C" f32 *func_00231530__00234B28(void *) __asm__("func_00231530");
extern "C" f32 *func_002315A0__00234B28(void *, s32) __asm__("func_002315A0");
extern "C" void func_002315B8__00234B28(void *, s32, void *) __asm__("func_002315B8");
extern "C" void func_002315E8__00234B28(void *, void *) __asm__("func_002315E8");
extern "C" f32 *func_0023167C__00234B28(void *) __asm__("func_0023167C");
extern "C" void func_002321D4__00234B28(void *, void *) __asm__("func_002321D4");
extern "C" void func_00233320__00234B28(void *, f32) __asm__("func_00233320");
extern "C" void func_00234618__00234B28(void *, void *, void *) __asm__("func_00234618");
extern "C" void func_002347D0__00234B28(void *, void *, void *) __asm__("func_002347D0");
extern "C" void func_00449214__00234B28(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__00234B28(void *, void *, f32) __asm__("func_004496C0");
extern "C" s32 func_0058E6C8__00234B28(void) __asm__("func_0058E6C8");
extern "C" f32 D_0063A874__00234B28 __asm__("D_0063A874");
extern "C" f32 D_0063A878__00234B28 __asm__("D_0063A878");

static inline void put_00234B28(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_00234B28(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_00234B28(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a strand's swing: which way it leans, what it turns about, how far, how fast, to where, how quickly it turns */
struct Swing_00234B28 {
    f32 lean[3], axis[3], far_off, speed, to, turn;
};
struct Node_00234B28 {
    Node_00234B28 *next, *before;
    Swing_00234B28 s;
};
struct Work_00234B28 {
    f32 start[4], last[4], v[4];
    union {
        Swing_00234B28 fresh;
        struct { f32 gap[4], at[4], put[4], off[4], gap2[4], m[16]; } p;
    } u;
    s32 n;
};
static inline f32 chance_00234B28(void) {
    f32 r = (f32)func_0058E6C8__00234B28() * D_0063A874__00234B28;
    return r - D_0063A878__00234B28;
}
/* a number from its range: the middle, and how far to each side */
static inline f32 some_00234B28(f32 *range) {
    f32 r = chance_00234B28();
    r = range[1] * r;
    return range[0] + r;
}
#define ROPE_00234B28 (*(void **)(self + 0x10))
/* swings each strand of a net about the one before it */
extern "C" s32 func_00234B28(u8 *self, f32 dt) {
    Work_00234B28 f __attribute__((aligned(16)));
    f32 *speed = (f32 *)(self + 0x2C), *to = (f32 *)(self + 0x24), *turn = (f32 *)(self + 0x34), k;
    Node_00234B28 *head, *it, *end, *next;
    Swing_00234B28 *s;
    s32 i, n, inside;

    put_00234B28(f.start, func_00231530__00234B28(ROPE_00234B28));
    f.n = func_00231520__00234B28(ROPE_00234B28);
    head = *(Node_00234B28 **)(self + 0x20);
    if (head->next == head) {                                /* none yet: one for each point, and one for the end */
        put_00234B28(f.last, f.start);
        n = *(s32 *)(self + 0x3C) != 0 ? f.n + 1 : f.n;
        for (i = 0; i < n; i++) {
            put_00234B28(f.v, i < f.n ? func_002315A0__00234B28(ROPE_00234B28, i) : func_0023167C__00234B28(ROPE_00234B28));
            func_00234618__00234B28(&f.u.fresh, f.v, f.last);
            put_00234B28(f.last, f.v);
            if (0.0f < chance_00234B28()) f.u.fresh.speed = some_00234B28(speed);
            else f.u.fresh.speed = -some_00234B28(speed);
            if (0.0f < f.u.fresh.speed) f.u.fresh.to = some_00234B28(to);
            else f.u.fresh.to = -some_00234B28(to);
            f.u.fresh.turn = some_00234B28(turn);
            head = *(Node_00234B28 **)(self + 0x20);
            it = (Node_00234B28 *)func_00139810__00234B28(sizeof(Node_00234B28));
            if (&it->s != 0) it->s = f.u.fresh;
            it->next = head;
            it->before = head->before;
            head->before->next = it;
            head->before = it;
        }
    }
    i = 0;
    put_00234B28(f.last, f.start);
    it = (*(Node_00234B28 **)(self + 0x20))->next;
    end = *(Node_00234B28 **)(self + 0x20);
    for (; it != end; it = next) {
        s = &it->s;
        inside = i < f.n;
        put_00234B28(f.u.p.at, inside ? func_002315A0__00234B28(ROPE_00234B28, i) : func_0023167C__00234B28(ROPE_00234B28));
        k = s->speed * dt;
        s->far_off = s->far_off + k;
        if (s->speed < 0.0f && s->far_off <= s->to) {        /* there: now back the other way */
            s->far_off = s->to;
            s->turn = some_00234B28(turn);
            s->speed = some_00234B28(speed);
            s->to = some_00234B28(to);
        } else if (0.0f < s->speed && s->to <= s->far_off) {
            s->far_off = s->to;
            s->turn = some_00234B28(turn);
            s->speed = -some_00234B28(speed);
            s->to = -some_00234B28(to);
        }
        func_002347D0__00234B28(s, f.u.p.at, f.last);
        for (n = 0; n < 16; n++) f.u.p.m[n] = n % 5 == 0 ? D_0063A878__00234B28 : 0.0f;
        func_004496C0__00234B28(f.u.p.m, s->axis, s->turn * dt);
        func_00449214__00234B28(f.u.p.put, f.u.p.m, s->lean);
        put_00234B28(s->lean, f.u.p.put);
        times_00234B28(f.u.p.off, s->lean, s->far_off);
        add_00234B28(f.u.p.put, f.u.p.at, f.u.p.off);
        if (inside) func_002315B8__00234B28(ROPE_00234B28, i, f.u.p.put);
        else if (*(s32 *)(self + 0x3C) != 0) func_002315E8__00234B28(ROPE_00234B28, f.u.p.put);
        i++;
        next = it->next;
        put_00234B28(f.last, f.u.p.at);
    }
    if (*(s32 *)(self + 0x40) != 0) func_002321D4__00234B28(ROPE_00234B28, 0);
    func_00233320__00234B28(self, dt);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00234B28", func_00234B28);
#endif

extern "C" M2C_UNK func_00233200__002351E0(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F810__002351E0 __asm__("D_0063F810");

extern "C" void *func_002351E0(void *arg0, s32 arg1) {
    func_00233200__002351E0(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F810__002351E0;
    return arg0;
}

extern "C" M2C_UNK func_0023324C__00235214(void *, s32) __asm__("func_0023324C");
extern "C" M2C_UNK D_0063F810__00235214 __asm__("D_0063F810");

extern "C" void func_00235214(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F810__00235214;
    func_0023324C__00235214(arg0, arg1);
}
