#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0013E0E4__001B16FC(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__001B16FC(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00419D04__001B16FC(void *) __asm__("func_00419D04");
extern "C" void func_003B2608__001B16FC(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003B239C__001B16FC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001B16FC(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_00106CC4__001B16FC(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_003153C4__001B16FC(void *, void *) __asm__("func_003153C4");
extern "C" void *func_003C7EA0__001B16FC(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0014BF38__001B16FC(void *, void *) __asm__("func_0014BF38");
extern "C" void func_0014C1E8__001B16FC(void *, void *, s32, s32, s32, s32, s32, f32, f32) __asm__("func_0014C1E8");
extern "C" void func_00146918__001B16FC(void *, void *, s32, s32) __asm__("func_00146918");
extern "C" f32 func_001406C0__001B16FC(void *, void *, s32) __asm__("func_001406C0");
extern "C" u8 *func_00156960__001B16FC(void *, void *) __asm__("func_00156960");
extern "C" void func_00156A6C__001B16FC(void *, void *, s32, s32, f32) __asm__("func_00156A6C");
extern "C" u8 D_00630EF8__001B16FC[] __asm__("D_00630EF8");
extern "C" u8 D_00630F00__001B16FC[] __asm__("D_00630F00");
extern "C" f32 D_00630F08__001B16FC __asm__("D_00630F08");
extern "C" f32 D_00630F0C__001B16FC __asm__("D_00630F0C");
extern "C" f32 D_00630F10__001B16FC __asm__("D_00630F10");
extern "C" f32 D_00630F14__001B16FC __asm__("D_00630F14");
extern "C" f32 D_00630F18__001B16FC __asm__("D_00630F18");
extern "C" f32 D_00630F1C__001B16FC __asm__("D_00630F1C");
extern "C" f32 D_00630F20__001B16FC __asm__("D_00630F20");
extern "C" s32 D_005DFBF4__001B16FC __asm__("D_005DFBF4");
extern "C" u64 D_00681C20__001B16FC[] __asm__("D_00681C20");
extern "C" u8 *D_005E2710__001B16FC __asm__("D_005E2710");

static inline f32 *matrix_001B16FC(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001B16FC(o);
    return *(f32 **)(o + 0x30);
}
static inline s32 ask_001B16FC(u8 *self, s32 slot, s32 what) {
    u8 *o = func_0013E0E4__001B16FC(*(u8 **)self);
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), what);
}
static inline u8 *get_001B16FC(u8 *self, s32 slot) {
    u8 *o = func_0013E0E4__001B16FC(*(u8 **)self);
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 plain_001B16FC(u8 *o, u8 *vt, s32 slot) {
    return ((s32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void start_001B16FC(u8 *e, u8 *owner) {
    u8 *vt = *(u8 **)(e + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(e + *(s16 *)(vt + 0x90), owner);
    vt = *(u8 **)(e + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0x9C))(e + *(s16 *)(vt + 0x98));
}
extern "C" void func_001B16FC(u8 *self) {
    struct {
        f32 me[4];
        f32 him[4];
        f32 gap[4];
        f32 vel[4];
        f32 go[4];
        f32 to[4];
        s32 h[4];
    } f __attribute__((aligned(16)));
    u8 *owner;
    u8 *item;
    u8 *vt;
    u8 *hero;
    f32 *m;
    f32 d2, limit;
    s32 close, kind;

    if (plain_001B16FC(self, *(u8 **)(self + 0x14), 0xF0) != 0) {
        owner = *(u8 **)self;
        vt = *(u8 **)(owner + 0x150);
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2A4))(owner + *(s16 *)(vt + 0x2A0), 1, 1);
    } else if (*(s8 *)(self + 0x26) != 0) {
        f.h[0] = ask_001B16FC(self, 0x488, 2);
        if (func_00419D04__001B16FC(&f.h[0]) == 0) {
            u8 *anim = *(u8 **)(*(u8 **)self + 0x20);
            u8 *p;
            u8 *q;
            u8 *entry;
            f32 t;
            func_003B2608__001B16FC(f.me, D_00630EF8__001B16FC, 1);
            func_00106CC4__001B16FC(anim, f.me, 2, 1, 0, 0, 0, 0, 1);
            f.h[1] = ask_001B16FC(self, 0x488, 2);
            p = func_00419D04__001B16FC(&f.h[1]);
            entry = *(u8 **)(p + 0x70) + 0x18;
            p += *(s16 *)entry;
            f.h[2] = ask_001B16FC(self, 0x488, 2);
            q = func_00419D04__001B16FC(&f.h[2]);
            vt = *(u8 **)(q + 0x70);
            t = ((f32 (*)(void *))*(u32 *)(vt + 0x34))(q + *(s16 *)(vt + 0x30));
            ((void (*)(void *, f32))*(u32 *)(entry + 4))(p, t - D_00630F08__001B16FC);
        }
    }
    if (*(s8 *)(self + 0x25) == 0) return;
    if (get_001B16FC(self, 0x3D8) != 0) return;
    close = 0;
    if (get_001B16FC(self, 0x258) != 0) close = *(f32 *)(get_001B16FC(self, 0x260) + 0x30) == D_00630F0C__001B16FC;
    owner = *(u8 **)self;
    item = 0;
    if (*(s32 *)(owner + 0x15C) != 0) item = *(u8 **)(owner + 0x154);
    kind = *(s32 *)(*(u8 **)self + 0x15C);
    if (D_005DFBF4__001B16FC == 0) {
        func_003B239C__001B16FC(D_00681C20__001B16FC);
        func_003B2608__001B16FC(D_00681C20__001B16FC, D_00630F00__001B16FC, 0x2F);
        D_005DFBF4__001B16FC = 1;
    }
    hero = *(u8 **)(D_005E2710__001B16FC + 0x1C8);
    m = matrix_001B16FC(func_0013E0E4__001B16FC(*(u8 **)self));
    f.me[0] = m[12];
    f.me[1] = m[13];
    f.me[2] = m[14];
    m = matrix_001B16FC(hero);
    f.him[0] = m[12];
    f.him[1] = m[13];
    f.him[2] = m[14];
    f.gap[0] = f.me[0] - f.him[0];
    f.gap[1] = f.me[1] - f.him[1];
    f.gap[2] = f.me[2] - f.him[2];
    d2 = f.gap[0] * f.gap[0] + f.gap[1] * f.gap[1] + f.gap[2] * f.gap[2];
    limit = D_00630F10__001B16FC;
    if (close != 0) limit = D_00630F14__001B16FC;
    if (ask_001B16FC(self, 0x468, 3) == 0) return;
    vt = *(u8 **)(*(u8 **)self + 0x20);
    if (plain_001B16FC(vt, *(u8 **)vt, 0x288) != 0) return;
    vt = *(u8 **)(*(u8 **)self + 0x20);
    if (plain_001B16FC(vt, *(u8 **)vt, 0x2D0) != 0) return;
    if (!(d2 <= limit * limit)) return;
    if (ask_001B16FC(self, 0x468, 0xC) == 0) return;
    if (ask_001B16FC(self, 0x468, 0xD) == 0) return;
    if (ask_001B16FC(self, 0x468, 0xD) == 0) return;
    if (ask_001B16FC(self, 0x468, 0xE) == 0) return;
    func_003153C4__001B16FC(*(u8 **)(D_005E2710__001B16FC + 0x1C8), f.vel);
    if (D_00630F18__001B16FC < f.vel[0] * f.vel[0] + f.vel[1] * f.vel[1] + f.vel[2] * f.vel[2]) {
        if (item != 0) {
            u64 *key = (u64 *)f.go;
            u32 i;
            func_003B239C__001B16FC(key);
            if ((u64 *)(item + 0x18) != key) func_003B23C4__001B16FC(key, item + 0x18);
            for (i = 0; i < 4; i++)
                if (key[i] != D_00681C20__001B16FC[i]) break;
            if (i == 4) return;
        }
        plain_001B16FC(self, *(u8 **)(self + 0x14), 0x100);
    } else if (kind < 2 && close == 0) {
        u8 *e;
        f32 x = f.gap[0];
        f32 y = f.gap[1];
        f32 z = f.gap[2];
        f32 nz = -z;
        owner = *(u8 **)self;
        f.to[2] = x;
        f.to[1] = y;
        f.to[0] = nz;
        f.go[2] = z + x;
        f.go[1] = y + y;
        f.go[0] = x + nz;
        e = func_0014BF38__001B16FC(func_003C7EA0__001B16FC(0x1D8), owner);
        start_001B16FC(e, owner);
        f.to[0] = f.me[0] + f.go[0];
        f.to[1] = f.me[1] + f.go[1];
        f.to[2] = f.me[2] + f.go[2];
        func_0014C1E8__001B16FC(e, f.to, 0, 1, *(s8 *)(self + 0x26) != 0, *(s8 *)(self + 0x27) != 0, 0,
                      *(f32 *)(self + 0x20), D_00630F0C__001B16FC);
        func_00146918__001B16FC(*(u8 **)self, e, 0, 1);
        if (*(s8 *)(self + 0x27) == 0) {
            f32 turn = func_001406C0__001B16FC(*(u8 **)self, f.go, 0);
            if (D_00630F1C__001B16FC < __builtin_fabsf(turn)) {
                owner = *(u8 **)self;
                e = func_00156960__001B16FC(func_003C7EA0__001B16FC(0x60), owner);
                start_001B16FC(e, owner);
                func_00156A6C__001B16FC(e, f.go, 0, 0, D_00630F20__001B16FC);
                func_00146918__001B16FC(*(u8 **)self, e, 0, 1);
            }
        }
        owner = *(u8 **)self;
        if (plain_001B16FC(owner, *(u8 **)(owner + 0x150), 0x258) == 0) {
            owner = *(u8 **)self;
            plain_001B16FC(owner, *(u8 **)(owner + 0x150), 0x2B8);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B16FC", func_001B16FC);
#endif

extern "C" void func_001B1E90(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00146B94__001B1E98(s32, void *) __asm__("func_00146B94");
extern "C" void *func_00156960__001B1E98(s32, s32) __asm__("func_00156960");
extern "C" M2C_UNK func_00156A6C__001B1E98(void *, s32, s32, s32, f32) __asm__("func_00156A6C");
extern "C" s32 func_003C7EA0__001B1E98(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void *func_001B1E98(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_17 = M2C_FIELD(arg0, s32 *, 0);
    temp_2 = func_00156960__001B1E98(func_003C7EA0__001B1E98(0x60), temp_17);
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), temp_17);
    temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_3, void (**)(void *), 0x9C)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x98));
    func_00156A6C__001B1E98(temp_2, arg1, arg2, M2C_FIELD(arg0, s8 *, 0x26) != 0, fparg0);
    func_00146B94__001B1E98(M2C_FIELD(arg0, s32 *, 0), temp_2);
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B16FC", func_001B1E98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00146B94__001B1F60(s32, void *) __asm__("func_00146B94");
extern "C" void *func_00156960__001B1F60(s32, s32) __asm__("func_00156960");
extern "C" M2C_UNK func_00156B20__001B1F60(void *, s32, s32, s32, f32) __asm__("func_00156B20");
extern "C" s32 func_003C7EA0__001B1F60(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void *func_001B1F60(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_17 = M2C_FIELD(arg0, s32 *, 0);
    temp_2 = func_00156960__001B1F60(func_003C7EA0__001B1F60(0x60), temp_17);
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), temp_17);
    temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_3, void (**)(void *), 0x9C)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x98));
    func_00156B20__001B1F60(temp_2, arg1, arg2, M2C_FIELD(arg0, s8 *, 0x26) != 0, fparg0);
    func_00146B94__001B1F60(M2C_FIELD(arg0, s32 *, 0), temp_2);
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B16FC", func_001B1F60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.94; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" void func_00147028__001B2028(void *, s32) __asm__("func_00147028");
extern "C" u8 *func_0013E0E4__001B2028(void *) __asm__("func_0013E0E4");
extern "C" void func_002FCA18__001B2028(void *, s32) __asm__("func_002FCA18");
extern "C" void func_002FFD00__001B2028(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030368C__001B2028(void *, f32 *) __asm__("func_0030368C");
extern "C" void func_0030AD58__001B2028(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__001B2028(void *, f32 *) __asm__("func_0030C9E8");
extern "C" void func_00448F88__001B2028(f32 *, f32 *, f32 *, f32 *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__001B2028(f32 *, f32 *, f32) __asm__("func_0044A548");
extern "C" f32 D_00681F40__001B2028[] __asm__("D_00681F40");
extern "C" f32 D_00630F24__001B2028 __asm__("D_00630F24");
static inline void ready_001B2028(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__001B2028(n); }
static inline void cross_001B2028(f32 *o, f32 *a, f32 *b) {
    f32 x = a[1] * b[2] - b[1] * a[2], y = a[2] * b[0] - b[2] * a[0], z = a[0] * b[1] - b[0] * a[1];
    o[0] = x;
    o[1] = y;
    o[2] = z;
    o[3] = 0.0f;
}
static inline f32 inverse_001B2028(f32 *v) {
    f32 d = (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2];
    return d == 0.0f ? 0.0f : EE_RSQRT(1.0f, d);
}
static inline void square_001B2028(f32 *m) {                       /* make the three directions square and of length 1 */
    f32 s = inverse_001B2028(m);
    s32 i;
    for (i = 0; i < 4; i++) m[i] = m[i] * s;
    cross_001B2028(m + 8, m, m + 4);
    s = inverse_001B2028(m + 8);
    for (i = 8; i < 12; i++) m[i] = m[i] * s;
    cross_001B2028(m + 4, m + 8, m);
}
static inline u8 *body_001B2028(u8 *n) { u8 *vt = *(u8 **)n; return (*(u8 *(**)(u8 *))(vt + 0x234))(n + *(s16 *)(vt + 0x230)); }
static inline s32 solid_001B2028(u8 *n) { u8 *vt = *(u8 **)n; return (*(s32 (**)(u8 *))(vt + 0x22C))(n + *(s16 *)(vt + 0x228)); }
/* leave a state: stand the actor up straight again and let it fall */
extern "C" void func_001B2028(u8 *self, s32 tell, s32 next) {
    struct { f32 to[4], up[4], a[4], b[4], m[16]; } f __attribute__((aligned(16)));
    u8 *node, *body = 0, *owner, *vt;
    s32 alone;
    func_00147028__001B2028(*(u8 **)self, next);
    alone = *(s32 *)(*(u8 **)self + 0x15C) == 0;
    if (!solid_001B2028(func_0013E0E4__001B2028(*(u8 **)self)) || !(*(u32 *)(body_001B2028(func_0013E0E4__001B2028(*(u8 **)self)) + 0xC) & 0x80000)) {
        f32 d, *m;
        node = func_0013E0E4__001B2028(*(u8 **)self);
        ready_001B2028(node);
        m = *(f32 **)(node + 0x30);
        f.to[0] = m[8];
        f.to[1] = m[9];
        f.to[2] = m[10];
        d = (f.to[0] * f.to[0] + f.to[1] * f.to[1]) + f.to[2] * f.to[2];
        if (D_00630F24__001B2028 < d) {
            f32 s = EE_RSQRT(1.0f, d);
            f.to[0] = f.to[0] * s;
            f.to[1] = f.to[1] * s;
            f.to[2] = f.to[2] * s;
        }
        f.a[0] = f.to[0];
        f.a[1] = f.to[1];
        f.a[2] = f.to[2];
        f.up[0] = f.b[0] = D_00681F40__001B2028[0];
        f.up[1] = f.b[1] = D_00681F40__001B2028[1];
        f.up[2] = f.b[2] = D_00681F40__001B2028[2];
        if (func_0044A548__001B2028(f.a, f.b, 0.009999999776f)) {
            node = func_0013E0E4__001B2028(*(u8 **)self);
            ready_001B2028(node);
            m = *(f32 **)(node + 0x30);
            f.to[0] = m[4];
            f.to[1] = m[5];
            f.to[2] = m[6];
        }
        node = func_0013E0E4__001B2028(*(u8 **)self);
        ready_001B2028(node);
        func_00448F88__001B2028(f.m, f.to, f.up, *(f32 **)(node + 0x30) + 12);
        square_001B2028(f.m);
        func_0030C9E8__001B2028(func_0013E0E4__001B2028(*(u8 **)self), f.m);
    }
    if (solid_001B2028(func_0013E0E4__001B2028(*(u8 **)self))) {
        body = body_001B2028(func_0013E0E4__001B2028(*(u8 **)self));
        if (*(f32 *)(body + 0x98) <= 0.0f) func_002FFD00__001B2028(body, 1);
        *(u32 *)(body + 0xC) &= ~0x200;
        f.to[0] = -D_00681F40__001B2028[0];
        f.to[1] = -D_00681F40__001B2028[1];
        f.to[2] = -D_00681F40__001B2028[2];
        func_0030368C__001B2028(body, f.to);
        if (*(u32 *)(body + 0xC) & 0x1000) func_002FCA18__001B2028(body, 0);
    }
    owner = *(u8 **)self;
    vt = *(u8 **)(owner + 0x150);
    if ((*(s32 (**)(u8 *))(vt + 0x22C))(owner + *(s16 *)(vt + 0x228)) == 0) {
        vt = *(u8 **)(self + 0x14);
        (*(void (**)(u8 *))(vt + 0xFC))(self + *(s16 *)(vt + 0xF8));
    }
    if (tell && alone) {
        owner = *(u8 **)self;
        if (*(s32 *)(owner + 0x15C) != 0) {
            u8 *who = *(u8 **)(owner + 0x154);
            vt = *(u8 **)(who + 0x10);
            (*(void (**)(u8 *, s32, u8 *))(vt + 0xBC))(who + *(s16 *)(vt + 0xB8), 0, self);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B16FC", func_001B2028);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F30);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F38);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F48);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F58);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F68);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F78);
