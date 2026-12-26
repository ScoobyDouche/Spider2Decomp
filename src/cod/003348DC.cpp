#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" void func_001395AC__003348DC(void *, s32) __asm__("func_001395AC");
extern "C" u8 **func_00139810__003348DC(s32) __asm__("func_00139810");
extern "C" void func_002F8A14__003348DC(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" s32 func_002F97D4__003348DC(void *, s32, s32, f32) __asm__("func_002F97D4");
extern "C" void func_002FFD34__003348DC(void *, f32) __asm__("func_002FFD34");
extern "C" void func_0030AD58__003348DC(void *) __asm__("func_0030AD58");
extern "C" void func_0033472C__003348DC(void *, void *, void *, void *) __asm__("func_0033472C");
extern "C" void func_0033822C__003348DC(void *, s32, void *, void *, void *, void *, void *, void *, s32, s32) __asm__("func_0033822C");
extern "C" void func_0033A688__003348DC(void *, void *, void *, f32) __asm__("func_0033A688");
extern "C" void func_0033D5B8__003348DC(void *) __asm__("func_0033D5B8");
extern "C" void func_003B2608__003348DC(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 D_00647668__003348DC[] __asm__("D_00647668");
extern "C" f32 D_00649DB0__003348DC __asm__("D_00649DB0");
extern "C" f32 D_00649DB4__003348DC __asm__("D_00649DB4");
extern "C" f32 D_00649DB8__003348DC __asm__("D_00649DB8");
extern "C" u8 *D_00680600__003348DC[] __asm__("D_00680600");
extern "C" f32 D_006852A8__003348DC[] __asm__("D_006852A8");
extern "C" f32 D_006852C8__k[] __asm__("D_006852C8");

static inline u8 *call_003348DC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline f32 *place_003348DC(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__003348DC(o);
    return *(f32 **)(o + 0x30) + 12;
}
static inline void put_003348DC(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void mul_003348DC(f32 *to, f32 *from, f32 k) {
    f32 x = from[0] * k, y = from[1] * k, z = from[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a blast with sides set leaves its owner's friends alone */
static inline s32 spares_003348DC(u8 *self, u8 *o) {
    u8 *a, *b;
    if (!(*(u8 *)(self + 0x11D) >> 7)) return 0;
    if (call_003348DC(self, 0x5F0) == 0) return 0;
    if (call_003348DC(call_003348DC(self, 0x5F0), 0x208) == 0) return 0;
    if (call_003348DC(o, 0x208) == 0) return 0;
    a = call_003348DC(call_003348DC(self, 0x5F0), 0x210);
    b = call_003348DC(o, 0x210);
    if (*(u8 *)(a + 0x24) == (*(u32 *)(b + 0x24) & 0xFF) && *(u8 *)(a + 0x24) != 0) return 1;
    return (*(u32 *)(a + 0x28) & 0xFFFFFF00 & *(u32 *)(b + 0x24)) == 0;
}
static inline void effect_003348DC(u8 *self, s32 which, void *at, void *dir, u8 *target, u8 *on, s32 how) {
    func_0033822C__003348DC(self + which, 0, at, dir, self, target, on, D_006852C8__k, how, 1);
}
static inline s32 loud_003348DC(u8 *self) { return *(s8 *)(self + 0x3B2) != 0 || (*(s32 *)(self + 0x11C) & 0x800); }

/* a shot has struck something: hurt it, or everything around when it explodes */
extern "C" void func_003348DC(u8 *self, u8 *shot, u8 *target, f32 *at, void *way) {
    struct {
        union {
            f32 v[4];
            u8 **list[4];
        } a;
        f32 dir[4];
        f32 push[12];
        f32 key[8];
    } f __attribute__((aligned(16)));
    u8 **n, **m, **end, *o, *hit;
    f32 *p, *q;
    f32 n2;
    s32 flags, heavy, was, rough, hurt;

    if (shot != 0) {
        if (*(f32 *)(self + 0x338) <= 0.0f) {
            if (target != 0 && call_003348DC(target, 0x218) != 0) {
                p = place_003348DC(target);
                q = place_003348DC(shot);
                f.a.v[0] = p[0] - q[0];
                f.a.v[1] = p[1] - q[1];
                f.a.v[2] = p[2] - q[2];
                n2 = f.a.v[0] * f.a.v[0] + f.a.v[1] * f.a.v[1] + f.a.v[2] * f.a.v[2];
                if (D_00649DB0__003348DC < n2) mul_003348DC(f.a.v, f.a.v, EE_RSQRT(D_00649DB4__003348DC, n2));
                was = heavy = (*(s32 *)(target + 8) & 0x4000) != 0;
                flags = *(s32 *)(self + 0x11C);
                rough = 0;
                if (!(flags & 0x800)) {
                    if (!(flags & 0x1000) && *(s32 *)(self + 0x158) != 1) rough = 1;
                    else if (*(s32 *)(self + 0x3B8) >= 2 && !(0.0f < *(f32 *)(self + 0x338))) rough = 1;
                }
                if (rough) {
                    func_0033472C__003348DC(self, target, at, f.a.v);
                } else if ((call_003348DC(self, 0x5F0) == 0 || call_003348DC(self, 0x5F0) != target) &&
                           !spares_003348DC(self, target)) {
                    if (call_003348DC(target, 0x218) != 0) {
                        hit = call_003348DC(target, 0x220);
                        func_003B2608__003348DC(f.dir, D_00647668__003348DC, 1);
                        func_002F8A14__003348DC(hit, self, *(s32 *)(self + 0x12C), 5, at, f.a.v, 0, f.dir, D_006852C8__k);
                        heavy = *(s8 *)(call_003348DC(target, 0x220) + 0xAA) != 0 ? 1 : was;
                    }
                    func_0033A688__003348DC(target, at, f.a.v, *(f32 *)(self + 0x140));
                }
                effect_003348DC(self, heavy ? 0x200 : 0x2D0, at, way, target, 0, 1);
            } else if (loud_003348DC(self)) {
                effect_003348DC(self, 0x200, at, way, target, 0, 1);
                effect_003348DC(self, 0x268, at, way, target, target, 0);
            }
        } else {
            effect_003348DC(self, 0x200, at, way, target, 0, 1);
            if (loud_003348DC(self)) effect_003348DC(self, 0x268, at, way, target, target, 0);
            f.a.list[1] = 0;
            n = func_00139810__003348DC(12);
            n[0] = (u8 *)n;
            n[1] = (u8 *)n;
            f.a.list[1] = n;
            func_0033D5B8__003348DC(&f);
            if (func_002F97D4__003348DC(at, 3, 1, *(f32 *)(self + 0x338)) > 0) {
                end = *(u8 ***)(D_00680600__003348DC[1] + 4);
                for (n = (u8 **)end[0]; n != end; n = (u8 **)n[0]) {
                    o = *(u8 **)(n[2] + 4);
                    if (o == 0 || !(*(s32 *)(o + 4) & 0x200) || (*(s32 *)(o + 4) & 0x20000)) continue;
                    if (call_003348DC(o, 0x218) == 0 || call_003348DC(o, 0x80) == 0) continue;
                    u8 **tail = f.a.list[1];
                    m = func_00139810__003348DC(12);
                    m[2] = o;
                    m[0] = (u8 *)tail;
                    m[1] = tail[1];
                    *(u8 ***)tail[1] = m;
                    tail[1] = (u8 *)m;
                    *(u8 ***)f.key = m;                      /* the original leaves it in this slot */
                }
            }
            for (n = (u8 **)f.a.list[1][0]; n != f.a.list[1]; n = (u8 **)n[0]) {
                o = n[2];
                p = place_003348DC(o);
                f.dir[0] = p[0] - at[0];
                f.dir[1] = p[1] - at[1];
                f.dir[2] = p[2] - at[2];
                n2 = f.dir[0] * f.dir[0] + f.dir[1] * f.dir[1] + f.dir[2] * f.dir[2];
                if (D_00649DB8__003348DC < n2) mul_003348DC(f.dir, f.dir, EE_RSQRT(D_00649DB4__003348DC, n2));
                else put_003348DC(f.dir, D_006852A8__003348DC);
                if (o == call_003348DC(self, 0x5F0) || spares_003348DC(self, o)) continue;
                put_003348DC(f.push, D_006852C8__k);
                if (0.0f < *(f32 *)(self + 0x140)) {
                    mul_003348DC(f.push, f.dir, *(f32 *)(self + 0x140));
                    put_003348DC(f.key, f.push);
                    if (call_003348DC(o, 0x228) != 0) func_002FFD34__003348DC(call_003348DC(o, 0x230), D_00649DB4__003348DC);
                }
                hit = call_003348DC(o, 0x220);
                p = place_003348DC(o);
                func_003B2608__003348DC(f.key, D_00647668__003348DC, 1);
                n2 = (f32)*(s32 *)(self + 0x12C);
                if (o == target) n2 = n2 * *(f32 *)(self + 0x33C);
                hurt = (s32)n2;
                func_002F8A14__003348DC(hit, self, hurt, 6, p, f.dir, 0, f.key, f.push);
            }
            func_0033D5B8__003348DC(&f);
            if (f.a.list[1] != 0) func_001395AC__003348DC(f.a.list[1], 12);
        }
    }
    *(u8 *)(self + 0x3B2) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_003348DC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_003352B8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0033BA8C__003366CC(void *, s32) __asm__("func_0033BA8C");
extern "C" M2C_UNK func_003352B8__003366CC(void *, s32) __asm__("func_003352B8");

extern "C" void func_003366CC(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_3;
    s32 temp_4;
    void *temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x118);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x11C);
    temp_17 = (temp_3 != 0) ? temp_3 : arg1;
    if (temp_4 & 0x1000) {
        if (temp_4 & 0x2000) {
            temp_2 = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(temp_2, void (**)(void *), 0x62C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x628));
            return;
        }
        goto block_4;
    }
block_4:
    func_003352B8__003366CC(arg0, temp_17);
    func_0033BA8C__003366CC(arg0, temp_17);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_003366CC);
#endif

/* m2c --context */
extern "C" void func_0033256C__0033674C(void *) __asm__("func_0033256C");
extern "C" void func_00338AB4__0033674C(void *) __asm__("func_00338AB4");
extern "C" void func_0033674C(void *arg0) {
    void *temp_16;

    temp_16 = arg0 + 0x198;
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) & ~0x2000);
    M2C_FIELD(temp_16, s16 *, 0x5E) = 0;
    M2C_FIELD(arg0, s16 *, 0x25E) = 0;
    M2C_FIELD(arg0, s16 *, 0x32E) = 0;
    func_0033256C__0033674C(arg0 + 0x344);
    func_00338AB4__0033674C(temp_16);
}

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_0033679C);

/* m2c --context */
extern "C" void func_003325AC__0033765C(void *, s32, s32) __asm__("func_003325AC");
extern "C" s32 * func_003376BC__0033765C(void *, void *) __asm__("func_003376BC");
extern "C" M2C_UNK func_00338B3C__0033765C(void *, s32) __asm__("func_00338B3C");

extern "C" void func_0033765C(void *arg0) {
    s64 sp[2];
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x11C);
    if (temp_3 & 0x1000) {
        if (temp_3 & 0x2000) {
            func_003376BC__0033765C(sp, arg0);
            func_003325AC__0033765C(arg0 + 0x344, (s32) sp, (s32) (arg0 + 0x164));
            func_00338B3C__0033765C(arg0 + 0x198, M2C_FIELD(arg0, s32 *, 0x118));
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
extern "C" M2C_UNK func_0030AD58__003376BC(void *) __asm__("func_0030AD58");
extern "C" void *func_00339458__003376BC(void *) __asm__("func_00339458");
extern "C" M2C_UNK func_00449214__003376BC(f32 *, void *, void *) __asm__("func_00449214");
extern "C" M2C_UNK D_006852C8__003376BC __asm__("D_006852C8");

extern "C" void *func_003376BC(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 var_3;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *var_2;

    temp_2 = func_00339458__003376BC(arg1);
    if (temp_2 != NULL) {
        if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
            var_2 = M2C_FIELD(temp_2, void **, 0x30);
        } else {
            func_0030AD58__003376BC(temp_2);
            var_2 = M2C_FIELD(temp_2, void **, 0x30);
        }
    } else {
        temp_16 = M2C_FIELD(arg1, void **, 0x118);
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__003376BC(temp_16);
        }
        var_2 = M2C_FIELD(temp_16, void **, 0x30);
    }
    spv0.x = M2C_FIELD(var_2, f32 *, 0x30);
    temp_2_2 = var_2 + 0x30;
    spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x17C);
    temp_2_3 = arg1 + 0x17C;
    spv10.x = temp_f2;
    var_3 = 0;
    spv10.y = M2C_FIELD(temp_2_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_2_3, f32 *, 8);
    if ((temp_f2 != M2C_FIELD(&D_006852C8__003376BC, f32 *, 0)) || (M2C_FIELD(temp_2_3, f32 *, 4) != M2C_FIELD(&D_006852C8__003376BC, f32 *, 4)) || (M2C_FIELD(temp_2_3, f32 *, 8) != M2C_FIELD(&D_006852C8__003376BC, f32 *, 8))) {
        var_3 = 1;
    }
    if ((var_3 != 0) && (temp_2 != NULL)) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003376BC(temp_2);
        }
        func_00449214__003376BC(&spv20.x, M2C_FIELD(temp_2, void **, 0x30), temp_2_3);
        spv10.x = spv20.x;
        spv10.y = spv20.y;
        spv10.z = spv20.z;
    }
    temp_f2_2 = spv0.x + spv10.x;
    temp_f0 = spv0.y + spv10.y;
    temp_f1 = spv0.z + spv10.z;
    M2C_FIELD(arg0, f32 *, 0) = temp_f2_2;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    M2C_FIELD(arg0, f32 *, 8) = temp_f1;
    spv20.x = temp_f2_2;
    spv20.y = temp_f0;
    spv20.z = temp_f1;
    spv0.x = temp_f2_2;
    spv0.y = temp_f0;
    spv0.z = temp_f1;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_003376BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
extern "C" M2C_UNK func_0030AD58__0033786C(...) __asm__("func_0030AD58");
extern "C" void *func_00339458__0033786C(void *) __asm__("func_00339458");
extern "C" M2C_UNK func_00449214__0033786C(f32 *, void *, f32 *) __asm__("func_00449214");
extern "C" M2C_UNK D_006852C8__0033786C __asm__("D_006852C8");

extern "C" void *func_0033786C(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 var_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *var_2;

    temp_2 = func_00339458__0033786C(arg1);
    if (temp_2 != NULL) {
        if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
            var_2 = M2C_FIELD(temp_2, void **, 0x30);
        } else {
            func_0030AD58__0033786C(temp_2);
            var_2 = M2C_FIELD(temp_2, void **, 0x30);
        }
    } else {
        temp_16 = M2C_FIELD(arg1, void **, 0x118);
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__0033786C(temp_16);
        }
        var_2 = M2C_FIELD(temp_16, void **, 0x30);
    }
    spv0.x = M2C_FIELD(var_2, f32 *, 0x30);
    temp_2_2 = var_2 + 0x30;
    spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x37C);
    temp_3 = arg1 + 0x37C;
    spv10.x = temp_f1;
    var_5 = 0;
    temp_f2 = M2C_FIELD(temp_3, f32 *, 4);
    spv10.y = temp_f2;
    temp_f1_2 = M2C_FIELD(temp_3, f32 *, 8);
    spv10.z = temp_f1_2;
    if ((temp_f1 != M2C_FIELD(&D_006852C8__0033786C, f32 *, 0)) || (temp_f2 != M2C_FIELD(&D_006852C8__0033786C, f32 *, 4)) || (temp_f1_2 != M2C_FIELD(&D_006852C8__0033786C, f32 *, 8))) {
        var_5 = 1;
    }
    if ((var_5 != 0) && (temp_2 != NULL)) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0033786C(temp_2, var_5);
        }
        func_00449214__0033786C(&spv20.x, M2C_FIELD(temp_2, void **, 0x30), &spv10.x);
        spv10.x = spv20.x;
        spv10.y = spv20.y;
        spv10.z = spv20.z;
    }
    temp_f2_2 = spv0.x + spv10.x;
    temp_f0 = spv0.y + spv10.y;
    temp_f1_3 = spv0.z + spv10.z;
    M2C_FIELD(arg0, f32 *, 0) = temp_f2_2;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    M2C_FIELD(arg0, f32 *, 8) = temp_f1_3;
    spv20.x = temp_f2_2;
    spv20.y = temp_f0;
    spv20.z = temp_f1_3;
    spv0.x = temp_f2_2;
    spv0.y = temp_f0;
    spv0.z = temp_f1_3;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_0033786C);
#endif

extern "C" s32 func_0040FE04__00337A10(void *) __asm__("func_0040FE04");
struct N_337A10 { N_337A10 *next, *prev; char *data; };
struct It_337A10 { N_337A10 *n; It_337A10(N_337A10 *x) : n(x) {} It_337A10(const It_337A10 &o) : n(o.n) {} It_337A10 &operator--() { n = n->prev; return *this; } char *&operator*() const { return n->data; } };
struct L_337A10 { s32 x; N_337A10 *h; It_337A10 end() { return h; } bool empty() const { return h->next == h; } char *&back() { It_337A10 t = end(); return *--t; } };
struct S_337A10 { char pad[0x11C]; s32 flags; char p2[0x3AC - 0x120]; L_337A10 *l; };
extern "C" s32 func_00337A10(S_337A10 *s) {
    if (s->flags & 0x800) {
        if (!s->l->empty()) return func_0040FE04__00337A10(s->l->back() + 4);
    }
    return 0;
}

extern "C" M2C_UNK func_0033200C__00337A68(void *, M2C_UNK, void *, void *, void *, M2C_UNK) __asm__("func_0033200C");
extern "C" M2C_UNK func_003376BC__00337A68(void *, void *) __asm__("func_003376BC");

extern "C" void func_00337A68(void *arg0) {
    s64 sp[2];
    if ((M2C_FIELD(arg0, s32 *, 0x118) != 0) && (M2C_FIELD(arg0, u8 *, 0x11D) & 1)) {
        func_003376BC__00337A68(sp, arg0);
        func_0033200C__00337A68(arg0 + 0x378, 1, sp, arg0 + 0x164, arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) | 0x400);
}

extern "C" void func_0033256C__00337AD4(s32) __asm__("func_0033256C");

extern "C" void func_00337AD4(void *arg0) {
    func_0033256C__00337AD4(arg0 + 0x378);
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) & ~0x400);
}

extern "C" M2C_UNK func_003325AC__00337B0C(s32, void *, s32) __asm__("func_003325AC");
extern "C" M2C_UNK func_0033786C__00337B0C(void *, s32) __asm__("func_0033786C");

extern "C" void func_00337B0C(s32 arg0) {
    s64 sp[2];
    func_0033786C__00337B0C(sp, arg0);
    func_003325AC__00337B0C(arg0 + 0x378, sp, arg0 + 0x164);
}

/* ghidra */
typedef void code(...);
extern "C" void func_00337AD4__00337B48(void *) __asm__("func_00337AD4");
extern "C" void func_003394F8__00337B48(s32, s32) __asm__("func_003394F8");

extern "C" void func_00337B48(s32 param_1, s32 arg1) {
  int iVar1;
  
  func_003394F8__00337B48(param_1, arg1);
  func_00337AD4__00337B48(param_1);
  iVar1 = *(int *)param_1;
  (**(code **)(iVar1 + 0x62c))((int)(int *)param_1 + (int)*(short *)(iVar1 + 0x628));
  return;
}

/* m2c --context */
extern "C" void func_00339724__00337B88(void *, s32) __asm__("func_00339724");
extern "C" void func_00337B88(void *arg0, s32 arg1) {
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x11C) & 1) {
        goto block_2;
    }
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *), 0x62C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x628));
block_2:
    func_00339724__00337B88(arg0, arg1);
    return;
}

/* m2c --context */
extern "C" void func_00337AD4__00337BE4(void *) __asm__("func_00337AD4");
extern "C" void func_00339958__00337BE4(void *) __asm__("func_00339958");
extern "C" void func_00337BE4(void *arg0) {
    void *temp_2;

    func_00339958__00337BE4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x11C) & 1) {
        func_00337AD4__00337BE4(arg0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *), 0x62C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x628));
}

/* m2c --context */
extern "C" void func_00337A68__00337C34(void *) __asm__("func_00337A68");
extern "C" void func_003399B4__00337C34(void *) __asm__("func_003399B4");
extern "C" void func_00337C34(void *arg0) {
    void *temp_2;

    func_003399B4__00337C34(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x11C) & 1) {
        func_00337A68__00337C34(arg0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *), 0x62C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x628));
}

extern "C" M2C_UNK func_0040FD8C(s32);

extern "C" void func_00337C84(s32 arg0) {
    func_0040FD8C(arg0 + 0x160);
}

/* m2c --context */
extern "C" void func_00337A68__00337CA0(void *) __asm__("func_00337A68");
extern "C" void func_00337AD4__00337CA0(void *) __asm__("func_00337AD4");
extern "C" void func_00339A14__00337CA0(void *, s32) __asm__("func_00339A14");
extern "C" void func_00337CA0(void *arg0, s32 arg1) {
    void *temp_2;

    func_00339A14__00337CA0(arg0, arg1);
    if (M2C_FIELD(arg0, s32 *, 0x11C) & 1) {
        if ((arg1 != 0) && (M2C_FIELD(arg0, s8 *, 0x124) != 0)) {
            func_00337A68__00337CA0(arg0);
        } else {
            func_00337AD4__00337CA0(arg0);
        }
    }
    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *), 0x62C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x628));
}

extern "C" M2C_UNK func_003331A0(s32);
extern "C" M2C_UNK func_00333468(s32);
extern "C" M2C_UNK func_0033A544(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00337D20(s32 arg0) {
    func_00457DD0(arg0 + 0x188, 2);
    func_00333468(arg0);
    func_003331A0(arg0 + 0x344);
    func_003331A0(arg0 + 0x378);
    func_0033A544(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 89/89 seeds, cover 0.99 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00337D6C(...);
extern "C" void func_003331F0__00337D6C(u32 *, s32, s32, s32, s32) __asm__("func_003331F0");
extern "C" void func_003333F0__00337D6C(void *) __asm__("func_003333F0");
extern "C" void func_00339178__00337D6C(s32, s32, s32, s32) __asm__("func_00339178");
extern "C" void func_0033A5C4__00337D6C(void *, s32, s32, void *) __asm__("func_0033A5C4");
extern "C" s32 func_00457A7C__00337D6C(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__00337D6C(s32, s32) __asm__("func_00457E60");

extern "C" void func_00337D6C(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (int)param_1;
  iVar6 = iVar5 + 0x188;
  func_003333F0__00337D6C((void *)param_1);
  if (iVar6 != 0) {
    func_00457A7C__00337D6C(iVar6);
  }
  func_0033A5C4__00337D6C(param_1,param_2,param_3,param_4);
  iVar4 = (int)param_4;
  uVar2 = 4 - (*(u32 *)(iVar4 + 4) & 3);
  if (uVar2 < 4) {
    *(u32 *)(iVar4 + 4) = *(u32 *)(iVar4 + 4) + uVar2;
  }
  iVar1 = **(int **)(iVar4 + 4);
  piVar3 = *(int **)(iVar4 + 4) + 1;
  *(int **)(iVar4 + 4) = piVar3;
  func_00457E60__00337D6C(iVar6,piVar3);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar1;
  func_00339178__00337D6C(iVar5 + 0x198,param_2,iVar5 + 0x198,param_4);
  func_00339178__00337D6C(iVar5 + 0x200,param_2,iVar5 + 0x200,param_4);
  func_00339178__00337D6C(iVar5 + 0x268,param_2,iVar5 + 0x268,param_4);
  func_00339178__00337D6C(iVar5 + 0x2d0,param_2,iVar5 + 0x2d0,param_4);
  func_003331F0__00337D6C(iVar5 + 0x344,param_2,param_1,iVar5 + 0x344,param_4);
  func_003331F0__00337D6C(iVar5 + 0x378,param_2,param_1,iVar5 + 0x378,param_4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337D6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0040FD8C__00337EBC(void *) __asm__("func_0040FD8C");
extern "C" void func_00430ACC__00337EBC(s32, void *) __asm__("func_00430ACC");
extern "C" s32 func_00457AB0__00337EBC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00337EBC(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK func_0058C4C0__00337EBC(s32, s32, M2C_UNK) __asm__("func_0058C4C0");
extern "C" s32 D_005E2710__00337EBC __asm__("D_005E2710");
extern "C" M2C_UNK D_00649DF8__00337EBC __asm__("D_00649DF8");

extern "C" void func_00337EBC(void *arg0) {
    s64 sp[2];
    s32 sp10[4];
    s32 temp_2;

    temp_2 = func_0040FD8C__00337EBC(arg0 + 8);
    if (temp_2 != 0) {
        func_00457AB0__00337EBC((s32) sp, temp_2 + 0x10, -1);
        func_00457AB0__00337EBC((s32) sp10, (s32) &D_00649DF8__00337EBC, -1);
        func_0058C4C0__00337EBC((*(s32 *)((u8 *)sp + 0x0)), sp10[0], 0x400);
        func_00457DD0__00337EBC((s32) sp10, 2);
        func_00457DD0__00337EBC((s32) sp, 2);
        func_00430ACC__00337EBC(D_005E2710__00337EBC + 0xA8, (void *) temp_2);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337EBC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003348DC", D_00649E08);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0030A308__00337F64(void *) __asm__("func_0030A308");
extern "C" void func_003B239C__00337F64(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00337F64(void *, s32) __asm__("func_003B23C4");
extern "C" void *func_0042FB9C__00337F64(s32, M2C_UNK *, void *, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_0042FB9C");
extern "C" void func_00457AB0__00337F64(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00337F64(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 D_005E2710__00337F64 __asm__("D_005E2710");
extern "C" M2C_UNK D_00649E08__00337F64 __asm__("D_00649E08");
extern "C" M2C_UNK D_006853B0__00337F64 __asm__("D_006853B0");

extern "C" void func_00337F64(void *arg0, s32, s32 arg2) {
    s64 sp[4];
    M2C_UNK sp20[4];
    M2C_UNK sp30[4];
    s32 temp_16;
    s32 temp_18;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        temp_16 = func_0030A308__00337F64(arg0);
        func_003B239C__00337F64(sp);
        if ((s32) (temp_16) != (s32) (sp)) {
            func_003B23C4__00337F64(sp, temp_16);
        }
        temp_18 = D_005E2710__00337F64 + 0xA8;
        func_00457AB0__00337F64(sp20, arg2 + 0x20, -1);
        func_00457AB0__00337F64(sp30, &D_00649E08__00337F64, -1);
        temp_16_2 = func_0042FB9C__00337F64(temp_18, sp20, sp, &D_006853B0__00337F64, sp30, 0x81, 0);
        func_00457DD0__00337F64(sp30, 2);
        func_00457DD0__00337F64(sp20, 2);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_16_2, s32 *, 0x38);
        temp_2 = M2C_FIELD(temp_16_2, void **, 0);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x74)(temp_16_2 + M2C_FIELD(temp_2, s16 *, 0x70), 0);
        temp_2_2 = M2C_FIELD(temp_16_2, void **, 0);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C)(temp_16_2 + M2C_FIELD(temp_2_2, s16 *, 0x78), 0, 0);
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, f32 *, 0) = -1.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337F64);
#endif

extern "C" void func_002F0DAC__003380A4(s32) __asm__("func_002F0DAC");

extern "C" void func_003380A4(s32 *arg0) {
    func_002F0DAC__003380A4((s32) ((u8 *)arg0 + 8));
    *arg0 -= 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002F0E38__003380D8(void *, s32, s32, void *, s32) __asm__("func_002F0E38");
extern "C" void func_003380D8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_4;

    temp_4 = arg0 + 8;
    func_002F0E38__003380D8(temp_4, arg1, (s32) temp_4, (void *) arg4, arg2);
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 8);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_003380D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_003C7EF0__0033812C(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0033812C(s32) __asm__("func_003C7F0C");
extern "C" s32 func_0040FD8C__0033812C(void *) __asm__("func_0040FD8C");
extern "C" void func_00430ACC__0033812C(s32, void *) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__0033812C __asm__("D_005E2710");

extern "C" void func_0033812C(void *arg0, s32 arg1) {
    void *sp0;
    void *sp10;
    s32 temp_2_2;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *var_3;

    temp_3 = arg0 + 8;
    if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 8);
        sp0 = temp_4;
        if (temp_4 != NULL) {
            var_3 = temp_4 + (M2C_FIELD(temp_3, u16 *, 4) * 0xC);
        } else {
            var_3 = NULL;
        }
        sp10 = var_3;
        if (sp0 != var_3) {
            do {
                if (M2C_FIELD(sp0, s32 *, 8) != 0) {
                    temp_2_2 = func_0040FD8C__0033812C(sp0 + 8);
                    if (temp_2_2 != 0) {
                        func_00430ACC__0033812C(D_005E2710__0033812C + 0xA8, (void *) temp_2_2);
                    }
                    M2C_FIELD(sp0, s32 *, 8) = 0;
                }
                temp_2 = sp0 + 0xC;
                sp0 = temp_2;
            } while (temp_2 != sp10);
        }
    }
    if (M2C_FIELD(arg0, s8 *, 0xF) == 0) {
        temp_4_2 = M2C_FIELD(arg0, void **, 8);
        if (temp_4_2 != NULL) {
            func_003C7F0C__0033812C((s32) temp_4_2);
        }
    }
    M2C_FIELD((arg0 + 8), s16 *, 4) = 0;
    M2C_FIELD(arg0, void **, 8) = NULL;
    if (arg1 & 1) {
        func_003C7EF0__0033812C((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_0033812C);
#endif
