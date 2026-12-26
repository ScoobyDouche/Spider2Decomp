#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 124/124 seeds, cover 0.94; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" f32 func_00104244__001F5CAC(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104D80__001F5CAC(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00123D8C__001F5CAC(s32, s32) __asm__("func_00123D8C");
extern "C" u8 *func_00123F10__001F5CAC(s32, s32) __asm__("func_00123F10");
extern "C" s32 func_00124310__001F5CAC(s32, void *, void *) __asm__("func_00124310");
extern "C" s32 func_001244B4__001F5CAC(s32, void *) __asm__("func_001244B4");
extern "C" f32 *func_00159C28__001F5CAC(void *) __asm__("func_00159C28");
extern "C" f32 *func_00159C7C__001F5CAC(void *) __asm__("func_00159C7C");
extern "C" s32 func_001E6398__001F5CAC(void *, s32) __asm__("func_001E6398");
extern "C" void func_001E63E8__001F5CAC(void *, s32, void *, s32, void *, f32, f32) __asm__("func_001E63E8");
extern "C" void func_001E6994__001F5CAC(void *, s32) __asm__("func_001E6994");
extern "C" s32 func_001E6A5C__001F5CAC(void *, void *) __asm__("func_001E6A5C");
extern "C" s32 func_001EAC0C__001F5CAC(void *, s32) __asm__("func_001EAC0C");
extern "C" u8 *func_001FD8BC__001F5CAC(void *, void *) __asm__("func_001FD8BC");
extern "C" void func_001FF8D8__001F5CAC(void *, void *, void *, s32, s32, void *, void *, void *, f32, f32, f32) __asm__("func_001FF8D8");
extern "C" f32 func_003225EC__001F5CAC(void *, s32) __asm__("func_003225EC");
extern "C" void *func_003C7EA0__001F5CAC(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FD8C__001F5CAC(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FFA8__001F5CAC(void *) __asm__("func_0040FFA8");
extern "C" void func_00457AB0__001F5CAC(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001F5CAC(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001F5CAC(void) __asm__("func_0058E6C8");
extern "C" f32 D_005E05AC__001F5CAC __asm__("D_005E05AC");
extern "C" f32 D_005E0604__001F5CAC __asm__("D_005E0604");
extern "C" u8 D_006307B8__001F5CAC[] __asm__("D_006307B8");
extern "C" u8 D_006321B8__001F5CAC[] __asm__("D_006321B8");
extern "C" f32 D_00632B38__001F5CAC __asm__("D_00632B38");
extern "C" f32 D_00632B3C__001F5CAC __asm__("D_00632B3C");
extern "C" f32 D_00632B40__001F5CAC __asm__("D_00632B40");
extern "C" f32 D_00632B44__001F5CAC __asm__("D_00632B44");
extern "C" f32 D_00681F40__001F5CAC[] __asm__("D_00681F40");
extern "C" f32 D_00681F60__001F5CAC[] __asm__("D_00681F60");

static inline void put_001F5CAC(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_001F5CAC(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_001F5CAC(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline s32 with_001F5CAC(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001F5CAC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_mine_001F5CAC(u8 *o, s32 slot, void *x) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((s32 (*)(void *, void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
struct Work_001F5CAC {
    union {
        f32 sum[4];
        s8 yes;
    } a;
    union {
        f32 part[4];
        s8 no;
    } b;
    f32 zero[4];
    s32 one[4], two[4];
    f32 side[4], up[4];
};
#define ALL_001F5CAC (*(u8 **)(self + 0x100))
#define SEEN_001F5CAC (*(s32 *)(ALL_001F5CAC + 0x32C))
#define HAND_001F5CAC(i) (*(u8 **)(ALL_001F5CAC + (i) * 0x38 + 0x2D4))
/* starts over: lets go of both hands, and goes on to the next state */
static inline s32 begin_001F5CAC(u8 *self, Work_001F5CAC *f) {
    u8 *o, *next;
    s32 i;
    for (i = 0; i < 2; i++) {
        if (func_001E6398__001F5CAC(ALL_001F5CAC, i) != 0) func_001E6994__001F5CAC(ALL_001F5CAC, i);
        self[0x125 + i] = 0;
        ALL_001F5CAC[i * 0x38 + 0x2F0] = 0;
    }
    *(s32 *)(self + 0x114) = 0;
    o = mine_001F5CAC(self, 0x60);
    with_001F5CAC(o, 0x250, *(s32 *)(func_0040FD8C__001F5CAC(ALL_001F5CAC + 0x5C) + 0x38));
    func_00104D80__001F5CAC(mine_001F5CAC(self, 0x60), 1);
    next = func_001FD8BC__001F5CAC(func_003C7EA0__001F5CAC(0xD8), self);
    with_mine_001F5CAC(next, 0x90, self);
    mine_001F5CAC(next, 0xB0);
    f->a.yes = 1;
    put_001F5CAC(f->zero, D_00681F60__001F5CAC);
    f->b.no = 0;
    func_00457AB0__001F5CAC(f->one, D_006321B8__001F5CAC, -1);
    func_00457AB0__001F5CAC(f->two, D_006307B8__001F5CAC, -1);
    func_001FF8D8__001F5CAC(next, f->one, f->two, 7, 3, &f->a.yes, &f->b.no, f->zero, D_00632B38__001F5CAC, 0.0f, D_00632B38__001F5CAC);
    func_00457DD0__001F5CAC(f->two, 2);
    func_00457DD0__001F5CAC(f->one, 2);
    return with_mine_001F5CAC(self, 0x38, next);
}
/* may this hand shoot at what it sees? */
static inline s32 clear_001F5CAC(u8 *self, s32 i, u8 *e) {
    u8 *h;
    h = HAND_001F5CAC(i);
    if (h == 0 || func_0040FD8C__001F5CAC(h + 8) == 0) return 0;
    if (*(s32 *)(e + 0x10) != 0) return D_005E0604__001F5CAC <= *(f32 *)(*(u8 **)(e + 0x10) + 0x78);
    h = HAND_001F5CAC(i);
    if (h != 0 && func_003225EC__001F5CAC(h, 0) <= D_005E05AC__001F5CAC) return 1;
    if (*(s32 *)(e + 0x10) != 0 || HAND_001F5CAC(i) != 0) return 0;
    h = mine_001F5CAC(self, 0x60);
    return func_00104244__001F5CAC(h, ALL_001F5CAC + i * 0x38 + 0x2D8, 0) <= D_005E05AC__001F5CAC;
}
static inline u8 *mark_001F5CAC(u8 *self, s32 i) {
    u8 *h = HAND_001F5CAC(i), *b = 0;
    if (h != 0) b = func_0040FD8C__001F5CAC(h + 8);
    if (b == 0) b = func_0040FD8C__001F5CAC(ALL_001F5CAC + 0x5C);
    if (b == 0) b = func_0040FD8C__001F5CAC(ALL_001F5CAC + 0x118);
    return b;
}
/* a shooter's messages: 0 starts it over, 3 to 5 fire what each hand has ready */
extern "C" s32 func_001F5CAC(u8 *self, s32 what) {
    Work_001F5CAC f __attribute__((aligned(16)));
    u8 *e, *gun, *b, *last = 0;
    f32 out = 0.0f, up = 0.0f, wait, turn;
    s32 i, shots = -1;

    if (what == 0) return begin_001F5CAC(self, &f);
    if (what < 0 || what >= 6) return func_001EAC0C__001F5CAC(self, what);
    for (i = 0; i < 2; i++) {
        if (self[0x125 + i] == 0) continue;
        gun = 0;
        if (func_00123D8C__001F5CAC(SEEN_001F5CAC, i) == 1) {
            e = func_00123F10__001F5CAC(SEEN_001F5CAC, i);
            if (e != 0 && *(s32 *)(e + 0xC) != 0 && func_0040FFA8__001F5CAC(e + 0xC) != 0) gun = e;
        }
        if (gun == 0 || *(s32 *)(e + 0x18) != 0) {
            self[0x125 + i] = 0;
            continue;
        }
        gun = func_0040FFA8__001F5CAC(e + 0xC);
        if (gun[0x3B0] != 0 || !clear_001F5CAC(self, i, e) || func_001E6398__001F5CAC(ALL_001F5CAC, i) != 0 || func_001E6A5C__001F5CAC(ALL_001F5CAC, e) == 0) {
            self[0x125 + i] = 0;
            continue;
        }
        b = mark_001F5CAC(self, i);
        wait = 0.0f;
        if (last != 0) wait = *(f32 *)(last + 0x144) * D_00632B40__001F5CAC;
        if (last == 0 || func_00124310__001F5CAC(SEEN_001F5CAC, gun, last) == 0) shots = func_001244B4__001F5CAC(SEEN_001F5CAC, e);
        switch (what) {
        case 4:
            func_001E63E8__001F5CAC(ALL_001F5CAC, i, b, *(s32 *)(gun + 0x134) + 1, D_00681F40__001F5CAC, wait, 0.0f);
            break;
        case 5:
            func_001E63E8__001F5CAC(ALL_001F5CAC, i, b, 1, D_00681F40__001F5CAC, wait, 0.0f);
            break;
        case 3:                                              /* at random, outwards and up */
            if (last == 0) {
                out = (f32)func_0058E6C8__001F5CAC() * D_00632B3C__001F5CAC;
                up = (f32)func_0058E6C8__001F5CAC() * D_00632B3C__001F5CAC + D_00632B44__001F5CAC;
            }
            e = (u8 *)func_00159C28__001F5CAC(self);
            if (i == 0) {
                turn = -((f32 *)e)[2];
                f.side[0] = -((f32 *)e)[0];
                f.side[1] = -((f32 *)e)[1];
                f.side[2] = turn;
            } else {
                put_001F5CAC(f.side, (f32 *)e);
            }
            times_001F5CAC(f.b.part, f.side, out);
            times_001F5CAC(f.up, func_00159C7C__001F5CAC(self), up);
            add_001F5CAC(f.a.sum, f.b.part, f.up);
            turn = i == 0 ? 1.39626348f : -1.39626348f;
            func_001E63E8__001F5CAC(ALL_001F5CAC, i, b, shots * 2 - 1, f.a.sum, D_00632B40__001F5CAC, turn);
            break;
        default:
            func_001E63E8__001F5CAC(ALL_001F5CAC, i, b, shots, D_00681F40__001F5CAC, wait, 0.0f);
            break;
        }
        last = gun;
        self[0x125 + i] = 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F5CAC);
#endif

#ifdef NON_MATCHING
extern "C" s32 func_0040FD8C__001F63A4(s32) __asm__("func_0040FD8C");
extern "C" s32 func_001E9FF4__001F63A4(s32, s32) __asm__("func_001E9FF4");

extern "C" s32 func_001F63A4(s32 a0, s32 a1) {
    if (*(s32*)(a0 + 0xC) != 0) {
        return 0;
    }
    if (((*(s32*)(a0 + 0x18) >> 3) & 1) == 0) {
        return 0;
    }
    if (*(s32*)(a0 + 0xC4) != -1 || *(s32*)(a0 + 0xC8) != -1) {
        return 0;
    }
    if (a1 == 12) {
        s32 vt = *(s32*)(a0 + 0x10);
        return (0.0f < ((f32(*)(s32, s32))(*(s32*)(vt + 0x1FC)))(a0 + *(s16*)(vt + 0x1F8), 3)) ? 1 : 0;
    }
    if (a1 == 13) {
        s32 vt = *(s32*)(a0 + 0x10);
        return (0.0f < ((f32(*)(s32, s32))(*(s32*)(vt + 0x1FC)))(a0 + *(s16*)(vt + 0x1F8), 1)) ? 1 : 0;
    }
    if (a1 == 8) {
        s32 p100 = *(s32*)(a0 + 0x100);
        if ((*(u32*)(p100 + 0x50) & 0x40000U) != 0) {
            if (func_0040FD8C__001F63A4(p100 + 0x5C) == 0) {
                return 0;
            }
            s32 vt = *(s32*)(a0 + 0x10);
            s32 o1 = ((s32(*)(s32))(*(s32*)(vt + 0x64)))(a0 + *(s16*)(vt + 0x60));
            s32 vt1 = *(s32*)o1;
            s32 o2 = ((s32(*)(s32))(*(s32*)(vt1 + 0x374)))(o1 + *(s16*)(vt1 + 0x370));
            s32 vt2 = *(s32*)(o2 + 0x7C);
            s32 adj2 = *(s16*)(vt2 + 0x60);
            s32 target = func_0040FD8C__001F63A4(*(s32*)(a0 + 0x100) + 0x5C);
            if (((s32(*)(s32, s32, f32))(*(s32*)(vt2 + 0x64)))(o2 + adj2, target, 0.0f) == 0) {
                return 0;
            }
        }
    }
    return func_001E9FF4__001F63A4(a0, a1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F63A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 194/194 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_001EA068__001F654C(void *, s32) __asm__("func_001EA068");

extern "C" s32 func_001F654C(u8 *self, s32 mode) {
    if (!(*(u32 *)(self + 0x18) & 8) || *(s32 *)(*(u8 **)(self + 0x100) + 0x38) != mode) {
        return 0;
    }
    if (mode != 12 && mode != 13) {
        return func_001EA068__001F654C(self, mode);
    }
    s32 state = mode == 12 ? 3 : 1;
    return *(s32 *)(self + 0xC0) == state ||
           (*(s32 *)(self + 0xC8) == state && *(u32 *)(self + 0xC) != 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F654C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 191/191 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_001EA0C4__001F65EC(void *, s32) __asm__("func_001EA0C4");

extern "C" s32 func_001F65EC(u8 *self, s32 mode) {
    if (!(*(u32 *)(self + 0x18) & 8) || *(s32 *)(*(u8 **)(self + 0x100) + 0x38) != mode) {
        return 1;
    }
    if (mode != 12 && mode != 13) {
        return func_001EA0C4__001F65EC(self, mode);
    }
    s32 state = mode == 12 ? 3 : 1;
    return (*(s32 *)(self + 0xC8) == state && *(u32 *)(self + 0xC) != 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F65EC);
#endif

extern "C" void func_001F6680(void) {
}

extern "C" s32 func_001E9C44__001F6688(void *, s64 *, s32, f32) __asm__("func_001E9C44");
extern "C" M2C_UNK func_003B2608__001F6688(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632B48__001F6688 __asm__("D_00632B48");
extern "C" M2C_UNK D_00632B58__001F6688 __asm__("D_00632B58");
extern "C" M2C_UNK D_00632B68__001F6688 __asm__("D_00632B68");
extern "C" M2C_UNK D_00632B88__001F6688 __asm__("D_00632B88");
extern "C" M2C_UNK D_00632BA8__001F6688 __asm__("D_00632BA8");
extern "C" M2C_UNK D_00632BC8__001F6688 __asm__("D_00632BC8");
extern "C" M2C_UNK D_00632BE8__001F6688 __asm__("D_00632BE8");
extern "C" M2C_UNK D_00632C00__001F6688 __asm__("D_00632C00");
extern "C" M2C_UNK D_00632C20__001F6688 __asm__("D_00632C20");
extern "C" M2C_UNK D_00632C38__001F6688 __asm__("D_00632C38");
extern "C" M2C_UNK D_00632C58__001F6688 __asm__("D_00632C58");

extern "C" s32 func_001F6688(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_11;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_11;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__001F6688(sp, &D_00632B48__001F6688, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_9;
    }
    M2C_FIELD(arg0, f32 *, 0x110) = fparg0;
block_6:
    return 1;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_2_2 = 0;
    goto block_13;
block_9:
    func_003B2608__001F6688(sp, &D_00632B58__001F6688, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_10:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_8;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_10;
    }
    var_2_2 = 1;
block_13:
    if (var_2_2 != 0) {
        goto block_15;
    }
    goto block_20;
block_15:
    if ((s32) fparg0 == 0) {
        goto block_18;
    }
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
    goto block_6;
block_18:
    M2C_FIELD(arg0, s8 *, 0x124) = 0;
    goto block_6;
block_19:
    var_2_3 = 0;
    goto block_24;
block_20:
    func_003B2608__001F6688(sp, &D_00632B68__001F6688, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_21:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_19;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_21;
    }
    var_2_3 = 1;
block_24:
    if (var_2_3 == 0) {
        goto block_27;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = fparg0;
    return 1;
block_26:
    var_2_4 = 0;
    goto block_31;
block_27:
    func_003B2608__001F6688(sp, &D_00632B88__001F6688, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_28:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_26;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_28;
    }
    var_2_4 = 1;
block_31:
    if (var_2_4 == 0) {
        goto block_34;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = fparg0;
    return 1;
block_33:
    var_2_5 = 0;
    goto block_38;
block_34:
    func_003B2608__001F6688(sp, &D_00632BA8__001F6688, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_35:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_33;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_35;
    }
    var_2_5 = 1;
block_38:
    if (var_2_5 == 0) {
        goto block_41;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 8) = fparg0;
    return 1;
block_40:
    var_2_6 = 0;
    goto block_45;
block_41:
    func_003B2608__001F6688(sp, &D_00632BC8__001F6688, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_42:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_40;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_42;
    }
    var_2_6 = 1;
block_45:
    if (var_2_6 == 0) {
        goto block_48;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC) = fparg0;
    return 1;
block_47:
    var_2_7 = 0;
    goto block_52;
block_48:
    func_003B2608__001F6688(sp, &D_00632BE8__001F6688, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_49:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_47;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_49;
    }
    var_2_7 = 1;
block_52:
    if (var_2_7 == 0) {
        goto block_55;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x10) = fparg0;
    return 1;
block_54:
    var_2_8 = 0;
    goto block_59;
block_55:
    func_003B2608__001F6688(sp, &D_00632C00__001F6688, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_56:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_54;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_56;
    }
    var_2_8 = 1;
block_59:
    if (var_2_8 == 0) {
        goto block_62;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x14) = fparg0;
    return 1;
block_61:
    var_2_9 = 0;
    goto block_66;
block_62:
    func_003B2608__001F6688(sp, &D_00632C20__001F6688, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_63:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_61;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_63;
    }
    var_2_9 = 1;
block_66:
    if (var_2_9 == 0) {
        goto block_69;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = fparg0;
    return 1;
block_68:
    var_2_10 = 0;
    goto block_73;
block_69:
    func_003B2608__001F6688(sp, &D_00632C38__001F6688, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_70:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_68;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_70;
    }
    var_2_10 = 1;
block_73:
    if (var_2_10 == 0) {
        goto block_76;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x1C) = fparg0;
    return 1;
block_75:
    var_2_11 = 0;
    goto block_80;
block_76:
    func_003B2608__001F6688(sp, &D_00632C58__001F6688, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_77:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_75;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_77;
    }
    var_2_11 = 1;
block_80:
    if (var_2_11 == 0) {
        goto block_82;
    }
    goto block_84;
block_82:
    return func_001E9C44__001F6688(arg0, arg1, arg2, fparg0);
block_84:
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x20) = fparg0;
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B48);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B58);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B68);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B88);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632BA8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632BC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632BE8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C00);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C20);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C58);

#ifdef NON_MATCHING
/* equivalent: eq 218/218 seeds, cover 0.97 */
extern "C" s32 func_001E9C68__001F6B14(void *, s64 *, f32 *, s32) __asm__("func_001E9C68");
extern "C" M2C_UNK func_003B2608__001F6B14(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632B48__001F6B14 __asm__("D_00632B48");
extern "C" M2C_UNK D_00632B58__001F6B14 __asm__("D_00632B58");
extern "C" M2C_UNK D_00632B68__001F6B14 __asm__("D_00632B68");
extern "C" M2C_UNK D_00632B88__001F6B14 __asm__("D_00632B88");
extern "C" M2C_UNK D_00632BA8__001F6B14 __asm__("D_00632BA8");
extern "C" M2C_UNK D_00632BC8__001F6B14 __asm__("D_00632BC8");
extern "C" M2C_UNK D_00632BE8__001F6B14 __asm__("D_00632BE8");
extern "C" M2C_UNK D_00632C00__001F6B14 __asm__("D_00632C00");
extern "C" M2C_UNK D_00632C20__001F6B14 __asm__("D_00632C20");
extern "C" M2C_UNK D_00632C38__001F6B14 __asm__("D_00632C38");
extern "C" M2C_UNK D_00632C58__001F6B14 __asm__("D_00632C58");

extern "C" s32 func_001F6B14(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f0_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_11;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_11;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__001F6B14(sp, &D_00632B48__001F6B14, 0x33);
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
    var_f0 = M2C_FIELD(arg0, f32 *, 0x110);
    goto block_84;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001F6B14(sp, &D_00632B58__001F6B14, 0x33);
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
    if (var_2_2 != 0) {
        goto block_14;
    }
    goto block_19;
block_14:
    var_f0_2 = 0.0f;
    if (M2C_FIELD(arg0, s8 *, 0x124) == 0) {
        goto block_17;
    }
    var_f0_2 = 1.0f;
block_17:
    *arg2 = var_f0_2;
    return 1;
block_18:
    var_2_3 = 0;
    goto block_23;
block_19:
    func_003B2608__001F6B14(sp, &D_00632B68__001F6B14, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_20:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_18;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_20;
    }
    var_2_3 = 1;
block_23:
    if (var_2_3 == 0) {
        goto block_26;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0);
    goto block_84;
block_25:
    var_2_4 = 0;
    goto block_30;
block_26:
    func_003B2608__001F6B14(sp, &D_00632B88__001F6B14, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_27:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_25;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_27;
    }
    var_2_4 = 1;
block_30:
    if (var_2_4 == 0) {
        goto block_33;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4);
    goto block_84;
block_32:
    var_2_5 = 0;
    goto block_37;
block_33:
    func_003B2608__001F6B14(sp, &D_00632BA8__001F6B14, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_34:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_32;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_34;
    }
    var_2_5 = 1;
block_37:
    if (var_2_5 == 0) {
        goto block_40;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 8);
    goto block_84;
block_39:
    var_2_6 = 0;
    goto block_44;
block_40:
    func_003B2608__001F6B14(sp, &D_00632BC8__001F6B14, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_41:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_39;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_41;
    }
    var_2_6 = 1;
block_44:
    if (var_2_6 == 0) {
        goto block_47;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC);
    goto block_84;
block_46:
    var_2_7 = 0;
    goto block_51;
block_47:
    func_003B2608__001F6B14(sp, &D_00632BE8__001F6B14, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_48:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_46;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_48;
    }
    var_2_7 = 1;
block_51:
    if (var_2_7 == 0) {
        goto block_54;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x10);
    goto block_84;
block_53:
    var_2_8 = 0;
    goto block_58;
block_54:
    func_003B2608__001F6B14(sp, &D_00632C00__001F6B14, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_55:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_53;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_55;
    }
    var_2_8 = 1;
block_58:
    if (var_2_8 == 0) {
        goto block_61;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x14);
    goto block_84;
block_60:
    var_2_9 = 0;
    goto block_65;
block_61:
    func_003B2608__001F6B14(sp, &D_00632C20__001F6B14, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_62:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_60;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_62;
    }
    var_2_9 = 1;
block_65:
    if (var_2_9 == 0) {
        goto block_68;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18);
    goto block_84;
block_67:
    var_2_10 = 0;
    goto block_72;
block_68:
    func_003B2608__001F6B14(sp, &D_00632C38__001F6B14, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_69:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_67;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_69;
    }
    var_2_10 = 1;
block_72:
    if (var_2_10 == 0) {
        goto block_75;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x1C);
    goto block_84;
block_74:
    var_2_11 = 0;
    goto block_79;
block_75:
    func_003B2608__001F6B14(sp, &D_00632C58__001F6B14, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_76:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_74;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_76;
    }
    var_2_11 = 1;
block_79:
    if (var_2_11 == 0) {
        goto block_81;
    }
    goto block_83;
block_81:
    return func_001E9C68__001F6B14(arg0, arg1, arg2, arg3);
block_83:
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x20);
block_84:
    *arg2 = var_f0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F6B14);
#endif

extern "C" M2C_UNK func_001E9D6C();

extern "C" void func_001F6FA4(void) {
    func_001E9D6C();
}

extern "C" void func_001E9DEC__001F6FC0(void *, s32, s32, s32, s32) __asm__("func_001E9DEC");
extern "C" void func_004141F0__001F6FC0(void *, f32 *, f32) __asm__("func_004141F0");
extern "C" f32 D_005E05AC__001F6FC0 __asm__("D_005E05AC");
extern "C" f32 D_005E0604__001F6FC0 __asm__("D_005E0604");

extern "C" void func_001F6FC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp[1];
    f32 sp4;

    func_001E9DEC__001F6FC0(arg0, arg1, arg2, arg3, arg4);
    func_004141F0__001F6FC0(sp, &sp4, D_005E05AC__001F6FC0);
    D_005E0604__001F6FC0 = sp4;
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1, arg2, arg3 on to func_001EB8D0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__001F700C(...);
extern "C" int D_005E1CB8__001F700C __asm__("D_005E1CB8");
extern "C" u32 D_00632C78__001F700C __asm__("D_00632C78");
extern "C" u32 D_00632C7C__001F700C __asm__("D_00632C7C");
extern "C" u32 D_00632C80__001F700C __asm__("D_00632C80");
extern "C" u32 D_00632C88__001F700C __asm__("D_00632C88");
extern "C" u32 D_00632C84__001F700C __asm__("D_00632C84");
extern "C" u32 D_00632C90__001F700C __asm__("D_00632C90");
extern "C" u32 D_00632C98__001F700C __asm__("D_00632C98");
extern "C" u32 D_00632C8C__001F700C __asm__("D_00632C8C");
extern "C" u32 D_00632C94__001F700C __asm__("D_00632C94");
extern "C" u32 D_00632CA0__001F700C __asm__("D_00632CA0");
extern "C" u32 D_00632C9C__001F700C __asm__("D_00632C9C");
extern "C" u32 D_00632CA8__001F700C __asm__("D_00632CA8");
extern "C" u32 D_00632CA4__001F700C __asm__("D_00632CA4");
extern "C" u32 D_00632CAC__001F700C __asm__("D_00632CAC");
extern "C" u32 D_00632CB0__001F700C __asm__("D_00632CB0");
extern "C" u8 D_00633110__001F700C __asm__("D_00633110");
extern "C" s32 func_001EB8D0__001F700C(s32, s32, s32, s32) __asm__("func_001EB8D0");

extern "C" s32 func_001F700C(s32 param_1, s32 arg1, s32 arg2, s32 arg3) {
  bool bVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  u32 uVar11;
  u32 uVar12;
  u32 uVar13;
  int iVar14;
  
  func_001EB8D0__001F700C(param_1, arg1, arg2, arg3);
  iVar14 = (int)param_1;
  *(u8 *)(iVar14 + 0x17c) = 0;
  bVar1 = D_005E1CB8__001F700C == 0;
  *(u8 **)(iVar14 + 0x10) = &D_00633110__001F700C;
  if (bVar1) {
    *(u32 *)(*(int *)(iVar14 + 0xe8) + 0x34) = 0;
    uVar4 = D_00632C80__001F700C;
    uVar3 = D_00632C7C__001F700C;
    uVar2 = D_00632C78__001F700C;
    **(u32 **)(iVar14 + 0xe8) = D_00632C78__001F700C;
    uVar8 = D_00632C90__001F700C;
    uVar6 = D_00632C88__001F700C;
    uVar5 = D_00632C84__001F700C;
    *(u32 *)(*(int *)(iVar14 + 0xe8) + 0x18) = uVar3;
    uVar10 = D_00632C98__001F700C;
    uVar7 = D_00632C8C__001F700C;
    *(u32 *)(*(int *)(iVar14 + 0xe8) + 0x20) = uVar3;
    uVar9 = D_00632C94__001F700C;
    *(u32 *)(*(int *)(iVar14 + 0xe8) + 0x28) = uVar2;
    uVar12 = D_00632CA8__001F700C;
    uVar11 = D_00632CA0__001F700C;
    uVar2 = D_00632C9C__001F700C;
    *(u32 *)(*(int *)(iVar14 + 0xe8) + 0x14) = uVar3;
    uVar3 = D_00632CA4__001F700C;
    *(u32 *)(*(int *)(iVar14 + 0xe8) + 0x2c) = uVar4;
    uVar4 = D_00632CAC__001F700C;
    *(u32 *)(*(int *)(iVar14 + 0xf4) + 0x34) = 0;
    uVar13 = D_00632CB0__001F700C;
    **(u32 **)(iVar14 + 0xf4) = 0;
    *(u32 *)(*(int *)(iVar14 + 0xf4) + 4) = 0;
    *(u32 *)(*(int *)(iVar14 + 0xf4) + 0x2c) = uVar5;
    *(u32 *)(*(int *)(iVar14 + 0xf4) + 0x28) = uVar6;
    *(u32 *)(*(int *)(iVar14 + 0xf4) + 0x14) = uVar7;
    *(u32 *)(*(int *)(iVar14 + 0xf4) + 0x20) = uVar7;
    *(u32 *)(*(int *)(iVar14 + 0xf4) + 0x18) = uVar5;
    *(u32 *)(*(int *)(iVar14 + 0xf0) + 0x34) = 0;
    **(u32 **)(iVar14 + 0xf0) = uVar8;
    *(u32 *)(*(int *)(iVar14 + 0xf0) + 4) = uVar8;
    *(u32 *)(*(int *)(iVar14 + 0xf0) + 0x2c) = uVar9;
    *(u32 *)(*(int *)(iVar14 + 0xf0) + 0x28) = uVar5;
    *(u32 *)(*(int *)(iVar14 + 0xf0) + 0x14) = uVar10;
    *(u32 *)(*(int *)(iVar14 + 0xf0) + 0x20) = uVar10;
    *(u32 *)(*(int *)(iVar14 + 0xf0) + 0x18) = uVar2;
    *(u32 *)(*(int *)(iVar14 + 0xf8) + 0x34) = 0;
    **(u32 **)(iVar14 + 0xf8) = uVar6;
    *(u32 *)(*(int *)(iVar14 + 0xf8) + 4) = uVar6;
    *(u32 *)(*(int *)(iVar14 + 0xf8) + 0x2c) = uVar10;
    *(u32 *)(*(int *)(iVar14 + 0xf8) + 0x28) = uVar7;
    *(u32 *)(*(int *)(iVar14 + 0xf8) + 0x14) = uVar11;
    *(u32 *)(*(int *)(iVar14 + 0xf8) + 0x20) = uVar11;
    *(u32 *)(*(int *)(iVar14 + 0xf8) + 0x18) = uVar10;
    *(u32 *)(iVar14 + 0x160) = 4;
    *(u32 *)(iVar14 + 0x110) = uVar3;
    *(u32 *)(*(int *)(iVar14 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar14 + 0x100) + 0x50) & 0xfffffffb;
    *(u32 *)(*(int *)(iVar14 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar14 + 0x100) + 0x50) & 0xfffffffe;
    *(u32 *)(*(int *)(iVar14 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar14 + 0x100) + 0x50) & 0xfffffffd;
    *(u32 *)(*(int *)(iVar14 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar14 + 0x100) + 0x50) & 0xffffffdf;
    *(u32 *)(iVar14 + 0x11c) = uVar7;
    *(u32 *)(iVar14 + 0x120) = uVar6;
    *(u32 *)(iVar14 + 0x16c) = uVar12;
    *(u32 *)(iVar14 + 0x170) = uVar4;
    *(u32 *)(iVar14 + 0x174) = uVar13;
    *(u8 *)(iVar14 + 0x17c) = 0;
    *(u32 *)(iVar14 + 0x168) = 0;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F700C);
#endif

extern "C" M2C_UNK func_001EBC44__001F7274(void *, s32) __asm__("func_001EBC44");
extern "C" M2C_UNK D_00633110__001F7274 __asm__("D_00633110");

extern "C" void func_001F7274(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633110__001F7274;
    func_001EBC44__001F7274(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 465/465 seeds, cover 0.98; arm 24/24 states, cover 0.90 */
/* m2c --context */
extern "C" s32 func_00159BD0__001F729C(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159CD4__001F729C(void *) __asm__("func_00159CD4");
extern "C" s32 func_00302E54__001F729C(void *) __asm__("func_00302E54");
extern "C" void func_003FC198__001F729C(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001F729C(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" M2C_UNK func_0030AD58__001F729C(void *) __asm__("func_0030AD58");
extern "C" s32 func_0058E6C8__001F729C() __asm__("func_0058E6C8");
extern "C" s32 D_005E05B0__001F729C __asm__("D_005E05B0");
extern "C" M2C_UNK D_00681F40__001F729C __asm__("D_00681F40");
extern "C" M2C_UNK D_00681F50__001F729C __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001F729C __asm__("D_00681F60");

extern "C" s32 *func_001F729C(void *arg0, void *arg1, void *arg2, void *arg3, f32 fparg0, f32 fparg1) {
    u8 _sm2f[0xE0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    s32 &sp6C = *(s32 *)(_sm2f + 0x6C);
    s8 &sp70 = *(s8 *)(_sm2f + 0x70);
    s8 &sp71 = *(s8 *)(_sm2f + 0x71);
    s8 &sp72 = *(s8 *)(_sm2f + 0x72);
    s8 &sp73 = *(s8 *)(_sm2f + 0x73);
    s32 &sp78 = *(s32 *)(_sm2f + 0x78);
    s32 &sp7C = *(s32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 &spB4 = *(f32 *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    sp0 = M2C_FIELD(arg2, f32 *, 0);
    sp4 = M2C_FIELD(arg2, f32 *, 4);
    sp8 = M2C_FIELD(arg2, f32 *, 8);
    if (arg3 != NULL) {
        temp_3 = M2C_FIELD(arg3, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x22C)((void *)arg3 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
            temp_3_2 = M2C_FIELD(arg3, void **, 0);
            if (func_00302E54__001F729C(M2C_FIELD(temp_3_2, void *(**)(void *), 0x234)((void *)arg3 + M2C_FIELD(temp_3_2, s16 *, 0x230))) != 0) {
                if (M2C_FIELD(arg3, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001F729C(arg3);
                }
                sp4 = M2C_FIELD(M2C_FIELD(arg3, void **, 0x30), f32 *, 0x34);
            } else {
                goto block_6;
            }
        } else {
            goto block_7;
        }
    } else {
block_6:
block_7:
        temp_f2 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F40__001F729C; sm2_s; }), f32 *, 0) * 51.0f;
        temp_f3 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F40__001F729C; sm2_s; }), f32 *, 8) * 51.0f;
        temp_f1 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F40__001F729C; sm2_s; }), f32 *, 4) * 51.0f;
        temp_f7 = sp0 - temp_f2;
        temp_f6 = sp4 - temp_f1;
        temp_f8 = sp8 - temp_f3;
        sp18 = sp8;
        sp10 = sp0;
        sp14 = sp4;
        sp1C = temp_f7;
        sp20 = temp_f6;
        sp24 = temp_f8;
        sp90 = temp_f2;
        sp94 = temp_f1;
        sp98 = temp_f3;
        sp80 = temp_f7;
        sp84 = temp_f6;
        sp88 = temp_f8;
        sp72 = 0;
        sp73 = 0;
        sp70 = 0;
        sp71 = 0;
        sp68 = 0;
        sp6C = 0;
        sp5C = 0.0f;
        sp34 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 0);
        sp38 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 4);
        sp3C = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 8);
        sp28 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 0);
        sp2C = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 4);
        sp40 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 0);
        sp44 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 4);
        sp48 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 8);
        sp4C = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 0);
        sp50 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 4);
        sp54 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 8);
        sp30 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 8);
        sp60 = 0.0f;
        sp58 = 0.0f;
        if (func_003FC2C8__001F729C(&sp10, D_005E05B0__001F729C, 0, NULL) != 0) {
            temp_f0 = sp28 + sp34;
            temp_f1_2 = sp2C + sp38;
            temp_f2_2 = sp30 + sp3C;
            spA0 = sp34;
            spA4 = sp38;
            spA8 = sp3C;
            sp0 = temp_f0;
            sp4 = temp_f1_2;
            sp8 = temp_f2_2;
            sp80 = temp_f0;
            sp84 = temp_f1_2;
            sp88 = temp_f2_2;
        } else {
            sp4 = M2C_FIELD(func_00159BD0__001F729C(arg1), f32 *, 4);
        }
        func_003FC198__001F729C((s32) &sp10);
    }
    temp_f20 = ((f32) func_0058E6C8__001F729C() * 9.313226e-10f) - 1.0f;
    temp_f0_2 = (f32) func_0058E6C8__001F729C();
    sp10 = temp_f20;
    sp14 = 0.0f;
    temp_f0_3 = (temp_f0_2 * 9.313226e-10f) - 1.0f;
    sp18 = temp_f0_3;
    if (((temp_f20 * temp_f20) + (temp_f0_3 * temp_f0_3)) < 9.999999e-9f) {
        temp_2 = func_00159CD4__001F729C(arg1);
        sp10 = M2C_FIELD(temp_2, f32 *, 0);
        sp14 = M2C_FIELD(temp_2, f32 *, 4);
        sp18 = M2C_FIELD(temp_2, f32 *, 8);
    }
    temp_f3_2 = (sp10 * sp10) + (sp14 * sp14) + (sp18 * sp18);
    if (temp_f3_2 > 9.9999994e-11f) {
        temp_f0_4 = 1.0f / sqrtf(temp_f3_2);
        sp18 *= temp_f0_4;
        sp10 *= temp_f0_4;
        sp14 *= temp_f0_4;
    }
    temp_f0_5 = (f32) func_0058E6C8__001F729C();
    (*(s8 *) ((s8 *) &sp80 + 0x2)) = 0;
    (*(s8 *) ((s8 *) &sp80 + 0x3)) = 0;
    sp20 = sp0;
    sp80 = 0;
    sp24 = sp4;
    sp28 = sp8;
    temp_f20_2 = fparg0 + ((fparg1 - fparg0) * (temp_f0_5 * 4.656613e-10f));
    (*(s8 *) ((s8 *) &sp80 + 0x1)) = 0;
    sp78 = 0;
    sp7C = 0;
    sp6C = 0;
    temp_f0_6 = temp_f20_2 + 1.5f;
    temp_f4 = temp_f0_6 * sp18;
    temp_f6_2 = temp_f0_6 * sp10;
    temp_f1_3 = sp8 + temp_f4;
    temp_f0_7 = temp_f0_6 * sp14;
    temp_f5 = sp0 + temp_f6_2;
    spC8 = temp_f4;
    sp34 = temp_f1_3;
    temp_f3_3 = sp4 + temp_f0_7;
    spB8 = temp_f1_3;
    spC0 = temp_f6_2;
    spC4 = temp_f0_7;
    sp2C = temp_f5;
    sp30 = temp_f3_3;
    spB0 = temp_f5;
    spB4 = temp_f3_3;
    sp48 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 4);
    sp44 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 0);
    sp4C = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 8);
    sp38 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 0);
    sp3C = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 4);
    sp50 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 0);
    sp54 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 4);
    sp58 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 8);
    sp5C = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 0);
    sp60 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 4);
    sp64 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F50__001F729C; sm2_s; }), f32 *, 8);
    sp40 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00681F60__001F729C; sm2_s; }), f32 *, 8);
    sp70 = 0;
    sp68 = 0;
    if (func_003FC2C8__001F729C(&sp20, D_005E05B0__001F729C, 0, NULL) != 0) {
        temp_f0_8 = sp44 * 1.5f;
        temp_f1_4 = sp48 * 1.5f;
        temp_f4_2 = sp4C * 1.5f;
        spB0 = temp_f0_8;
        spB4 = temp_f1_4;
        spB8 = temp_f4_2;
        M2C_FIELD(arg0, f32 *, 0) = (f32) (sp38 + temp_f0_8);
        M2C_FIELD(arg0, f32 *, 4) = (f32) (sp3C + temp_f1_4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) (sp40 + temp_f4_2);
        func_003FC198__001F729C((s32) &sp20);
    } else {
        temp_f0_9 = temp_f20_2 * sp10;
        temp_f1_5 = temp_f20_2 * sp14;
        temp_f4_3 = temp_f20_2 * sp18;
        spB0 = temp_f0_9;
        spB4 = temp_f1_5;
        spB8 = temp_f4_3;
        M2C_FIELD(arg0, f32 *, 0) = (f32) (sp0 + temp_f0_9);
        M2C_FIELD(arg0, f32 *, 4) = (f32) (sp4 + temp_f1_5);
        M2C_FIELD(arg0, f32 *, 8) = (f32) (sp8 + temp_f4_3);
        func_003FC198__001F729C((s32) &sp20);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F729C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 1.00 */
extern "C" M2C_UNK func_00121270__001F77E0(s32, M2C_UNK) __asm__("func_00121270");
extern "C" s32 func_00121CD0__001F77E0(s32, void *) __asm__("func_00121CD0");
extern "C" M2C_UNK func_001EC830__001F77E0(void *, s32) __asm__("func_001EC830");
extern "C" M2C_UNK func_003B239C__001F77E0(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__001F77E0(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632CD0__001F77E0 __asm__("D_00632CD0");

extern "C" void func_001F77E0(void *arg0, s32 parg1) {
    s64 sp[4];
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *);
    s32 temp_17;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    func_001EC830__001F77E0(arg0, (s32)parg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = (s32 (*)(void *, int)) (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x9C));
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x98), temp_5) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
        temp_3_4 = *temp_2_2;
        temp_5_2 = (s32 (*)(void *, int)) (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x9C));
        func_00121270__001F77E0(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x98), temp_5_2), 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x168) == 0) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
        temp_3_6 = *temp_2_3;
        temp_5_3 = M2C_FIELD(temp_3_6, s32 (**)(void *), 0x9C);
        temp_17 = temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x98));
        func_003B239C__001F77E0(sp);
        func_003B2608__001F77E0(sp, &D_00632CD0__001F77E0, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x168) = func_00121CD0__001F77E0(temp_17, sp);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F77E0);
#endif

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_001F78E0(void) {
    func_001ECDF4();
}

/* m2c --context */
struct func_001F78FC_V1B { char pad[16]; };
struct func_001F78FC_V1 : func_001F78FC_V1B {  virtual s32 f(s32); };
extern "C" s32 func_001F78FC(void *arg0) {
    s32 var_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        var_2 = 0;
        if (((func_001F78FC_V1 *)arg0)->f(M2C_FIELD(arg0, s32 *, 0x178)) != 0) {
            goto block_2;
        }
    } else {
block_2:
        var_2 = 1;
    }
    return var_2;
}
