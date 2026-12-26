#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" s32 func_00302E54__0011E73C(void *) __asm__("func_00302E54");
extern "C" void func_00302924__0011E73C(void *, void *) __asm__("func_00302924");
extern "C" void func_0030AD58__0011E73C(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__0011E73C(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_002F8A14__0011E73C(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_002F6DF4__0011E73C(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_003FC2C8__0011E73C(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" void func_003FC198__0011E73C(void *) __asm__("func_003FC198");
extern "C" f32 D_005DF0C4__0011E73C __asm__("D_005DF0C4");
extern "C" u8 *D_005DECE8__0011E73C __asm__("D_005DECE8");
extern "C" s32 D_005DF0C8__0011E73C __asm__("D_005DF0C8");
extern "C" s32 D_005DF0CC__0011E73C __asm__("D_005DF0CC");
extern "C" f32 D_00680D08__0011E73C[] __asm__("D_00680D08");
extern "C" f32 D_00680D18__0011E73C[] __asm__("D_00680D18");
extern "C" f32 D_00680D28__0011E73C[] __asm__("D_00680D28");
extern "C" u64 D_00680AB0__0011E73C[] __asm__("D_00680AB0");
extern "C" u64 D_00680AD0__0011E73C[] __asm__("D_00680AD0");
extern "C" u8 D_006259C8__0011E73C[] __asm__("D_006259C8");
extern "C" u8 D_00626D20__0011E73C[] __asm__("D_00626D20");
extern "C" u8 D_00626D30__0011E73C[] __asm__("D_00626D30");
extern "C" u8 D_00626D38__0011E73C[] __asm__("D_00626D38");
extern "C" f32 D_00626D40__0011E73C __asm__("D_00626D40");
extern "C" f32 D_00626D44__0011E73C __asm__("D_00626D44");
extern "C" f32 D_00626D48__0011E73C __asm__("D_00626D48");
extern "C" f32 D_00626D4C__0011E73C __asm__("D_00626D4C");
extern "C" f32 D_00626D50__0011E73C __asm__("D_00626D50");
extern "C" f32 D_00626D54__0011E73C __asm__("D_00626D54");

static inline s32 ask_0011E73C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 ask1_0011E73C(u8 *o, s32 slot, s32 a) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), a);
}
static inline f32 *place_0011E73C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0011E73C(o);
    return *(f32 **)(o + 0x30) + 12;
}
static inline void set_0011E73C(f32 *to, f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
static inline void react_0011E73C(u8 *who, s32 *made, u64 *key, u8 *name, f32 *none) {
    if (*made == 0) {
        func_003B2608__0011E73C(key, name, 0x18);
        *made = 1;
    }
    func_002F6DF4__0011E73C((void *)ask_0011E73C(who, 0x20), key, *none, *none, *none, *none, *none);
}
extern "C" void func_0011E73C(u8 *self, f32 dt) {
    struct {
        f32 vel[4];
        f32 low[4];
        f32 dir[4];
        s32 key[8];
        f32 at[4];
        f32 push[4];
        f32 ray[28];
    } f;
    u8 *body = 0;
    u8 *node;
    u8 *next;
    f32 speed, reach, t;

    if (ask_0011E73C(*(u8 **)(self + 4), 0x228) != 0) body = (u8 *)ask_0011E73C(*(u8 **)(self + 4), 0x230);
    if (!(*(s32 *)(self + 0x18) & 0x10000000) || (body != 0 && func_00302E54__0011E73C(body) != 0)) {
        if (body != 0 && func_00302E54__0011E73C(body) != 0) {
            ask1_0011E73C(self, 0x100, 0);
            ask_0011E73C(self, 0xC0);
        }
        return;
    }
    t = *(f32 *)(self + 0x298) - dt;
    *(f32 *)(self + 0x298) = t;
    if (t < 0.0f) *(f32 *)(self + 0x298) = 0.0f;
    reach = D_005DF0C4__0011E73C * D_005DF0C4__0011E73C;
    next = D_005DECE8__0011E73C;
    if (body != 0) func_00302924__0011E73C(f.vel, body);
    else set_0011E73C(f.vel, D_00680D28__0011E73C);
    speed = EE_SQRT(f.vel[0] * f.vel[0] + f.vel[1] * f.vel[1] + f.vel[2] * f.vel[2]);
    if (!(D_00626D40__0011E73C <= speed)) {
        f32 *from = place_0011E73C(*(u8 **)(self + 4));
        f32 *to = place_0011E73C(*(u8 **)(self + 4));
        f.low[0] = to[0] - 0.0f;
        f.low[1] = to[1] - D_00626D54__0011E73C;
        f.low[2] = to[2];
        set_0011E73C(f.ray, from);
        set_0011E73C(f.ray + 3, f.low);
        set_0011E73C(f.ray + 6, D_00680D28__0011E73C);
        set_0011E73C(f.ray + 9, D_00680D18__0011E73C);
        set_0011E73C(f.ray + 12, D_00680D28__0011E73C);
        set_0011E73C(f.ray + 15, D_00680D18__0011E73C);
        ((s32 *)f.ray)[18] = 0;
        ((s32 *)f.ray)[19] = 0;
        ((s32 *)f.ray)[20] = 0;
        ((s32 *)f.ray)[22] = 0;
        ((s32 *)f.ray)[23] = 0;
        ((s32 *)f.ray)[24] = 0;
        if (body == 0 || func_003FC2C8__0011E73C(f.ray, 0x24003, 0, 0) != 0) ask1_0011E73C(self, 0x100, 0);
        func_003FC198__0011E73C(f.ray);
        return;
    }
    if (!(*(f32 *)(self + 0x298) <= 0.0f)) return;
    while (next != 0) {
        u8 *who;
        u8 *mind;
        u8 *me;
        f32 *a;
        f32 *b;
        f32 d2, k;
        s32 did;
        node = next;
        next = *(u8 **)(node + 0xC);
        if (node == self || !(*(s32 *)(node + 0x18) & 1) || *(u8 **)(node + 4) == 0) continue;
        who = *(u8 **)(node + 4);
        if (!(*(s32 *)(who + 4) & 0x200) || (*(s32 *)(node + 0x18) & 0x10000000)) continue;
        if (ask_0011E73C(who, 0x80) == 0) continue;
        if (ask_0011E73C(*(u8 **)(node + 4), 0x218) == 0) continue;
        if (*(u8 *)(node + 0x26) != 0) continue;
        who = *(u8 **)(node + 4);
        if (*(s32 *)(who + 8) & 0x200) continue;
        if (ask1_0011E73C(self, 0xB8, *(s32 *)(who + 0x38)) == 1) continue;
        a = place_0011E73C(*(u8 **)(node + 4));
        b = place_0011E73C(*(u8 **)(self + 4));
        f.dir[0] = a[0] - b[0];
        f.dir[1] = a[1] - b[1];
        f.dir[2] = a[2] - b[2];
        d2 = f.dir[0] * f.dir[0] + f.dir[1] * f.dir[1] + f.dir[2] * f.dir[2];
        if (!(d2 <= reach)) continue;
        k = EE_RSQRT(D_00626D40__0011E73C, d2);
        f.dir[0] *= k;
        f.dir[1] *= k;
        f.dir[2] *= k;
        if (!(D_00626D50__0011E73C <= speed)) continue;
        if (body != 0 && !(0.0f < f.vel[0] * f.dir[0] + f.vel[1] * f.dir[1] + f.vel[2] * f.dir[2])) continue;
        mind = (u8 *)ask_0011E73C(*(u8 **)(node + 4), 0x220);
        me = *(u8 **)(self + 4);
        b = place_0011E73C(me);
        func_003B2608__0011E73C(f.key, D_00626D44__0011E73C <= speed ? D_006259C8__0011E73C : D_00626D20__0011E73C, 1);
        f.push[0] = f.dir[0] * D_00626D48__0011E73C;
        f.push[1] = f.dir[1] * D_00626D48__0011E73C;
        f.push[2] = f.dir[2] * D_00626D48__0011E73C;
        f.at[0] = f.push[0] + D_00680D08__0011E73C[0];
        f.at[1] = f.push[1] + D_00680D08__0011E73C[1];
        f.at[2] = f.push[2] + D_00680D08__0011E73C[2];
        did = func_002F8A14__0011E73C(mind, me, 0xA, D_00626D44__0011E73C <= speed ? 6 : 3, b, f.dir, 0, f.key, f.at);
        ask1_0011E73C(self, 0xC8, *(s32 *)(*(u8 **)(node + 4) + 0x38));
        if (did <= 0 && *(s8 *)(ask_0011E73C(*(u8 **)(node + 4), 0x220) + 0xAA) == 0) continue;
        if (ask_0011E73C(*(u8 **)(node + 4), 0x18) == 0) continue;
        if (*(s8 *)(ask_0011E73C(*(u8 **)(node + 4), 0x220) + 0xAA) != 0)
            react_0011E73C(*(u8 **)(node + 4), &D_005DF0C8__0011E73C, D_00680AB0__0011E73C, D_00626D30__0011E73C, &D_00626D4C__0011E73C);
        else
            react_0011E73C(*(u8 **)(node + 4), &D_005DF0CC__0011E73C, D_00680AD0__0011E73C, D_00626D38__0011E73C, &D_00626D4C__0011E73C);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011E73C", func_0011E73C);
#endif
