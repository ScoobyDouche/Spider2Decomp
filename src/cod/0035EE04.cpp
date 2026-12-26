#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00652738__0035EE04[] __asm__("D_00652738");
extern "C" u8 D_00652748__0035EE04[] __asm__("D_00652748");
extern "C" u8 D_00653950__0035EE04[] __asm__("D_00653950");
extern "C" u8 D_00653968__0035EE04[] __asm__("D_00653968");
extern "C" u8 D_00653980__0035EE04[] __asm__("D_00653980");
extern "C" u8 D_00653998__0035EE04[] __asm__("D_00653998");
extern "C" u8 D_006596F0__0035EE04[] __asm__("D_006596F0");
extern "C" u8 D_00658C90__0035EE04[] __asm__("D_00658C90");
extern "C" void *func_003460D8__0035EE04(void *, void *) __asm__("func_003460D8");
extern "C" void func_003504C4__0035EE04(void *, void *, void *) __asm__("func_003504C4");
extern "C" u8 *func_00355178__0035EE04(void *, void *) __asm__("func_00355178");
extern "C" u8 *func_003551BC__0035EE04(void *, void *) __asm__("func_003551BC");
extern "C" u8 *func_003C7EA0__0035EE04(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_003C7F50__0035EE04(s32, s32) __asm__("func_003C7F50");
extern "C" void *func_00457CF8__0035EE04(void *, void *) __asm__("func_00457CF8");

extern "C" void func_0035EE04(void *arg)
{
    u8 *self = (u8 *)arg;
    u8 *obj;
    u8 *vt;
    u8 *menu;
    u8 *src;
    u8 *dst;
    u8 *entry;
    u8 *adjusted;
    u8 *item;
    u8 *base;
    u8 *slotA;
    u8 *slotB;
    f32 y;
    s32 i;
    s32 j;

    obj = *(u8 **)(self + 0x10);
    vt = *(u8 **)(obj + 0x3C);
    menu = ((u8 *(*)(void *))*(u32 *)(vt + 0xAC))(
        obj + *(s16 *)(vt + 0xA8));

    *(u8 **)(self + 0x395C) = func_00355178__0035EE04(menu, D_00652738__0035EE04);
    *(u8 **)(self + 0x3960) = func_00355178__0035EE04(menu, D_00652748__0035EE04);
    *(u8 **)(self + 0x3954) = func_003551BC__0035EE04(menu, D_00653950__0035EE04);

    obj = func_003551BC__0035EE04(menu, D_00653968__0035EE04);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(
        obj + *(s16 *)(vt + 0x1E0), 0);

    *(u8 **)(self + 0x38B4) = func_003551BC__0035EE04(menu, D_00653980__0035EE04);
    *(u8 **)(self + 0x38D4) = func_003551BC__0035EE04(menu, D_00653998__0035EE04);

    for (i = 0; i < 8; i++) {
        slotA = self + 0x38B4 + i * 4;
        slotB = self + 0x38D4 + i * 4;

        if (i != 0) {
            for (j = 0; j < 2; j++) {
                base = self + 0x38B4 + j * 0x20;
                dst = func_003C7F50__0035EE04(0x10, 0xB0);
                src = *(u8 **)base;
                func_003460D8__0035EE04(dst, src);
                *(u8 **)(dst + 0x4C) = D_006596F0__0035EE04;
                *(s32 *)(dst + 0x50) = *(s32 *)(src + 0x50);
                *(s32 *)(dst + 0x54) = *(s32 *)(src + 0x54);
                func_00457CF8__0035EE04(dst + 0x58, src + 0x58);
                *(f32 *)(dst + 0x64) = *(f32 *)(src + 0x64);
                *(f32 *)(dst + 0x68) = *(f32 *)(src + 0x68);
                *(f32 *)(dst + 0x6C) = *(f32 *)(src + 0x6C);
                *(f32 *)(dst + 0x70) = *(f32 *)(src + 0x70);
                *(f32 *)(dst + 0x74) = *(f32 *)(src + 0x74);
                *(f32 *)(dst + 0x78) = *(f32 *)(src + 0x78);
                *(f32 *)(dst + 0x7C) = *(f32 *)(src + 0x7C);
                *(f32 *)(dst + 0x80) = *(f32 *)(src + 0x80);
                *(f32 *)(dst + 0x84) = *(f32 *)(src + 0x84);
                *(s32 *)(dst + 0x88) = *(s32 *)(src + 0x88);
                *(s32 *)(dst + 0x8C) = *(s32 *)(src + 0x8C);
                *(s32 *)(dst + 0x90) = *(s32 *)(src + 0x90);
                *(s32 *)(dst + 0x94) = *(s32 *)(src + 0x94);
                *(s32 *)(dst + 0x98) = *(s32 *)(src + 0x98);
                *(f32 *)(dst + 0x9C) = *(f32 *)(src + 0x9C);
                *(f32 *)(dst + 0xA0) = *(f32 *)(src + 0xA0);
                *(u8 *)(dst + 0xA4) = *(u8 *)(src + 0xA4);
                *(u8 *)(dst + 0xA5) = *(u8 *)(src + 0xA5);
                *(u8 **)(base + i * 4) = dst;
            }

            obj = *(u8 **)(self + 0x38B4);
            vt = *(u8 **)(obj + 0x4C);
            y = ((f32 (*)(void *))*(u32 *)(vt + 0x194))(
                obj + *(s16 *)(vt + 0x190));
            y += (f32)(i * 0x14);

            obj = *(u8 **)slotA;
            vt = *(u8 **)(obj + 0x4C);
            ((void (*)(void *, f32))*(u32 *)(vt + 0x10C))(
                obj + *(s16 *)(vt + 0x108), y);

            obj = *(u8 **)slotB;
            vt = *(u8 **)(obj + 0x4C);
            ((void (*)(void *, f32))*(u32 *)(vt + 0x10C))(
                obj + *(s16 *)(vt + 0x108), y);

            obj = *(u8 **)slotA;
            vt = *(u8 **)(obj + 0x4C);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(
                obj + *(s16 *)(vt + 0x1E0), 1);
        }

        entry = *(u8 **)(self + 0x5C) + 0x10;
        adjusted = self + *(s16 *)entry;
        item = func_003C7EA0__0035EE04(0x44);
        obj = *(u8 **)slotA;
        *(u8 *)(item + 0x24) = 0;
        *(u8 *)(item + 0x25) = 0;
        *(u8 **)(item + 0x40) = D_00658C90__0035EE04;
        *(u8 *)(item + 0x26) = 0;
        *(s32 *)(item + 0x28) = 0;
        *(s32 *)(item + 0x2C) = 0;
        *(s32 *)(item + 0x30) = 0;
        *(u8 *)(item + 0x3C) = 0;
        func_003504C4__0035EE04(item, obj, self);
        ((void (*)(void *, void *))*(u32 *)(entry + 0x04))(
            adjusted, item);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035EE04", func_0035EE04);
#endif

struct B_0035F1E8 { char pad[0x4C]; };
struct V_0035F1E8 : B_0035F1E8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();  virtual void f(); };
extern "C" void func_00351328__0035F1E8(void *) __asm__("func_00351328");
extern "C" void func_0035F1E8(u8 *self) {
    func_00351328__0035F1E8(self);
    (*(V_0035F1E8 **)(self + 0x3958))->f();
    V_0035F1E8 **p = (V_0035F1E8 **)(self + 0x38D8);
    s32 i = 6;
    do {
        i--;
        (*p)->f();
        p++;
    } while (i >= 0);
}
