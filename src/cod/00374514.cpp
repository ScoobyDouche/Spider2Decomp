#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.90 (structured inputs) */
extern "C" u8 D_00655128__00374514[] __asm__("D_00655128");
extern "C" f32 D_00655154__00374514 __asm__("D_00655154");
extern "C" u8 D_005E20A8__00374514[] __asm__("D_005E20A8");
extern "C" u8 *D_00608314__00374514 __asm__("D_00608314");
extern "C" s32 D_005E20EC__00374514 __asm__("D_005E20EC");
extern "C" s8 D_00685640__00374514 __asm__("D_00685640");
extern "C" s8 D_005E20E8__00374514 __asm__("D_005E20E8");
extern "C" u8 *D_00608D28__00374514 __asm__("D_00608D28");
extern "C" s32 D_005E244C__00374514 __asm__("D_005E244C");
extern "C" u8 D_006525E8__00374514[] __asm__("D_006525E8");
extern "C" u8 D_00651D58__00374514[] __asm__("D_00651D58");

extern "C" s32 func_00374464__00374514(void) __asm__("func_00374464");
extern "C" void func_00381F50__00374514(void *, s32, s32, s32, s32, s32, s32) __asm__("func_00381F50");
extern "C" void func_00382084__00374514(void *, void *, s32, void *, s32, s32, s32, s32) __asm__("func_00382084");
extern "C" u8 *func_0038D450__00374514(void *, s32) __asm__("func_0038D450");
extern "C" void func_003BDBF0__00374514(void) __asm__("func_003BDBF0");
extern "C" void func_003E9B8C__00374514(void *) __asm__("func_003E9B8C");
extern "C" u8 *func_00421BDC__00374514(void *, void *, s32) __asm__("func_00421BDC");
extern "C" u8 *func_00447DC4__00374514(void *, s32) __asm__("func_00447DC4");
extern "C" s32 func_00457AB0__00374514(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00374514(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__00374514(void *, void *) __asm__("func_00457E60");
extern "C" s32 func_00461760__00374514(void) __asm__("func_00461760");
extern "C" s32 func_00504DD8__00374514(void) __asm__("func_00504DD8");

extern "C" void func_00374514(void)
{
    s32 frame[12];
    u8 *sp = (u8 *)frame;
    u8 *base = D_005E20A8__00374514;
    u8 *value;
    u8 *manager;
    u8 *obj;
    u8 *vt;
    u8 *state;
    u8 *flags;
    u8 *context;
    u8 *entry;
    u8 *str;
    s32 index;
    s32 enabled;

    func_00457AB0__00374514(sp, D_00655128__00374514, -1);
    value = func_00421BDC__00374514(sp, 0, 0);
    func_00457DD0__00374514(sp, 2);

    if (func_00461760__00374514() != 0)
        return;

    if (*(f32 *)(value + 0x0) == D_00655154__00374514)
        return;

    if (*(s8 *)(*(u8 **)(base + 0x24) + 0x1E) != 0) {
        if (*(s32 *)(*(u8 **)(base + 0x1C) + 0x14) < 0)
            return;
    }

    if (*(s32 *)(D_00608314__00374514 + 0x204) != 0)
        return;

    if (D_005E20EC__00374514 == 0) {
        D_00685640__00374514 = 1;
        D_005E20EC__00374514 = 1;
    }

    if (D_00685640__00374514 != 0) {
        D_00685640__00374514 = 0;
        D_005E20E8__00374514 = 1;
    }

    if (func_00374464__00374514() == 0)
        return;

    if (D_005E20E8__00374514 != 0) {
        func_003E9B8C__00374514(D_00608314__00374514);

        state = *(u8 **)(base + 0x1C);
        if (*(s32 *)(state + 0x14) == 0xC ||
            *(s8 *)(state + 0x63) != 0) {
            state = *(u8 **)(base + 0x1C);
            flags = *(u8 **)(base + 0x18);
            context = *(u8 **)(state + 0xC);
            func_00381F50__00374514(*(u8 **)(context + 0x30), 0x9E, 1, 0, 1, 1,
                          *(s8 *)(flags + 0x181) != 0);
            *(s8 *)(*(u8 **)(base + 0x18) + 0x17F) = 1;
        }
        return;
    }

    func_003E9B8C__00374514(D_00608314__00374514);

    manager = D_00608D28__00374514;
    index = *(s32 *)(manager + 0x60);

    if (index == 9) {
        obj = *(u8 **)(manager + 0x58);
    } else if (index == 10) {
        obj = *(u8 **)(manager + 0x5C);
    } else if (index > 0 && index < 9) {
        obj = *(u8 **)(manager + 0x38 + (index - 1) * 4);
    } else {
        obj = func_00447DC4__00374514(manager, index);
    }

    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *))*(u32 *)(vt + 0x6C))(
            obj + *(s16 *)(vt + 0x68));
    }

    str = func_0038D450__00374514(*(u8 **)(D_00608314__00374514 + 0x100), 0x87);
    func_00457AB0__00374514(sp, str, -1);

    if (D_005E244C__00374514 == 0 && func_00504DD8__00374514() == 2)
        func_00457E60__00374514(sp, D_006525E8__00374514);

    flags = *(u8 **)(base + 0x18);
    if (*(s8 *)(flags + 0x17F) == 0) {
        state = *(u8 **)(base + 0x1C);
        enabled = 0;

        if (*(s32 *)(state + 0x14) == 0xC ||
            *(s8 *)(state + 0x63) != 0) {
            state = *(u8 **)(base + 0x1C);
            context = *(u8 **)(state + 0xC);
            obj = *(u8 **)(context + 0x30);
            entry = *(u8 **)(obj + 0x9C);
            enabled = !(*(s8 *)(entry + 0x21) != 0 &&
                        *(s32 *)(entry + 0x18) == 1);
        }

        flags = *(u8 **)(base + 0x18);
        *(s8 *)(flags + 0x181) = enabled ? 1 : 0;

        enabled = 0;
        if (*(s32 *)(D_00608314__00374514 + 0x230) != 0) {
            state = *(u8 **)(base + 0x1C);
            context = *(u8 **)(state + 0xC);
            obj = *(u8 **)(context + 0x30);
            entry = *(u8 **)(obj + 0x9C);
            enabled = !(*(s8 *)(entry + 0x21) != 0 &&
                        *(s32 *)(entry + 0x18) == 1);
        }

        flags = *(u8 **)(base + 0x18);
        *(s8 *)(flags + 0x180) = enabled ? 1 : 0;
        func_003BDBF0__00374514();
    }

    func_00457AB0__00374514(sp + 0x10, *(u8 **)(sp + 0x0), -1);
    func_00457AB0__00374514(sp + 0x20, D_00651D58__00374514, -1);

    flags = *(u8 **)(base + 0x18);
    state = *(u8 **)(base + 0x1C);
    context = *(u8 **)(state + 0xC);
    func_00382084__00374514(*(u8 **)(context + 0x30), sp + 0x10, 2, sp + 0x20,
                  *(s8 *)(flags + 0x180) != 0, 0,
                  *(s8 *)(flags + 0x181) != 0, 0);

    func_00457DD0__00374514(sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00374514", func_00374514);
#endif
