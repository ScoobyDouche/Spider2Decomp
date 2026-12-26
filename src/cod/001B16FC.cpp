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

INCLUDE_ASM("asm/nonmatchings/cod/001B16FC", func_001B2028);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F30);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F38);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F48);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F58);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F68);

INCLUDE_RODATA("asm/nonmatchings/cod/001B16FC", D_00630F78);
