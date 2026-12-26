#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion_walk_commander.h"

ai_locomotion_walk_commander::~ai_locomotion_walk_commander() {
    TRACE_FUNC();
}

extern "C" void func_001B1584(void) {
}

extern "C" void func_001B158C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 *func_0013E0E4__001B1594(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00302E54__001B1594(void *) __asm__("func_00302E54");

extern "C" s32 func_001B1594(void *a0) {
    u8 *self = (u8 *)a0;
    u8 *obj;
    u8 *vt;
    u8 *v;
    u32 flags;
    u8 *p;
    u8 *sub;

    obj = func_0013E0E4__001B1594(*(void **)self);
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228)) == 0) {
        return 0;
    }

    obj = func_0013E0E4__001B1594(*(void **)self);
    vt = *(u8 **)obj;
    v = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
    if (func_00302E54__001B1594(v) != 0) {
        return 0;
    }

    flags = *(u32 *)(v + 0xC);
    if ((flags & 0x1000) == 0) {
        return 0;
    }
    if ((flags & 0x4) == 0 && (flags & 0x200) == 0) {
        return 0;
    }
    if ((flags & 0x2) != 0) {
        return 0;
    }
    if ((flags & 0x1) == 0) {
        return 0;
    }

    sub = *(u8 **)(*(u8 **)self + 0x20);
    vt = *(u8 **)sub;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x4A4))(sub + *(s16 *)(vt + 0x4A0)) != 0) {
        return 0;
    }

    sub = *(u8 **)(*(u8 **)self + 0x20);
    vt = *(u8 **)sub;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x2DC))(sub + *(s16 *)(vt + 0x2D8)) != 0) {
        return 0;
    }

    p = *(u8 **)self;
    if (*(u32 *)(p + 0x15C) != 0) {
        obj = *(u8 **)(p + 0x154);
        vt = *(u8 **)(obj + 0x10);
        if (((s32 (*)(void *))*(u32 *)(vt + 0xCC))(obj + *(s16 *)(vt + 0xC8)) == 0) {
            return 0;
        }
    }

    p = *(u8 **)self;
    vt = *(u8 **)(p + 0x150);
    return (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(p + *(s16 *)(vt + 0x228)) == 0) ? 1 : 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B1528", func_001B1594);
#endif
