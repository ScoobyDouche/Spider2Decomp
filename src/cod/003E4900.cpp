#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 126/126 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005F2C68__003E4900 __asm__("D_005F2C68");
static inline u64 now_003E4900() {
    u8 *c = D_005F2C68__003E4900;
    u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) += 1;
    *(u32 *)(c + 8) = t;
    return *(u64 *)(c + 8) >> 16;
}
extern "C" void func_003FB0E8__003E4900() __asm__("func_003FB0E8");
extern "C" void func_003B23C4__003E4900(void *, void *) __asm__("func_003B23C4");
extern "C" u8 *func_003B749C__003E4900(void *, void *) __asm__("func_003B749C");
extern "C" void *func_003FBD80__003E4900(void *) __asm__("func_003FBD80");
extern "C" s32 func_0058BF5C__003E4900(void *, void *) __asm__("func_0058BF5C");
extern "C" void func_003F9DB4__003E4900(void *) __asm__("func_003F9DB4");
extern "C" void func_003B5B7C__003E4900(void *, void *, s32) __asm__("func_003B5B7C");
extern "C" s32 func_003A6814__003E4900(void *, void *, s32, void *, void *, void *) __asm__("func_003A6814");
extern "C" s32 func_003C74B4__003E4900(void *) __asm__("func_003C74B4");
extern "C" void *func_003B5B00__003E4900(void *, void *, s32, s32) __asm__("func_003B5B00");
extern "C" void func_00440E84__003E4900(void *, void *) __asm__("func_00440E84");
extern "C" void func_003FB78C__003E4900(void *, s32, void *) __asm__("func_003FB78C");
extern "C" void func_003E31D4__003E4900(void *) __asm__("func_003E31D4");
extern "C" void func_003D351C__003E4900() __asm__("func_003D351C");
extern "C" void func_003B2608__003E4900(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003B2514__003E4900(void *, void *) __asm__("func_003B2514");
extern "C" void func_00420D00__003E4900(void *, s32, void *, void *) __asm__("func_00420D00");
extern "C" void func_00421620__003E4900() __asm__("func_00421620");
extern "C" void func_00421B54__003E4900(s32, f32) __asm__("func_00421B54");
extern "C" u8 *D_005E2710__003E4900 __asm__("D_005E2710");
extern "C" u8 *D_00608314__003E4900 __asm__("D_00608314");
extern "C" s32 D_005E5100__003E4900 __asm__("D_005E5100");
extern "C" s32 D_005E5104__003E4900 __asm__("D_005E5104");
extern "C" s32 D_005E5108__003E4900 __asm__("D_005E5108");
extern "C" s32 D_005E5114__003E4900 __asm__("D_005E5114");
extern "C" void (*D_005E50E4__003E4900)() __asm__("D_005E50E4");
extern "C" u8 *D_005E50EC__003E4900 __asm__("D_005E50EC");
extern "C" u8 D_00660EB8__003E4900[] __asm__("D_00660EB8");
struct Name_003E4900 { u8 c[32]; };
struct Watch_003E4900 { Watch_003E4900 *next, *back; void (*call)(s32, void *); };
static inline s32 late_003E4900(u8 *t) { return t != 0 && (f32)(s32)(now_003E4900() - *(u64 *)t) * 0.0002222222247f >= *(f32 *)(t + 8); }
/* set up a hero's model and its parts, a piece at a time: 1 if the time ran out and there is more to do */
extern "C" s32 func_003E4900(s32 unused, s32 unused2, u8 *pack, u8 *timer) {
    struct { Name_003E4900 name; Watch_003E4900 *at; f32 pad[3]; Name_003E4900 low, other, extra; } f;
    u8 *hero, *def;
    s32 same;
    func_003FB0E8__003E4900();
    func_003B23C4__003E4900(&f.name, pack);
    def = func_003B749C__003E4900(*(u8 **)(D_005E2710__003E4900 + 0x1C4) + 0x1C, pack + 0x74);
    hero = (*(u8 ***)*(u8 **)(D_005E2710__003E4900 + 0x1C4))[*(s32 *)(def + 0x24)];
    same = func_0058BF5C__003E4900(&f.name, func_003FBD80__003E4900(hero)) == 0;
    if (D_005E5100__003E4900 != 2) {
        if (hero != 0 && *(s32 *)hero == 0) func_003F9DB4__003E4900(hero);
        D_005E5100__003E4900 = 2;
        if (late_003E4900(timer)) return 1;
    }
    if (D_005E5104__003E4900 != 2) {
        s32 end;
        if (D_005E5104__003E4900 == 0) { D_005E5108__003E4900 = *(s32 *)(*(u8 **)(pack + 0x30) + 0x84); D_005E5104__003E4900 = 1; }
        end = *(s32 *)(*(u8 **)(pack + 0x30) + 0x84) + *(s32 *)(*(u8 **)(pack + 0x30) + 0x158);
        while (D_005E5108__003E4900 < end) {
            u8 *file = *(u8 **)(pack + 0x30), *part = *(u8 **)(file + 8) + (D_005E5108__003E4900 & 0xFFFF) * 0x28;
            func_003B5B7C__003E4900(file, part, 0);
            if (func_003A6814__003E4900(D_005E2710__003E4900, part, 0, hero, pack, timer) == 1) return 1;
            if (late_003E4900(timer)) { D_005E5108__003E4900 += 1; return 1; }
            D_005E5108__003E4900 += 1;
        }
        D_005E5104__003E4900 = 2;
    }
    if (D_005E5114__003E4900 != 2) {
        void *found;
        if (D_005E5114__003E4900 == 0) D_005E5114__003E4900 = 1;
        if (*(s32 *)(D_00608314__003E4900 + 0x220) != 0 && hero != 0) {
            f32 *v = (f32 *)&f.at;
            v[0] = *(f32 *)(hero + 0xC0);
            v[1] = *(f32 *)(hero + 0xC4);
            v[2] = *(f32 *)(hero + 0xC8);
            if (func_003C74B4__003E4900(v)) *(u16 *)(hero + 0x60) |= 0x40;
            else *(u16 *)(hero + 0x60) &= 0xFFBF;
        }
        func_003B23C4__003E4900(&f.low, &f.name);
        f.low.c[31] = 0x15;
        found = func_003B5B00__003E4900(*(void **)(pack + 0x30), &f.low, 0, 0);
        if (found != 0 && hero != 0) func_00440E84__003E4900(found, hero);
        if (hero != 0) func_003FB78C__003E4900(hero, 1, pack);
        if (*(u16 *)(hero + 0x60) >> 7 & 1) func_003E31D4__003E4900(hero);
        if (*(s32 *)(D_00608314__003E4900 + 0x54) == 0) D_005E50E4__003E4900();
        if (*(u16 *)(hero + 0x60) >> 7 & 1) func_003D351C__003E4900();
        if (same) {
            func_003B2608__003E4900(&f.other, &f.name, 12);
            if (func_003B5B00__003E4900(*(void **)(pack + 0x30), &f.other, 0, 0) != 0) {
                func_003B2514__003E4900(&f.extra, D_00660EB8__003E4900);
                func_00420D00__003E4900(&f.other, 0, pack, &f.extra);
                func_00421620__003E4900();
            }
        }
        if (*(s32 *)(D_00608314__003E4900 + 0x220) != 0 && D_005E50EC__003E4900 != 0 && hero != 0 && same) {
            Watch_003E4900 *end = *(Watch_003E4900 **)(D_005E50EC__003E4900 + 4);
            f.at = end->next;
            end = *(Watch_003E4900 **)(D_005E50EC__003E4900 + 4);
            while (f.at != end) { f.at->call(1, hero); f.at = f.at->next; }
        }
        func_00421B54__003E4900(1, (f32)*(s32 *)(hero + 0xD0));
        D_005E5114__003E4900 = 2;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E4900", func_003E4900);
#endif
