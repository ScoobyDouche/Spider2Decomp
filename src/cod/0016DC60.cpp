#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 797/797 seeds, cover 0.99; arm 24/24 states, cover 0.09 (drafted by LLM) */
extern "C" u8 D_00628E68__0016DC60[] __asm__("D_00628E68");
extern "C" u8 D_006291D8__0016DC60[] __asm__("D_006291D8");
extern "C" u8 D_0062A9B8__0016DC60[] __asm__("D_0062A9B8");
extern "C" u8 D_0062A9C8__0016DC60[] __asm__("D_0062A9C8");
extern "C" u8 D_0062A9E0__0016DC60[] __asm__("D_0062A9E0");
extern "C" u8 *func_00123F10__0016DC60(u8 *, s32) __asm__("func_00123F10");
extern "C" u8 *func_00159BD0__0016DC60(u8 *) __asm__("func_00159BD0");
extern "C" void func_00302924__0016DC60(void *, void *) __asm__("func_00302924");
extern "C" void func_003034BC__0016DC60(void *, void *, f32) __asm__("func_003034BC");
extern "C" s32 func_00304E0C__0016DC60(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" void func_0030AD58__0016DC60(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__0016DC60(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FFA8__0016DC60(void *) __asm__("func_0040FFA8");
extern "C" void func_00457A7C__0016DC60(void *) __asm__("func_00457A7C");
extern "C" void func_00457AB0__0016DC60(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457CF8__0016DC60(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0016DC60(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__0016DC60(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457E60__0016DC60(void *, void *) __asm__("func_00457E60");
extern "C" void func_00457FF4__0016DC60(void *, void *) __asm__("func_00457FF4");
extern "C" void func_00458338__0016DC60(void *, void *, void *) __asm__("func_00458338");
extern "C" void func_004583F4__0016DC60(void *, void *, void *) __asm__("func_004583F4");

extern "C" u8 *func_0016DC60(u8 *arg0, u8 *arg1, u8 *arg2) {
    union {
        u64 align;
        u8 b[0xA0];
    } frame;
    u8 *sp = frame.b;
    u8 *vt;
    u8 *obj;
    u8 *s5;
    u8 *fp_val;
    u8 *s7;
    u8 *found;
    s32 is_vert;

    if (arg2 == 0) {
        func_00457AB0__0016DC60(arg0, D_00628E68__0016DC60, -1);
        return arg0;
    }

    vt = *(u8 **)(arg1 + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(arg1 + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x0);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x24C))(obj + *(s16 *)(vt + 0x248)) == 0) {
        func_00457AB0__0016DC60(arg0, D_00628E68__0016DC60, -1);
        return arg0;
    }

    vt = *(u8 **)(arg1 + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(arg1 + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x0);
    s5 = ((u8 *(*)(void *))*(u32 *)(vt + 0x254))(obj + *(s16 *)(vt + 0x250));

    vt = *(u8 **)(arg1 + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(arg1 + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x0);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98));
    fp_val = func_00123F10__0016DC60(obj, 1);

    vt = *(u8 **)(arg1 + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(arg1 + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x0);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98));
    s7 = func_00123F10__0016DC60(obj, 0);

    vt = *(u8 **)(arg1 + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(arg1 + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x0);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228)) != 0) {
        vt = *(u8 **)(arg1 + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(arg1 + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x0);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        func_003034BC__0016DC60(sp + 0x00, obj, 0.150000006f);
    } else {
        obj = func_00159BD0__0016DC60(arg1);
        *(f32 *)(sp + 0x00) = *(f32 *)(obj + 0x0);
        *(f32 *)(sp + 0x04) = *(f32 *)(obj + 0x4);
        *(f32 *)(sp + 0x08) = *(f32 *)(obj + 0x8);
    }

    vt = *(u8 **)(arg2 + 0x0);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(arg2 + *(s16 *)(vt + 0x228)) != 0) {
        vt = *(u8 **)(arg2 + 0x0);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(arg2 + *(s16 *)(vt + 0x230));
        func_003034BC__0016DC60(sp + 0x10, obj, 0.150000006f);
    } else {
        if ((*(u32 *)(arg2 + 0x8) & 0x10000000U) != 0) {
            func_0030AD58__0016DC60(arg2);
        }
        obj = *(u8 **)(arg2 + 0x30);
        *(f32 *)(sp + 0x10) = *(f32 *)(obj + 0x30);
        *(f32 *)(sp + 0x14) = *(f32 *)(obj + 0x34);
        *(f32 *)(sp + 0x18) = *(f32 *)(obj + 0x38);
    }

    *(f32 *)(sp + 0x20) = *(f32 *)(sp + 0x10) - *(f32 *)(sp + 0x00);
    *(f32 *)(sp + 0x24) = *(f32 *)(sp + 0x14) - *(f32 *)(sp + 0x04);
    *(f32 *)(sp + 0x28) = *(f32 *)(sp + 0x18) - *(f32 *)(sp + 0x08);

    func_00457AB0__0016DC60(sp + 0x30, D_0062A9B8__0016DC60, -1);
    func_00457CF8__0016DC60(sp + 0x40, sp + 0x30);

    is_vert = 0;
    if (*(f32 *)(sp + 0x24) < -0.5f) {
        is_vert = 1;
    } else {
        vt = *(u8 **)(arg1 + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(arg1 + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x0);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228)) != 0) {
            f32 vx;
            f32 vz;
            vt = *(u8 **)(arg1 + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(arg1 + *(s16 *)(vt + 0x68));
            vt = *(u8 **)(obj + 0x0);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
            func_00302924__0016DC60(sp + 0x50, obj);
            vx = *(f32 *)(sp + 0x50);
            vz = *(f32 *)(sp + 0x58);
            if (vx * vx + vz * vz < 0.25f) {
                is_vert = 1;
            }
        }
    }

    if (is_vert != 0) {
        func_00457E60__0016DC60(sp + 0x40, D_0062A9C8__0016DC60);
    } else {
        func_00457E60__0016DC60(sp + 0x40, D_0062A9E0__0016DC60);
    }

    func_00457A7C__0016DC60(sp + 0x50);
    func_00457A7C__0016DC60(sp + 0x60);

    if (s7 != 0) {
        obj = func_0040FFA8__0016DC60(s7 + 0xC);
        func_004583F4__0016DC60(sp + 0x70, obj + 0xE4, D_006291D8__0016DC60);
        func_00457FF4__0016DC60(sp + 0x60, sp + 0x70);
        func_00457DD0__0016DC60(sp + 0x70, 2);
    }

    if (fp_val != 0) {
        obj = func_0040FFA8__0016DC60(fp_val + 0xC);
        func_004583F4__0016DC60(sp + 0x70, obj + 0xE4, D_006291D8__0016DC60);
        func_00457FF4__0016DC60(sp + 0x60, sp + 0x70);
        func_00457DD0__0016DC60(sp + 0x70, 2);
    }

    found = 0;

    func_00458338__0016DC60(sp + 0x70, sp + 0x60, sp + 0x40);
    func_00457E14__0016DC60(sp + 0x50, sp + 0x70);
    func_00457DD0__0016DC60(sp + 0x70, 2);
    func_003B2608__0016DC60(sp + 0x80, *(u8 **)(sp + 0x50), 1);
    if (func_00304E0C__0016DC60(s5, sp + 0x80, 0, 0, 0) != 0) {
        found = sp + 0x50;
    } else {
        func_00458338__0016DC60(sp + 0x70, sp + 0x60, sp + 0x30);
        func_00457E14__0016DC60(sp + 0x50, sp + 0x70);
        func_00457DD0__0016DC60(sp + 0x70, 2);
        func_003B2608__0016DC60(sp + 0x70, *(u8 **)(sp + 0x50), 1);
        if (func_00304E0C__0016DC60(s5, sp + 0x70, 0, 0, 0) != 0) {
            found = sp + 0x50;
        } else {
            func_003B2608__0016DC60(sp + 0x70, *(u8 **)(sp + 0x40), 1);
            if (func_00304E0C__0016DC60(s5, sp + 0x70, 0, 0, 0) != 0) {
                found = sp + 0x40;
            } else {
                func_003B2608__0016DC60(sp + 0x70, *(u8 **)(sp + 0x30), 1);
                if (func_00304E0C__0016DC60(s5, sp + 0x70, 0, 0, 0) != 0) {
                    found = sp + 0x30;
                }
            }
        }
    }

    if (found != 0) {
        func_00457CF8__0016DC60(arg0, found);
        func_00457DD0__0016DC60(sp + 0x60, 2);
        func_00457DD0__0016DC60(sp + 0x50, 2);
        func_00457DD0__0016DC60(sp + 0x40, 2);
        func_00457DD0__0016DC60(sp + 0x30, 2);
        return arg0;
    }

    func_00457DD0__0016DC60(sp + 0x60, 2);
    func_00457DD0__0016DC60(sp + 0x50, 2);
    func_00457DD0__0016DC60(sp + 0x40, 2);
    func_00457DD0__0016DC60(sp + 0x30, 2);
    func_00457AB0__0016DC60(arg0, D_00628E68__0016DC60, -1);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016DC60", func_0016DC60);
#endif
