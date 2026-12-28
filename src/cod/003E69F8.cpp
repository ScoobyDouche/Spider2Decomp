#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 349/349 seeds, cover 1.00; arm 24/24 states, cover 0.84 (drafted by LLM) */
extern "C" u8 D_005E2460__003E69F8[] __asm__("D_005E2460");
extern "C" u8 D_005E2478__003E69F8[] __asm__("D_005E2478");
extern "C" s32 D_005E25BC__003E69F8 __asm__("D_005E25BC");
extern "C" void *D_005E2710__003E69F8 __asm__("D_005E2710");
extern "C" u8 D_005E5188__003E69F8[] __asm__("D_005E5188");
extern "C" s32 D_005E51A8__003E69F8 __asm__("D_005E51A8");
extern "C" u8 D_005F2430__003E69F8[] __asm__("D_005F2430");
extern "C" u8 D_005F2930__003E69F8 __asm__("D_005F2930");
extern "C" u8 *D_005F2C68__003E69F8 __asm__("D_005F2C68");
extern "C" s32 D_00608304__003E69F8 __asm__("D_00608304");
extern "C" s32 D_00608940__003E69F8 __asm__("D_00608940");
extern "C" f32 D_00659EC4__003E69F8 __asm__("D_00659EC4");
extern "C" u8 D_00660ED8__003E69F8[] __asm__("D_00660ED8");
extern "C" u8 D_00660EE8__003E69F8[] __asm__("D_00660EE8");
extern "C" f32 D_00661650__003E69F8 __asm__("D_00661650");
extern "C" f32 D_00661654__003E69F8 __asm__("D_00661654");
extern "C" f32 D_00661658__003E69F8 __asm__("D_00661658");
extern "C" f32 D_0066165C__003E69F8 __asm__("D_0066165C");
extern "C" f32 D_00661660__003E69F8 __asm__("D_00661660");
extern "C" f32 D_00661664__003E69F8 __asm__("D_00661664");
extern "C" f32 D_00661668__003E69F8 __asm__("D_00661668");
extern "C" f32 D_0066166C__003E69F8 __asm__("D_0066166C");

extern "C" void func_003292F0__003E69F8(void) __asm__("func_003292F0");
extern "C" void func_00395724__003E69F8(void *, void *) __asm__("func_00395724");
extern "C" void func_00396348__003E69F8(void *) __asm__("func_00396348");
extern "C" void func_0039734C__003E69F8(void *, s32) __asm__("func_0039734C");
extern "C" void func_003973B8__003E69F8(void *, s32) __asm__("func_003973B8");
extern "C" void func_00397434__003E69F8(void *, void *) __asm__("func_00397434");
extern "C" void func_003974E8__003E69F8(void *, void *) __asm__("func_003974E8");
extern "C" void *func_003975B0__003E69F8(void *, void *) __asm__("func_003975B0");
extern "C" s32 func_0039928C__003E69F8(void *, void *, f32) __asm__("func_0039928C");
extern "C" void *func_003A5468__003E69F8(void *) __asm__("func_003A5468");
extern "C" void *func_003C7EA0__003E69F8(s32) __asm__("func_003C7EA0");
extern "C" void func_003D32DC__003E69F8(void) __asm__("func_003D32DC");
extern "C" void func_003D8DDC__003E69F8(void) __asm__("func_003D8DDC");
extern "C" void func_003E98A4__003E69F8(void *) __asm__("func_003E98A4");
extern "C" void func_003E98C8__003E69F8(void *) __asm__("func_003E98C8");
extern "C" void *func_003E9EB0__003E69F8(void *) __asm__("func_003E9EB0");
extern "C" void func_003F9CC0__003E69F8(void) __asm__("func_003F9CC0");
extern "C" void func_0041FF84__003E69F8(void) __asm__("func_0041FF84");
extern "C" s32 func_004326D8__003E69F8(s32, s32) __asm__("func_004326D8");
extern "C" s32 func_004326F8__003E69F8(s32, s32) __asm__("func_004326F8");
extern "C" void *func_00432734__003E69F8(s32, s32) __asm__("func_00432734");
extern "C" void *func_0043C15C__003E69F8(void *) __asm__("func_0043C15C");
extern "C" s32 func_00457A7C__003E69F8(void *) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__003E69F8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003E69F8(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__003E69F8(void *, void *) __asm__("func_00457E14");
extern "C" void func_0046285C__003E69F8(void) __asm__("func_0046285C");
extern "C" void *func_00464154__003E69F8(void *) __asm__("func_00464154");
extern "C" void func_00514104__003E69F8(f32) __asm__("func_00514104");
extern "C" void func_0058C0A8__003E69F8(void *, void *) __asm__("func_0058C0A8");

extern "C" s32 func_003E69F8(void *arg0)
{
    u64 storage[0xC0 / 8];
    u8 *frame = (u8 *)storage;
    u8 *p = (u8 *)arg0;
    u8 *member = p + 0x104;
    u8 *a = frame + 0x20;
    u8 *b = frame + 0x50;
    u8 *c = frame + 0x80;
    u8 *timer;
    u32 ticks;
    f32 value;
    void *obj;
    void *str;
    s32 result;

    *(u8 *)(p + 0x00) = 0;
    *(u8 *)(p + 0x01) = 0;
    *(u8 *)(p + 0x02) = 0;
    *(s32 *)(p + 0x18) = 0;
    func_00457AB0__003E69F8(p + 0x1C, D_00660ED8__003E69F8, -1);
    func_00457AB0__003E69F8(p + 0x28, D_00660EE8__003E69F8, -1);

    if (D_00608304__003E69F8 == 1) {
        timer = D_005F2C68__003E69F8;
        ticks = M2C_MFC0(9);
        if (ticks < *(u32 *)(timer + 0x08)) {
            *(u32 *)(timer + 0x0C) += 1;
        }
        *(u32 *)(timer + 0x08) = ticks;
        *(u64 *)(p + 0x48) = *(u64 *)(timer + 0x08) >> 16;
    } else {
        *(u64 *)(p + 0x48) = 0;
    }

    func_00396348__003E69F8(p + 0x18);
    func_00464154__003E69F8(p + 0x80);
    *(s32 *)(p + 0xF0) = 0;
    *(s32 *)(p + 0xF4) = 0;
    *(s32 *)(p + 0xFC) = 0;
    *(s32 *)(member + 0x04) = 1;
    *(s32 *)(member + 0x0C) = 0;
    *(s32 *)(member + 0x10) = 0;
    *(s16 *)(member + 0x2A) = 0;
    *(s32 *)(member + 0x00) = 4;
    func_003973B8__003E69F8(member, 0);
    *(s32 *)(member + 0x18) = 0;
    value = D_00659EC4__003E69F8;
    *(s32 *)(member + 0x14) = 0;
    *(f32 *)(member + 0x24) = value;
    *(s32 *)(member + 0x1C) = 0;
    *(s16 *)(member + 0x28) = 0;
    *(s32 *)(member + 0x20) = 0;
    *(u8 *)(p + 0x134) = 0;
    *(u8 *)(p + 0x1E8) = 0;
    *(u8 *)(p + 0x1E9) = 0;
    *(u8 *)(p + 0x1F8) = 0;
    *(u8 *)(p + 0x1F9) = 0;
    *(u8 *)(p + 0x1FC) = 0;
    *(u8 *)(p + 0x1FD) = 0;

    func_0043C15C__003E69F8(p + 0x364);

    if (D_00608304__003E69F8 == 1) {
        timer = D_005F2C68__003E69F8;
        ticks = M2C_MFC0(9);
        if (ticks < *(u32 *)(timer + 0x08)) {
            *(u32 *)(timer + 0x0C) += 1;
        }
        *(u32 *)(timer + 0x08) = ticks;
        *(u64 *)(p + 0x3A0) = *(u64 *)(timer + 0x08) >> 16;
    } else {
        *(u64 *)(p + 0x3A0) = 0;
    }

    func_003D8DDC__003E69F8();
    func_0041FF84__003E69F8();
    func_0046285C__003E69F8();
    func_003292F0__003E69F8();
    *(s32 *)(p + 0x390) = 0;
    *(u8 *)(p + 0x01) = 0;
    value = D_00661650__003E69F8;
    *(s32 *)(p + 0x7C) = 0;
    func_00514104__003E69F8(value);
    *(u8 *)(p + 0x134) = 0;

    if (func_004326D8__003E69F8(D_00608940__003E69F8, 0x4B) != 0) {
        value = (f32)func_004326F8__003E69F8(D_00608940__003E69F8, 0x0E);
        if (value == 0.0f) {
            value = D_00661654__003E69F8;
        }
        if (func_004326D8__003E69F8(D_00608940__003E69F8, 0x4C) != 0) {
            *(u8 **)(frame + 0xB0) = D_005F2430__003E69F8;
            obj = func_003C7EA0__003E69F8(0x328);
            D_005E25BC__003E69F8 = func_0039928C__003E69F8(obj, frame + 0xB0, value);
        } else {
            obj = func_003C7EA0__003E69F8(0x328);
            result = func_0039928C__003E69F8(obj, D_005E5188__003E69F8, value);
            str = *(void **)D_005E5188__003E69F8;
            D_005E25BC__003E69F8 = result;
            func_0058C0A8__003E69F8(D_005F2430__003E69F8, str);
        }
    } else if (func_004326D8__003E69F8(D_00608940__003E69F8, 0x4C) == 0) {
        func_00457A7C__003E69F8(frame + 0x10);
        str = func_00432734__003E69F8(D_00608940__003E69F8, 1);
        func_00457E14__003E69F8(frame + 0x10, str);
        func_0058C0A8__003E69F8(D_005F2430__003E69F8, *(void **)(frame + 0x10));
        func_00457DD0__003E69F8(frame + 0x10, 2);
    }

    obj = func_003C7EA0__003E69F8(0x240);
    obj = func_003A5468__003E69F8(obj);
    *(void **)(p + 0x60) = obj;
    D_005E2710__003E69F8 = obj;
    *(s32 *)(p + 0x78) = 0;
    obj = func_003C7EA0__003E69F8(0x818);
    obj = func_003E9EB0__003E69F8(obj);
    *(s32 *)(p + 0x34C) = 0;
    *(void **)(p + 0x138) = obj;
    value = D_00661658__003E69F8;
    *(s32 *)(p + 0x350) = 0;
    *(f32 *)(p + 0x358) = value;
    *(s32 *)(p + 0x1E4) = -1;
    value = D_0066165C__003E69F8;
    *(s32 *)(p + 0x354) = 0;
    *(f32 *)(p + 0x360) = value;
    *(s32 *)(p + 0x35C) = 0;
    value = D_00661660__003E69F8;
    *(s32 *)(p + 0x344) = 0;
    *(f32 *)(p + 0x1DC) = value;
    *(s32 *)(p + 0x348) = 0;
    value = D_00661664__003E69F8;
    *(s32 *)(p + 0x200) = 0;
    *(f32 *)(p + 0x1E0) = value;
    *(s32 *)(p + 0x204) = 0;
    *(s32 *)(p + 0x208) = 0;
    *(s32 *)(p + 0x218) = 0;
    *(s32 *)(p + 0x214) = 0;
    *(s32 *)(p + 0x20C) = 0;
    *(s32 *)(p + 0x210) = 0;
    *(s32 *)(p + 0x220) = 0;
    *(s32 *)(p + 0x244) = 0;
    *(s32 *)(p + 0x21C) = 0;
    *(s32 *)(p + 0x224) = 0;
    *(s32 *)(p + 0x228) = 0;
    *(s32 *)(p + 0x22C) = 0;
    *(s32 *)(p + 0x230) = 0;
    *(s32 *)(p + 0x234) = 0;
    *(s32 *)(p + 0x238) = 0;
    *(s32 *)(p + 0x23C) = 0;
    *(s32 *)(p + 0x240) = 1;
    value = D_00661668__003E69F8;
    *(u8 *)(p + 0x02) = 0;
    *(u8 *)(p + 0x1E8) = 0;
    *(u8 *)(p + 0x1E9) = 0;
    f32 other = D_0066166C__003E69F8;
    *(u8 *)(p + 0x1EA) = 0x40;
    *(f32 *)(p + 0x1EC) = value;
    *(s32 *)(p + 0x1F4) = -1;
    *(f32 *)(p + 0x1F0) = other;
    *(u8 *)(p + 0x1FA) = 0x40;
    *(u8 *)(p + 0x1F8) = 0;
    *(u8 *)(p + 0x1F9) = 0;
    *(s32 *)(p + 0x68) = 0;
    *(s32 *)(p + 0x70) = 0;
    *(s32 *)(p + 0x6C) = 0;
    *(s32 *)(p + 0x74) = 0;
    *(s32 *)(p + 0x100) = 0;

    func_003E98A4__003E69F8(p);
    func_003E98C8__003E69F8(p);
    D_005F2930__003E69F8 = 0;
    func_00395724__003E69F8(p, D_005E2478__003E69F8);
    func_00395724__003E69F8(p, D_005E2460__003E69F8);

    *(s32 *)(a + 0x04) = 1;
    *(s32 *)(p + 0x394) = 0;
    *(s32 *)(a + 0x00) = 4;
    *(s32 *)(a + 0x0C) = 0;
    *(s32 *)(a + 0x10) = 0;
    *(s16 *)(a + 0x2A) = 0;
    *(s32 *)(p + 0x398) = 0;
    *(u8 *)(p + 0x1FC) = 0;
    *(u8 *)(p + 0x1FD) = 0;
    *(s32 *)(p + 0x38C) = 0;
    func_003973B8__003E69F8(a, 0xC3);
    value = D_00659EC4__003E69F8;
    *(s32 *)(a + 0x18) = 0;
    *(f32 *)(a + 0x24) = value;
    *(s32 *)(a + 0x14) = 0;
    *(s32 *)(a + 0x1C) = 0;
    *(s16 *)(a + 0x28) = 0;
    *(s32 *)(a + 0x20) = 0;

    *(s32 *)(b + 0x04) = 1;
    *(s32 *)(b + 0x00) = 4;
    *(s32 *)(b + 0x0C) = 0;
    *(s32 *)(b + 0x10) = 0;
    *(s16 *)(b + 0x2A) = 0;
    func_003973B8__003E69F8(b, 0xC0);
    value = D_00659EC4__003E69F8;
    *(s32 *)(b + 0x18) = 0;
    *(f32 *)(b + 0x24) = value;
    *(s32 *)(b + 0x14) = 0;
    *(s32 *)(b + 0x1C) = 0;
    *(s16 *)(b + 0x28) = 0;
    *(s32 *)(b + 0x20) = 0;

    *(s32 *)(c + 0x04) = 1;
    *(s32 *)(c + 0x00) = 4;
    *(s32 *)(c + 0x08) = 0;
    *(s32 *)(c + 0x0C) = 0;
    *(s32 *)(c + 0x10) = 0;
    *(s16 *)(c + 0x2A) = 0;
    func_00397434__003E69F8(c, a);
    func_003974E8__003E69F8(c, b);
    value = D_00659EC4__003E69F8;
    *(s32 *)(c + 0x18) = 0;
    *(f32 *)(c + 0x24) = value;
    *(s32 *)(c + 0x14) = 0;
    *(s32 *)(c + 0x1C) = 0;
    *(s16 *)(c + 0x28) = 0;
    *(s32 *)(c + 0x20) = 0;
    func_003975B0__003E69F8(member, c);
    func_0039734C__003E69F8(c, 2);

    *(s32 *)(p + 0x130) = 0;
    func_003D32DC__003E69F8();
    func_003F9CC0__003E69F8();
    D_005E51A8__003E69F8 = func_004326F8__003E69F8(D_00608940__003E69F8, 0x22);
    func_0039734C__003E69F8(b, 2);
    func_0039734C__003E69F8(a, 2);

    return (s32)p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E69F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.91 */
/* ghidra */
struct code_003E7024 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E25BC__003E7024 __asm__("D_005E25BC");
extern "C" int D_00608318__003E7024 __asm__("D_00608318");
extern "C" int D_005E2710__003E7024 __asm__("D_005E2710");
extern "C" void func_001395AC__003E7024(void *, u32) __asm__("func_001395AC");
extern "C" void func_00352BB4__003E7024(s32) __asm__("func_00352BB4");
extern "C" void func_00352D44__003E7024(void *) __asm__("func_00352D44");
extern "C" void func_00352D88__003E7024(void *) __asm__("func_00352D88");
extern "C" void func_003956E8__003E7024(void *, s32) __asm__("func_003956E8");
extern "C" s32 func_0039734C__003E7024(s32, s32) __asm__("func_0039734C");
extern "C" void func_00399410__003E7024(s32, u32) __asm__("func_00399410");
extern "C" void func_003A5620__003E7024(s32, u32) __asm__("func_003A5620");
extern "C" s32 func_003B366C__003E7024(s32) __asm__("func_003B366C");
extern "C" void func_003B443C__003E7024(void *) __asm__("func_003B443C");
extern "C" void func_003B505C__003E7024(s32) __asm__("func_003B505C");
extern "C" void func_003C7EF0__003E7024(s32) __asm__("func_003C7EF0");
extern "C" void func_003D3364__003E7024() __asm__("func_003D3364");
extern "C" void func_003D8E04__003E7024() __asm__("func_003D8E04");
extern "C" void func_003E7308__003E7024(s32) __asm__("func_003E7308");
extern "C" void func_003E7334__003E7024(s32) __asm__("func_003E7334");
extern "C" void func_003E7F90__003E7024(s32) __asm__("func_003E7F90");
extern "C" void func_003E8688__003E7024(s32) __asm__("func_003E8688");
extern "C" void func_003E8BC4__003E7024(void *) __asm__("func_003E8BC4");
extern "C" void func_003F9CDC__003E7024() __asm__("func_003F9CDC");
extern "C" void func_00420130__003E7024() __asm__("func_00420130");
extern "C" void func_004202FC__003E7024() __asm__("func_004202FC");
extern "C" void func_0043C1D8__003E7024(void *, s32) __asm__("func_0043C1D8");
extern "C" void func_00457DD0__003E7024(s32, s32) __asm__("func_00457DD0");
extern "C" void func_004628D8__003E7024() __asm__("func_004628D8");
extern "C" void func_0046418C__003E7024(void *, s32) __asm__("func_0046418C");

extern "C" u8 D_005E20A8__003E7024 __asm__("D_005E20A8");
extern "C" void func_003E7024(s32 param_1,u32 param_2) {
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = (int)param_1;
  piVar1 = *(int **)(iVar5 + 0x138);
  if (piVar1 != (int *)0x0) {
    (**(code_003E7024 **)(*piVar1 + 0x14))((int)piVar1 + (int)*(short *)(*piVar1 + 0x10),3);
    *(u32 *)(iVar5 + 0x138) = 0;
  }
  if (D_005E25BC__003E7024 == 0) {
    piVar1 = *(int **)(iVar5 + 0x138);
  }
  else {
    func_00399410__003E7024(D_005E25BC__003E7024,3);
    D_005E25BC__003E7024 = 0;
    piVar1 = *(int **)(iVar5 + 0x138);
  }
  if (piVar1 != (int *)0x0) {
    (**(code_003E7024 **)(*piVar1 + 0x14))((int)piVar1 + (int)*(short *)(*piVar1 + 0x10),3);
  }
  func_003E7308__003E7024(param_1);
  func_003E7334__003E7024(param_1);
  if (*(int *)(iVar5 + 0x60) != 0) {
    if (D_00608318__003E7024 == 0) {
      func_003E8688__003E7024(param_1);
    }
    func_00352D88__003E7024(((s32)&D_005E20A8__003E7024));
    func_00352BB4__003E7024(((s32)&D_005E20A8__003E7024));
    func_00352D44__003E7024(((s32)&D_005E20A8__003E7024));
    iVar2 = func_003B366C__003E7024(1);
    iVar2 = iVar2 + 0x18;
    func_003B505C__003E7024(iVar2);
    func_003B443C__003E7024(iVar2);
    func_003B505C__003E7024(iVar2);
    iVar2 = func_003B366C__003E7024(2);
    iVar2 = iVar2 + 0x18;
    func_003B505C__003E7024(iVar2);
    func_003B443C__003E7024(iVar2);
    func_003B505C__003E7024(iVar2);
    iVar2 = func_003B366C__003E7024(0);
    iVar2 = iVar2 + 0x18;
    func_003B505C__003E7024(iVar2);
    func_003B443C__003E7024(iVar2);
    func_003B505C__003E7024(iVar2);
    func_003F9CDC__003E7024();
    if (D_005E2710__003E7024 == 0) {
      D_005E2710__003E7024 = 0;
    }
    else {
      func_003A5620__003E7024(D_005E2710__003E7024,3);
      D_005E2710__003E7024 = 0;
    }
  }
  func_004628D8__003E7024();
  if (*(int *)(iVar5 + 0x78) != 0) {
    func_003E8BC4__003E7024(param_1);
  }
  func_004202FC__003E7024();
  if (D_00608318__003E7024 == 0) {
    func_003E7F90__003E7024(param_1);
  }
  func_00420130__003E7024();
  func_003C7EF0__003E7024(*(u32 *)(iVar5 + 0x130));
  func_003D3364__003E7024();
  func_003D8E04__003E7024();
  func_0043C1D8__003E7024(iVar5 + 0x364,2);
  func_0039734C__003E7024(iVar5 + 0x104,2);
  iVar2 = *(int *)(iVar5 + 0xf4);
  if (*(int *)(iVar5 + 0xf0) == iVar2) {
    iVar2 = *(int *)(iVar5 + 0xf0);
  }
  else {
    iVar3 = *(int *)(iVar5 + 0xf0);
    do {
      iVar4 = iVar3 + 0x18;
      func_003956E8__003E7024(iVar3,2);
      iVar3 = iVar4;
    } while (iVar4 != iVar2);
    iVar2 = *(int *)(iVar5 + 0xf0);
  }
  if (iVar2 != 0) {
    iVar3 = ((*(int *)(iVar5 + 0xfc) - iVar2) * -0x55555555 >> 3) * 0x18;
    if ((u32)iVar3 < 0x81) {
      func_001395AC__003E7024(iVar2, iVar3);
    }
    else {
      func_003C7EF0__003E7024(iVar2);
    }
  }
  func_0046418C__003E7024(iVar5 + 0x80,2);
  func_00457DD0__003E7024(iVar5 + 0x28,2);
  func_00457DD0__003E7024(iVar5 + 0x1c,2);
  if ((param_2 & 1) != 0) {
    func_003C7EF0__003E7024(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E7024);
#endif

extern "C" M2C_UNK func_0043E7A8();
extern "C" M2C_UNK func_0044784C();

extern "C" void func_003E72E4(void) {
    func_0044784C();
    func_0043E7A8();
}

extern "C" M2C_UNK func_0043E8BC();
extern "C" M2C_UNK func_00447924();

extern "C" void func_003E7308(void) {
    func_0043E8BC();
    func_00447924();
}

extern "C" void func_003E732C(void) {
}

extern "C" void func_003E7334(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_003E8C7C__003E733C(void *, f32) __asm__("func_003E8C7C");
extern "C" void func_00447970__003E733C(void) __asm__("func_00447970");
extern "C" s32 func_0057BBD8__003E733C(void) __asm__("func_0057BBD8");
extern "C" s32 D_005E51F4__003E733C __asm__("D_005E51F4");
extern "C" f32 D_005E51B8__003E733C[] __asm__("D_005E51B8");
extern "C" f32 D_005E51F8__003E733C __asm__("D_005E51F8");
extern "C" f32 D_00661670__003E733C __asm__("D_00661670");
extern "C" f32 D_00661674__003E733C __asm__("D_00661674");
extern "C" f32 D_00661678__003E733C __asm__("D_00661678");
extern "C" f32 D_0066167C__003E733C __asm__("D_0066167C");
extern "C" f32 D_00661680__003E733C __asm__("D_00661680");
extern "C" f32 D_00661684__003E733C __asm__("D_00661684");
extern "C" f32 D_00661688__003E733C __asm__("D_00661688");
#define P_003E733C(o, at) (*(u8 **)((o) + (at)))
#define W_003E733C(o, at) (*(s32 *)((o) + (at)))
#define F_003E733C(o, at) (*(f32 *)((o) + (at)))
/* smooths the frame time: a running mean with slow low and high marks, and the mean of the last 15 frames */
extern "C" void func_003E733C(u8 *self, f32 dt) {
    f32 now = F_003E733C(self, 0x34C), mean, low, high, sum, t;
    s32 i, how;

    if (D_00661670__003E733C < now)
        now = D_00661670__003E733C;
    mean = (F_003E733C(self, 0x360) * D_00661674__003E733C + now) * D_00661678__003E733C;
    F_003E733C(self, 0x360) = mean;
    low = F_003E733C(self, 0x358) < now ? F_003E733C(self, 0x358) : now;
    F_003E733C(self, 0x358) = low;
    high = now < F_003E733C(self, 0x35C) ? F_003E733C(self, 0x35C) : now;
    F_003E733C(self, 0x35C) = (high * D_0066167C__003E733C + mean) * D_00661680__003E733C;
    F_003E733C(self, 0x358) = (low * D_0066167C__003E733C + mean) * D_00661680__003E733C;
    D_005E51B8__003E733C[D_005E51F4__003E733C] = dt;
    D_005E51F4__003E733C = (D_005E51F4__003E733C + 1) % 15;
    sum = 0.0f;
    for (i = 0; i < 15; i++)
        sum = sum + D_005E51B8__003E733C[i];
    func_003E8C7C__003E733C(self, sum * D_00661684__003E733C);
    if (W_003E733C(self, 0x220) != 0)
        F_003E733C(self, 0x7C) = F_003E733C(self, 0x7C) + dt;
    func_00447970__003E733C();
    t = D_005E51F8__003E733C + dt;
    D_005E51F8__003E733C = t;
    if (W_003E733C(self, 0x220) != 0 && D_00661688__003E733C <= t) {
        /* the game stops in the debugger here when the drive reports 1 or 0x20 */
        how = func_0057BBD8__003E733C();
        (void)how;
        D_005E51F8__003E733C = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E733C);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_003A7590__003E7534(s32, s32) __asm__("func_003A7590");

extern "C" int func_003E7534(int param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  
  iVar1 = func_003A7590__003E7534(*(u32 *)(param_1 + 0x60),0);
  iVar2 = *(int *)(param_1 + 0x6c);
  s32 sm2_b10 = !(iVar2 == iVar1);
  if (!(!sm2_b10)) {
    return iVar2;
  }
  iVar2 = func_003A7590__003E7534(*(u32 *)(param_1 + 0x60),param_2);
  return iVar2;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003E69F8", D_00661688);

#ifdef NON_MATCHING
/* equivalent: eq 286/286 seeds, cover 0.84; arm 24/24 states, cover 0.35 (drafted by LLM) */
extern "C" s32 D_00608940__003E7584 __asm__("D_00608940");
extern "C" s32 D_00608D28__003E7584 __asm__("D_00608D28");
extern "C" s32 D_00608304__003E7584 __asm__("D_00608304");
extern "C" u8 *D_005F2C68__003E7584 __asm__("D_005F2C68");
extern "C" u8 D_00661698__003E7584[] __asm__("D_00661698");
extern "C" f32 D_006616A8__003E7584 __asm__("D_006616A8");
extern "C" f32 D_006616AC__003E7584 __asm__("D_006616AC");
extern "C" f32 D_006616B0__003E7584 __asm__("D_006616B0");
extern "C" f32 D_006616B4__003E7584 __asm__("D_006616B4");
extern "C" f32 D_006616B8__003E7584 __asm__("D_006616B8");
extern "C" f32 D_006616BC__003E7584 __asm__("D_006616BC");

extern "C" s32 func_00395FFC__003E7584(void *, s32) __asm__("func_00395FFC");
extern "C" void *func_003BABC0__003E7584(void *) __asm__("func_003BABC0");
extern "C" void func_003BC164__003E7584(void *) __asm__("func_003BC164");
extern "C" s32 func_003BD750__003E7584(s32, s32) __asm__("func_003BD750");
extern "C" s32 func_003BDA7C__003E7584(void *) __asm__("func_003BDA7C");
extern "C" void func_003BDD4C__003E7584(void) __asm__("func_003BDD4C");
extern "C" void func_003BE138__003E7584(f32) __asm__("func_003BE138");
extern "C" void func_003E9AF0__003E7584(void *) __asm__("func_003E9AF0");
extern "C" void func_0040F980__003E7584(void) __asm__("func_0040F980");
extern "C" void func_004140CC__003E7584(s32) __asm__("func_004140CC");
extern "C" s32 func_004326D8__003E7584(s32, s32) __asm__("func_004326D8");
extern "C" void func_00448494__003E7584(s32) __asm__("func_00448494");
extern "C" f32 func_0059DBD8__003E7584(s64) __asm__("func_0059DBD8");

extern "C" void func_003E7584(void *arg0)
{
    u8 *self = (u8 *)arg0;
    s32 active;
    s32 context;
    s32 confirmed;
    u8 *timer;
    u32 ticks;
    u64 previous;
    u64 current;
    u64 delta;
    f32 elapsed;
    f32 converted;
    f32 correction;
    f32 scale;
    f32 limit;
    f32 minimum;
    s32 stack[2];

    *(u8 *)(self + 1) = 1;
    active = func_004326D8__003E7584(D_00608940__003E7584, 0x47) == 0;
    context = D_00608D28__003E7584;
    previous = 0;

    if (D_00608304__003E7584 == 1) {
        timer = D_005F2C68__003E7584;
        ticks = M2C_MFC0(9);
        if (ticks < *(u32 *)(timer + 8)) {
            *(u32 *)(timer + 0xC) += 1;
        }
        *(u32 *)(timer + 8) = ticks;
        previous = *(u64 *)(timer + 8) >> 16;
    }

    elapsed = 0.0f;
    func_003E9AF0__003E7584(self);

    if (active) {
        correction = D_006616A8__003E7584;
        scale = D_006616AC__003E7584;
        limit = D_006616B0__003E7584;

        do {
            func_0040F980__003E7584();
            timer = D_005F2C68__003E7584;
            ticks = M2C_MFC0(9);
            if (ticks < *(u32 *)(timer + 8)) {
                *(u32 *)(timer + 0xC) += 1;
            }
            *(u32 *)(timer + 8) = ticks;
            current = *(u64 *)(timer + 8) >> 16;
            delta = current - previous;
            converted = func_0059DBD8__003E7584((s64)delta);
            if ((s64)delta < 0) {
                converted += correction;
            }
            elapsed += converted * scale;
            previous = current;
            if (limit < elapsed) {
                break;
            }
        } while (active);
    }

    confirmed = 0;

    do {
        func_003E9AF0__003E7584(self);
        timer = D_005F2C68__003E7584;
        ticks = M2C_MFC0(9);
        if (ticks < *(u32 *)(timer + 8)) {
            *(u32 *)(timer + 0xC) += 1;
        }
        *(u32 *)(timer + 8) = ticks;
        elapsed = 0.0f;
        previous = *(u64 *)(timer + 8) >> 16;

        if (active) {
            minimum = D_006616B4__003E7584;
            correction = D_006616A8__003E7584;
            scale = D_006616AC__003E7584;
            limit = D_006616B8__003E7584;

            do {
                func_0040F980__003E7584();
                func_004140CC__003E7584(context);
                func_00448494__003E7584(context);

                if (func_00395FFC__003E7584(self, 0x14)) {
                    confirmed = 1;
                    if (minimum < elapsed) {
                        stack[0] = func_003BDA7C__003E7584(D_00661698__003E7584);
                        func_003BE138__003E7584(D_006616BC__003E7584);
                        stack[1] = func_003BD750__003E7584(8, stack[0]);

                        if (func_003BABC0__003E7584(&stack[1])) {
                            func_003BC164__003E7584(func_003BABC0__003E7584(&stack[1]));
                            while (func_003BABC0__003E7584(&stack[1])) {
                                func_003BE138__003E7584(D_006616BC__003E7584);
                            }
                        }
                        break;
                    }
                }

                timer = D_005F2C68__003E7584;
                ticks = M2C_MFC0(9);
                if (ticks < *(u32 *)(timer + 8)) {
                    *(u32 *)(timer + 0xC) += 1;
                }
                *(u32 *)(timer + 8) = ticks;
                current = *(u64 *)(timer + 8) >> 16;
                delta = current - previous;
                converted = func_0059DBD8__003E7584((s64)delta);
                if ((s64)delta < 0) {
                    converted += correction;
                }
                elapsed += converted * scale;
                previous = current;
                if (limit < elapsed) {
                    break;
                }
            } while (active);
        }

        func_003BDD4C__003E7584();
        func_003BE138__003E7584(D_006616BC__003E7584);
    } while (active && !confirmed);

    *(u8 *)(self + 1) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E7584);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003E69F8", D_006616C0);

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 0.98 */
/* ghidra */
struct code__003E78D0 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_006616CC__003E78D0 __asm__("D_006616CC");
extern "C" int D_00608314__003E78D0 __asm__("D_00608314");
extern "C" float D_006864E0__003E78D0 __asm__("D_006864E0");
extern "C" float D_006864E4__003E78D0 __asm__("D_006864E4");
extern "C" float D_006864E8__003E78D0 __asm__("D_006864E8");
extern "C" float D_006864D0__003E78D0 __asm__("D_006864D0");
extern "C" float D_006864F0__003E78D0 __asm__("D_006864F0");
extern "C" float D_006864F8__003E78D0 __asm__("D_006864F8");
extern "C" float D_006864F4__003E78D0 __asm__("D_006864F4");
extern "C" float D_006864D8__003E78D0 __asm__("D_006864D8");
extern "C" float D_006864D4__003E78D0 __asm__("D_006864D4");
extern "C" int D_005E2710__003E78D0 __asm__("D_005E2710");
extern "C" s32 func_0030A3C8__003E78D0(s32) __asm__("func_0030A3C8");
extern "C" void func_0030AD58__003E78D0(s32) __asm__("func_0030AD58");
extern "C" void func_0030B168__003E78D0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003E78D0(void *) __asm__("func_0030B1E4");
extern "C" s32 func_003314CC__003E78D0(void *) __asm__("func_003314CC");

extern "C" u8 D_006616C0__003E78D0 __asm__("D_006616C0");
extern "C" void func_003E78D0() {
  int *piVar1;
  bool bVar2;
  float *pfVar3;
  s32 uVar4;
  int iVar5;
  u8 _frame[0xB0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_b0 = *(float *)(_frame + 0x0);
  float &fStack_ac = *(float *)(_frame + 0x4);
  float &fStack_a8 = *(float *)(_frame + 0x8);
  float &fStack_a4 = *(float *)(_frame + 0xC);
  float &fStack_a0 = *(float *)(_frame + 0x10);
  float &fStack_9c = *(float *)(_frame + 0x14);
  float &fStack_98 = *(float *)(_frame + 0x18);
  float &fStack_94 = *(float *)(_frame + 0x1C);
  float &fStack_90 = *(float *)(_frame + 0x20);
  float &fStack_8c = *(float *)(_frame + 0x24);
  float &fStack_88 = *(float *)(_frame + 0x28);
  float &fStack_84 = *(float *)(_frame + 0x2C);
  float &fStack_80 = *(float *)(_frame + 0x30);
  float &fStack_7c = *(float *)(_frame + 0x34);
  float &fStack_78 = *(float *)(_frame + 0x38);
  float &fStack_74 = *(float *)(_frame + 0x3C);
  
  fStack_ac = 0.0f;
  fStack_a8 = 0.0f;
  fStack_74 = D_006616CC__003E78D0;
  fStack_b0 = D_006616CC__003E78D0;
  fStack_a4 = 0.0f;
  fStack_a0 = 0.0f;
  fStack_9c = D_006616CC__003E78D0;
  fStack_98 = 0.0f;
  fStack_94 = 0.0f;
  fStack_90 = 0.0f;
  fStack_8c = 0.0f;
  fStack_88 = D_006616CC__003E78D0;
  fStack_84 = 0.0f;
  if (*(int *)(D_00608314__003E78D0 + 0x240) == 0) {
    fStack_80 = *(float *)(D_00608314__003E78D0 + 0x34);
    fStack_7c = *(float *)(D_00608314__003E78D0 + 0x38);
    fStack_78 = *(float *)(D_00608314__003E78D0 + 0x3c);
  }
  else {
    uVar4 = func_0030A3C8__003E78D0(((s32)&D_006616C0__003E78D0));
    uVar4 = func_003314CC__003E78D0(uVar4);
    iVar5 = (int)uVar4;
    if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
      pfVar3 = *(float **)(iVar5 + 0x30);
    }
    else {
      func_0030AD58__003E78D0(uVar4);
      pfVar3 = *(float **)(iVar5 + 0x30);
    }
    fStack_b0 = *pfVar3;
    fStack_ac = pfVar3[1];
    fStack_a8 = pfVar3[2];
    fStack_a4 = pfVar3[3];
    fStack_a0 = pfVar3[4];
    fStack_9c = pfVar3[5];
    fStack_98 = pfVar3[6];
    fStack_94 = pfVar3[7];
    fStack_90 = pfVar3[8];
    fStack_8c = pfVar3[9];
    fStack_88 = pfVar3[10];
    fStack_84 = pfVar3[0xb];
    fStack_80 = pfVar3[0xc];
    fStack_7c = pfVar3[0xd];
    fStack_78 = pfVar3[0xe];
    fStack_74 = pfVar3[0xf];
  }
  bVar2 = false;
  if (fStack_a0 == D_006864E0__003E78D0) {
    if (fStack_9c != D_006864E4__003E78D0) {
      bVar2 = true;
      goto LAB_003e7a90;
    }
    if (fStack_98 == D_006864E8__003E78D0) goto LAB_003e7a90;
  }
  bVar2 = true;
LAB_003e7a90:
  if (bVar2) {
    fStack_b0 = D_006864D0__003E78D0;
    fStack_ac = D_006864D4__003E78D0;
    fStack_a8 = D_006864D8__003E78D0;
    fStack_a4 = 0.0f;
    fStack_a0 = D_006864E0__003E78D0;
    fStack_9c = D_006864E4__003E78D0;
    fStack_98 = D_006864E8__003E78D0;
    fStack_94 = 0.0f;
    fStack_90 = D_006864F0__003E78D0;
    fStack_8c = D_006864F4__003E78D0;
    fStack_88 = D_006864F8__003E78D0;
    fStack_84 = 0.0f;
    fStack_74 = D_006616CC__003E78D0;
  }
  piVar1 = *(int **)(D_005E2710__003E78D0 + 0x1c8);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)(D_005E2710__003E78D0 + 0xa0);
    if (piVar1 != (int *)0x0) {
      pfVar3 = (float *)piVar1[3];
      *pfVar3 = fStack_b0;
      pfVar3[1] = fStack_ac;
      pfVar3[2] = fStack_a8;
      pfVar3[3] = fStack_a4;
      pfVar3[4] = fStack_a0;
      pfVar3[5] = fStack_9c;
      pfVar3[6] = fStack_98;
      pfVar3[7] = fStack_94;
      pfVar3[8] = fStack_90;
      pfVar3[9] = fStack_8c;
      pfVar3[10] = fStack_88;
      pfVar3[0xb] = fStack_84;
      pfVar3[0xc] = fStack_80;
      pfVar3[0xd] = fStack_7c;
      pfVar3[0xe] = fStack_78;
      pfVar3[0xf] = fStack_74;
      func_0030B168__003E78D0(piVar1,0);
      func_0030B1E4__003E78D0(piVar1);
      (**(code__003E78D0 **)(*piVar1 + 0x5c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x58));
    }
  }
  else {
    pfVar3 = (float *)piVar1[3];
    *pfVar3 = fStack_b0;
    pfVar3[1] = fStack_ac;
    pfVar3[2] = fStack_a8;
    pfVar3[3] = fStack_a4;
    pfVar3[4] = fStack_a0;
    pfVar3[5] = fStack_9c;
    pfVar3[6] = fStack_98;
    pfVar3[7] = fStack_94;
    pfVar3[8] = fStack_90;
    pfVar3[9] = fStack_8c;
    pfVar3[10] = fStack_88;
    pfVar3[0xb] = fStack_84;
    pfVar3[0xc] = fStack_80;
    pfVar3[0xd] = fStack_7c;
    pfVar3[0xe] = fStack_78;
    pfVar3[0xf] = fStack_74;
    func_0030B168__003E78D0(piVar1,0);
    func_0030B1E4__003E78D0(piVar1);
    (**(code__003E78D0 **)(*piVar1 + 0x5c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x58));
  }
  *(u32 *)(D_00608314__003E78D0 + 0x54) = 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E78D0);
#endif

extern "C" M2C_UNK func_003FE898(M2C_UNK);
extern "C" void *D_00608314;

extern "C" void func_003E7D4C(s32, s32, s32 arg2) {
    if (arg2 == 0x2C6) {
        if (M2C_FIELD(D_00608314, s32 *, 0x54) != 0) {
            func_003FE898(0x2C7);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003E7D84(void *arg0) {
    M2C_UNK32 sp0;
    M2C_UNK32 sp4;
    f32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 temp_f3;
    void *temp_2;
    void *temp_3;
    void *temp_5;
    void *temp_6;

    spC = 0;
    temp_3 = arg0 + 0x13C;
    sp0 = 0x3F800000;
    temp_2 = arg0 + 0x1B4;
    sp4 = 0x3F800000;
    sp8 = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1B4) = 1.0f;
    temp_5 = arg0 + 0x164;
    M2C_FIELD(temp_2, f32 *, 4) = 1.0f;
    temp_6 = arg0 + 0x18C;
    M2C_FIELD(temp_2, f32 *, 8) = sp8;
    M2C_FIELD(temp_2, M2C_UNK32 *, 0xC) = spC;
    sp0 = 0x3F800000;
    sp4 = 0x3F800000;
    sp0 = 0;
    sp4 = 0;
    temp_f3 = sp0;
    sp8 = 1.0f;
    sp0 = 0x3F800000;
    spC = temp_f3;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, f32 *, 0x1C8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1CC) = 1.0f;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x1D0) = temp_f3;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x1D4) = temp_f3;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 2;
    sp4 = 0x3F800000;
    M2C_FIELD(arg0, f32 *, 0x13C) = 1.0f;
    M2C_FIELD(temp_3, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_3, f32 *, 8) = sp8;
    M2C_FIELD(temp_3, M2C_UNK32 *, 0xC) = spC;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x14C) = temp_f3;
    sp0 = 0x3F800000;
    sp4 = 0x3F800000;
    sp0 = temp_f3;
    sp4 = temp_f3;
    sp0 = 0x3F800000;
    sp8 = 1.0f;
    spC = 0x3F0CCCCD;
    sp4 = 0x3F800000;
    M2C_FIELD(arg0, f32 *, 0x150) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x154) = 1.0f;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x158) = temp_f3;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x15C) = temp_f3;
    M2C_FIELD(arg0, s32 *, 0x160) = 2;
    M2C_FIELD(arg0, f32 *, 0x164) = 1.0f;
    M2C_FIELD(temp_5, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_5, f32 *, 8) = sp8;
    M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = spC;
    sp0 = 0x3F833333;
    sp4 = 0x3F833333;
    sp0 = temp_f3;
    sp4 = temp_f3;
    M2C_FIELD(arg0, f32 *, 0x17C) = 1.025f;
    M2C_FIELD(arg0, s32 *, 0x188) = 3;
    sp8 = 1.0f;
    spC = 0x3F4CCCCD;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x174) = temp_f3;
    M2C_FIELD(arg0, f32 *, 0x178) = 1.025f;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x180) = temp_f3;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x184) = temp_f3;
    sp0 = 0x3F800000;
    sp4 = 0x3F800000;
    M2C_FIELD(arg0, f32 *, 0x18C) = 1.0f;
    M2C_FIELD(temp_6, f32 *, 4) = 1.0f;
    M2C_FIELD(temp_6, f32 *, 8) = sp8;
    M2C_FIELD(temp_6, M2C_UNK32 *, 0xC) = spC;
    sp0 = 0x3F800000;
    sp4 = 0x3F800000;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 2;
    M2C_FIELD(arg0, f32 *, 0x1A4) = 1.0f;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x1AC) = temp_f3;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x19C) = temp_f3;
    M2C_FIELD(arg0, f32 *, 0x1A0) = 1.0f;
    sp0 = temp_f3;
    sp4 = temp_f3;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x1A8) = temp_f3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E7D84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0010B9A4__003E7F1C(void) __asm__("func_0010B9A4");
extern "C" void func_00352978__003E7F1C(void *) __asm__("func_00352978");
extern "C" void func_00352C40__003E7F1C(void *) __asm__("func_00352C40");
extern "C" void func_003A368C__003E7F1C(s32) __asm__("func_003A368C");
extern "C" void func_003E72E4__003E7F1C(s32) __asm__("func_003E72E4");
extern "C" void func_003E732C__003E7F1C(s32) __asm__("func_003E732C");
extern "C" void func_003E8B90__003E7F1C(void *) __asm__("func_003E8B90");
extern "C" void func_0043F63C__003E7F1C(void) __asm__("func_0043F63C");
extern "C" M2C_UNK D_005E20A8__003E7F1C __asm__("D_005E20A8");
extern "C" s32 D_005E2700__003E7F1C __asm__("D_005E2700");

extern "C" void func_003E7F1C(s32 arg0) {
    func_003A368C__003E7F1C(D_005E2700__003E7F1C);
    func_00352978__003E7F1C(&D_005E20A8__003E7F1C);
    func_00352C40__003E7F1C(&D_005E20A8__003E7F1C);
    func_003E72E4__003E7F1C(arg0);
    func_003E732C__003E7F1C(arg0);
    func_0043F63C__003E7F1C();
    func_003E8B90__003E7F1C((void *) arg0);
    func_0010B9A4__003E7F1C();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E69F8", func_003E7F1C);
#endif

extern "C" M2C_UNK func_0010B9AC();
extern "C" M2C_UNK func_003A3694(s32);
extern "C" M2C_UNK func_0043F698();
extern "C" s32 D_005E2700;

extern "C" void func_003E7F90(void) {
    func_003A3694(D_005E2700);
    func_0010B9AC();
    func_0043F698();
}
