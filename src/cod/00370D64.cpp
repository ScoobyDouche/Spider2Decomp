#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00370D64", func_00370D64);

#ifdef NON_MATCHING
/* equivalent: eq 30/30 seeds, cover 0.97; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" u8 D_00656BB0__003718E4[] __asm__("D_00656BB0");
extern "C" void func_001395AC__003718E4(void *, s32) __asm__("func_001395AC");
extern "C" void func_00374308__003718E4(void *) __asm__("func_00374308");
extern "C" void func_00385330__003718E4(void *, s32) __asm__("func_00385330");
extern "C" void func_00386A30__003718E4(void *, s32, void *) __asm__("func_00386A30");
extern "C" void func_0038A688__003718E4(void *, s32, void *) __asm__("func_0038A688");
extern "C" void func_003C7EF0__003718E4(void *) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__003718E4(void *, s32) __asm__("func_00457DD0");

extern "C" void func_003718E4(void *a0, s32 a1) {
    u8 *p = (u8 *)a0;
    u8 *obj;
    u8 *obj48;
    u8 *obj30;
    u8 *vt;

    *(u8 **)(p + 0x184) = D_00656BB0__003718E4;

    obj = *(u8 **)(p + 0x0);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x4);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x8);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0xC);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x10);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x14);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x18);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x1C);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x20);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x24);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x28);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x2C);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x34);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x38);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x3C);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x40);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x44);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj48 = *(u8 **)(p + 0x48);
    if (obj48 != 0) {
        vt = *(u8 **)(obj48 + 0x4);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj48 + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x4C);
    if (obj != 0) {
        func_00385330__003718E4(obj, 3);
    }

    obj = *(u8 **)(p + 0x50);
    if (obj != 0) {
        func_00386A30__003718E4(obj, 3, obj48);
    }

    obj = *(u8 **)(p + 0x94);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x8C);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x90);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj30 = *(u8 **)(p + 0x30);
    if (obj30 != 0) {
        vt = *(u8 **)(obj30 + 0x2C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj30 + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x68);
    if (obj != 0) {
        func_0038A688__003718E4(obj, 3, obj30);
    }

    obj = *(u8 **)(p + 0x98);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x9C);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x110);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x114);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x118);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    obj = *(u8 **)(p + 0x11C);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xC))(obj + *(s16 *)(vt + 0x8), 3);
    }

    func_00374308__003718E4(p);
    func_00457DD0__003718E4(p + 0x120, 2);

    obj = *(u8 **)(p + 0x6C);
    if (obj != 0) {
        u32 size = (u32)(((s32)(*(u32 *)(p + 0x78) - (u32)obj) >> 2) << 2);
        if (size < 0x81U) {
            func_001395AC__003718E4(obj, (s32)size);
        } else {
            func_003C7EF0__003718E4(obj);
        }
    }

    if ((a1 & 1) != 0) {
        func_003C7EF0__003718E4(p);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00370D64", func_003718E4);
#endif
