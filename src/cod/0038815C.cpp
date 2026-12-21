#include "common.h"

#ifdef NON_MATCHING
/* eq 335/335 (0.46), arm 24/24 (0.26) */
extern const char D_00655128__0038815C[] __asm__("D_00655128");
extern u8 D_005E20A8__0038815C[] __asm__("D_005E20A8");
extern s32 D_005E2710__0038815C __asm__("D_005E2710");
extern "C" void func_00457AB0__0038815C(s32*, const char*, s32) __asm__("func_00457AB0");
extern "C" f32* func_00421BDC__0038815C(s32*, s32, s32) __asm__("func_00421BDC");
extern "C" void func_00457DD0__0038815C(s32*, s32) __asm__("func_00457DD0");
extern "C" s32 func_00461760__0038815C(void) __asm__("func_00461760");
extern "C" s32 func_00373DD8__0038815C(s32) __asm__("func_00373DD8");
extern "C" void func_0030AD58__0038815C(s32) __asm__("func_0030AD58");
extern "C" s32 func_003E635C__0038815C(s32, s32) __asm__("func_003E635C");
extern "C" void func_003877A0__0038815C(s32) __asm__("func_003877A0");
extern "C" void func_00388410__0038815C(s32, s32, s32) __asm__("func_00388410");
extern "C" void func_0038803C__0038815C(s32) __asm__("func_0038803C");

extern "C" void func_0038815C(s32 a0) {
    if (*(s8*)(a0 + 0x4FFC) != 0) {
        return;
    }
    s32 tmp[4];
    func_00457AB0__0038815C(tmp, D_00655128__0038815C, -1);
    f32* pval = func_00421BDC__0038815C(tmp, 0, 0);
    func_00457DD0__0038815C(tmp, 2);
    if (func_00461760__0038815C() != 0) {
        return;
    }
    if (*pval == 1.0f) {
        return;
    }
    if (*(s8*)(a0 + 0x4FF8) != 0 && *(s8*)(a0 + 0x4FF9) == 0) {
        return;
    }
    if (func_00373DD8__0038815C(*(s32*)(D_005E20A8__0038815C + 0x18)) != 0) {
        return;
    }
    if (*(s8*)(*(s32*)(*(s32*)(D_005E20A8__0038815C + 0x18) + 0x30) + 0x28) != 0) {
        return;
    }
    if (*(s32*)(*(s32*)(D_005E20A8__0038815C + 0x1C) + 0x14) >= 0) {
        return;
    }
    s32 g = D_005E2710__0038815C;
    if (*(s32*)(g + 0xA4) != 0 && *(s8*)(a0 + 0x4FF9) == 0) {
        return;
    }
    s32 hero = *(s32*)(g + 0x1C8);
    if (hero != 0 && *(s8*)(a0 + 0x4FF9) == 0) {
        s32 mgr = *(s32*)(g + 0x1C4);
        if ((*(s32*)(hero + 8) & 0x10000000) != 0) {
            func_0030AD58__0038815C(hero);
        }
        s32 reg = func_003E635C__0038815C(mgr, *(s32*)(hero + 0x30) + 0x30);
        if (reg != 0 && ((*(u16*)(reg + 0x60) >> 7) & 1) != 0) {
            return;
        }
    }
    *(s32*)(a0 + 0x4EEC) = 0;
    if (*(s8*)(a0 + 0x4FF9) != 0) {
        *(s8*)(a0 + 0x4FF9) = 0;
    } else {
        *(s8*)(a0 + 0x4FF9) = 1;
    }
    if (*(s8*)(a0 + 0x4FF9) != 0) {
        func_003877A0__0038815C(a0);
        func_00388410__0038815C(a0, 0, 1);
    } else {
        func_0038803C__0038815C(a0);
        *(f32*)(a0 + 0x4E98) = *(f32*)(a0 + 0x4EB0);
        *(f32*)(a0 + 0x4E9C) = *(f32*)(a0 + 0x4EB4);
        *(f32*)(a0 + 0x4EA0) = *(f32*)(a0 + 0x4EB8);
        *(s8*)(a0 + 0x4FF8) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038815C", func_0038815C);
#endif
