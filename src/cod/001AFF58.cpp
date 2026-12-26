#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 412/412 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void *func_00457AB0__001AFF58(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_003B2608__001AFF58(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__001AFF58(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_004583F4__001AFF58(void *, void *, void *) __asm__("func_004583F4");
extern "C" void func_00458338__001AFF58(void *, void *, void *) __asm__("func_00458338");
extern "C" void func_00457E14__001AFF58(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457DD0__001AFF58(void *, s32) __asm__("func_00457DD0");
extern "C" void *func_00419D04__001AFF58(void *) __asm__("func_00419D04");
extern "C" void *func_0013E0E4__001AFF58(void *) __asm__("func_0013E0E4");
extern "C" void func_001AE598__001AFF58(void *) __asm__("func_001AE598");
extern "C" void func_001ABC90__001AFF58(void *) __asm__("func_001ABC90");
extern "C" u8 D_00630D28__001AFF58[] __asm__("D_00630D28");
extern "C" u8 D_00630CD8__001AFF58[] __asm__("D_00630CD8");

struct Frame_001AFF58 {
    s32 str10[4];
    s8 buf20[0x20];
    s32 str40[4];
    s32 str50[4];
    s32 str60[4];
    s8 buf70[0x20];
    void *v90;
    void *v94;
};

extern "C" void func_001AFF58(void *self) {
    u8 *p = (u8 *)self;
    Frame_001AFF58 f;
    u8 *obj;
    u8 *vt;
    void *target;
    s32 first;
    s32 second;

    func_00457AB0__001AFF58(f.str10, D_00630D28__001AFF58, -1);
    target = *(void **)(p + 0x20);
    func_003B2608__001AFF58(f.buf20, f.str10[0], 1);
    first = func_00106CC4__001AFF58(target, f.buf20, 2, 0xA05, 0, 0, 0, 0, 1);

    obj = *(u8 **)(p + 0x20);
    vt = *(u8 **)obj;
    if (((void *(*)(void *))*(u32 *)(vt + 0x2D4))(obj + *(s16 *)(vt + 0x2D0)) != 0) {
        obj = *(u8 **)(p + 0x20);
        vt = *(u8 **)obj;
        ((void (*)(void *, void *))*(u32 *)(vt + 0x2E4))(f.buf20, obj + *(s16 *)(vt + 0x2E0));
        if (f.buf20[0] != 0) {
            obj = *(u8 **)(p + 0x20);
            vt = *(u8 **)obj;
            ((void (*)(void *, void *))*(u32 *)(vt + 0x2E4))(f.buf70, obj + *(s16 *)(vt + 0x2E0));
            func_00457AB0__001AFF58(f.str60, f.buf70, -1);
            func_004583F4__001AFF58(f.str50, f.str60, D_00630CD8__001AFF58);
            func_00458338__001AFF58(f.str40, f.str50, f.str10);
            func_00457E14__001AFF58(f.str10, f.str40);
            func_00457DD0__001AFF58(f.str40, 2);
            func_00457DD0__001AFF58(f.str50, 2);
            func_00457DD0__001AFF58(f.str60, 2);
        }
        obj = *(u8 **)(p + 0x20);
        vt = *(u8 **)obj;
        target = ((void *(*)(void *))*(u32 *)(vt + 0x2D4))(obj + *(s16 *)(vt + 0x2D0));
        func_003B2608__001AFF58(f.buf20, f.str10[0], 1);
        second = func_00106CC4__001AFF58(target, f.buf20, 2, 0xA05, 0, 0, 0, 0, 1);
        if (second != 0 && first != 0) {
            u8 *r;
            u8 *a;
            u8 *avt;
            u8 *dst;
            u8 *dvt;
            u8 *q;
            u8 *qvt;
            u8 *src;
            u8 *svt;
            f32 value;

            obj = *(u8 **)(p + 0x20);
            vt = *(u8 **)obj;
            r = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x2D4))(obj + *(s16 *)(vt + 0x2D0));
            a = *(u8 **)(r + 4);
            avt = *(u8 **)a;
            f.v90 = ((void *(*)(void *, s32))*(u32 *)(avt + 0x48C))(a + *(s16 *)(avt + 0x488), 2);
            dst = (u8 *)func_00419D04__001AFF58(&f.v90);
            dvt = *(u8 **)(dst + 0x70);
            dst += *(s16 *)(dvt + 0x18);
            dvt += 0x18;
            q = (u8 *)func_0013E0E4__001AFF58(p);
            qvt = *(u8 **)q;
            f.v94 = ((void *(*)(void *, s32))*(u32 *)(qvt + 0x48C))(q + *(s16 *)(qvt + 0x488), 2);
            src = (u8 *)func_00419D04__001AFF58(&f.v94);
            svt = *(u8 **)(src + 0x70);
            value = ((f32 (*)(void *))*(u32 *)(svt + 0x14))(src + *(s16 *)(svt + 0x10));
            ((void (*)(void *, f32))*(u32 *)(dvt + 4))(dst, value);
        }
    }

    *(f32 *)(p + 0x16C) = *(f32 *)(p + 0x1E8);
    func_001AE598__001AFF58(p);
    func_001ABC90__001AFF58(p);
    func_00457DD0__001AFF58(f.str10, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AFF58", func_001AFF58);
#endif
