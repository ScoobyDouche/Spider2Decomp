#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_001037B4__001DBBA8(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" f32 func_00104244__001DBBA8(void *, void *, s32) __asm__("func_00104244");
extern "C" s32 func_00104724__001DBBA8(void *, void *, s32, f32) __asm__("func_00104724");
extern "C" void func_00104808__001DBBA8(void *, s32, f32) __asm__("func_00104808");
extern "C" void func_00109660__001DBBA8(void *, void *, s32) __asm__("func_00109660");
extern "C" void func_001096AC__001DBBA8(void *) __asm__("func_001096AC");
extern "C" void func_0010B8AC__001DBBA8(void *, void *, void *) __asm__("func_0010B8AC");
extern "C" void func_00126698__001DBBA8(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__001DBBA8(void *, s32) __asm__("func_0012676C");
extern "C" f32 *func_00159BD0__001DBBA8(void *) __asm__("func_00159BD0");
extern "C" u8 *func_001C0B54__001DBBA8(void *, void *) __asm__("func_001C0B54");
extern "C" void func_001C12CC__001DBBA8(void *, void *, s32, void *, s32, s32, s32, f32, s32, s32) __asm__("func_001C12CC");
extern "C" void func_001C88E0__001DBBA8(void *, f32) __asm__("func_001C88E0");
extern "C" u8 *func_001FD8BC__001DBBA8(void *, void *) __asm__("func_001FD8BC");
extern "C" void func_001FF8D8__001DBBA8(void *, void *, void *, s32, s32, void *, void *, void *, f32, f32, f32) __asm__("func_001FF8D8");
extern "C" void func_0030AD58__001DBBA8(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__001DBBA8(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FD8C__001DBBA8(void *) __asm__("func_0040FD8C");
extern "C" void func_00457AB0__001DBBA8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001DBBA8(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001DBBA8(void) __asm__("func_0058E6C8");
extern "C" u8 D_006307B8__001DBBA8[] __asm__("D_006307B8");
extern "C" u8 D_006321B8__001DBBA8[] __asm__("D_006321B8");
extern "C" u8 D_006321C0__001DBBA8[] __asm__("D_006321C0");
extern "C" f32 D_006321CC__001DBBA8 __asm__("D_006321CC");
extern "C" f32 D_006321D0__001DBBA8 __asm__("D_006321D0");
extern "C" f32 D_006321D4__001DBBA8 __asm__("D_006321D4");
extern "C" f32 D_006321D8__001DBBA8 __asm__("D_006321D8");
extern "C" f32 D_006321DC__001DBBA8 __asm__("D_006321DC");
extern "C" f32 D_006321E0__001DBBA8 __asm__("D_006321E0");
extern "C" f32 D_006321E4__001DBBA8 __asm__("D_006321E4");
extern "C" f32 D_006321E8__001DBBA8 __asm__("D_006321E8");
extern "C" f32 D_00681F60__001DBBA8[] __asm__("D_00681F60");

static inline u8 *call_001DBBA8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_001DBBA8(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001DBBA8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_001DBBA8(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_001DBBA8(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_001DBBA8(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_001DBBA8(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001DBBA8(o);
    return *(f32 **)(o + 0x30);
}
static inline s32 with_mine_001DBBA8(u8 *o, s32 slot, void *x) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((s32 (*)(void *, void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a wait: so long, give or take */
static inline f32 wait_001DBBA8(f32 *range) {
    f32 r = (f32)func_0058E6C8__001DBBA8() * D_006321D4__001DBBA8;
    r = r - D_006321D0__001DBBA8;
    r = range[1] * r;
    return range[0] + r;
}
struct Work_001DBBA8 {
    s32 pad0[4];
    union {
        f32 d[4];
        s32 name[4];
        s8 yes;
    } a;
    union {
        s32 name[4];
        s8 no;
    } b;
    f32 zero[4];
    s32 one[4], two[4], event[24];
};
#define ME_001DBBA8 mine_001DBBA8(self, 0x60)
#define WAIT_001DBBA8(at) (*(f32 *)(self + (at)))
/* threatens someone: keeps near, faces them, and now and then strikes or shouts */
extern "C" void func_001DBBA8(u8 *self, f32 dt) {
    Work_001DBBA8 f __attribute__((aligned(16)));
    u8 *mark, *next, *me;
    f32 far_off, turn, most;

    WAIT_001DBBA8(0x60) -= dt;
    if (WAIT_001DBBA8(0x60) < 0.0f) WAIT_001DBBA8(0x60) = 0.0f;
    WAIT_001DBBA8(0x6C) -= dt;
    if (WAIT_001DBBA8(0x6C) < 0.0f) WAIT_001DBBA8(0x6C) = 0.0f;
    mark = func_0040FD8C__001DBBA8(self + 0x70);
    if (mark == 0 || call_001DBBA8(mark, 0x80) == 0) {
        *(s32 *)(self + 0x70) = 0;
        func_001096AC__001DBBA8(ME_001DBBA8);
        func_001C88E0__001DBBA8(self, dt);
        return;
    }
    func_00109660__001DBBA8(ME_001DBBA8, mark, 1);
    me = (u8 *)func_00159BD0__001DBBA8(self);
    sub_001DBBA8(f.a.d, (f32 *)me, place_001DBBA8(mark) + 12);
    far_off = dot_001DBBA8(f.a.d, f.a.d);
    if (!(far_off <= D_006321CC__001DBBA8)) {
        me = ME_001DBBA8;
        func_001037B4__001DBBA8(me, place_001DBBA8(mark) + 12, 1, 1, 0, D_006321D8__001DBBA8);
    } else if (WAIT_001DBBA8(0x60) <= 0.0f && *(s32 *)(self + 0xC) == 0) {
        with_001DBBA8(ME_001DBBA8, 0x250, *(s32 *)(mark + 0x38));
        WAIT_001DBBA8(0x60) = wait_001DBBA8((f32 *)(self + 0x58));
        next = func_001FD8BC__001DBBA8(func_003C7EA0__001DBBA8(0xD8), self);
        with_mine_001DBBA8(next, 0x90, self);
        mine_001DBBA8(next, 0xB0);
        f.a.yes = 1;
        put_001DBBA8(f.zero, D_00681F60__001DBBA8);
        f.b.no = 0;
        func_00457AB0__001DBBA8(f.one, D_006321B8__001DBBA8, -1);
        func_00457AB0__001DBBA8(f.two, D_006307B8__001DBBA8, -1);
        func_001FF8D8__001DBBA8(next, f.one, f.two, 7, 3, &f.a.yes, &f.b.no, f.zero, D_006321D0__001DBBA8, 0.0f, D_006321D0__001DBBA8);
        func_00457DD0__001DBBA8(f.two, 2);
        func_00457DD0__001DBBA8(f.one, 2);
        with_mine_001DBBA8(self, 0x38, next);
    }
    if (far_off <= D_006321DC__001DBBA8 && WAIT_001DBBA8(0x6C) <= 0.0f && *(s32 *)(self + 0xC) == 0) {
        with_001DBBA8(ME_001DBBA8, 0x250, *(s32 *)(mark + 0x38));
        WAIT_001DBBA8(0x6C) = wait_001DBBA8((f32 *)(self + 0x64));
        next = func_001C0B54__001DBBA8(func_003C7EA0__001DBBA8(0x74), self);
        with_mine_001DBBA8(next, 0x90, self);
        mine_001DBBA8(next, 0xB0);
        func_00457AB0__001DBBA8(f.a.name, D_006321C0__001DBBA8, -1);
        func_00457AB0__001DBBA8(f.b.name, D_006321C0__001DBBA8, -1);
        func_001C12CC__001DBBA8(next, f.a.name, 7, f.b.name, 0, 0, 0, D_006321D0__001DBBA8, 1, 0);
        func_00457DD0__001DBBA8(f.b.name, 2);
        func_00457DD0__001DBBA8(f.a.name, 2);
        with_mine_001DBBA8(self, 0x38, next);
        func_00126698__001DBBA8(f.event, ME_001DBBA8, 6, D_006321D0__001DBBA8, D_006321E0__001DBBA8);
        me = ME_001DBBA8;
        func_0010B8AC__001DBBA8(me, call_001DBBA8(mark, 0x210), f.event);
        func_0012676C__001DBBA8(f.event, 2);
    }
    me = ME_001DBBA8;
    if (func_00104724__001DBBA8(me, place_001DBBA8(mark) + 12, 0, D_006321E4__001DBBA8) == 0) {
        me = ME_001DBBA8;
        turn = func_00104244__001DBBA8(me, place_001DBBA8(mark) + 12, 0);
        most = dt * D_006321E8__001DBBA8;
        if (most < turn) turn = most;
        else if (turn < -most) turn = -most;
        func_00104808__001DBBA8(ME_001DBBA8, 0, turn);
    }
    func_001C88E0__001DBBA8(self, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DBBA8", func_001DBBA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 266/266 seeds, cover 0.99; arm 24/24 states, cover 0.63 */
extern "C" void *func_0040FD8C__001DC240(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00103228__001DC240(void *) __asm__("func_00103228");

extern "C" void func_001DC240(u8 *a0) {
    u8 *ent = (u8 *)func_0040FD8C__001DC240(a0 + 0x70);
    u8 *vt = *(u8 **)(a0 + 0x10);
    void *p = ((void *(*)(void *))(*(void **)(vt + 0x64)))(a0 + *(s16 *)(vt + 0x60));
    if (func_00103228__001DC240(p) != 0) {
        *(u32 *)(a0 + 0x70) = 0;
    } else {
        s32 alive = 0;
        if (ent != 0) {
            u8 *evt = *(u8 **)ent;
            alive = ((s32 (*)(void *))(*(void **)(evt + 0x84)))(ent + *(s16 *)(evt + 0x80));
        }
        if (alive == 0) {
            *(u32 *)(a0 + 0x70) = 0;
            u8 *vt2 = *(u8 **)(a0 + 0x10);
            u8 *p2 = ((u8 *(*)(void *))(*(void **)(vt2 + 0x64)))(a0 + *(s16 *)(vt2 + 0x60));
            u8 *pvt = *(u8 **)p2;
            u8 *res = ((u8 *(*)(void *, s32, s32, f32))(*(void **)(pvt + 0x5EC)))(
                p2 + *(s16 *)(pvt + 0x5E8), *(s32 *)(a0 + 0x74), 9, 9999.0f);
            if (res != 0) {
                u8 *r4 = *(u8 **)(res + 4);
                *(u32 *)(a0 + 0x70) = *(u32 *)(r4 + 0x38);
                ent = *(u8 **)(res + 4);
            }
        }
    }
    if (ent != 0) {
        u8 *evt = *(u8 **)ent;
        if (((s32 (*)(void *))(*(void **)(evt + 0x84)))(ent + *(s16 *)(evt + 0x80)) != 0) {
            *(f32 *)(a0 + 0x4C) = 0.6f;
            return;
        }
    }
    *(u32 *)(a0 + 0x4C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DBBA8", func_001DC240);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00106CC4__001DC350(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C8910__001DC350(void *, s32) __asm__("func_001C8910");
extern "C" void func_003B2608__001DC350(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__001DC350(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001DC350(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001DC350() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_00631698__001DC350 __asm__("D_00631698");
extern "C" M2C_UNK D_00631EA0__001DC350 __asm__("D_00631EA0");

extern "C" void func_001DC350(void *arg0, s32 arg1) {
    s32 sp10[4];
    M2C_UNK sp20[8];
    void *temp_16;
    void *temp_16_2;
    void *temp_3;
    void *temp_3_2;

    func_001C8910__001DC350(arg0, arg1);
    func_00457AB0__001DC350((s32) sp10, (s32) &D_00631EA0__001DC350, -1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    func_003B2608__001DC350(sp20, sp10[0], 1);
    if (func_00106CC4__001DC350(temp_16, (s32) sp20, 0, 0x805, 0, 0, 0, 0, 1) == 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_16_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        func_003B2608__001DC350(sp20, (s32) &D_00631698__001DC350, 1);
        func_00106CC4__001DC350(temp_16_2, (s32) sp20, 0, 0x805, 0, 0, 0, 0, 1);
    }
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (M2C_FIELD(arg0, f32 *, 0x58) + (M2C_FIELD(arg0, f32 *, 0x5C) * (((f32) func_0058E6C8__001DC350() * 9.313226e-10f) - 1.0f)));
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x64) + (M2C_FIELD(arg0, f32 *, 0x68) * (((f32) func_0058E6C8__001DC350() * 9.313226e-10f) - 1.0f)));
    func_00457DD0__001DC350((s32) sp10, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DBBA8", func_001DC350);
#endif

/* m2c --context */
extern "C" void func_001096AC__001DC4CC(void *) __asm__("func_001096AC");
extern "C" void func_001C895C__001DC4CC(void *, s32) __asm__("func_001C895C");
extern "C" void func_001DC4CC(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), s32 *, 8) & 0x40000)) {
        temp_2 = M2C_FIELD((M2C_FIELD(arg0, void **, 0x10)), void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD((M2C_FIELD(arg0, void **, 0x10)), s16 *, 0x68));
        temp_3_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 0);
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    func_001096AC__001DC4CC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60)));
    func_001C895C__001DC4CC(arg0, arg1);
}

extern "C" void func_001DC574(void) {
}

extern "C" s32 func_001C89B8__001DC57C(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001DC57C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632200__001DC57C __asm__("D_00632200");
extern "C" M2C_UNK D_00632210__001DC57C __asm__("D_00632210");
extern "C" M2C_UNK D_00632220__001DC57C __asm__("D_00632220");
extern "C" M2C_UNK D_00632230__001DC57C __asm__("D_00632230");

extern "C" s32 func_001DC57C(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__001DC57C(sp, &D_00632200__001DC57C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x58) = fparg0;
    goto block_30;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001DC57C(sp, &D_00632210__001DC57C, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
    goto block_30;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001DC57C(sp, &D_00632220__001DC57C, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    M2C_FIELD(arg0, f32 *, 0x64) = fparg0;
    goto block_30;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001DC57C(sp, &D_00632230__001DC57C, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_28;
    }
    M2C_FIELD(arg0, f32 *, 0x68) = fparg0;
    goto block_30;
block_28:
    return func_001C89B8__001DC57C(arg0, arg1, arg2, fparg0);
block_30:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632200);

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632210);

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632220);

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632230);
