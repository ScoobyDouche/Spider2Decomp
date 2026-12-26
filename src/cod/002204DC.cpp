#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 *func_00159B7C__002204DC(void *) __asm__("func_00159B7C");
extern "C" s32 func_003244C0__002204DC(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__002204DC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002204DC(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 D_00639A40__002204DC[] __asm__("D_00639A40");
extern "C" f32 D_00639A50__002204DC __asm__("D_00639A50");
extern "C" f32 D_00639A54__002204DC __asm__("D_00639A54");
extern "C" f32 D_00639A58__002204DC __asm__("D_00639A58");
extern "C" f32 D_00639A5C__002204DC __asm__("D_00639A5C");
extern "C" f32 D_00639A60__002204DC __asm__("D_00639A60");
extern "C" f32 D_00639A64__002204DC __asm__("D_00639A64");
extern "C" f32 D_00639A68__002204DC __asm__("D_00639A68");
extern "C" f32 D_00639A6C__002204DC __asm__("D_00639A6C");
extern "C" f32 D_00639A70__002204DC __asm__("D_00639A70");
extern "C" f32 D_00682980__002204DC[] __asm__("D_00682980");

/* a value that may change over time: how it does is the last word */
struct Curve_002204DC {
    f32 v[3];
    s32 unset;
    f32 a;
    s32 unset2[2];
    s32 way;
};
struct Path_002204DC {
    f32 at[4][3];
    Curve_002204DC size;
    f32 unset;
};
static inline s32 with_002204DC(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_002204DC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_002204DC(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void flat_002204DC(Curve_002204DC *c, f32 x) {
    c->v[2] = x;
    c->v[0] = x;
    c->v[1] = x;
    c->a = 0.0f;
    c->way = 0;
}
struct Work_002204DC {
    union {
        s32 name[4];
        f32 four[4];
        Curve_002204DC c;
        Path_002204DC p;
    } u;
    s32 pad54[3];
    Curve_002204DC one, two;
};
#define TRAIL_002204DC (*(u8 **)(self + 0x58))
#define PUFF_002204DC (*(u8 **)(self + 0x5C))
/* sets up the two effects this state may show: a trail (bit 0) and a puff (bit 1) */
extern "C" void func_002204DC(u8 *self) {
    Work_002204DC f __attribute__((aligned(16)));
    u8 *o;
    f32 *at;
    s32 i;

    if (*(s32 *)(self + 0x68) & 1) {
        TRAIL_002204DC = (u8 *)with_002204DC(mine_002204DC(self, 0x60), 0x78, 4);
        at = func_00159B7C__002204DC(self) + 4;
        for (i = 0; i < 3; i++) put_002204DC(f.u.p.at[i], at);
        flat_002204DC(&f.one, D_00639A50__002204DC);
        f.u.p.size = f.one;
        *(Path_002204DC *)(TRAIL_002204DC + 0xC) = f.u.p;
        *(s32 *)(TRAIL_002204DC + 0x58) = 3;
        flat_002204DC(&f.u.c, D_00639A54__002204DC);
        *(Curve_002204DC *)(TRAIL_002204DC + 0xA0) = f.u.c;
        *(s32 *)(TRAIL_002204DC + 0xBC) = 3;
        flat_002204DC(&f.u.c, D_00639A58__002204DC);
        *(Curve_002204DC *)(TRAIL_002204DC + 0x80) = f.u.c;
        *(s32 *)(TRAIL_002204DC + 0x9C) = 3;
        flat_002204DC(&f.u.c, D_00639A5C__002204DC);
        *(Curve_002204DC *)(TRAIL_002204DC + 0x60) = f.u.c;
        *(s32 *)(TRAIL_002204DC + 0x7C) = 3;
        *(f32 *)(TRAIL_002204DC + 0xC0) = D_00639A60__002204DC;
        *(s32 *)(TRAIL_002204DC + 0xDC) = 0;
        if (*(s32 *)(mine_002204DC(self, 0x68) + 4) & 4) {
            o = mine_002204DC(self, 0x68);
            func_003B239C__002204DC(&f);
            func_003B2608__002204DC(&f, D_00639A40__002204DC, 0x2C);
            if (func_003244C0__002204DC(o, &f, 1) != 0) *(s32 *)(self + 0x68) |= 4;
        }
    }
    if (*(s32 *)(self + 0x68) & 2) {
        PUFF_002204DC = (u8 *)with_002204DC(mine_002204DC(self, 0x60), 0x78, 3);
        flat_002204DC(&f.u.c, D_00639A5C__002204DC);
        *(Curve_002204DC *)(PUFF_002204DC + 0xC) = f.u.c;
        flat_002204DC(&f.u.c, D_00639A64__002204DC);
        *(Curve_002204DC *)(PUFF_002204DC + 0x2C) = f.u.c;
        f.u.four[0] = D_00639A68__002204DC;
        f.u.four[1] = D_00639A50__002204DC;
        f.u.four[2] = D_00639A6C__002204DC;
        f.u.four[3] = D_00639A68__002204DC;
        for (i = 0; i < 4; i++) ((f32 *)(PUFF_002204DC + 0x50))[i] = f.u.four[i];
        *(f32 *)(PUFF_002204DC + 0x60) = D_00639A70__002204DC;
        *(f32 *)(PUFF_002204DC + 0x64) = 0.0f;
        for (i = 0; i < 3; i++) put_002204DC(f.u.p.at[i], D_00682980__002204DC);
        flat_002204DC(&f.two, D_00639A50__002204DC);
        f.u.p.size = f.two;
        *(Path_002204DC *)(PUFF_002204DC + 0x68) = f.u.p;
        *(f32 *)(PUFF_002204DC + 0x4C) = D_00639A60__002204DC;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002204DC", func_002204DC);
#endif

extern "C" void func_00220BC8(void) {
}
