#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void * func_003460D8__0035DD68(void *, void *) __asm__("func_003460D8");
extern "C" void func_003504C4__0035DD68(void *, void *, void *) __asm__("func_003504C4");
extern "C" s32 func_00355178__0035DD68(void *, void *) __asm__("func_00355178");
extern "C" u8 * func_003551BC__0035DD68(void *, void *) __asm__("func_003551BC");
extern "C" u8 * func_003C7EA0__0035DD68(s32) __asm__("func_003C7EA0");
extern "C" u8 * func_003C7F50__0035DD68(s32, s32) __asm__("func_003C7F50");
extern "C" void func_00457CF8__0035DD68(void *, void *) __asm__("func_00457CF8");
extern "C" u8 D_00652738__0035DD68[] __asm__("D_00652738");
extern "C" u8 D_00652748__0035DD68[] __asm__("D_00652748");
extern "C" u8 D_006538D0__0035DD68[] __asm__("D_006538D0");
extern "C" u8 D_006538E8__0035DD68[] __asm__("D_006538E8");
extern "C" u8 D_00653900__0035DD68[] __asm__("D_00653900");
extern "C" u8 D_00653910__0035DD68[] __asm__("D_00653910");
extern "C" u8 D_00658C90__0035DD68[] __asm__("D_00658C90");
extern "C" u8 D_006596F0__0035DD68[] __asm__("D_006596F0");

static inline void put_0035DD68(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
#define P_0035DD68(o, at) (*(u8 **)((o) + (at)))
#define W_0035DD68(o, at) (*(s32 *)((o) + (at)))
#define F_0035DD68(o, at) (*(f32 *)((o) + (at)))
/* a line of a menu: its table of functions is at 0x4C */
static inline void tell_0035DD68(u8 *o, s32 slot, s32 x) {
    u8 *vt = P_0035DD68(o, 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
static inline u8 *copy_0035DD68(u8 *from) {
    u8 *o = func_003C7F50__0035DD68(16, 0xB0);
    func_003460D8__0035DD68(o, from);
    P_0035DD68(o, 0x4C) = D_006596F0__0035DD68;
    W_0035DD68(o, 0x50) = W_0035DD68(from, 0x50);
    W_0035DD68(o, 0x54) = W_0035DD68(from, 0x54);
    func_00457CF8__0035DD68(o + 0x58, from + 0x58);
    put_0035DD68((f32 *)(o + 0x64), (f32 *)(from + 0x64));
    F_0035DD68(o, 0x70) = F_0035DD68(from, 0x70);
    F_0035DD68(o, 0x74) = F_0035DD68(from, 0x74);
    F_0035DD68(o, 0x78) = F_0035DD68(from, 0x78);
    F_0035DD68(o, 0x7C) = F_0035DD68(from, 0x7C);
    F_0035DD68(o, 0x80) = F_0035DD68(from, 0x80);
    F_0035DD68(o, 0x84) = F_0035DD68(from, 0x84);
    W_0035DD68(o, 0x88) = W_0035DD68(from, 0x88);
    W_0035DD68(o, 0x8C) = W_0035DD68(from, 0x8C);
    W_0035DD68(o, 0x90) = W_0035DD68(from, 0x90);
    W_0035DD68(o, 0x94) = W_0035DD68(from, 0x94);
    W_0035DD68(o, 0x98) = W_0035DD68(from, 0x98);
    F_0035DD68(o, 0x9C) = F_0035DD68(from, 0x9C);
    F_0035DD68(o, 0xA0) = F_0035DD68(from, 0xA0);
    o[0xA4] = from[0xA4];
    o[0xA5] = from[0xA5];
    return o;
}
/* a copy of a line, some way below it */
static inline void below_0035DD68(u8 **to, u8 **first, s32 way) {
    u8 *o, *vt, *vt2;
    f32 y;
    *to = copy_0035DD68(*first);
    tell_0035DD68(*to, 0x1E0, 1);
    o = *to;
    vt = P_0035DD68(o, 0x4C);
    vt2 = P_0035DD68(*first, 0x4C);
    y = ((f32 (*)(void *))*(u32 *)(vt2 + 0x194))(*first + *(s16 *)(vt2 + 0x190));
    ((void (*)(void *, f32))*(u32 *)(vt + 0x10C))(o + *(s16 *)(vt + 0x108), y + (f32)way);
}
/* finds the lines of the status menu and makes the rest of them */
extern "C" void func_0035DD68(u8 *self) {
    u8 *menu = P_0035DD68(self, 0x60), *vt = P_0035DD68(menu, 0x3C), *o, *on;
    s32 i;

    menu = ((u8 *(*)(void *))*(u32 *)(vt + 0xAC))(menu + *(s16 *)(vt + 0xA8));
    W_0035DD68(self, 0x9C) = func_00355178__0035DD68(menu, D_00652738__0035DD68);
    W_0035DD68(self, 0xA0) = func_00355178__0035DD68(menu, D_00652748__0035DD68);
    P_0035DD68(self, 0x64) = func_003551BC__0035DD68(menu, D_006538D0__0035DD68);
    P_0035DD68(self, 0x78) = func_003551BC__0035DD68(menu, D_006538E8__0035DD68);
    P_0035DD68(self, 0x8C) = func_003551BC__0035DD68(menu, D_00653900__0035DD68);
    P_0035DD68(self, 0x88) = func_003551BC__0035DD68(menu, D_00653910__0035DD68);
    for (i = 0; i < 4; i++) {
        below_0035DD68((u8 **)(self + 0x68 + i * 4), (u8 **)(self + 0x64), (i + 1) * 20);
        if (i != 0) below_0035DD68((u8 **)(self + 0x78 + i * 4), (u8 **)(self + 0x78), i * 20);
    }
    for (i = 0; i < 3; i++) P_0035DD68(self, 0x90 + i * 4) = copy_0035DD68(P_0035DD68(self, 0x8C));
    tell_0035DD68(P_0035DD68(self, 0x64), 0xE8, 0x4D);
    tell_0035DD68(P_0035DD68(self, 0x88), 0xE8, 0x4E);
    tell_0035DD68(P_0035DD68(self, 0x8C), 0xE8, 0x50);
    tell_0035DD68(P_0035DD68(self, 0x90), 0xE8, 0x51);
    tell_0035DD68(P_0035DD68(self, 0x94), 0xE8, 0x53);
    tell_0035DD68(P_0035DD68(self, 0x98), 0xE8, 0x54);
    for (i = 0; i < 4; i++) {
        tell_0035DD68(P_0035DD68(self, 0x8C + i * 4), 0x1E0, 1);
        vt = P_0035DD68(self, 0x5C);
        on = self + *(s16 *)(vt + 0x10);
        o = func_003C7EA0__0035DD68(0x44);
        P_0035DD68(o, 0x40) = D_00658C90__0035DD68;
        o[0x24] = 0;
        o[0x25] = 0;
        o[0x26] = 0;
        W_0035DD68(o, 0x28) = 0;
        W_0035DD68(o, 0x2C) = 0;
        W_0035DD68(o, 0x30) = 0;
        o[0x3C] = 0;
        func_003504C4__0035DD68(o, P_0035DD68(self, 0x8C + i * 4), self);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x14))(on, o);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035DD68", func_0035DD68);
#endif
