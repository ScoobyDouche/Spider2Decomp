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

#ifdef NON_MATCHING
/* equivalent: eq 1117/1117 seeds, cover 0.81; arm 77/77 states, cover 0.79 (2 impossible states left out) (drafted by LLM) */
extern "C" u8 D_006852C8__0033679C[] __asm__("D_006852C8");
extern "C" u8 *D_005E2710__0033679C __asm__("D_005E2710");
extern "C" void func_002F9D44__0033679C(void *, void *, void *) __asm__("func_002F9D44");
extern "C" void func_0030AD58__0033679C(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0030B618__0033679C(void *) __asm__("func_0030B618");
extern "C" void *func_003108AC__0033679C(void *) __asm__("func_003108AC");
extern "C" void func_0033472C__0033679C(void *, void *, void *, void *) __asm__("func_0033472C");
extern "C" void func_003376BC__0033679C(void *, void *) __asm__("func_003376BC");
extern "C" void func_0033786C__0033679C(void *, void *) __asm__("func_0033786C");
extern "C" u8 *func_00339458__0033679C(void *) __asm__("func_00339458");
extern "C" void func_0033A458__0033679C(void *, void *) __asm__("func_0033A458");
extern "C" void *func_003E6000__0033679C(void *, void *, void *) __asm__("func_003E6000");
extern "C" s32 func_00439C14__0033679C(void *, void *, void *, s32, void *, void *, void *, void *, s32) __asm__("func_00439C14");
extern "C" void func_00448F88__0033679C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_00449214__0033679C(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__0033679C(void *, void *, f32) __asm__("func_004496C0");
extern "C" s32 func_0044A548__0033679C(void *, void *, f32) __asm__("func_0044A548");
extern "C" s32 func_0058E6C8__0033679C(void) __asm__("func_0058E6C8");

extern "C" void func_0033679C(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, f32 arg4) {
    u64 frame[0x1E];
    u8 *sp = (u8 *)frame;
    void *v18;
    u8 *v16;
    u8 *v23;
    s32 savedFlag1;
    s32 savedFlag2;
    s32 hit1;

    *(f32 *)(sp + 0x50) = *(f32 *)(D_006852C8__0033679C + 0x0);
    *(f32 *)(sp + 0x54) = *(f32 *)(D_006852C8__0033679C + 0x4);
    *(f32 *)(sp + 0x58) = *(f32 *)(D_006852C8__0033679C + 0x8);
    *(u8 **)(sp + 0xD0) = 0;

    v16 = func_00339458__0033679C(arg0);
    if (v16 != 0 && *(s32 *)(v16 + 0x3C) != 0) {
        f32 f3;
        f32 f4;
        f32 f5;
        f32 lenSq;

        if (arg1 != 0) {
            func_003376BC__0033679C(sp + 0x60, arg0);
        } else {
            func_0033786C__0033679C(sp + 0x60, arg0);
        }

        f3 = *(f32 *)(arg2 + 0x0);
        f4 = *(f32 *)(arg2 + 0x4);
        f5 = *(f32 *)(arg2 + 0x8);
        *(f32 *)(sp + 0x10) = *(f32 *)(sp + 0x60);
        *(f32 *)(sp + 0x14) = *(f32 *)(sp + 0x64);
        *(f32 *)(sp + 0x18) = *(f32 *)(sp + 0x68);

        lenSq = f3 * f3 + f4 * f4 + f5 * f5;
        if (0.009999999776f < lenSq) {
            u8 *m;
            f32 mx;
            f32 my;
            f32 mz;

            *(f32 *)(sp + 0x20) = f3;
            *(f32 *)(sp + 0x24) = f4;
            *(f32 *)(sp + 0x28) = f5;
            if ((*(u32 *)(v16 + 0x8) & 0x10000000) != 0) {
                func_0030AD58__0033679C(v16);
            }
            m = *(u8 **)(v16 + 0x30);
            mx = *(f32 *)(m + 0x10);
            my = *(f32 *)(m + 0x14);
            mz = *(f32 *)(m + 0x18);
            *(f32 *)(sp + 0x30) = mx;
            *(f32 *)(sp + 0x34) = my;
            *(f32 *)(sp + 0x38) = mz;
            *(f32 *)(sp + 0x60) = *(f32 *)(sp + 0x20);
            *(f32 *)(sp + 0x64) = *(f32 *)(sp + 0x24);
            *(f32 *)(sp + 0x68) = *(f32 *)(sp + 0x28);
            *(f32 *)(sp + 0x70) = mx;
            *(f32 *)(sp + 0x74) = my;
            *(f32 *)(sp + 0x78) = mz;
            if (func_0044A548__0033679C(sp + 0x60, sp + 0x70, 0.009999999776f) != 0) {
                u8 *m2;
                if ((*(u32 *)(v16 + 0x8) & 0x10000000) != 0) {
                    func_0030AD58__0033679C(v16);
                }
                m2 = *(u8 **)(v16 + 0x30);
                *(f32 *)(sp + 0x30) = *(f32 *)(m2 + 0x0);
                *(f32 *)(sp + 0x34) = *(f32 *)(m2 + 0x4);
                *(f32 *)(sp + 0x38) = *(f32 *)(m2 + 0x8);
            }
            func_00448F88__0033679C(sp + 0x80, sp + 0x30, sp + 0x20, D_006852C8__0033679C);
            *(f32 *)(sp + 0x20) = *(f32 *)(sp + 0x90);
            *(f32 *)(sp + 0x24) = *(f32 *)(sp + 0x94);
            *(f32 *)(sp + 0x28) = *(f32 *)(sp + 0x98);
            *(f32 *)(sp + 0x30) = *(f32 *)(sp + 0xA0);
            *(f32 *)(sp + 0x34) = *(f32 *)(sp + 0xA4);
            *(f32 *)(sp + 0x38) = *(f32 *)(sp + 0xA8);
        } else {
            u8 *m;
            func_0033A458__0033679C(sp + 0x60, arg0);
            *(f32 *)(sp + 0x20) = *(f32 *)(sp + 0x60);
            *(f32 *)(sp + 0x24) = *(f32 *)(sp + 0x64);
            *(f32 *)(sp + 0x28) = *(f32 *)(sp + 0x68);
            if ((*(u32 *)(v16 + 0x8) & 0x10000000) != 0) {
                func_0030AD58__0033679C(v16);
            }
            m = *(u8 **)(v16 + 0x30);
            *(f32 *)(sp + 0x30) = *(f32 *)(m + 0x10);
            *(f32 *)(sp + 0x34) = *(f32 *)(m + 0x14);
            *(f32 *)(sp + 0x38) = *(f32 *)(m + 0x18);
        }

        v18 = func_003E6000__0033679C(*(void **)(D_005E2710__0033679C + 0x1C4), sp + 0x10, 0);
        if (v18 == 0) {
            v18 = func_003108AC__0033679C(*(void **)(arg0 + 0x118));
        } else if (arg1 != 0) {
            f32 s0 = *(f32 *)(sp + 0x20) * 0.5f;
            f32 s1 = *(f32 *)(sp + 0x24) * 0.5f;
            f32 s2 = *(f32 *)(sp + 0x28) * 0.5f;
            *(f32 *)(sp + 0x70) = s0;
            *(f32 *)(sp + 0x74) = s1;
            *(f32 *)(sp + 0x78) = s2;
            *(f32 *)(sp + 0x60) = *(f32 *)(sp + 0x10) - s0;
            *(f32 *)(sp + 0x64) = *(f32 *)(sp + 0x14) - s1;
            *(f32 *)(sp + 0x68) = *(f32 *)(sp + 0x18) - s2;
            if (func_00439C14__0033679C(sp + 0x10, sp + 0x60, v18, 1, sp + 0x40, sp + 0x50, 0, 0, 0) != 0) {
                f32 t0 = *(f32 *)(sp + 0x50) * 0.1000000015f;
                f32 t1 = *(f32 *)(sp + 0x54) * 0.1000000015f;
                f32 t2 = *(f32 *)(sp + 0x58) * 0.1000000015f;
                f32 u0 = *(f32 *)(sp + 0x40) + t0;
                f32 u1 = *(f32 *)(sp + 0x44) + t1;
                f32 u2 = *(f32 *)(sp + 0x48) + t2;
                *(f32 *)(sp + 0x80) = t0;
                *(f32 *)(sp + 0x84) = t1;
                *(f32 *)(sp + 0x88) = t2;
                *(f32 *)(sp + 0x60) = u0;
                *(f32 *)(sp + 0x64) = u1;
                *(f32 *)(sp + 0x68) = u2;
                *(f32 *)(sp + 0x70) = u0;
                *(f32 *)(sp + 0x74) = u1;
                *(f32 *)(sp + 0x78) = u2;
            }
            v18 = func_003E6000__0033679C(*(void **)(D_005E2710__0033679C + 0x1C4), sp + 0x60, 0);
        }
    } else {
        u8 *m;
        f32 f4;
        f32 f3;
        f32 f5;
        f32 lenSq;

        v16 = *(u8 **)(arg0 + 0x118);
        if ((*(u32 *)(v16 + 0x8) & 0x10000000) != 0) {
            func_0030AD58__0033679C(v16);
        }
        m = *(u8 **)(v16 + 0x30);
        f4 = *(f32 *)(arg2 + 0x0);
        f3 = *(f32 *)(arg2 + 0x4);
        f5 = *(f32 *)(arg2 + 0x8);
        *(f32 *)(sp + 0x10) = *(f32 *)(m + 0x30);
        *(f32 *)(sp + 0x14) = *(f32 *)(m + 0x34);
        *(f32 *)(sp + 0x18) = *(f32 *)(m + 0x38);
        lenSq = f4 * f4 + f3 * f3 + f5 * f5;
        if (0.009999999776f < lenSq) {
            u8 *m2;
            f32 mx;
            f32 my;
            f32 mz;

            *(f32 *)(sp + 0x20) = f4;
            *(f32 *)(sp + 0x24) = f3;
            *(f32 *)(sp + 0x28) = f5;
            v16 = *(u8 **)(arg0 + 0x118);
            if ((*(u32 *)(v16 + 0x8) & 0x10000000) != 0) {
                func_0030AD58__0033679C(v16);
            }
            m2 = *(u8 **)(v16 + 0x30);
            mx = *(f32 *)(m2 + 0x10);
            my = *(f32 *)(m2 + 0x14);
            mz = *(f32 *)(m2 + 0x18);
            *(f32 *)(sp + 0x30) = mx;
            *(f32 *)(sp + 0x34) = my;
            *(f32 *)(sp + 0x38) = mz;
            *(f32 *)(sp + 0x60) = *(f32 *)(sp + 0x20);
            *(f32 *)(sp + 0x64) = *(f32 *)(sp + 0x24);
            *(f32 *)(sp + 0x68) = *(f32 *)(sp + 0x28);
            *(f32 *)(sp + 0x70) = mx;
            *(f32 *)(sp + 0x74) = my;
            *(f32 *)(sp + 0x78) = mz;
            if (func_0044A548__0033679C(sp + 0x60, sp + 0x70, 0.009999999776f) != 0) {
                u8 *m3;
                v16 = *(u8 **)(arg0 + 0x118);
                if ((*(u32 *)(v16 + 0x8) & 0x10000000) != 0) {
                    func_0030AD58__0033679C(v16);
                }
                m3 = *(u8 **)(v16 + 0x30);
                *(f32 *)(sp + 0x30) = *(f32 *)(m3 + 0x0);
                *(f32 *)(sp + 0x34) = *(f32 *)(m3 + 0x4);
                *(f32 *)(sp + 0x38) = *(f32 *)(m3 + 0x8);
            }
            func_00448F88__0033679C(sp + 0x60, sp + 0x30, sp + 0x20, D_006852C8__0033679C);
            *(f32 *)(sp + 0x20) = *(f32 *)(sp + 0x70);
            *(f32 *)(sp + 0x24) = *(f32 *)(sp + 0x74);
            *(f32 *)(sp + 0x28) = *(f32 *)(sp + 0x78);
            *(f32 *)(sp + 0x30) = *(f32 *)(sp + 0x80);
            *(f32 *)(sp + 0x34) = *(f32 *)(sp + 0x84);
            *(f32 *)(sp + 0x38) = *(f32 *)(sp + 0x88);
        } else {
            u8 *m2;
            u8 *m3;

            v16 = *(u8 **)(arg0 + 0x118);
            if ((*(u32 *)(v16 + 0x8) & 0x10000000) != 0) {
                func_0030AD58__0033679C(v16);
            }
            m2 = *(u8 **)(v16 + 0x30);
            *(f32 *)(sp + 0x20) = *(f32 *)(m2 + 0x20);
            *(f32 *)(sp + 0x24) = *(f32 *)(m2 + 0x24);
            *(f32 *)(sp + 0x28) = *(f32 *)(m2 + 0x28);
            v16 = *(u8 **)(arg0 + 0x118);
            if ((*(u32 *)(v16 + 0x8) & 0x10000000) != 0) {
                func_0030AD58__0033679C(v16);
            }
            m3 = *(u8 **)(v16 + 0x30);
            *(f32 *)(sp + 0x30) = *(f32 *)(m3 + 0x10);
            *(f32 *)(sp + 0x34) = *(f32 *)(m3 + 0x14);
            *(f32 *)(sp + 0x38) = *(f32 *)(m3 + 0x18);
        }
        v18 = func_003108AC__0033679C(*(void **)(arg0 + 0x118));
    }

    if (0.0f < arg4) {
        s32 r1;
        s32 r2;
        f32 ang1;
        f32 ang2;

        *(f32 *)(sp + 0x60) = *(f32 *)(sp + 0x20);
        *(f32 *)(sp + 0x64) = *(f32 *)(sp + 0x24);
        *(f32 *)(sp + 0x68) = *(f32 *)(sp + 0x28);
        *(f32 *)(sp + 0x70) = 1.0f;
        *(f32 *)(sp + 0x74) = 0.0f;
        *(f32 *)(sp + 0x78) = 0.0f;
        *(f32 *)(sp + 0x7C) = 0.0f;
        *(f32 *)(sp + 0x80) = 0.0f;
        *(f32 *)(sp + 0x84) = 1.0f;
        *(f32 *)(sp + 0x88) = 0.0f;
        *(f32 *)(sp + 0x8C) = 0.0f;
        *(f32 *)(sp + 0x90) = 0.0f;
        *(f32 *)(sp + 0x94) = 0.0f;
        *(f32 *)(sp + 0x98) = 1.0f;
        *(f32 *)(sp + 0x9C) = 0.0f;
        *(f32 *)(sp + 0xA0) = 0.0f;
        *(f32 *)(sp + 0xA4) = 0.0f;
        *(f32 *)(sp + 0xA8) = 0.0f;
        *(f32 *)(sp + 0xAC) = 1.0f;

        r1 = func_0058E6C8__0033679C();
        ang1 = (((f32)r1 * 9.313225746e-10f) - 1.0f) * arg4 * 0.5f;
        func_004496C0__0033679C(sp + 0x70, sp + 0x30, ang1);
        func_00449214__0033679C(sp + 0xC0, sp + 0x70, sp + 0x20);
        *(f32 *)(sp + 0x20) = *(f32 *)(sp + 0xC0);
        *(f32 *)(sp + 0x24) = *(f32 *)(sp + 0xC4);
        *(f32 *)(sp + 0x28) = *(f32 *)(sp + 0xC8);

        r2 = func_0058E6C8__0033679C();
        ang2 = ((f32)r2 * 4.656612873e-10f) * 6.283185482f;
        func_004496C0__0033679C(sp + 0x70, sp + 0x60, ang2);
        func_00449214__0033679C(sp + 0xC0, sp + 0x70, sp + 0x20);
        *(f32 *)(sp + 0x20) = *(f32 *)(sp + 0xC0);
        *(f32 *)(sp + 0x24) = *(f32 *)(sp + 0xC4);
        *(f32 *)(sp + 0x28) = *(f32 *)(sp + 0xC8);
    }

    {
        u8 *owner = *(u8 **)(arg0 + 0x118);
        u8 *vt = *(u8 **)(owner + 0x0);
        v23 = 0;
        savedFlag2 = 0;
        savedFlag1 = ((*(u32 *)(owner + 0x4) & 0x4000) != 0) ? 1 : 0;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(owner + *(s16 *)(vt + 0x3E0), 0, 0);

        owner = *(u8 **)(arg0 + 0x118);
        if ((*(u32 *)(owner + 0x4) & 0x8000) != 0) {
            u8 *p = func_0030B618__0033679C(owner);
            if (p != *(u8 **)(arg0 + 0x118)) {
                v23 = p;
            }
            if (v23 != 0) {
                u8 *vt2 = *(u8 **)(v23 + 0x0);
                savedFlag2 = ((*(u32 *)(v23 + 0x4) & 0x4000) != 0) ? 1 : 0;
                ((void (*)(void *, s32, s32))*(u32 *)(vt2 + 0x3E4))(v23 + *(s16 *)(vt2 + 0x3E0), 0, 0);
            }
        }
    }

    {
        f32 dist = *(f32 *)(arg0 + 0x14C);
        f32 range = (0.0f < dist) ? dist : 300.0f;
        f32 dx = range * *(f32 *)(sp + 0x20);
        f32 dy = range * *(f32 *)(sp + 0x24);
        f32 dz = range * *(f32 *)(sp + 0x28);
        s32 mask;
        s32 hit2;

        *(f32 *)(sp + 0x70) = dx;
        *(f32 *)(sp + 0x74) = dy;
        *(f32 *)(sp + 0x78) = dz;
        *(f32 *)(sp + 0x60) = *(f32 *)(sp + 0x10) + dx;
        *(f32 *)(sp + 0x64) = *(f32 *)(sp + 0x14) + dy;
        *(f32 *)(sp + 0x68) = *(f32 *)(sp + 0x18) + dz;

        hit1 = func_00439C14__0033679C(sp + 0x10, sp + 0x60, v18, 1, sp + 0x70, sp + 0x80, 0, sp + 0xD0, 0);
        if (hit1 != 0) {
            *(f32 *)(sp + 0x60) = *(f32 *)(sp + 0x70);
            *(f32 *)(sp + 0x64) = *(f32 *)(sp + 0x74);
            *(f32 *)(sp + 0x68) = *(f32 *)(sp + 0x78);
        }

        if (*(s32 *)(arg0 + 0x3B8) >= 2 && !(0.0f < *(f32 *)(arg0 + 0x338)) && (*(u32 *)(arg0 + 0x11C) & 0x800) == 0) {
            mask = 4;
        } else {
            mask = 0x10044;
        }

        hit2 = func_00439C14__0033679C(sp + 0x10, sp + 0x60, v18, mask, sp + 0x40, sp + 0x50, 0, sp + 0xD0, 0);
        *(s8 *)(arg0 + 0x3B2) = (hit2 != 0) ? 1 : 0;
    }

    if ((*(u32 *)(arg0 + 0x11C) & 0x800) == 0) {
        s32 count = 0;
        while (count < *(s32 *)(arg0 + 0x3B4)
               && arg3 != 0
               && *(f32 *)(arg0 + 0x338) <= 0.0f
               && *(s8 *)(arg0 + 0x3B2) != 0) {
            u8 *hitObj = *(u8 **)(sp + 0xD0);
            u8 *vt;
            u8 *sub;
            u8 *sub2;
            u8 *vt2;
            u8 *sub3;
            s32 mask2;
            s32 hit3;

            if (hitObj == 0) {
                break;
            }
            vt = *(u8 **)(hitObj + 0x0);
            if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))(hitObj + *(s16 *)(vt + 0x218)) == 0) {
                break;
            }

            hitObj = *(u8 **)(sp + 0xD0);
            vt = *(u8 **)(hitObj + 0x0);
            sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(hitObj + *(s16 *)(vt + 0x220));
            if ((*(s16 *)(sub + 0x1AE) & 0x1) == 0) {
                break;
            }

            hitObj = *(u8 **)(sp + 0xD0);
            vt = *(u8 **)(hitObj + 0x0);
            if (((u8 *(*)(void *))*(u32 *)(vt + 0x3DC))(hitObj + *(s16 *)(vt + 0x3D8)) == 0) {
                break;
            }

            hitObj = *(u8 **)(sp + 0xD0);
            vt = *(u8 **)(hitObj + 0x0);
            sub2 = ((u8 *(*)(void *))*(u32 *)(vt + 0x3DC))(hitObj + *(s16 *)(vt + 0x3D8));
            vt2 = *(u8 **)(sub2 + 0xC);
            if (((s32 (*)(void *))*(u32 *)(vt2 + 0x64))(sub2 + *(s16 *)(vt2 + 0x60)) == 1) {
                break;
            }

            hitObj = *(u8 **)(sp + 0xD0);
            if ((*(u32 *)(hitObj + 0x8) & 0x4000) != 0) {
                break;
            }

            *(f32 *)(sp + 0x90) = -*(f32 *)(sp + 0x50);
            *(f32 *)(sp + 0x94) = -*(f32 *)(sp + 0x54);
            *(f32 *)(sp + 0x98) = -*(f32 *)(sp + 0x58);
            count++;
            func_0033472C__0033679C(arg0, hitObj, sp + 0x40, sp + 0x90);

            *(f32 *)(sp + 0x10) = *(f32 *)(sp + 0x40);
            *(f32 *)(sp + 0x14) = *(f32 *)(sp + 0x44);
            *(f32 *)(sp + 0x18) = *(f32 *)(sp + 0x48);
            v18 = func_003E6000__0033679C(*(void **)(D_005E2710__0033679C + 0x1C4), sp + 0x10, 0);

            hitObj = *(u8 **)(sp + 0xD0);
            vt = *(u8 **)(hitObj + 0x0);
            sub3 = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(hitObj + *(s16 *)(vt + 0x220));
            if (*(s32 *)(arg0 + 0x12C) < *(s32 *)(sub3 + 0x178)) {
                u8 *sub4;
                hitObj = *(u8 **)(sp + 0xD0);
                vt = *(u8 **)(hitObj + 0x0);
                sub4 = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(hitObj + *(s16 *)(vt + 0x220));
                func_002F9D44__0033679C(sub4, sp + 0x40, sp + 0x50);
            }

            hitObj = *(u8 **)(sp + 0xD0);
            vt = *(u8 **)(hitObj + 0x0);
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(hitObj + *(s16 *)(vt + 0x3E0), 0, 0);
            *(u8 **)(sp + 0xD0) = 0;

            if (*(s32 *)(arg0 + 0x3B8) >= 2 && !(0.0f < *(f32 *)(arg0 + 0x338))) {
                mask2 = 4;
            } else {
                mask2 = 0x10044;
            }

            hit3 = func_00439C14__0033679C(sp + 0x10, sp + 0x60, v18, mask2, sp + 0x40, sp + 0x50, 0, sp + 0xD0, 0);
            *(s8 *)(arg0 + 0x3B2) = (hit3 != 0) ? 1 : 0;
        }
    }

    {
        u8 *listObj = *(u8 **)(arg0 + 0x128);
        u8 *endNode = *(u8 **)(listObj + 0x4);
        u8 *node = *(u8 **)(endNode + 0x0);
        while (node != endNode) {
            u8 *elem = *(u8 **)(node + 0x8);
            if (elem != 0) {
                u8 *vt = *(u8 **)(elem + 0x0);
                ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(elem + *(s16 *)(vt + 0x3E0), 1, 0);
            }
            node = *(u8 **)(node + 0x0);
            endNode = *(u8 **)(*(u8 **)(arg0 + 0x128) + 0x4);
        }
    }

    {
        u8 *owner = *(u8 **)(arg0 + 0x118);
        u8 *vt = *(u8 **)(owner + 0x0);
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(owner + *(s16 *)(vt + 0x3E0), savedFlag1, 0);
        if (v23 != 0) {
            u8 *vt2 = *(u8 **)(v23 + 0x0);
            ((void (*)(void *, s32, s32))*(u32 *)(vt2 + 0x3E4))(v23 + *(s16 *)(vt2 + 0x3E0), savedFlag2, 0);
        }
    }

    if (*(s8 *)(arg0 + 0x3B2) != 0) {
        f32 nx = *(f32 *)(sp + 0x50);
        f32 ny = *(f32 *)(sp + 0x54);
        f32 nz = *(f32 *)(sp + 0x58);
        f32 nLenSq = nx * nx + ny * ny + nz * nz;
        u8 *hitObj;
        f32 gx;
        f32 gy;
        f32 gz;
        f32 gLenSq;

        if (9.99999944e-11f < nLenSq) {
            f32 inv = EE_DIV(1.0f, EE_SQRT(nLenSq));
            *(f32 *)(sp + 0x58) = nz * inv;
            *(f32 *)(sp + 0x50) = nx * inv;
            *(f32 *)(sp + 0x54) = ny * inv;
        }
        hitObj = *(u8 **)(sp + 0xD0);
        *(s32 *)(arg0 + 0x160) = (hitObj != 0) ? *(s32 *)(hitObj + 0x38) : 0;

        gx = *(f32 *)(sp + 0x50);
        gy = *(f32 *)(sp + 0x54);
        gz = *(f32 *)(sp + 0x58);
        *(f32 *)(arg0 + 0x170) = gx;
        *(f32 *)(arg0 + 0x174) = gy;
        *(f32 *)(arg0 + 0x178) = gz;
        gLenSq = gx * gx + gy * gy + gz * gz;
        if (9.99999944e-11f < gLenSq) {
            f32 inv = EE_DIV(1.0f, EE_SQRT(gLenSq));
            *(f32 *)(arg0 + 0x170) = *(f32 *)(arg0 + 0x170) * inv;
            *(f32 *)(arg0 + 0x174) = *(f32 *)(arg0 + 0x174) * inv;
            *(f32 *)(arg0 + 0x178) = *(f32 *)(arg0 + 0x178) * inv;
        }

        *(f32 *)(arg0 + 0x164) = *(f32 *)(sp + 0x40) + *(f32 *)(arg0 + 0x170) * 0.009999999776f;
        *(f32 *)(arg0 + 0x168) = *(f32 *)(sp + 0x44) + *(f32 *)(arg0 + 0x174) * 0.009999999776f;
        *(f32 *)(arg0 + 0x16C) = *(f32 *)(sp + 0x48) + *(f32 *)(arg0 + 0x178) * 0.009999999776f;
    } else if (hit1 != 0) {
        f32 gx = *(f32 *)(sp + 0x80);
        f32 gy = *(f32 *)(sp + 0x84);
        f32 gz = *(f32 *)(sp + 0x88);
        f32 gLenSq;

        *(s8 *)(arg0 + 0x3B2) = 1;
        *(s32 *)(arg0 + 0x160) = 0;
        *(f32 *)(arg0 + 0x170) = gx;
        *(f32 *)(arg0 + 0x174) = gy;
        *(f32 *)(arg0 + 0x178) = gz;
        gLenSq = gx * gx + gy * gy + gz * gz;
        if (9.99999944e-11f < gLenSq) {
            f32 inv = EE_DIV(1.0f, EE_SQRT(gLenSq));
            *(f32 *)(arg0 + 0x170) = *(f32 *)(arg0 + 0x170) * inv;
            *(f32 *)(arg0 + 0x174) = *(f32 *)(arg0 + 0x174) * inv;
            *(f32 *)(arg0 + 0x178) = *(f32 *)(arg0 + 0x178) * inv;
        }

        *(f32 *)(arg0 + 0x164) = *(f32 *)(sp + 0x70) + *(f32 *)(arg0 + 0x170) * 0.009999999776f;
        *(f32 *)(arg0 + 0x168) = *(f32 *)(sp + 0x74) + *(f32 *)(arg0 + 0x174) * 0.009999999776f;
        *(f32 *)(arg0 + 0x16C) = *(f32 *)(sp + 0x78) + *(f32 *)(arg0 + 0x178) * 0.009999999776f;
    } else {
        f32 gx;
        f32 gy;
        f32 gz;
        f32 gLenSq;

        *(s32 *)(arg0 + 0x160) = 0;
        *(f32 *)(arg0 + 0x164) = *(f32 *)(sp + 0x60);
        *(f32 *)(arg0 + 0x168) = *(f32 *)(sp + 0x64);
        *(f32 *)(arg0 + 0x16C) = *(f32 *)(sp + 0x68);

        gx = *(f32 *)(sp + 0x10) - *(f32 *)(sp + 0x60);
        gy = *(f32 *)(sp + 0x14) - *(f32 *)(sp + 0x64);
        gz = *(f32 *)(sp + 0x18) - *(f32 *)(sp + 0x68);
        *(f32 *)(arg0 + 0x170) = gx;
        *(f32 *)(arg0 + 0x174) = gy;
        *(f32 *)(arg0 + 0x178) = gz;
        gLenSq = gx * gx + gy * gy + gz * gz;
        if (9.99999944e-11f < gLenSq) {
            f32 inv = EE_DIV(1.0f, EE_SQRT(gLenSq));
            *(f32 *)(arg0 + 0x170) = *(f32 *)(arg0 + 0x170) * inv;
            *(f32 *)(arg0 + 0x174) = *(f32 *)(arg0 + 0x174) * inv;
            *(f32 *)(arg0 + 0x178) = *(f32 *)(arg0 + 0x178) * inv;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_0033679C);
#endif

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
