#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001621C4);

#ifdef NON_MATCHING
/* equivalent: eq 114/114 seeds, cover 0.92; arm 24/24 states, cover 0.92 (structured inputs) */
extern "C" void func_00103298__0016317C(void *) __asm__("func_00103298");
extern "C" s32 func_00106CC4__0016317C(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0A84__0016317C(void *) __asm__("func_001C0A84");
extern "C" void func_00314DEC__0016317C(void *, s32) __asm__("func_00314DEC");
extern "C" void func_003B2608__0016317C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_0040FDC8__0016317C(void *) __asm__("func_0040FDC8");
extern "C" void func_00457DD0__0016317C(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__0016317C(void *, void *, s32) __asm__("func_004583F4");

extern "C" void func_0016317C(void *arg0) {
    struct {
        s32 sp10[4];
        s32 sp20[8];
        s32 sp40[8];
    } frame;
    u8 *s1 = (u8 *)arg0;
    u8 *s2 = (u8 *)func_0040FDC8__0016317C(s1 + 0x30);
    u8 *vt;
    u8 *v0;
    u8 *v1;
    u8 *v2;

    if (s2 != 0) {
        if (*(s8 *)(s1 + 0x5A) != 0) {
            vt = *(u8 **)(s2 + 0x0);
            v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(s2 + *(s16 *)(vt + 0x210));
            func_00103298__0016317C(v0);
            *(s8 *)(s1 + 0x5A) = 0;
        }

        vt = *(u8 **)(s1 + 0x10);
        v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s1 + *(s16 *)(vt + 0x60));
        vt = *(u8 **)(v0 + 0x0);
        v1 = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(v0 + *(s16 *)(vt + 0x280));
        vt = *(u8 **)(s2 + 0x0);
        v2 = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(s2 + *(s16 *)(vt + 0x210));

        if (v1 == v2) {
            if (*(s8 *)(s1 + 0x58) != 0) {
                s32 do_second = 1;

                vt = *(u8 **)(s1 + 0x10);
                v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s1 + *(s16 *)(vt + 0x60));
                func_004583F4__0016317C(frame.sp10, s1 + 0x4C, *(s32 *)(s1 + 0x60) + 0x80);
                func_003B2608__0016317C(frame.sp20, frame.sp10[0], 1);
                func_00106CC4__0016317C(v0, frame.sp20, 0xC, 0x205, 0, 0, 0, 0, 1);
                func_00457DD0__0016317C(frame.sp10, 2);

                if (*(s8 *)(s1 + 0x5D) == 0) {
                    vt = *(u8 **)(s2 + 0x0);
                    v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(s2 + *(s16 *)(vt + 0x230));
                    if ((*(u32 *)(v0 + 0xC) & 0x80000u) != 0) {
                        do_second = 0;
                    }
                }

                if (do_second) {
                    vt = *(u8 **)(s1 + 0x10);
                    v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s1 + *(s16 *)(vt + 0x60));
                    vt = *(u8 **)(v0 + 0x0);
                    v1 = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(v0 + *(s16 *)(vt + 0x280));
                    func_004583F4__0016317C(frame.sp10, s1 + 0x4C, *(s32 *)(s1 + 0x60) + 0x100);
                    func_003B2608__0016317C(frame.sp40, frame.sp10[0], 1);
                    func_00106CC4__0016317C(v1, frame.sp40, 0xC, 0x205, 0, 0, 0, 0, 1);
                    func_00457DD0__0016317C(frame.sp10, 2);
                }

                vt = *(u8 **)(s1 + 0x10);
                v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s1 + *(s16 *)(vt + 0x60));
                vt = *(u8 **)(v0 + 0x0);
                v1 = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(v0 + *(s16 *)(vt + 0x280));
                v2 = *(u8 **)(v1 + 0x4);
                vt = *(u8 **)(v2 + 0x0);
                ((void (*)(void *, s32))*(u32 *)(vt + 0x2AC))(v2 + *(s16 *)(vt + 0x2A8), 0x1B);
            } else {
                u8 *p1;
                u8 *p2;

                vt = *(u8 **)(s1 + 0x10);
                v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(s1 + *(s16 *)(vt + 0x68));
                vt = *(u8 **)(v0 + 0x0);
                ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(v0 + *(s16 *)(vt + 0x470), 0xD);

                vt = *(u8 **)(s1 + 0x10);
                v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s1 + *(s16 *)(vt + 0x60));
                vt = *(u8 **)(v0 + 0x0);
                v1 = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(v0 + *(s16 *)(vt + 0x280));
                v2 = *(u8 **)(v1 + 0x4);
                vt = *(u8 **)(v2 + 0x0);
                ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(v2 + *(s16 *)(vt + 0x470), 0xD);

                vt = *(u8 **)(s1 + 0x10);
                v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s1 + *(s16 *)(vt + 0x60));
                vt = *(u8 **)(v0 + 0x0);
                ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2B4))(v0 + *(s16 *)(vt + 0x2B0), 1, 1);

                vt = *(u8 **)(s1 + 0x10);
                v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(s1 + *(s16 *)(vt + 0x68));
                p1 = *(u8 **)(v0 + 0xA4);
                if (p1 != 0) {
                    p2 = *(u8 **)(p1 + 0x4);
                    if (p2 != 0) {
                        *(u32 *)(p2 + 0x4) = *(u32 *)(p2 + 0x0);
                    }
                }
            }
        } else {
            vt = *(u8 **)(s1 + 0x10);
            v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(s1 + *(s16 *)(vt + 0x68));
            vt = *(u8 **)(v0 + 0x0);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(v0 + *(s16 *)(vt + 0x470), 0xD);

            vt = *(u8 **)(s2 + 0x0);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(s2 + *(s16 *)(vt + 0x470), 0xD);

            vt = *(u8 **)(s1 + 0x10);
            v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(s1 + *(s16 *)(vt + 0x68));
            func_00314DEC__0016317C(v0, *(s32 *)(s2 + 0x38));
        }
    } else {
        u8 *p1;
        u8 *p2;

        vt = *(u8 **)(s1 + 0x10);
        v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(s1 + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(v0 + 0x0);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(v0 + *(s16 *)(vt + 0x470), 0xD);

        vt = *(u8 **)(s1 + 0x10);
        v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(s1 + *(s16 *)(vt + 0x68));
        p1 = *(u8 **)(v0 + 0xA4);
        if (p1 != 0) {
            p2 = *(u8 **)(p1 + 0x4);
            if (p2 != 0) {
                *(u32 *)(p2 + 0x4) = *(u32 *)(p2 + 0x0);
            }
        }
    }

    *(s8 *)(s1 + 0x58) = 0;
    *(s8 *)(s1 + 0x5B) = 0;

    vt = *(u8 **)(s1 + 0x10);
    v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(s1 + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(v0 + 0x0);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(v0 + *(s16 *)(vt + 0x470), 0xD);

    if (s2 != 0) {
        vt = *(u8 **)(s2 + 0x0);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(s2 + *(s16 *)(vt + 0x470), 0xD);
    }

    vt = *(u8 **)(s1 + 0x10);
    v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s1 + *(s16 *)(vt + 0x60));
    if (*(u8 **)(v0 + 0x44) != 0) {
        vt = *(u8 **)(s1 + 0x10);
        v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s1 + *(s16 *)(vt + 0x60));
        if (*(s32 *)(*(u8 **)(v0 + 0x44) + 0xC) == 3) {
            vt = *(u8 **)(s1 + 0x10);
            v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s1 + *(s16 *)(vt + 0x60));
            *(s8 *)(*(u8 **)(v0 + 0x44) + 0x1EE7) = 0;
        }
    }

    vt = *(u8 **)(s1 + 0x10);
    v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s1 + *(s16 *)(vt + 0x60));
    if (*(s8 *)(s1 + 0x5E) != 0) {
        *(u32 *)(v0 + 0x18) |= 0x200u;
    } else {
        *(u32 *)(v0 + 0x18) &= ~0x200u;
    }

    vt = *(u8 **)(s1 + 0x10);
    v0 = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s1 + *(s16 *)(vt + 0x60));
    if (*(s8 *)(s1 + 0x5F) != 0) {
        *(u32 *)(v0 + 0x18) |= 0x2000000u;
    } else {
        *(u32 *)(v0 + 0x18) &= ~0x2000000u;
    }

    func_001C0A84__0016317C(s1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016317C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 func_00104244__001636FC(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__001636FC(void *, s32, f32) __asm__("func_00104808");
extern "C" s32 func_00106CC4__001636FC(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__001636FC(void *) __asm__("func_001C0AB0");
extern "C" s32 func_00302E54__001636FC(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__001636FC(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__001636FC(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001636FC(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__001636FC(void *) __asm__("func_0030B3C0");
extern "C" void func_00314594__001636FC(void *, f32) __asm__("func_00314594");
extern "C" void func_00314A98__001636FC(void *, s32) __asm__("func_00314A98");
extern "C" void func_003B2608__001636FC(void *, u32, s32) __asm__("func_003B2608");
extern "C" u8 * func_0040FDC8__001636FC(void *) __asm__("func_0040FDC8");
extern "C" u8 * func_00419D04__001636FC(void *) __asm__("func_00419D04");
extern "C" void func_00457DD0__001636FC(void *, s32) __asm__("func_00457DD0");
extern "C" void func_004583F4__001636FC(void *, void *, void *) __asm__("func_004583F4");
extern "C" u8 D_0062A760__001636FC[] __asm__("D_0062A760");
extern "C" f32 D_0062A770__001636FC __asm__("D_0062A770");
extern "C" f32 D_0062A774__001636FC __asm__("D_0062A774");

static inline u8 *call_001636FC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_001636FC(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001636FC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a body's matrix, brought up to date */
static inline f32 *place_001636FC(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001636FC(o);
    return *(f32 **)(o + 0x30);
}
struct Matrix_001636FC { f32 m[16]; };
struct Work_001636FC {
    u32 text[4];
    s32 name[8];
    Matrix_001636FC m;
    s32 id[4];
};
#define ME_001636FC mine_001636FC(self, 0x60)
#define BODY_001636FC mine_001636FC(self, 0x68)
#define P_001636FC(o, at) (*(u8 **)((o) + (at)))
#define W_001636FC(o, at) (*(s32 *)((o) + (at)))
/* the grapple's name and what it does it to */
static inline s32 play_001636FC(u8 *self, Work_001636FC *f, void *what) {
    u8 *me = ME_001636FC;
    s32 ok;
    func_004583F4__001636FC(f->text, self + 0x4C, what);
    func_003B2608__001636FC(f->name, f->text[0], 1);
    ok = func_00106CC4__001636FC(me, f->name, 13, 0xA01, 0, 0, 0, 0, 1);
    func_00457DD0__001636FC(f->text, 2);
    return ok;
}
/* steps into the pose at once, where the body stands */
static inline void pose_001636FC(u8 *self, Work_001636FC *f) {
    u8 *body = BODY_001636FC, *o, *vt;
    f32 end;
    if (body[0x5A] & 1) func_0030B3C0__001636FC(body);
    f->m = *(Matrix_001636FC *)P_001636FC(body, 0xC);
    f->id[0] = with_001636FC(BODY_001636FC, 0x488, 13);
    o = func_00419D04__001636FC(f->id);
    vt = P_001636FC(o, 0x70);
    end = ((f32 (*)(void *))*(u32 *)(vt + 0x34))(o + *(s16 *)(vt + 0x30));
    ((void (*)(void *, f32))*(u32 *)(vt + 0x1C))(o + *(s16 *)(vt + 0x18), end - D_0062A770__001636FC);
    func_00314594__001636FC(BODY_001636FC, D_0062A774__001636FC);
    body = BODY_001636FC;
    *(Matrix_001636FC *)P_001636FC(body, 0xC) = f->m;
    func_0030B168__001636FC(body, 0);
    func_0030B1E4__001636FC(body);
    call_001636FC(body, 0x58);
}
/* starts picking up what it holds on to */
extern "C" void func_001636FC(u8 *self) {
    Work_001636FC f __attribute__((aligned(16)));
    u8 *it, *me, *vt, *other;

    func_001C0AB0__001636FC(self);
    self[0x58] = 0;
    self[0x5A] = 0;
    self[0x5B] = 0;
    it = func_0040FDC8__001636FC(self + 0x30);
    if (it != 0) {
        me = ME_001636FC;
        vt = *(u8 **)me;
        other = call_001636FC(call_001636FC(it, 0x210), 0x290);
        P_001636FC(self, 0x60) = ((u8 *(*)(void *, void *))*(u32 *)(vt + 0x29C))(me + *(s16 *)(vt + 0x298), other);
        if (play_001636FC(self, &f, P_001636FC(self, 0x60) + 0x40) != 0 && *(s8 *)(self + 0x5C) != 0) pose_001636FC(self, &f);
        if (call_001636FC(BODY_001636FC, 0x228) != 0 && func_00302E54__001636FC(call_001636FC(BODY_001636FC, 0x230)) != 0) {
            me = ME_001636FC;
            other = ME_001636FC;
            func_00104808__001636FC(me, 1, func_00104244__001636FC(other, place_001636FC(it) + 12, 0));
        }
        func_00314A98__001636FC(BODY_001636FC, W_001636FC(it, 0x38));
    } else {
        W_001636FC(self, 0x60) = 0;
        play_001636FC(self, &f, D_0062A760__001636FC);
    }
    if (P_001636FC(ME_001636FC, 0x44) != 0 && W_001636FC(P_001636FC(ME_001636FC, 0x44), 0xC) == 3) P_001636FC(ME_001636FC, 0x44)[0x1EE7] = 1;
    me = BODY_001636FC;
    W_001636FC(me, 0x68) &= ~0x4000000;
    self[0x5E] = (W_001636FC(ME_001636FC, 0x18) & 0x200) != 0;
    me = ME_001636FC;
    W_001636FC(me, 0x18) &= ~0x200;
    self[0x5F] = (W_001636FC(ME_001636FC, 0x18) & 0x2000000) != 0;
    me = ME_001636FC;
    W_001636FC(me, 0x18) &= ~0x2000000;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001636FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00104D80__00163D20(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__00163D20(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001596C4__00163D20(void *, f32) __asm__("func_001596C4");
extern "C" void func_002FCA18__00163D20(void *, s32) __asm__("func_002FCA18");
extern "C" f32 func_002FE174__00163D20(void *) __asm__("func_002FE174");
extern "C" s32 func_00302E54__00163D20(void *) __asm__("func_00302E54");
extern "C" void func_00314594__00163D20(void *, f32) __asm__("func_00314594");
extern "C" void func_003B2608__00163D20(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__00163D20(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00163D20(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" u8 *func_00419D04__00163D20(void *) __asm__("func_00419D04");
extern "C" u8 D_0062A778__00163D20[] __asm__("D_0062A778");
extern "C" f32 D_0062A788__00163D20 __asm__("D_0062A788");
extern "C" f32 D_0062A78C__00163D20 __asm__("D_0062A78C");
extern "C" f32 D_0062A790__00163D20 __asm__("D_0062A790");
extern "C" f32 D_0062A794__00163D20 __asm__("D_0062A794");
extern "C" f32 D_0062A798__00163D20 __asm__("D_0062A798");
extern "C" f32 D_0062A79C__00163D20 __asm__("D_0062A79C");
extern "C" f32 D_006817A8__00163D20[] __asm__("D_006817A8");
extern "C" f32 D_006817B8__00163D20[] __asm__("D_006817B8");
extern "C" f32 D_006817C8__00163D20[] __asm__("D_006817C8");
extern "C" u8 D_00681AF8__00163D20[] __asm__("D_00681AF8");

static inline u8 *call_00163D20(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_00163D20(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_00163D20(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_00163D20(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_00163D20(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_00163D20(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
struct Ray_00163D20 {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline void aim_00163D20(Ray_00163D20 *r, f32 *hit, f32 *normal) {
    r->g[0] = 0;
    r->g[1] = 0;
    r->g[2] = 0;
    r->g[3] = 0;
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->f = 0;
    put_00163D20(r->hit, hit);
    put_00163D20(r->normal, normal);
    put_00163D20(r->hit2, hit);
    put_00163D20(r->normal2, normal);
}
static inline void times_00163D20(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00163D20(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
struct Work_00163D20 {
    s32 pad0[4];
    union {
        s32 name[8];
        struct { f32 from[4], to[4]; } way;
    } a;
    Ray_00163D20 ray;
    f32 v[4], up[4];
    s32 id[4];
};
#define ME_00163D20 mine_00163D20(self, 0x60)
#define BODY_00163D20 mine_00163D20(self, 0x68)
#define F_00163D20(at) (*(f32 *)(self + (at)))
/* o->method(a, b) */
static inline void pull_00163D20(u8 *o, u8 *m, f32 a, f32 b) { ((void (*)(void *, f32, f32))*(u32 *)(m + 4))(o + *(s16 *)m, a, b); }

/* lets go of the ground, throws a web at what is overhead and pulls itself up on it */
static inline void fire_00163D20(u8 *self) {
    Work_00163D20 f __attribute__((aligned(16)));
    u8 *o, *m, *vt;
    f32 far;
    func_00104D80__00163D20(ME_00163D20, 1);
    o = ME_00163D20;
    func_003B2608__00163D20(f.a.name, D_0062A778__00163D20, 1);
    if (func_00106CC4__00163D20(o, f.a.name, 1, 0x805, 0, 0, 0, 0, 1) != 0) {
        f.id[0] = with_00163D20(BODY_00163D20, 0x488, 1);
        o = func_00419D04__00163D20(f.id);
        m = *(u8 **)(o + 0x70) + 0x40;
        ((void (*)(void *, f32))*(u32 *)(m + 4))(o + *(s16 *)m, D_0062A788__00163D20);
        func_00314594__00163D20(BODY_00163D20, 0.0f);
    }
    func_002FCA18__00163D20(call_00163D20(BODY_00163D20, 0x230), 0);
    if (func_00302E54__00163D20(call_00163D20(BODY_00163D20, 0x230)) != 0) call_00163D20(BODY_00163D20, 0x520);
    add_00163D20(f.a.way.from, (f32 *)(self + 0x44), (f32 *)(self + 0x50));
    put_00163D20(f.v, f.a.way.from);
    times_00163D20(f.up, D_006817A8__00163D20, D_0062A78C__00163D20);
    sub_00163D20(f.a.way.to, f.v, f.up);
    put_00163D20(f.ray.from, f.a.way.from);
    put_00163D20(f.ray.to, f.a.way.to);
    aim_00163D20(&f.ray, D_006817C8__00163D20, D_006817B8__00163D20);
    if (func_003FC2C8__00163D20(&f.ray, 0x4003, 0, 0) != 0) {
        o = ME_00163D20;
        m = *(u8 **)o + 0x4B8;
        sub_00163D20(f.v, f.ray.hit, f.ray.from);
        far = EE_SQRT(dot_00163D20(f.v, f.v));
        pull_00163D20(o, m, far - (func_002FE174__00163D20(call_00163D20(BODY_00163D20, 0x230)) + D_0062A790__00163D20), D_0062A794__00163D20);
    } else {
        o = ME_00163D20;
        pull_00163D20(o, *(u8 **)o + 0x4C0, D_0062A798__00163D20, D_0062A794__00163D20);
    }
    o = call_00163D20(BODY_00163D20, 0x230);
    times_00163D20(f.a.way.from, (f32 *)(self + 0x90), D_0062A79C__00163D20);
    add_00163D20(f.a.way.to, D_006817A8__00163D20, D_006817A8__00163D20);
    add_00163D20(f.v, f.a.way.from, f.a.way.to);
    vt = *(u8 **)o;
    ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(o + *(s16 *)(vt + 0x60), f.v, 1, D_00681AF8__00163D20, 0);
    F_00163D20(0x9C) = F_00163D20(0xA0);
    self[0xA4] = 1;
    func_003FC198__00163D20(&f.ray);
}
/* the spinning web: thrown once when its wait is over, over when it lands or the time runs out */
extern "C" s32 func_00163D20(u8 *self, f32 dt) {
    f32 left;
    func_001596C4__00163D20(self, dt);
    left = F_00163D20(0x9C) - dt;
    F_00163D20(0x9C) = left;
    if (left < 0.0f) F_00163D20(0x9C) = 0.0f;
    if (call_00163D20(ME_00163D20, 0x498) != 0 && self[0xA4] == 0 && F_00163D20(0x9C) <= 0.0f) fire_00163D20(self);
    else if (self[0xA4] != 0) {
        if (func_00302E54__00163D20(call_00163D20(BODY_00163D20, 0x230)) != 0 || F_00163D20(0x9C) <= 0.0f) call_00163D20(ME_00163D20, 0x470);
    }
    return (s32)call_00163D20(ME_00163D20, 0x4A0) ^ 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00163D20);
#endif

/* m2c --context */
extern "C" void func_001C0A84__00164370(void *) __asm__("func_001C0A84");
extern "C" void func_00164370(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, s32);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x474);
    temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x470), 1);
    func_001C0A84__00164370(arg0);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    temp_3_6 = *temp_2_3;
    temp_6_2 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, s32), 0x484);
    temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x480), M2C_FIELD(arg0, s32 *, 0xA8));
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C0AB0__00164418(void *) __asm__("func_001C0AB0");
extern "C" void func_00164418(void *arg0) {
    M2C_UNK (*temp_6)(void *, s32);
    M2C_UNK (*temp_6_2)(void *, void *, f32);
    M2C_UNK (*temp_6_3)(void *, M2C_UNK);
    M2C_UNK (*temp_6_4)(void *, M2C_UNK);
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void *temp_2;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_7;

    func_001C0AB0__00164418(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x44) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_7 = M2C_FIELD(M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), void **, 0x44);
        temp_2 = M2C_FIELD(temp_7, void **, 0x150);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, void *), 0x2A4)((void *)temp_7 + M2C_FIELD(temp_2, s16 *, 0x2A0), 1, 1, temp_7);
    }
    M2C_FIELD(arg0, s8 *, 0xA4) = 0;
    M2C_FIELD(arg0, f32 *, 0x9C) = 0.25f;
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
        temp_3_4 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, s32), 0x484);
        temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x480), M2C_FIELD(arg0, s32 *, 0xAC));
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    temp_3_6 = *temp_2_3;
    temp_6_2 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, void *, f32), 0x454);
    temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x450), arg0 + 0x2C, 0.2f);
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60));
    temp_3_8 = *temp_2_4;
    temp_6_3 = M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, M2C_UNK), 0x4E4);
    temp_6_3((void *)temp_2_4 + M2C_FIELD(temp_3_8, s16 *, 0x4E0), 0);
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60));
    temp_3_10 = *temp_2_5;
    temp_6_4 = M2C_FIELD(temp_3_10, M2C_UNK (**)(void *, M2C_UNK), 0x4F4);
    temp_6_4((void *)temp_2_5 + M2C_FIELD(temp_3_10, s16 *, 0x4F0), 1);
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_3_11, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60));
    temp_3_12 = *temp_2_6;
    temp_5 = M2C_FIELD(temp_3_12, void *(**)(void *, M2C_UNK), 0x434);
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) M2C_FIELD(temp_5((void *)temp_2_6 + M2C_FIELD(temp_3_12, s16 *, 0x430), temp_5), s32 *, 0x64);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00164418);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" M2C_UNK func_001C09C8__00164598(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK func_003FCC74__00164598(void *, M2C_UNK *, void *, void *, void *, void *, void *, void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_0062D9D0__00164598 __asm__("D_0062D9D0");
extern "C" M2C_UNK D_006817B8__00164598 __asm__("D_006817B8");
extern "C" M2C_UNK D_006817C8__00164598 __asm__("D_006817C8");

extern "C" void *func_00164598(void *arg0, s32 arg1) {
    void *temp_10;
    void *temp_11;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_001C09C8__00164598(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D9D0__00164598;
    temp_11 = arg0 + 0x30;
    temp_6 = arg0 + 0x3C;
    temp_7 = arg0 + 0x54;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 0);
    temp_8 = arg0 + 0x48;
    temp_9 = arg0 + 0x60;
    temp_10 = arg0 + 0x6C;
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x92) = 0;
    M2C_FIELD(arg0, s8 *, 0x93) = 0;
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
    M2C_FIELD(temp_11, s32 *, 0x58) = 0;
    M2C_FIELD(temp_11, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00164598, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__00164598, f32 *, 8);
    M2C_FIELD(temp_11, s32 *, 0x48) = 0;
    M2C_FIELD(temp_11, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x92) != 0) {
        func_003FCC74__00164598(temp_11, &D_006817B8__00164598, temp_6, temp_7, temp_8, temp_9, temp_10, temp_11);
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, s8 *, 0x9D) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00164598);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_001646D0(void *arg0, void *arg1, void *arg2, s32 arg3, f32 fparg0) {
    s32 var_5;
    u8 temp_3_2;
    u8 temp_5_2;
    void *temp_12;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    if (arg1 != NULL) {
        var_5 = M2C_FIELD(arg1, s32 *, 0x38);
    } else {
        var_5 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_5;
    temp_12 = arg0 + 0x30;
    temp_2 = arg2 + 0xC;
    temp_3 = arg0 + 0x3C;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_12, s32 *, 0x48) = (s32) M2C_FIELD(arg2, s32 *, 0x48);
    M2C_FIELD(temp_12, s32 *, 0x50) = (s32) M2C_FIELD(arg2, s32 *, 0x50);
    M2C_FIELD(temp_12, s32 *, 0x4C) = (s32) M2C_FIELD(arg2, s32 *, 0x4C);
    temp_3_2 = M2C_FIELD(arg2, u8 *, 0x60);
    if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x90)) {
        M2C_FIELD(arg0, u8 *, 0x90) = temp_3_2;
    }
    temp_2_2 = arg2 + 0x18;
    temp_3_3 = arg0 + 0x48;
    temp_5 = arg2 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg2, f32 *, 0x18);
    temp_4 = arg0 + 0x54;
    temp_6 = arg2 + 0x30;
    temp_7 = arg0 + 0x60;
    temp_8 = arg2 + 0x3C;
    temp_9 = arg0 + 0x6C;
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg2, f32 *, 0x24);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(temp_12, s32 *, 0x58) = (s32) M2C_FIELD(arg2, s32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(arg2, f32 *, 0x30);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(arg2, f32 *, 0x3C);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    temp_5_2 = M2C_FIELD(arg2, u8 *, 0x61);
    if (temp_5_2 != M2C_FIELD(arg0, u8 *, 0x91)) {
        M2C_FIELD(arg0, u8 *, 0x91) = temp_5_2;
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = arg3;
    M2C_FIELD(arg0, f32 *, 0x98) = fparg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001646D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 126/126 seeds, cover 0.96; arm 24/24 states, cover 0.75 (structured inputs) */
extern "C" f32 func_00104244__001647F8(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__001647F8(void *, s32, f32) __asm__("func_00104808");
extern "C" void func_00104D80__001647F8(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__001647F8(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" f32 func_00131210__001647F8(void *) __asm__("func_00131210");
extern "C" void func_001596C4__001647F8(void *, f32) __asm__("func_001596C4");
extern "C" u8 *func_00159BD0__001647F8(void *) __asm__("func_00159BD0");
extern "C" u8 *func_001C0AD8__001647F8(void *) __asm__("func_001C0AD8");
extern "C" s32 func_002F6DF4__001647F8(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__001647F8(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_002FCA18__001647F8(void *, s32) __asm__("func_002FCA18");
extern "C" f32 func_002FE174__001647F8(void *) __asm__("func_002FE174");
extern "C" s32 func_00302E54__001647F8(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__001647F8(void *) __asm__("func_0030AD58");
extern "C" void func_00314594__001647F8(void *, f32) __asm__("func_00314594");
extern "C" void func_003B2608__001647F8(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__001647F8(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001647F8(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" u8 *func_0040FD8C__001647F8(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00419D04__001647F8(void *) __asm__("func_00419D04");
extern "C" s32 D_005DF904__001647F8 __asm__("D_005DF904");
extern "C" s32 D_005DF908__001647F8 __asm__("D_005DF908");
extern "C" u8 D_00628E68__001647F8[] __asm__("D_00628E68");
extern "C" u8 D_0062A7A8__001647F8[] __asm__("D_0062A7A8");
extern "C" u8 D_0062A7B8__001647F8[] __asm__("D_0062A7B8");
extern "C" u8 D_0062A7C0__001647F8[] __asm__("D_0062A7C0");
extern "C" f32 D_0062A7C8__001647F8 __asm__("D_0062A7C8");
extern "C" f32 D_0062A7CC__001647F8 __asm__("D_0062A7CC");
extern "C" f32 D_0062A7D0__001647F8 __asm__("D_0062A7D0");
extern "C" f32 D_0062A7D4__001647F8 __asm__("D_0062A7D4");
extern "C" f32 D_0062A7D8__001647F8 __asm__("D_0062A7D8");
extern "C" f32 D_0062A7DC__001647F8 __asm__("D_0062A7DC");
extern "C" f32 D_0062A7E0__001647F8 __asm__("D_0062A7E0");
extern "C" f32 D_0062A7E4__001647F8 __asm__("D_0062A7E4");
extern "C" f32 D_0062A7E8__001647F8 __asm__("D_0062A7E8");
extern "C" f32 D_0062A7EC__001647F8 __asm__("D_0062A7EC");
extern "C" f32 D_0062A7F0__001647F8 __asm__("D_0062A7F0");
extern "C" f32 D_0062A7F4__001647F8 __asm__("D_0062A7F4");
extern "C" u8 D_00681440__001647F8[] __asm__("D_00681440");
extern "C" u8 D_00681460__001647F8[] __asm__("D_00681460");
extern "C" u8 D_006817A8__001647F8[] __asm__("D_006817A8");
extern "C" u8 D_006817B8__001647F8[] __asm__("D_006817B8");
extern "C" u8 D_006817C8__001647F8[] __asm__("D_006817C8");
extern "C" u8 D_00681AF8__001647F8[] __asm__("D_00681AF8");

extern "C" s32 func_001647F8(u8 *self, f32 dt)
{
    u8 stack[0xE0];
    u8 *vt;
    u8 *obj;
    u8 *actor;
    u8 *target;
    u8 *transform;
    u8 *pos;
    u8 *other;
    u8 *entry;
    u8 *adjusted;
    u8 *receiver;
    u8 *source;
    u8 *origin;
    u8 *effect;
    s32 result;
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 length2;
    f32 scale;
    f32 value;
    f32 amount;

    func_001596C4__001647F8(self, dt);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)obj;
    result = ((s32 (*)(void *))*(u32 *)(vt + 0x49C))(obj + *(s16 *)(vt + 0x498));

    if (!result) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)obj;
        result = ((s32 (*)(void *))*(u32 *)(vt + 0x494))(obj + *(s16 *)(vt + 0x490));

        if (!result) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            result = *(s32 *)(obj + 0x68) & 0x04000000;

            if (!result) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
                vt = *(u8 **)obj;
                result = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))(obj + *(s16 *)(vt + 0x468), 1);
            }

            if (result) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
                *(u32 *)(obj + 0x68) &= 0xFBFFFFFF;

                if (*(s32 *)(self + 0xA4)) {
                    vt = *(u8 **)(self + 0x10);
                    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                    vt = *(u8 **)obj;
                    ((void (*)(void *, s32))*(u32 *)(vt + 0x484))(obj + *(s16 *)(vt + 0x480), *(s32 *)(self + 0xA4));
                }

                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                vt = *(u8 **)obj;
                ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x454))(obj + *(s16 *)(vt + 0x450), self + 0x30, D_0062A7C8__001647F8);

                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                vt = *(u8 **)obj;
                ((void (*)(void *, s32))*(u32 *)(vt + 0x4E4))(obj + *(s16 *)(vt + 0x4E0), 0);

                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                vt = *(u8 **)obj;
                ((void (*)(void *, s32))*(u32 *)(vt + 0x4F4))(obj + *(s16 *)(vt + 0x4F0), 1);
                goto finish;
            }
        }
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)obj;
    if (!((s32 (*)(void *))*(u32 *)(vt + 0x49C))(obj + *(s16 *)(vt + 0x498)))
        goto finish;

    value = *(f32 *)(self + 0x94) - dt;
    *(f32 *)(self + 0x94) = value;
    if (value < 0.0f)
        *(f32 *)(self + 0x94) = 0.0f;

    if (!*(s8 *)(self + 0x9C)) {
        if (!(*(f32 *)(self + 0x94) <= 0.0f))
            return 0;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        *(f32 *)(obj + 0xC4) = D_0062A7CC__001647F8;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        func_00104D80__001647F8(obj, 1);

        vt = *(u8 **)(self + 0x10);
        actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        func_003B2608__001647F8(stack + 0x10, D_0062A7A8__001647F8, 1);

        if (func_00106CC4__001647F8(actor, stack + 0x10, 1, 0x801, 0, 0, 0, 0, 1)) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)obj;
            *(s32 *)(stack + 0xD0) = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(obj + *(s16 *)(vt + 0x488), 1);

            obj = func_00419D04__001647F8(stack + 0xD0);
            vt = *(u8 **)(obj + 0x70);
            ((void (*)(void *, f32))*(u32 *)(vt + 0x44))(obj + *(s16 *)(vt + 0x40), D_0062A7D0__001647F8);

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            func_00314594__001647F8(obj, 0.0f);
        }

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        func_002FCA18__001647F8(obj, 0);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));

        if (func_00302E54__001647F8(obj)) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)obj;
            ((void (*)(void *))*(u32 *)(vt + 0x524))(obj + *(s16 *)(vt + 0x520));
        }

        x = *(f32 *)(self + 0x48) + *(f32 *)(self + 0x54);
        y = *(f32 *)(self + 0x4C) + *(f32 *)(self + 0x58);
        z = *(f32 *)(self + 0x50) + *(f32 *)(self + 0x5C);

        *(f32 *)(stack + 0x14) = y;
        *(f32 *)(stack + 0x18) = z;

        dx = *(f32 *)(D_006817A8__001647F8 + 0x00) * D_0062A7D4__001647F8;
        dy = *(f32 *)(D_006817A8__001647F8 + 0x04) * D_0062A7D4__001647F8;
        dz = *(f32 *)(D_006817A8__001647F8 + 0x08) * D_0062A7D4__001647F8;

        *(f32 *)(stack + 0x10) = x;
        *(f32 *)(stack + 0x30) = x;
        *(f32 *)(stack + 0x34) = y;
        *(f32 *)(stack + 0xA0) = x;
        *(f32 *)(stack + 0xA4) = y;
        *(f32 *)(stack + 0x40) = y - dy;
        *(f32 *)(stack + 0xA8) = z;
        *(f32 *)(stack + 0xB0) = dx;
        *(f32 *)(stack + 0x24) = y - dy;
        *(f32 *)(stack + 0x38) = z;
        *(f32 *)(stack + 0x3C) = x - dx;
        *(f32 *)(stack + 0x44) = z - dz;
        *(f32 *)(stack + 0xB4) = dy;
        *(f32 *)(stack + 0xB8) = dz;
        *(f32 *)(stack + 0x20) = x - dx;
        *(f32 *)(stack + 0x28) = z - dz;
        *(u8 *)(stack + 0x92) = 0;

        x = *(f32 *)(D_006817B8__001647F8 + 0x00);
        y = *(f32 *)(D_006817B8__001647F8 + 0x04);
        z = *(f32 *)(D_006817B8__001647F8 + 0x08);
        dx = *(f32 *)(D_006817C8__001647F8 + 0x00);
        dy = *(f32 *)(D_006817C8__001647F8 + 0x04);
        dz = *(f32 *)(D_006817C8__001647F8 + 0x08);

        *(f32 *)(stack + 0x64) = dy;
        *(f32 *)(stack + 0x60) = dx;
        *(f32 *)(stack + 0x68) = dz;
        *(f32 *)(stack + 0x6C) = x;
        *(f32 *)(stack + 0x70) = y;
        *(f32 *)(stack + 0x74) = z;
        *(u8 *)(stack + 0x93) = 0;
        *(u8 *)(stack + 0x90) = 0;
        *(u8 *)(stack + 0x91) = 0;
        *(s32 *)(stack + 0x88) = 0;
        *(s32 *)(stack + 0x8C) = 0;
        *(s32 *)(stack + 0x7C) = 0;
        *(f32 *)(stack + 0x54) = x;
        *(f32 *)(stack + 0x58) = y;
        *(f32 *)(stack + 0x5C) = z;
        *(f32 *)(stack + 0x48) = dx;
        *(f32 *)(stack + 0x4C) = dy;
        *(f32 *)(stack + 0x50) = dz;
        *(s32 *)(stack + 0x80) = 0;
        *(s32 *)(stack + 0x78) = 0;

        if (func_003FC2C8__001647F8(stack + 0x30, 0x4003, 0, 0)) {
            vt = *(u8 **)(self + 0x10);
            actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

            x = *(f32 *)(stack + 0x48) - *(f32 *)(stack + 0x30);
            y = *(f32 *)(stack + 0x4C) - *(f32 *)(stack + 0x34);
            z = *(f32 *)(stack + 0x50) - *(f32 *)(stack + 0x38);

            entry = *(u8 **)actor + 0x4B8;
            adjusted = actor + *(s16 *)entry;
            *(f32 *)(stack + 0xA0) = x;
            *(f32 *)(stack + 0xA4) = y;
            *(f32 *)(stack + 0xA8) = z;
            amount = EE_SQRT(x * x + y * y + z * z);

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)obj;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
            value = func_002FE174__001647F8(obj);
            scale = D_0062A7D8__001647F8;
            ((void (*)(void *, f32, f32))*(u32 *)(entry + 4))(adjusted, amount - (value - scale), scale);
        } else {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)obj;
            ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x4C4))(obj + *(s16 *)(vt + 0x4C0), D_0062A7DC__001647F8, D_0062A7D8__001647F8);
        }

        target = func_0040FD8C__001647F8(self + 0x2C);
        if (*(s32 *)(target + 0x08) & 0x10000000)
            func_0030AD58__001647F8(target);
        transform = *(u8 **)(target + 0x30);
        pos = func_00159BD0__001647F8(self);

        x = *(f32 *)(transform + 0x30) - *(f32 *)(pos + 0x00);
        z = *(f32 *)(transform + 0x38) - *(f32 *)(pos + 0x08);
        *(s32 *)(stack + 0xA4) = 0;
        length2 = x * x + z * z;
        *(f32 *)(stack + 0xA8) = z;
        *(f32 *)(stack + 0xA0) = x;

        if (D_0062A7E0__001647F8 < length2) {
            scale = EE_DIV(D_0062A7D0__001647F8, EE_SQRT(length2));
            *(f32 *)(stack + 0xA8) = z * scale;
            *(f32 *)(stack + 0xA0) = x * scale;
        }

        vt = *(u8 **)(self + 0x10);
        actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)(self + 0x10);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

        target = func_0040FD8C__001647F8(self + 0x2C);
        if (*(s32 *)(target + 0x08) & 0x10000000)
            func_0030AD58__001647F8(target);
        transform = *(u8 **)(target + 0x30);
        value = func_00104244__001647F8(other, transform + 0x30, 0);
        func_00104808__001647F8(actor, 0, value);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        vt = *(u8 **)obj;

        x = *(f32 *)(stack + 0xA0) * D_0062A7E4__001647F8;
        y = *(f32 *)(stack + 0xA4) * D_0062A7E4__001647F8;
        z = *(f32 *)(stack + 0xA8) * D_0062A7E4__001647F8;
        dx = *(f32 *)(D_006817A8__001647F8 + 0x00) * D_0062A7CC__001647F8;
        dy = *(f32 *)(D_006817A8__001647F8 + 0x04) * D_0062A7CC__001647F8;
        dz = *(f32 *)(D_006817A8__001647F8 + 0x08) * D_0062A7CC__001647F8;

        *(f32 *)(stack + 0x20) = x;
        *(f32 *)(stack + 0x24) = y;
        *(f32 *)(stack + 0x28) = z;
        *(f32 *)(stack + 0x18) = z + dz;
        *(f32 *)(stack + 0xC0) = dx;
        *(f32 *)(stack + 0x10) = x + dx;
        *(f32 *)(stack + 0x14) = y + dy;
        *(f32 *)(stack + 0xC4) = dy;
        *(f32 *)(stack + 0xC8) = dz;

        ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(obj + *(s16 *)(vt + 0x60), stack + 0x10, 1, D_00681AF8__001647F8, 0);

        value = *(f32 *)(self + 0x98);
        *(s8 *)(self + 0x9C) = 1;
        *(f32 *)(self + 0x94) = value;
        func_003FC198__001647F8(stack + 0x30);
        goto finish;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));

    if (func_00302E54__001647F8(obj) || *(f32 *)(self + 0x94) <= 0.0f) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(obj + *(s16 *)(vt + 0x470), 1);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(vt + 0x474))(obj + *(s16 *)(vt + 0x470));
        goto finish;
    }

    if (!*(s8 *)(self + 0x9C) || *(s8 *)(self + 0x9D))
        goto finish;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)obj;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x434))(obj + *(s16 *)(vt + 0x430));
    value = func_00131210__001647F8(obj);

    if (D_0062A7E8__001647F8 <= value) {
        if (D_0062A7EC__001647F8 < *(f32 *)(self + 0x94))
            *(f32 *)(self + 0x94) = D_0062A7EC__001647F8;
    }

    target = func_0040FD8C__001647F8(self + 0x2C);
    if (*(s32 *)(target + 0x08) & 0x10000000)
        func_0030AD58__001647F8(target);
    transform = *(u8 **)(target + 0x30);
    pos = func_00159BD0__001647F8(self);

    x = *(f32 *)(transform + 0x30) - *(f32 *)(pos + 0x00);
    y = *(f32 *)(transform + 0x34) - *(f32 *)(pos + 0x04);
    z = *(f32 *)(transform + 0x38) - *(f32 *)(pos + 0x08);
    *(f32 *)(stack + 0x10) = x;
    *(f32 *)(stack + 0x18) = z;
    *(f32 *)(stack + 0x14) = y;

    length2 = x * x + y * y + z * z;
    if (!(length2 <= D_0062A7F0__001647F8))
        goto finish;

    *(s8 *)(self + 0x9D) = 1;
    vt = *(u8 **)target;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))(target + *(s16 *)(vt + 0x218))) {
        vt = *(u8 **)target;
        receiver = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(target + *(s16 *)(vt + 0x220));

        vt = *(u8 **)(self + 0x10);
        source = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        origin = func_00159BD0__001647F8(self);

        if (*(s32 *)(target + 0x08) & 0x10000000)
            func_0030AD58__001647F8(target);
        transform = *(u8 **)(target + 0x30);
        pos = func_00159BD0__001647F8(self);

        z = *(f32 *)(transform + 0x38) - *(f32 *)(pos + 0x08);
        x = *(f32 *)(transform + 0x30) - *(f32 *)(pos + 0x00);
        y = *(f32 *)(transform + 0x34) - *(f32 *)(pos + 0x04);
        *(f32 *)(stack + 0x28) = z;
        length2 = x * x + y * y + z * z;
        *(f32 *)(stack + 0x20) = x;
        *(f32 *)(stack + 0x24) = y;

        if (D_0062A7E0__001647F8 < length2) {
            scale = EE_DIV(D_0062A7D0__001647F8, EE_SQRT(length2));
            *(f32 *)(stack + 0x28) = z * scale;
            *(f32 *)(stack + 0x20) = x * scale;
            *(f32 *)(stack + 0x24) = y * scale;
        }

        func_003B2608__001647F8(stack + 0x30, D_00628E68__001647F8, 1);
        func_002F8A14__001647F8(receiver, source, 0x19, 6, origin, stack + 0x20, 0, stack + 0x30, D_006817C8__001647F8);

        vt = *(u8 **)target;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(target + *(s16 *)(vt + 0x18))) {
            vt = *(u8 **)target;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(target + *(s16 *)(vt + 0x220));

            if (*(s8 *)(obj + 0xAA)) {
                if (!D_005DF904__001647F8) {
                    func_003B2608__001647F8(D_00681440__001647F8, D_0062A7B8__001647F8, 0x18);
                    D_005DF904__001647F8 = 1;
                }
                effect = D_00681440__001647F8;
            } else {
                if (!D_005DF908__001647F8) {
                    func_003B2608__001647F8(D_00681460__001647F8, D_0062A7C0__001647F8, 0x18);
                    D_005DF908__001647F8 = 1;
                }
                effect = D_00681460__001647F8;
            }

            vt = *(u8 **)target;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))(target + *(s16 *)(vt + 0x20));
            value = D_0062A7F4__001647F8;
            func_002F6DF4__001647F8(obj, effect, value, value, value, value, value);
        }

        if (func_001C0AD8__001647F8(self)) {
            obj = func_001C0AD8__001647F8(self);
            vt = *(u8 **)(obj + 0x10);
            if (((s32 (*)(void *))*(u32 *)(vt + 0x11C))(obj + *(s16 *)(vt + 0x118))) {
                obj = func_001C0AD8__001647F8(self);
                vt = *(u8 **)(obj + 0x10);
                ((void (*)(void *, s32, s32, s32, s32))*(u32 *)(vt + 0x124))(obj + *(s16 *)(vt + 0x120), *(s32 *)(target + 0x38), 0x19, 6, 0);
            }
        }
    }

    if (D_0062A7EC__001647F8 < *(f32 *)(self + 0x94))
        *(f32 *)(self + 0x94) = D_0062A7EC__001647F8;

finish:
    if (!*(s8 *)(self + 0x9C))
        return 0;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)obj;
    return ((s32 (*)(void *))*(u32 *)(vt + 0x4A4))(obj + *(s16 *)(vt + 0x4A0)) == 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001647F8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7CC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D4);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7DC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E4);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7EC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7F0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7F4);

/* m2c --context */
extern "C" void func_001C0A84__00165580(void *) __asm__("func_001C0A84");
struct func_00165580_V1B { char pad[16]; };
struct func_00165580_V1 : func_00165580_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_00165580_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual s32 f(); };
struct func_00165580_V3B { char pad[16]; };
struct func_00165580_V3 : func_00165580_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00165580_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual s32 f(s32); };
struct func_00165580_V5B { char pad[16]; };
struct func_00165580_V5 : func_00165580_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00165580_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_00165580_V7B { char pad[16]; };
struct func_00165580_V7 : func_00165580_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_00165580_V8B { char pad[16]; };
struct func_00165580_V8 : func_00165580_V8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_00165580_V9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual s32 f(s32); };
extern "C" void func_00165580(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, s32);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_00165580_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x474);
    ((func_00165580_V2 *)temp_2)->f();
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = ((func_00165580_V3 *)arg0)->f();
    temp_3_4 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    ((func_00165580_V4 *)temp_2_2)->f(1);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = ((func_00165580_V5 *)arg0)->f();
    temp_3_6 = *temp_2_3;
    temp_5_2 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
    M2C_FIELD(((func_00165580_V6 *)temp_2_3)->f(), f32 *, 0xC4) = 1.0f;
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = ((func_00165580_V7 *)arg0)->f();
    M2C_FIELD(temp_2_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x18) & 0xFFFBFFFF);
    func_001C0A84__00165580(arg0);
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = ((func_00165580_V8 *)arg0)->f();
    temp_3_9 = *temp_2_5;
    temp_6_2 = M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, s32), 0x484);
    ((func_00165580_V9 *)temp_2_5)->f(M2C_FIELD(arg0, s32 *, 0xA0));
}

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A800);

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00106CC4__00165688(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__00165688(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00165688(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062A800__00165688 __asm__("D_0062A800");

extern "C" void func_00165688(void *arg0) {
    M2C_UNK sp10[8];
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_16;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_2;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_5;
    void *temp_5_3;
    void *temp_7;

    func_001C0AB0__00165688(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x44) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_7 = M2C_FIELD(M2C_FIELD(temp_3_2, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), void **, 0x44);
        temp_2 = M2C_FIELD(temp_7, void **, 0x150);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, void *), 0x2A4)((void *)temp_7 + M2C_FIELD(temp_2, s16 *, 0x2A0), 1, 1, temp_7);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, s8 *, 0x9D) = 0;
    M2C_FIELD(arg0, f32 *, 0x94) = 0.25f;
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) | 0x40000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_5, void **(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    func_003B2608__00165688(sp10, (s32) &D_0062A800__00165688, 1);
    func_00106CC4__00165688(temp_16, (s32) sp10, 1, 0x801, 0, 0, 0, 0, 1);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
    temp_3_5 = *temp_2_3;
    temp_5_2 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0x434);
    temp_3_5 = temp_5_2((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x430), temp_5_2);
    temp_2 = M2C_FIELD(temp_3_5, void **, 0x64);
    temp_5_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, void **, 0xA0) = temp_2;
    temp_2_4 = M2C_FIELD(temp_5_3, void *(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5_3, s16 *, 0x68), temp_5_3);
    M2C_FIELD(temp_2_4, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x68) & 0xFBFFFFFF);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00165688);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__001657FC(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0062D908__001657FC __asm__("D_0062D908");

extern "C" void *func_001657FC(void *arg0, s32 arg1) {
    func_001C09C8__001657FC(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D908__001657FC;
    return arg0;
}

struct Unk00165838_0;
struct Unk00165838_0 {
    char pad0[0x30];
    int f30;
    float f34;
    char pad38[0x4];
    int f3C;
    char pad40[0x4];
    int f44;
};

extern "C" void func_00165838(Unk00165838_0* a4, int a5, int a6, int a7, float f12) {
    a4->f30 = a5;
    a4->f34 = f12;
    a4->f3C = a6;
    a4->f44 = a7;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.92 (structured inputs) */
extern "C" s32 func_00106CC4__0016584C(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00130390__0016584C(void *, f32, f32) __asm__("func_00130390");
extern "C" f32 func_001303FC__0016584C(void *) __asm__("func_001303FC");
extern "C" void func_0013040C__0016584C(void *, void *, void *, s32, s32, f32) __asm__("func_0013040C");
extern "C" void func_0013091C__0016584C(void *) __asm__("func_0013091C");
extern "C" void func_00130E88__0016584C(void *, void *) __asm__("func_00130E88");
extern "C" void func_0013102C__0016584C(void *, s32) __asm__("func_0013102C");
extern "C" void func_001596C4__0016584C(void *, f32) __asm__("func_001596C4");
extern "C" f32 *func_00159BD0__0016584C(void *) __asm__("func_00159BD0");
extern "C" void func_00230E00__0016584C(void *, s32) __asm__("func_00230E00");
extern "C" void func_002F8A14__0016584C(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_00302150__0016584C(void *) __asm__("func_00302150");
extern "C" void func_0030AD58__0016584C(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__0016584C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__0016584C(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0016584C(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" u8 *func_0040FD8C__0016584C(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00419D04__0016584C(void *) __asm__("func_00419D04");
extern "C" u8 D_00628E68__0016584C[] __asm__("D_00628E68");
extern "C" u8 D_0062A818__0016584C[] __asm__("D_0062A818");
extern "C" f32 D_0062A824__0016584C __asm__("D_0062A824");
extern "C" f32 D_0062A828__0016584C __asm__("D_0062A828");
extern "C" f32 D_0062A82C__0016584C __asm__("D_0062A82C");
extern "C" f32 D_0062A830__0016584C __asm__("D_0062A830");
extern "C" f32 D_0062A834__0016584C __asm__("D_0062A834");
extern "C" f32 D_0062A838__0016584C __asm__("D_0062A838");
extern "C" f32 D_0062A83C__0016584C __asm__("D_0062A83C");
extern "C" f32 D_0062A840__0016584C __asm__("D_0062A840");
extern "C" f32 D_006817B8__0016584C[] __asm__("D_006817B8");
extern "C" f32 D_006817C8__0016584C[] __asm__("D_006817C8");
extern "C" f32 D_00681AF8__0016584C[] __asm__("D_00681AF8");

static inline void put_0016584C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_0016584C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0016584C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0016584C(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0016584C(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0016584C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0016584C(o);
    return *(f32 **)(o + 0x30);
}
struct Ray_0016584C {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline void aim_0016584C(Ray_0016584C *r, f32 *hit, f32 *normal) {
    r->g[0] = 0;
    r->g[1] = 0;
    r->g[2] = 0;
    r->g[3] = 0;
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->f = 0;
    put_0016584C(r->hit, hit);
    put_0016584C(r->normal, normal);
    put_0016584C(r->hit2, hit);
    put_0016584C(r->normal2, normal);
}
static inline u8 *call_0016584C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_0016584C(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0016584C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void unit_0016584C(f32 *v) {
    f32 l = dot_0016584C(v, v);
    if (D_0062A824__0016584C < l) times_0016584C(v, v, EE_RSQRT(D_0062A828__0016584C, l));
}
/* the way from this one's hand to the hooked body */
static inline void span_0016584C(u8 *self, u8 *t, f32 *way) {
    f32 *m = place_0016584C(t);
    sub_0016584C(way, m + 12, func_00159BD0__0016584C(self));
}
static inline u8 *body_0016584C(u8 *self) { return mine_0016584C(self, 0x68); }
/* hooks a body with a line and yanks it over; zero while it lasts */
extern "C" s32 func_0016584C(u8 *self, f32 dt) {
    struct {
        f32 at[4], ahead[4], way[4];
        Ray_0016584C ray;
        s32 id[4];
    } f __attribute__((aligned(16)));
    u8 *web, *t, *o, *g, *b, *clip, *vt;
    f32 *m, *spot, *push, k;
    s32 kind;

    func_001596C4__0016584C(self, dt);
    web = call_0016584C(mine_0016584C(self, 0x60), 0x430);
    t = func_0040FD8C__0016584C(self + 0x30);
    if (t == 0) return 1;
    switch (*(u32 *)(self + 0x2C)) {
    case 0:
        if (!(*(s32 *)(body_0016584C(self) + 0x68) & 0x4000000) && with_0016584C(body_0016584C(self), 0x468, 1) == 0) break;
        *(s32 *)(body_0016584C(self) + 0x68) &= 0xFBFFFFFF;
        if (*(s32 *)(self + 0x44) != 0) func_0013102C__0016584C(web, *(s32 *)(self + 0x44));
        spot = place_0016584C(t) + 12;
        span_0016584C(self, t, f.way);
        unit_0016584C(f.way);
        times_0016584C(f.ahead, f.way, D_0062A82C__0016584C);
        add_0016584C(f.at, spot, f.ahead);
        put_0016584C(f.ray.from, func_00159BD0__0016584C(self));
        put_0016584C(f.ray.to, f.at);
        aim_0016584C(&f.ray, D_006817C8__0016584C, D_006817B8__0016584C);
        if (func_003FC2C8__0016584C(&f.ray, 0x4003, 0, 0) != 0) put_0016584C(f.at, f.ray.hit);
        k = *(f32 *)(self + 0x34);
        func_0013040C__0016584C(web, 0, f.at, 1, 1, D_0062A828__0016584C);
        *(f32 *)(web + 0x5C) = k;
        *(s32 *)(web + 0x58) = 0;
        func_0013091C__0016584C(web);
        web[0x7C] = 0;
        web[0x7B] = 0;
        *(s32 *)(self + 0x2C) = 1;
        func_003FC198__0016584C(&f.ray);
        break;
    case 1:
        func_00230E00__0016584C(f.at, *(s32 *)(web + 0x10));
        sub_0016584C(f.ahead, place_0016584C(t) + 12, f.at);
        if (!(EE_SQRT(dot_0016584C(f.ahead, f.ahead)) < D_0062A830__0016584C)) {
            if ((s8)web[0x7A] != 0) *(s32 *)(self + 0x2C) = 3;
            break;
        }
        *(s32 *)(self + 0x2C) = 2;
        if (call_0016584C(t, 0x208) != 0 && *(s32 *)(call_0016584C(t, 0x210) + 0x44) != 0) {
            o = *(u8 **)(call_0016584C(t, 0x210) + 0x44);
            vt = *(u8 **)(o + 0x150);
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2A4))(o + *(s16 *)(vt + 0x2A0), 0, 1);
        }
        if (call_0016584C(t, 0x218) != 0) {
            m = func_00159BD0__0016584C(self);
            sub_0016584C(f.way, m, place_0016584C(t) + 12);
            m = place_0016584C(t);
            if (!(m[5] < D_0062A834__0016584C)) {                      /* still upright: pull up as well */
                f.way[1] = 0.0f;
                unit_0016584C(f.way);
                f.way[1] = D_0062A830__0016584C;
            }
            unit_0016584C(f.way);
            times_0016584C(f.way, f.way, D_0062A838__0016584C);
            if (call_0016584C(t, 0x228) != 0) {
                if (!(*(s32 *)(call_0016584C(t, 0x230) + 0xC) & 0x80000)) func_00302150__0016584C(call_0016584C(t, 0x230));
                o = call_0016584C(t, 0x230);
                vt = *(u8 **)o;
                ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(o + *(s16 *)(vt + 0x60), f.way, 1, D_00681AF8__0016584C, 0);
                kind = 3;
                push = D_006817C8__0016584C;
            } else {
                kind = 6;
                push = f.way;
            }
            g = call_0016584C(t, 0x220);
            b = body_0016584C(self);
            spot = place_0016584C(t) + 12;
            span_0016584C(self, t, f.ray.from);
            func_003B2608__0016584C((u8 *)&f.ray + 0x10, D_00628E68__0016584C, 1);
            func_002F8A14__0016584C(g, b, *(s32 *)(self + 0x3C), kind, spot, f.ray.from, 0, (u8 *)&f.ray + 0x10, push);
        }
        func_0013040C__0016584C(web, 0, place_0016584C(t) + 12, 0, 0, 0.0f);
        func_00130E88__0016584C(web, t);
        o = mine_0016584C(self, 0x60);
        func_003B2608__0016584C(f.way, D_0062A818__0016584C, 1);
        if (func_00106CC4__0016584C(o, f.way, 1, 0x809, 0, 0, 0, 0, 1) != 0) {
            k = func_001303FC__0016584C(web) + D_0062A83C__0016584C;
            f.id[0] = with_0016584C(body_0016584C(self), 0x488, 1);
            clip = func_00419D04__0016584C(f.id);
            vt = *(u8 **)(clip + 0x70);
            func_00130390__0016584C(web, k, ((f32 (*)(void *))*(u32 *)(vt + 0x34))(clip + *(s16 *)(vt + 0x30)));
        }
        break;
    case 2:
        if (with_0016584C(body_0016584C(self), 0x468, 1) != 0) {
            *(s32 *)(self + 0x2C) = 4;
            break;
        }
        span_0016584C(self, t, f.at);
        k = EE_SQRT(dot_0016584C(f.at, f.at));
        if (func_001303FC__0016584C(web) < k + D_0062A840__0016584C) {
            func_00130390__0016584C(web, k + D_0062A840__0016584C, 0.0f);
            func_00130390__0016584C(web, func_001303FC__0016584C(web) + D_0062A82C__0016584C, D_0062A828__0016584C);
        }
        break;
    case 3:
        k = *(f32 *)(self + 0x38) - dt;
        if (k < 0.0f) k = 0.0f;
        *(f32 *)(self + 0x38) = k;
        if (k <= 0.0f) *(s32 *)(self + 0x2C) = 4;
        break;
    }
    if (*(s32 *)(self + 0x2C) != 4) return 0;
    return with_0016584C(body_0016584C(self), 0x468, 1) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016584C);
#endif

/* m2c --context */
extern "C" void func_001C0A84__001663FC(void *) __asm__("func_001C0A84");
extern "C" void func_001663FC(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, s32);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x474);
    temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x470), 1);
    func_001C0A84__001663FC(arg0);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    temp_3_6 = *temp_2_3;
    temp_6_2 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, s32), 0x484);
    temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x480), M2C_FIELD(arg0, s32 *, 0x40));
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* ghidra */
typedef s32 code__001664A4(...);
extern "C" s32 func_00106CC4__001664A4(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__001664A4(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__001664A4(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_0062A800__001664A4 __asm__("D_0062A800");
extern "C" void func_001664A4(int param_1) {
  int *piVar1;
  int iVar2;
  s32 uVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001C0AB0__001664A4(param_1);
  uVar3 = (**(code__001664A4 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__001664A4(auStack_40,((s32)&D_0062A800__001664A4),1);
  func_00106CC4__001664A4(uVar3,auStack_40,1,0x801,0,0,0,0, 1);
  piVar1 = (int *)(**(code__001664A4 **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  iVar2 = (**(code__001664A4 **)(*piVar1 + 0x434))((int)piVar1 + (int)*(short *)(*piVar1 + 0x430));
  *(u32 *)(param_1 + 0x40) = *(u32 *)(iVar2 + 100);
  iVar2 = (**(code__001664A4 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar2 + 0x68) = *(u32 *)(iVar2 + 0x68) & 0xfbffffff;
  *(u32 *)(param_1 + 0x2c) = 0;
  *(u32 *)(param_1 + 0x38) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001664A4);
#endif

extern "C" void func_003B23C4(void *, void *);
extern "C" void func_00166590(s32 arg0, s32 arg1, s32 arg2) { s32 t = (arg1 << 5) + arg0; t += 0x30; if (arg2 != t) func_003B23C4((void *) t, (void *) arg2); }

extern "C" void func_001665BC(s32 arg0, s32 arg1, s32 arg2) { s32 t = (arg1 << 5) + arg0; t += 0xB0; if (arg2 != t) func_003B23C4((void *) t, (void *) arg2); }

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A868);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A870);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A878);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A880);

#ifdef NON_MATCHING
/* equivalent: eq 24/24 seeds, cover 0.81 */
/* m2c --context */
extern "C" s32 func_00302E54__001665E8(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__001665E8(void *) __asm__("func_0030AD58");
extern "C" s32 func_00457AB0__001665E8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__001665E8(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__001665E8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__001665E8(s32, s32) __asm__("func_00457FF4");
extern "C" s32 func_0045801C__001665E8(s32, s32) __asm__("func_0045801C");
extern "C" M2C_UNK D_005DF910__001665E8 __asm__("D_005DF910");

extern "C" s32 func_001665E8(void *arg0, void *arg1, s32 arg2) {
    s64 sp[2];
    M2C_UNK sp10[4];
    s32 var_20;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_5;
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    func_00457AB0__001665E8((s32) sp, (s32) ((arg2 << 5) + arg1 + 0x30), -1);
    temp_3 = M2C_FIELD(arg1, void **, 0x10);
    M2C_FIELD(temp_3, M2C_UNK (**)(M2C_UNK *, void *), 0xCC)(sp10, (void *)arg1 + M2C_FIELD(temp_3, s16 *, 0xC8));
    func_00457FF4__001665E8((s32) sp, (s32) sp10);
    func_00457DD0__001665E8((s32) sp10, 2);
    func_0045801C__001665E8((s32) sp, *((M2C_UNK *)((u8 *)&D_005DF910__001665E8 + (arg2 * 4))));
    temp_3_2 = M2C_FIELD(arg1, void **, 0x10);
    M2C_FIELD(temp_3_2, void *(**)(...), 0x64)((void *)arg1 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    temp_3_3 = M2C_FIELD(arg1, void **, 0x10);
    temp_16 = M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(...), 0x64)((void *)arg1 + M2C_FIELD(temp_3_3, s16 *, 0x60)), void **, 4);
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_2;
    }
    func_0030AD58__001665E8(temp_16);
block_2:
    var_3 = 1;
    if (M2C_FIELD(M2C_FIELD(temp_16, void **, 0x30), f32 *, 0x14) < -0.8f) {
        goto block_4;
    }
    var_3 = 0;
block_4:
    var_5 = 2;
    if (var_3 != 0) {
        goto block_22;
    }
    temp_3_4 = M2C_FIELD(arg1, void **, 0x10);
    var_20 = 0;
    temp_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x64)((void *)arg1 + M2C_FIELD(temp_3_4, s16 *, 0x60), 2);
    temp_16_2 = M2C_FIELD(temp_2, void **, 4);
    if (!(M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000)) {
        goto block_7;
    }
    func_0030AD58__001665E8(temp_16_2);
block_7:
    var_3_2 = 1;
    if (M2C_FIELD(M2C_FIELD(temp_16_2, void **, 0x30), f32 *, 0x14) > 0.8f) {
        goto block_9;
    }
    var_3_2 = 0;
block_9:
    if (var_3_2 != 0) {
        goto block_15;
    }
    temp_16_3 = M2C_FIELD(temp_2, void **, 4);
    if (!(M2C_FIELD(temp_16_3, s32 *, 8) & 0x10000000)) {
        goto block_12;
    }
    func_0030AD58__001665E8(temp_16_3);
block_12:
    var_3_3 = 1;
    if (M2C_FIELD(M2C_FIELD(temp_16_3, void **, 0x30), f32 *, 0x14) < -0.8f) {
        goto block_14;
    }
    var_3_3 = 0;
block_14:
    if (var_3_3 == 0) {
        goto block_16;
    }
block_15:
    if (!(M2C_FIELD(temp_2, s32 *, 0x18) & 0x200000)) {
        goto block_17;
    }
block_16:
    var_20 = 1;
block_17:
    if (var_20 != 0) {
        goto block_19;
    }
    temp_3_5 = M2C_FIELD(arg1, void **, 0x10);
    goto block_21;
block_19:
    var_5 = 1;
    goto block_22;
block_21:
    temp_2_2 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg1 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    temp_3_6 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
    var_5 = (func_00302E54__001665E8(temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_6, s16 *, 0x230), temp_5)) == 0) ? 3 : 0;
block_22:
    func_0045801C__001665E8((s32) sp, (s32) ((var_5 << 5) + arg1 + 0xB0));
    func_00457CF8__001665E8(arg0, sp);
    func_00457DD0__001665E8((s32) sp, 2);
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001665E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__00166854(void *) __asm__("func_003B239C");
extern "C" M2C_UNK D_006817C8__00166854 __asm__("D_006817C8");

extern "C" void func_00166854(void *arg0) {
    s32 var_17;
    s32 var_17_2;
    void *temp_19;
    void *var_16;
    void *var_16_2;

    var_17 = 3;
    var_16 = arg0 + 0x30;
    do {
        var_17 -= 1;
        func_003B239C__00166854(var_16);
        var_16 += 0x20;
    } while (var_17 >= 0);
    temp_19 = arg0 + 0x130;
    var_16_2 = arg0 + 0xB0;
    var_17_2 = 3;
    do {
        var_17_2 -= 1;
        func_003B239C__00166854(var_16_2);
        var_16_2 += 0x20;
    } while (var_17_2 >= 0);
    M2C_FIELD(arg0, f32 *, 0x130) = (f32) M2C_FIELD(&D_006817C8__00166854, f32 *, 0);
    M2C_FIELD(temp_19, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166854, f32 *, 4);
    M2C_FIELD(temp_19, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166854, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166854);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 404/404 seeds, cover 1.00; arm 24/24 states, cover 0.88 */
/* ghidra */
struct code__001668F0 {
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
extern "C" float D_006817C8__001668F0 __asm__("D_006817C8");
extern "C" float D_006817CC__001668F0 __asm__("D_006817CC");
extern "C" float D_006817D0__001668F0 __asm__("D_006817D0");
extern "C" float D_0062A890__001668F0 __asm__("D_0062A890");
extern "C" float D_0062A894__001668F0 __asm__("D_0062A894");
extern "C" s32 func_00159BD0__001668F0(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159C7C__001668F0(void *) __asm__("func_00159C7C");
extern "C" s32 func_00159CD4__001668F0(void *) __asm__("func_00159CD4");
extern "C" s32 func_0030AD58__001668F0(s32) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__001668F0(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00448F88__001668F0(void *, void *, void *, void *) __asm__("func_00448F88");

extern "C" void func_001668F0(s32 param_1,s32 param_2) {
  bool bVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  float *pfVar6;
  s32 uVar7;
  int iVar8;
  int iVar9;
  u8 _sm2f[0xC0] __attribute__((aligned(16)));
  float &fStack_c0 = *(float *)(_sm2f + 0x0);
  float &fStack_bc = *(float *)(_sm2f + 0x4);
  float &fStack_b8 = *(float *)(_sm2f + 0x8);
  u32 &uStack_b0 = *(u32 *)(_sm2f + 0x10);
  u32 &uStack_ac = *(u32 *)(_sm2f + 0x14);
  u32 &uStack_a8 = *(u32 *)(_sm2f + 0x18);
  float &fStack_a0 = *(float *)(_sm2f + 0x20);
  float &fStack_9c = *(float *)(_sm2f + 0x24);
  float &fStack_98 = *(float *)(_sm2f + 0x28);
  u8 (&auStack_90)[64] = *(u8 (*)[64])(_sm2f + 0x30);

  iVar8 = (int)param_1;
  bVar1 = false;
  if (*(float *)(iVar8 + 0x130) == D_006817C8__001668F0) {
    if (*(float *)(iVar8 + 0x134) == D_006817CC__001668F0) {
      if (*(float *)(iVar8 + 0x138) != D_006817D0__001668F0) goto LAB_00166970;
    }
    else {
      bVar1 = true;
    }
  }
  else {
LAB_00166970:
    bVar1 = true;
  }
  if (!bVar1) {
    return;
  }
  iVar9 = 0;
  iVar3 = (**(code__001668F0 **)(*(int *)(iVar8 + 0x10) + 100))
                    (iVar8 + *(short *)(*(int *)(iVar8 + 0x10) + 0x60));
  iVar3 = *(int *)(iVar3 + 4);
  if ((*(u32 *)(iVar3 + 8) & 0x10000000) == 0) {
    iVar3 = *(int *)(iVar3 + 0x30);
  }
  else {
    func_0030AD58__001668F0(iVar3);
    iVar3 = *(int *)(iVar3 + 0x30);
  }
  fVar2 = D_0062A890__001668F0;
  if (D_0062A890__001668F0 <= *(float *)(iVar3 + 0x14)) {
    bVar1 = false;
    iVar4 = (**(code__001668F0 **)(*(int *)(iVar8 + 0x10) + 100))
                      (iVar8 + *(short *)(*(int *)(iVar8 + 0x10) + 0x60));
    iVar3 = *(int *)(iVar4 + 4);
    if ((*(u32 *)(iVar3 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    else {
      func_0030AD58__001668F0(iVar3);
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    if (*(float *)(iVar3 + 0x14) <= D_0062A894__001668F0) {
      iVar3 = *(int *)(iVar4 + 4);
      if ((*(u32 *)(iVar3 + 8) & 0x10000000) == 0) {
        iVar3 = *(int *)(iVar3 + 0x30);
      }
      else {
        func_0030AD58__001668F0(iVar3);
        iVar3 = *(int *)(iVar3 + 0x30);
      }
      if (*(float *)(iVar3 + 0x14) < fVar2) {
        uVar5 = *(u32 *)(iVar4 + 0x18);
        goto LAB_00166a9c;
      }
      bVar1 = true;
    }
    else {
      uVar5 = *(u32 *)(iVar4 + 0x18);
LAB_00166a9c:
      if ((uVar5 & 0x200000) != 0) {
        bVar1 = true;
      }
    }
    if (!bVar1) goto LAB_00166af0;
    iVar9 = 1;
    pfVar6 = (float *)func_00159C7C__001668F0(param_1);
    uStack_b0 = *(u32 *)(iVar8 + 0x130);
  }
  else {
    iVar9 = 2;
    pfVar6 = (float *)func_00159CD4__001668F0(param_1);
    uStack_b0 = *(u32 *)(iVar8 + 0x130);
  }
  fStack_c0 = *pfVar6;
  fStack_bc = pfVar6[1];
  fStack_b8 = pfVar6[2];
  uStack_ac = *(u32 *)(iVar8 + 0x134);
  uStack_a8 = *(u32 *)(iVar8 + 0x138);
LAB_00166af0:
  if (param_2 != 0) {
    fStack_c0 = -fStack_c0;
    fStack_bc = -fStack_bc;
    fStack_b8 = -fStack_b8;
    fStack_a0 = fStack_c0;
    fStack_9c = fStack_bc;
    fStack_98 = fStack_b8;
  }
  if (iVar9 != 0) {
    uVar7 = func_00159BD0__001668F0(param_1);
    func_00448F88__001668F0(auStack_90,&fStack_c0,&uStack_b0,uVar7);
    uVar7 = (**(code__001668F0 **)(*(int *)(iVar8 + 0x10) + 0x6c))
                      (iVar8 + *(short *)(*(int *)(iVar8 + 0x10) + 0x68));
    func_0030C9E8__001668F0(uVar7,auStack_90);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001668F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 * func_001C09C8__00166B94(void *, s32) __asm__("func_001C09C8");
extern "C" void func_003B239C__00166B94(void *) __asm__("func_003B239C");
extern "C" s32 func_00457A7C__00166B94(s32) __asm__("func_00457A7C");
extern "C" M2C_UNK func_003FCC74__00166B94(void *, M2C_UNK *, void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_0062E440__00166B94 __asm__("D_0062E440");
extern "C" M2C_UNK D_0062E520__00166B94 __asm__("D_0062E520");
extern "C" M2C_UNK D_006817B8__00166B94 __asm__("D_006817B8");
extern "C" M2C_UNK D_006817C8__00166B94 __asm__("D_006817C8");

extern "C" s32 *func_00166B94(void *arg0, s32 arg1) {
    void *sp30;
    void *sp34;
    void *sp38;
    void *sp3C;
    void *sp40;
    void *sp44;
    void *sp48;
    void *sp4C;
    void *sp50;
    void *sp54;
    void *sp58;
    void *sp5C;
    s32 var_18;
    s32 var_18_2;
    void *temp_19;
    void *temp_21;
    void *temp_22;
    void *temp_23;
    void *temp_30;
    void *var_17;
    void *var_17_2;

    var_17 = arg0 + 0x30;
    var_18 = 3;
    func_001C09C8__00166B94(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E520__00166B94;
loop_1:
    var_18 -= 1;
    func_003B239C__00166B94(var_17);
    var_17 += 0x20;
    if (var_18 != -1) {
        goto loop_1;
    }
    sp38 = arg0 + 0x1A8;
    sp50 = arg0 + 0x1C0;
    sp48 = arg0 + 0x1B4;
    sp58 = arg0 + 0x1CC;
    sp5C = arg0 + 0x1D8;
    sp44 = arg0 + 0x204;
    sp30 = arg0 + 0x23C;
    sp34 = arg0 + 0x244;
    sp3C = arg0 + 0x24C;
    sp40 = arg0 + 0x254;
    sp4C = arg0 + 0x25C;
    var_17_2 = arg0 + 0xB0;
    sp54 = arg0 + 0x264;
    var_18_2 = 3;
    temp_30 = arg0 + 0x130;
    temp_21 = arg0 + 0x140;
    temp_22 = arg0 + 0x150;
    temp_23 = arg0 + 0x160;
    temp_19 = arg0 + 0x19C;
loop_3:
    var_18_2 -= 1;
    func_003B239C__00166B94(var_17_2);
    var_17_2 += 0x20;
    if (var_18_2 != -1) {
        goto loop_3;
    }
    M2C_FIELD(arg0, f32 *, 0x130) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 0);
    M2C_FIELD(temp_30, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 4);
    M2C_FIELD(temp_30, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E440__00166B94;
    M2C_FIELD(arg0, f32 *, 0x140) = 1.0f;
    M2C_FIELD(temp_21, s32 *, 4) = 0;
    M2C_FIELD(temp_21, s32 *, 0xC) = 0;
    M2C_FIELD(temp_21, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0x150) = 1.0f;
    M2C_FIELD(temp_22, s32 *, 4) = 0;
    M2C_FIELD(temp_22, s32 *, 0xC) = 0;
    M2C_FIELD(temp_22, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0x160) = 1.0f;
    M2C_FIELD(temp_23, s32 *, 4) = 0;
    M2C_FIELD(temp_23, s32 *, 0xC) = 0;
    M2C_FIELD(temp_23, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, f32 *, 0x19C) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 0);
    M2C_FIELD(temp_19, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 4);
    M2C_FIELD(temp_19, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 0);
    M2C_FIELD(sp38, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 4);
    M2C_FIELD(sp38, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FD) = 0;
    M2C_FIELD(temp_19, s32 *, 0x58) = 0;
    M2C_FIELD(temp_19, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 0);
    M2C_FIELD(sp50, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 4);
    M2C_FIELD(sp50, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1B4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 0);
    M2C_FIELD(sp48, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 4);
    M2C_FIELD(sp48, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1CC) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 0);
    M2C_FIELD(sp58, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 4);
    M2C_FIELD(sp58, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00166B94, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1D8) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 0);
    M2C_FIELD(sp5C, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 4);
    M2C_FIELD(sp5C, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__00166B94, f32 *, 8);
    M2C_FIELD(temp_19, s32 *, 0x48) = 0;
    M2C_FIELD(temp_19, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1FE) == 0) {
        goto block_6;
    }
    func_003FCC74__00166B94(temp_19, &D_006817C8__00166B94, sp58);
block_6:
    func_00457A7C__00166B94((s32) sp44);
    M2C_FIELD(arg0, s32 *, 0x234) = 0;
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    M2C_FIELD(arg0, s32 *, 0x23C) = 0;
    M2C_FIELD(sp30, s32 *, 4) = 0;
    M2C_FIELD(sp34, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x24C) = 0;
    M2C_FIELD(sp3C, s32 *, 4) = 0;
    M2C_FIELD(sp40, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    M2C_FIELD(sp4C, s32 *, 4) = 0;
    M2C_FIELD(sp54, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x278) = 0;
    M2C_FIELD(arg0, s8 *, 0x279) = 0;
    M2C_FIELD(arg0, s8 *, 0x27A) = 0;
    M2C_FIELD(sp30, s32 *, 0x38) = 3;
    M2C_FIELD(sp30, s32 *, 0x30) = 5;
    M2C_FIELD(arg0, f32 *, 0x180) = 25.0f;
    M2C_FIELD(arg0, f32 *, 0x188) = 15.0f;
    M2C_FIELD(arg0, s8 *, 0x291) = 1;
    M2C_FIELD(arg0, s8 *, 0x278) = 1;
    M2C_FIELD(arg0, s8 *, 0x279) = 1;
    M2C_FIELD(arg0, s8 *, 0x27A) = 1;
    M2C_FIELD(arg0, s8 *, 0x290) = 0;
    M2C_FIELD(arg0, s8 *, 0x292) = 0;
    M2C_FIELD(arg0, s8 *, 0x293) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166B94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_0062E440__00166ED8[] __asm__("D_0062E440");
extern "C" void func_001395AC__00166ED8(void *, s32) __asm__("func_001395AC");
extern "C" void func_001C0A44__00166ED8(void *, s32) __asm__("func_001C0A44");
extern "C" void func_003C7EF0__00166ED8(void *) __asm__("func_003C7EF0");
extern "C" void func_003FC198__00166ED8(void *) __asm__("func_003FC198");
extern "C" void func_00457DD0__00166ED8(void *, s32) __asm__("func_00457DD0");

extern "C" void func_00166ED8(void *a0, s32 a1) {
    u8 *p = (u8 *)a0;
    u32 it;
    u32 end;
    u32 ptr;
    u32 diff;
    u32 size;

    *(u32 *)(p + 0x10) = (u32)D_0062E440__00166ED8;
    *(s32 *)(p + 0x190) = 0;

    it = *(u32 *)(p + 0x25C);
    end = *(u32 *)(p + 0x260);
    while (it != end) {
        it += 0xC;
    }

    ptr = *(u32 *)(p + 0x25C);
    if (ptr != 0) {
        diff = *(u32 *)(p + 0x268) - ptr;
        size = (u32)((s32)(diff * 0xAAAAAAABU) >> 2) * 0xCU;
        if (size < 0x81U) {
            func_001395AC__00166ED8((void *)ptr, (s32)size);
        } else {
            func_003C7EF0__00166ED8((void *)ptr);
        }
    }

    ptr = *(u32 *)(p + 0x24C);
    if (ptr != 0) {
        diff = *(u32 *)(p + 0x258) - ptr;
        size = diff & ~3U;
        if (size < 0x81U) {
            func_001395AC__00166ED8((void *)ptr, (s32)size);
        } else {
            func_003C7EF0__00166ED8((void *)ptr);
        }
    }

    ptr = *(u32 *)(p + 0x23C);
    end = *(u32 *)(p + 0x240);
    it = ptr;
    while (it != end) {
        it += 0xC;
    }

    if (ptr != 0) {
        diff = *(u32 *)(p + 0x248) - ptr;
        size = (u32)((s32)(diff * 0xAAAAAAABU) >> 2) * 0xCU;
        if (size < 0x81U) {
            func_001395AC__00166ED8((void *)ptr, (s32)size);
        } else {
            func_003C7EF0__00166ED8((void *)ptr);
        }
    }

    func_00457DD0__00166ED8(p + 0x204, 2);
    func_003FC198__00166ED8(p + 0x19C);
    func_001C0A44__00166ED8(p, a1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166ED8);
#endif

/* m2c --context */
extern "C" void func_00166854__0016708C(void *) __asm__("func_00166854");
extern "C" M2C_UNK D_006817C8__0016708C __asm__("D_006817C8");

extern "C" void func_0016708C(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, f32 fparg0, f32 fparg1) {
    s32 var_8;
    u8 temp_3_2;
    u8 temp_5_2;
    void *temp_10;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_00166854__0016708C(arg0);
    temp_10 = arg0 + 0x19C;
    temp_2 = arg1 + 0xC;
    temp_3 = arg0 + 0x1A8;
    M2C_FIELD(arg0, f32 *, 0x19C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_10, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
    M2C_FIELD(temp_10, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x50);
    M2C_FIELD(temp_10, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
    temp_3_2 = M2C_FIELD(arg1, u8 *, 0x60);
    if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x1FC)) {
        M2C_FIELD(arg0, u8 *, 0x1FC) = temp_3_2;
    }
    temp_2_2 = arg1 + 0x18;
    temp_3_3 = arg0 + 0x1B4;
    temp_5 = arg1 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x1B4) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    temp_4 = arg0 + 0x1C0;
    temp_6 = arg1 + 0x30;
    temp_7 = arg0 + 0x1CC;
    temp_8 = arg1 + 0x3C;
    temp_9 = arg0 + 0x1D8;
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(temp_10, s32 *, 0x58) = (s32) M2C_FIELD(arg1, s32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x1CC) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1D8) = (f32) M2C_FIELD(arg1, f32 *, 0x3C);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    temp_5_2 = M2C_FIELD(arg1, u8 *, 0x61);
    if (temp_5_2 != M2C_FIELD(arg0, u8 *, 0x1FD)) {
        M2C_FIELD(arg0, u8 *, 0x1FD) = temp_5_2;
    }
    M2C_FIELD(arg0, s32 *, 0x28C) = arg2;
    if (arg2 == 0) {
        temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg0, s32 *, 0x28C) = M2C_FIELD(temp_3_4, s32 (**)(void *, u8, void *, void *, void *, void *, void *), 0x6C)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68), temp_5_2, temp_6, temp_7, temp_8, temp_9, temp_10);
    }
    temp_8 = 0;
    if (arg4 != NULL) {
        temp_8 = M2C_FIELD(arg4, void **, 0x38);
    }
    M2C_FIELD(arg0, void **, 0x194) = temp_8;
    M2C_FIELD(arg0, s32 *, 0x198) = arg3;
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x291) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x291) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x180) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x188) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    temp_3_5 = arg0 + 0x228;
    M2C_FIELD(arg0, s8 *, 0x292) = 0;
    M2C_FIELD(arg0, f32 *, 0x228) = (f32) M2C_FIELD(&D_006817C8__0016708C, f32 *, 0);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0016708C, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0016708C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x234) = 0;
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    M2C_FIELD(arg0, s8 *, 0x293) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98 */
extern "C" f32 D_006817C8__0016728C[3] __asm__("D_006817C8");
extern "C" f32 D_006817B8__0016728C[3] __asm__("D_006817B8");
extern "C" f32 D_006817A8__0016728C[3] __asm__("D_006817A8");
extern "C" f32 D_0062A8A4__0016728C __asm__("D_0062A8A4");
extern "C" void func_003FC198__0016728C(void *) __asm__("func_003FC198");
extern "C" void func_003FCC74__0016728C(void *) __asm__("func_003FCC74");
extern "C" s32 func_003FC2C8__0016728C(void *, s32, s32, s32) __asm__("func_003FC2C8");

#define F_0016728C(o) (*(f32 *)(fr + (o)))
static inline void st3_0016728C(u8 *d, f32 *s) {
  ((f32 *)d)[0] = s[0]; ((f32 *)d)[1] = s[1]; ((f32 *)d)[2] = s[2];
}

extern "C" void func_0016728C(u8 *p, f32 fa) {
  u8 fr[0x90] __attribute__((aligned(16)));
  p[0x293] = 1;
  st3_0016728C(fr + 0x00, D_006817C8__0016728C);
  st3_0016728C(fr + 0x0c, D_006817C8__0016728C);
  st3_0016728C(fr + 0x24, D_006817B8__0016728C);
  st3_0016728C(fr + 0x18, D_006817C8__0016728C);
  st3_0016728C(fr + 0x30, D_006817C8__0016728C);
  st3_0016728C(fr + 0x3c, D_006817B8__0016728C);
  fr[0x62] = 0; fr[0x63] = 0; fr[0x60] = 0; fr[0x61] = 0;
  *(s32 *)(fr + 0x58) = 0;
  *(s32 *)(fr + 0x5c) = 0;
  *(s32 *)(fr + 0x4c) = 0;
  *(s32 *)(fr + 0x48) = 0;
  *(s32 *)(fr + 0x50) = 0;
  if (*(s8 *)(fr + 0x62) != 0) func_003FCC74__0016728C(fr);
  f32 *v = (f32 *)(p + 0x1b4);
  f32 *w = (f32 *)(p + 0x1c0);
  f32 k = D_0062A8A4__0016728C;
  f32 z = v[2] - w[2];
  f32 y = v[1] - w[1];
  f32 x = v[0] - w[0];
  f32 a = D_006817A8__0016728C[0] * k;
  f32 c = D_006817A8__0016728C[2] * k;
  f32 b = D_006817A8__0016728C[1] * k;
  F_0016728C(0x14) = z;
  F_0016728C(0x80) = a;
  F_0016728C(0x10) = y;
  F_0016728C(0x88) = c;
  F_0016728C(0x0c) = x;
  F_0016728C(0x84) = b;
  f32 z2 = z + c, x2 = x + a, y2 = y + b;
  F_0016728C(0x08) = z2;
  F_0016728C(0x78) = z2;
  F_0016728C(0x00) = x2;
  F_0016728C(0x04) = y2;
  F_0016728C(0x70) = x2;
  F_0016728C(0x74) = y2;
  func_003FC2C8__0016728C(fr, 0x4003, 0, 0);
  f32 r;
  if (*(s8 *)(fr + 0x60) != 0) r = F_0016728C(0x1c);
  else r = *(f32 *)(p + 0x1b8);
  *(f32 *)(p + 0x1b8) = r + fa;
  func_003FC198__0016728C(fr);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016728C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00167440);
