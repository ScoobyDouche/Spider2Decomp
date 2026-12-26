#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" s32 func_0012A874__0029A8E0(void *) __asm__("func_0012A874");
extern "C" void func_0012AD2C__0029A8E0(void *, void *, s32, s32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" u8 * func_0013E0E4__0029A8E0(void *) __asm__("func_0013E0E4");
extern "C" void * func_002571E4__0029A8E0(void *) __asm__("func_002571E4");
extern "C" void func_0026033C__0029A8E0(void *, s32) __asm__("func_0026033C");
extern "C" void func_00260378__0029A8E0(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_0029187C__0029A8E0(void *) __asm__("func_0029187C");
extern "C" void func_002921D4__0029A8E0(void *, void *, s32) __asm__("func_002921D4");
extern "C" void func_002E0894__0029A8E0(void *) __asm__("func_002E0894");
extern "C" void func_0030AD58__0029A8E0(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__0029A8E0(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00317544__0029A8E0(void *, void *, f32) __asm__("func_00317544");
extern "C" void func_003B2608__0029A8E0(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 * func_0040FCB8__0029A8E0(void *) __asm__("func_0040FCB8");
extern "C" void func_00448F88__0029A8E0(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__0029A8E0(void *, void *, f32) __asm__("func_0044A548");
extern "C" void func_00457AB0__0029A8E0(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0029A8E0(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__0029A8E0(void) __asm__("func_0058E6C8");
extern "C" u8 D_00640150__0029A8E0[] __asm__("D_00640150");
extern "C" u8 D_006412B0__0029A8E0[] __asm__("D_006412B0");
extern "C" u8 D_00683048__0029A8E0[] __asm__("D_00683048");
extern "C" f32 D_00642C40__0029A8E0 __asm__("D_00642C40");
extern "C" f32 D_00642C44__0029A8E0 __asm__("D_00642C44");
extern "C" f32 D_00642C48__0029A8E0 __asm__("D_00642C48");
extern "C" f32 D_00642C4C__0029A8E0 __asm__("D_00642C4C");
extern "C" f32 D_00642C50__0029A8E0 __asm__("D_00642C50");
extern "C" f32 D_00642C54__0029A8E0 __asm__("D_00642C54");
extern "C" f32 D_00642C58__0029A8E0 __asm__("D_00642C58");
extern "C" s32 D_005E0C40__0029A8E0 __asm__("D_005E0C40");
extern "C" f32 D_00683080__0029A8E0[] __asm__("D_00683080");
extern "C" f32 D_006830A0__0029A8E0[] __asm__("D_006830A0");

static inline void put_0029A8E0(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0029A8E0(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0029A8E0(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0029A8E0(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0029A8E0(o);
    return *(f32 **)(o + 0x30);
}
struct Work_0029A8E0 {
    f32 way[4], a[4], b[4], m[16];
};
#define P_0029A8E0(o, at) (*(u8 **)((o) + (at)))
#define W_0029A8E0(o, at) (*(s32 *)((o) + (at)))
#define F_0029A8E0(o, at) (*(f32 *)((o) + (at)))
#define HOLDS_0029A8E0(hand) (*(s8 *)(self + (hand) * 0x58 + 0x61C))
/* lets go of what a hand holds */
static inline void drop_0029A8E0(u8 *self, s32 hand) {
    u8 *held = self + hand * 0x58 + 0x5EC, *o, *vt;
    func_002921D4__0029A8E0(self, held, W_0029A8E0(func_0040FCB8__0029A8E0(held), 0x3C));
    o = P_0029A8E0(self + 0x638, hand * 0x58);
    vt = *(u8 **)o;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(o + *(s16 *)(vt + 0x78), 0, 0);
    HOLDS_0029A8E0(hand) = 0;
}
/* upright, facing where the web pulled it */
static inline void right_0029A8E0(u8 *self, Work_0029A8E0 *f) {
    f32 len;
    put_0029A8E0(f->way, place_0029A8E0(func_0013E0E4__0029A8E0(self)) + 8);
    len = dot_0029A8E0(f->way, f->way);
    if (D_00642C40__0029A8E0 < len) times_0029A8E0(f->way, f->way, EE_RSQRT(D_00642C44__0029A8E0, len));
    put_0029A8E0(f->a, f->way);
    put_0029A8E0(f->b, D_00683080__0029A8E0);
    if (func_0044A548__0029A8E0(f->a, f->b, D_00642C48__0029A8E0) != 0) put_0029A8E0(f->way, place_0029A8E0(func_0013E0E4__0029A8E0(self)) + 4);
    func_00448F88__0029A8E0(f->m, f->way, D_00683080__0029A8E0, place_0029A8E0(func_0013E0E4__0029A8E0(self)) + 12);
    func_0030C9E8__0029A8E0(func_0013E0E4__0029A8E0(self), f->m);
}
static inline void state_0029A8E0(u8 *self, s32 now) {
    W_0029A8E0(self, 0x18C0) = W_0029A8E0(self, 0x18C4);
    W_0029A8E0(self, 0x18C4) = now;
}
/* the falling animation, called name */
static inline void play_0029A8E0(u8 *self, Work_0029A8E0 *f, void *name) {
    func_00457AB0__0029A8E0(f->a, name, -1);
    func_00260378__0029A8E0(self, f->a, 3, 0xA01, 0, 0, 0, 0, 1);
    func_00457DD0__0029A8E0(f->a, 2);
}
/* one time in three, a word about it */
static inline void speak_0029A8E0(u8 *self) {
    f32 any;
    if (func_0012A874__0029A8E0(P_0029A8E0(P_0029A8E0(self, 0x20), 0x38)) != 0) return;
    if (!((f32)func_0058E6C8__0029A8E0() * D_00642C4C__0029A8E0 <= D_00642C50__0029A8E0)) return;
    if (D_005E0C40__0029A8E0 == 0) {
        func_003B2608__0029A8E0(D_00683048__0029A8E0, D_006412B0__0029A8E0, 0x18);
        D_005E0C40__0029A8E0 = 1;
    }
    any = D_00642C54__0029A8E0;
    func_0012AD2C__0029A8E0(P_0029A8E0(P_0029A8E0(self, 0x20), 0x38), D_00683048__0029A8E0, -1, 0, D_00642C58__0029A8E0, any, any, any, any, any);
}
/* lets go of a web with one hand, or both; when none is left it falls */
extern "C" s32 func_0029A8E0(u8 *self, s32 hand, s32 jump, s32 both) {
    Work_0029A8E0 f __attribute__((aligned(16)));
    u8 *pad;
    f32 push;

    if (W_0029A8E0(self, 0x18C4) != 3) return 0;
    drop_0029A8E0(self, hand);
    if (both != 0 && HOLDS_0029A8E0(hand == 0) != 0) drop_0029A8E0(self, hand == 0);
    func_0029187C__0029A8E0(self);
    if (HOLDS_0029A8E0(0) != 0 || HOLDS_0029A8E0(1) != 0) return 0;
    right_0029A8E0(self, &f);
    func_0026033C__0029A8E0(self, 2);
    func_0026033C__0029A8E0(self, 3);
    func_0026033C__0029A8E0(self, 10);
    func_0026033C__0029A8E0(self, 7);
    func_0026033C__0029A8E0(self, 4);
    func_002E0894__0029A8E0(P_0029A8E0(self, 0x1CDC));
    state_0029A8E0(self, 5);
    if (jump == 0) {
        play_0029A8E0(self, &f, D_00640150__0029A8E0);
        return 1;
    }
    W_0029A8E0(self, 0x1DE8) = 7;
    speak_0029A8E0(self);
    pad = self + 0x159C;
    push = 0.0f;
    if (!(*(s16 *)(pad + 0x2A) & 0x10) && *(u16 *)(pad + 0x2A) >> 2 & 1) push = F_0029A8E0(pad, 0x1C);
    F_0029A8E0(self, 0x1ADC) = push;
    self[0x1EC5] = (W_0029A8E0(self, 0x18C4) == 5 || W_0029A8E0(self, 0x18C0) == 5) && F_0029A8E0(self, 0x754) < push;
    self[0x1EED] = 1;
    put_0029A8E0((f32 *)(self + 0x1994), D_006830A0__0029A8E0);
    play_0029A8E0(self, &f, func_002571E4__0029A8E0(self));
    self[0x1EEE] = 0;
    self[0x1EEF] = 0;
    self[0x1F02] = 0;
    func_00317544__0029A8E0(func_0013E0E4__0029A8E0(self), D_006830A0__0029A8E0, 0.0f);
    F_0029A8E0(self, 0x1C38) = D_00642C54__0029A8E0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029A8E0", func_0029A8E0);
#endif

extern "C" M2C_UNK func_0029E95C();

extern "C" void func_0029AEF8(void) {
    func_0029E95C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0030B618__0029AF14(void *) __asm__("func_0030B618");
extern "C" void *func_0040FCB8__0029AF14(void *, s32) __asm__("func_0040FCB8");

extern "C" void *func_0029AF14(void *arg0) {
    s32 temp_4;
    s32 temp_5;
    void *temp_3;
    void *var_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x1CEC);
    if (M2C_FIELD(((temp_4 * 0x58) + arg0), s8 *, 0x61C) != 0) {
        var_4 = func_0040FCB8__0029AF14((temp_4 * 0x58) + arg0 + 0x5EC, 0x58);
    } else {
        var_4 = NULL;
    }
    if (var_4 == NULL) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x1CEC) == 0;
        if (M2C_FIELD(((temp_5 * 0x58) + arg0), s8 *, 0x61C) != 0) {
            var_4 = func_0040FCB8__0029AF14((temp_5 * 0x58) + arg0 + 0x5EC, temp_5);
        }
        if (var_4 != NULL) {
            goto block_7;
        }
    } else {
block_7:
        temp_3 = M2C_FIELD(var_4, void **, 0x3C);
        var_4 = (temp_3 != NULL) ? temp_3 : var_4;
        if (M2C_FIELD(var_4, s32 *, 4) & 0x8000) {
            var_4 = func_0030B618__0029AF14(var_4);
        }
    }
    return var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029A8E0", func_0029AF14);
#endif

/* m2c --context */
extern "C" s32 func_00286BD8__0029AFD4(void *) __asm__("func_00286BD8");
extern "C" s32 func_0029A8E0__0029AFD4(void *, s32, s32, s32) __asm__("func_0029A8E0");
extern "C" void func_0029AEF8__0029AFD4(s32) __asm__("func_0029AEF8");
extern "C" s32 func_0029B1C4__0029AFD4(void *) __asm__("func_0029B1C4");
extern "C" s32 func_0029B1D0__0029AFD4(void *) __asm__("func_0029B1D0");
extern "C" void func_0029AFD4(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_17;
    s32 var_4;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1F33) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1F33) = 0;
    }
    if ((func_0029B1C4__0029AFD4(arg0) != 0) && (func_00286BD8__0029AFD4(arg0) != 0)) {
        var_17 = 0;
        if (func_0029B1C4__0029AFD4(arg0) != 0) {
            var_17 = func_0029B1D0__0029AFD4(arg0) != 0;
        }
        if (var_17 != 0) {
            func_0029A8E0__0029AFD4(arg0, M2C_FIELD(arg0, s32 *, 0x1CEC), 0, 1);
            return;
        }
        temp_3 = M2C_FIELD(arg0, s8 *, 0x61C) != 0;
        var_4 = 0;
        if (temp_3 != 0) {
            var_4 = M2C_FIELD(arg0, s8 *, 0x674) != 0;
        }
        if (var_4 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1CEC) == 0) {
                func_0029AEF8__0029AFD4((s32) arg0);
            }
            func_0029A8E0__0029AFD4(arg0, 0, 0, 0);
            return;
        }
        if (temp_3 != 0) {
            func_0029AEF8__0029AFD4((s32) arg0);
        }
    }
}

/* m2c --context */
extern "C" s32 func_00286BD8__0029B0CC(void *) __asm__("func_00286BD8");
extern "C" s32 func_0029A8E0__0029B0CC(void *, s32, s32, s32) __asm__("func_0029A8E0");
extern "C" void func_0029AEF8__0029B0CC(s32) __asm__("func_0029AEF8");
extern "C" s32 func_0029B1C4__0029B0CC(void *) __asm__("func_0029B1C4");
extern "C" s32 func_0029B1D0__0029B0CC(void *) __asm__("func_0029B1D0");
extern "C" void func_0029B0CC(void *arg0, s32 arg1) {
    s32 var_17;
    s32 var_3;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1F34) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1F34) = 0;
    }
    if ((func_0029B1D0__0029B0CC(arg0) != 0) && (func_00286BD8__0029B0CC(arg0) != 0)) {
        var_17 = 0;
        if (func_0029B1C4__0029B0CC(arg0) != 0) {
            var_17 = func_0029B1D0__0029B0CC(arg0) != 0;
        }
        if (var_17 != 0) {
            func_0029A8E0__0029B0CC(arg0, M2C_FIELD(arg0, s32 *, 0x1CEC), 0, 1);
            return;
        }
        var_3 = 0;
        if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
            var_3 = M2C_FIELD(arg0, s8 *, 0x674) != 0;
        }
        if (var_3 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1CEC) == 1) {
                func_0029AEF8__0029B0CC((s32) arg0);
            }
            func_0029A8E0__0029B0CC(arg0, 1, 0, 0);
            return;
        }
        if (M2C_FIELD(arg0, s8 *, 0x674) != 0) {
            func_0029AEF8__0029B0CC((s32) arg0);
        }
    }
}

extern "C" s32 func_0029B1C4(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x1F33) != 0;
}

extern "C" s32 func_0029B1D0(void *arg0) {
    s32 var_2 = 0;
    char *o;
    char *vt;
    if ((M2C_FIELD(arg0, s8 *, 0x1F34) != 0)
        || (o = M2C_FIELD(arg0, char **, 0x20), vt = *(char **)o,
            (*(s32 (**)(void *))(vt + 0x284))(o + *(s16 *)(vt + 0x280)) != 0)) {
        var_2 = 1;
    }
    return var_2;
}

struct Unk0029B220_0;
struct Unk0029B220_0 {
    char pad0[0x8];
    int f8;
    int fC;
    char pad10[0x4];
    int f14;
    int f18;
    int f1C;
};

extern "C" void func_0029B220(Unk0029B220_0* a4) {
    a4->fC = 0;
    a4->f8 = 0;
    a4->f1C = 0;
    a4->f14 = 0;
    a4->f18 = 0;
}

/* m2c --context */
extern "C" M2C_UNK D_005E0C78__0029B238 __asm__("D_005E0C78");
extern "C" M2C_UNK D_005E0CA8__0029B238 __asm__("D_005E0CA8");

extern "C" s32 func_0029B238(void *arg0, s32 arg1) {

    if (arg1 == 0) {
        return *((M2C_UNK *)((u8 *)&D_005E0C78__0029B238 + ((M2C_FIELD(arg0, s32 *, 0x14)) * 4)));
    }
    return *((M2C_UNK *)((u8 *)&D_005E0CA8__0029B238 + ((M2C_FIELD(arg0, s32 *, 0x14)) * 4)));
}

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642C60);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642C70);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642C80);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642C90);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642CF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D00);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D18);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D28);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D38);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D48);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D58);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D68);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D78);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D88);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642D98);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642DB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642DC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642DD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642DE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642DF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642E00);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642E10);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642E20);

INCLUDE_RODATA("asm/nonmatchings/cod/0029A8E0", D_00642E30);

#ifdef NON_MATCHING
/* 2026-12-15: returns the angle (was void), table read as float (was s32) */
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_0030AD58__0029B270(void *) __asm__("func_0030AD58");
extern "C" f32 func_00584E48__0029B270(f32, f32) __asm__("func_00584E48");
extern "C" s32 D_00605CB0__0029B270 __asm__("D_00605CB0");

extern "C" f32 func_0029B270(s32 arg0, void *arg1, void *arg2, void *arg3) {
    f32 sp4;
    f32 sp8;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 var_f0;
    f32 var_f12;
    f32 var_f12_2;
    f32 var_f1;
    s32 temp_f1_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    if (arg2 != NULL) {
        temp_f1 = M2C_FIELD(arg2, f32 *, 8);
        temp_f2 = M2C_FIELD(arg2, f32 *, 0);
        temp_f3 = M2C_FIELD(arg2, f32 *, 4);
        temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
        if (temp_f4 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f4);
            spv20.x = temp_f0 * temp_f2;
            spv20.y = temp_f0 * temp_f3;
            spv20.z = temp_f0 * temp_f1;
        } else {
            spv20.x = temp_f2;
            spv20.y = temp_f3;
            spv20.z = temp_f1;
        }
        sp4 = spv20.y;
        sp8 = spv20.z;
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029B270(arg1);
        }
        temp_2 = M2C_FIELD(arg1, void **, 0x30) + 0x20;
        sp4 = M2C_FIELD(temp_2, f32 *, 4);
        sp8 = M2C_FIELD(temp_2, f32 *, 8);
    }
    if (arg3 != NULL) {
        temp_f1_2 = M2C_FIELD(arg3, f32 *, 8);
        temp_f2_2 = M2C_FIELD(arg3, f32 *, 0);
        temp_f3_2 = M2C_FIELD(arg3, f32 *, 4);
        temp_f4_2 = (temp_f2_2 * temp_f2_2) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
        if (temp_f4_2 > 9.9999994e-11f) {
            temp_f0_2 = 1.0f / sqrtf(temp_f4_2);
            spv20.x = temp_f0_2 * temp_f2_2;
            spv20.y = temp_f0_2 * temp_f3_2;
            spv20.z = temp_f0_2 * temp_f1_2;
        } else {
            spv20.x = temp_f2_2;
            spv20.y = temp_f3_2;
            spv20.z = temp_f1_2;
        }
        spv10.x = spv20.x;
        spv10.y = spv20.y;
        spv10.z = spv20.z;
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029B270(arg1);
        }
        temp_2_2 = M2C_FIELD(arg1, void **, 0x30);
        spv10.x = M2C_FIELD(temp_2_2, f32 *, 0x10);
        temp_2_3 = temp_2_2 + 0x10;
        spv10.y = M2C_FIELD(temp_2_3, f32 *, 4);
        spv10.z = M2C_FIELD(temp_2_3, f32 *, 8);
    }
    if ((spv10.y != 0.0f) || (var_f12 = 0.0f, (sp4 != 0.0f))) {
        temp_f1_3 = sp4 / sqrtf((spv10.y * spv10.y) + (sp4 * sp4));
        if (temp_f1_3 > 1.0f) {
            var_f1 = 0.0f;
        } else if (temp_f1_3 < -1.0f) {
            var_f1 = 3.1415927f;
        } else {
            temp_f1_4 = (s32) (temp_f1_3 * 3071.0f);
            if (temp_f1_3 < 0.0f) {
                var_f0 = -*(f32 *)(D_00605CB0__0029B270 - (temp_f1_4 * 4));
            } else {
                var_f0 = *(f32 *)((temp_f1_4 * 4) + D_00605CB0__0029B270);
            }
            var_f1 = fabsf(var_f0 - 1.5707964f);
        }
        if (spv10.y < 0.0f) {
            var_f1 = -var_f1;
        }
        var_f12 = var_f1;
    }
    if (var_f12 < 0.0f) {
        var_f12_2 = fabsf(var_f12);
    } else {
        var_f12_2 = 6.2831855f - var_f12;
    }
    if (var_f12_2 >= 0.0f) {
        return func_00584E48__0029B270(var_f12_2, 6.2831855f);
    } else {
        return 6.2831855f - func_00584E48__0029B270(-var_f12_2, 6.2831855f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029A8E0", func_0029B270);
#endif
