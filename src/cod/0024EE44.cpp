#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_002515D8__ext(s32, s32, s32, s32) __asm__("func_002515D8");

#ifdef NON_MATCHING
/* equivalent: eq 1345/1345 seeds, cover 0.85; arm 24/24 states, cover 0.05 (drafted by LLM) */
extern "C" u8 D_006390C0__0024EE44[] __asm__("D_006390C0");
extern "C" u8 D_00638A50__0024EE44[] __asm__("D_00638A50");
extern "C" u8 D_00638A60__0024EE44[] __asm__("D_00638A60");
extern "C" u8 D_0063B2A8__0024EE44[] __asm__("D_0063B2A8");
extern "C" f32 D_0063B2B0__0024EE44 __asm__("D_0063B2B0");
extern "C" f32 D_0063B2B4__0024EE44 __asm__("D_0063B2B4");
extern "C" f32 D_0063B2B8__0024EE44 __asm__("D_0063B2B8");
extern "C" f32 D_0063B2BC__0024EE44 __asm__("D_0063B2BC");
extern "C" f32 D_0063B2C0__0024EE44 __asm__("D_0063B2C0");
extern "C" f32 D_0063B2C4__0024EE44 __asm__("D_0063B2C4");
extern "C" f32 D_0063B2C8__0024EE44 __asm__("D_0063B2C8");

extern "C" f32 func_00104244__0024EE44(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__0024EE44(void *, s32, f32) __asm__("func_00104808");
extern "C" s32 func_00106CC4__0024EE44(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" u8 *func_00108BBC__0024EE44(void *, void *) __asm__("func_00108BBC");
extern "C" u8 *func_00159BD0__0024EE44(void *) __asm__("func_00159BD0");
extern "C" u8 *func_00159C28__0024EE44(void *) __asm__("func_00159C28");
extern "C" u8 *func_00159C7C__0024EE44(void *) __asm__("func_00159C7C");
extern "C" u8 *func_00159CD4__0024EE44(void *) __asm__("func_00159CD4");
extern "C" void func_0022E5C8__0024EE44(void *, void *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__0024EE44(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_002315E8__0024EE44(void *, void *) __asm__("func_002315E8");
extern "C" u8 *func_0023167C__0024EE44(void *) __asm__("func_0023167C");
extern "C" s32 func_00232450__0024EE44(void *, void *) __asm__("func_00232450");
extern "C" s32 func_00232520__0024EE44(s32, s32) __asm__("func_00232520");
extern "C" u8 *func_0023338C__0024EE44(void *, void *) __asm__("func_0023338C");
extern "C" void func_002333E8__0024EE44(void *, void *, void *, s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002333E8");
extern "C" s32 func_002380B4__0024EE44(s32, void *) __asm__("func_002380B4");
extern "C" void func_00238434__0024EE44(s32, s32) __asm__("func_00238434");
extern "C" void func_00239200__0024EE44(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__0024EE44(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_00302150__0024EE44(void *) __asm__("func_00302150");
extern "C" void func_0030245C__0024EE44(void *, s32) __asm__("func_0030245C");
extern "C" u8 *func_00302900__0024EE44(void *) __asm__("func_00302900");
extern "C" void func_0030AD58__0024EE44(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__0024EE44(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_00314594__0024EE44(void *, f32) __asm__("func_00314594");
extern "C" u8 *func_003244C0__0024EE44(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__0024EE44(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0024EE44(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0024EE44(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FCB8__0024EE44(void *) __asm__("func_0040FCB8");
extern "C" void func_0056AE5C__0024EE44(void *, void *, s32, void *, void *, void *, void *, void *) __asm__("func_0056AE5C");
extern "C" void func_0056AFE8__0024EE44(void *) __asm__("func_0056AFE8");

extern "C" void func_0024EE44(void *arg0)
{
    u8 frame[0xA0] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *p;
    u8 *q;
    u8 *r;
    u8 *a;
    u8 *b;
    u8 *nodeA;
    u8 *nodeB;
    u8 *state;
    u8 *matrix;
    u8 *other;
    u8 *source;
    u8 *target;
    u8 *oldPos;
    u8 *pos;
    u8 *local;
    u8 *delta;
    u8 *effect;
    void *mem;
    s32 manager;
    s32 index;
    s32 i;
    s32 j;
    s32 off;
    s32 slot;
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 scale;
    f32 height;
    f32 one;
    f32 two;
    f32 half;
    f32 value;

    obj = func_0040FCB8__0024EE44(self + 0x54);
    if (!obj)
        return;
    if (*(s32 *)(self + 0x88))
        return;

    vt = *(u8 **)(self + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0x1C))(self + *(s16 *)(vt + 0x18));

    *(s32 *)(self + 0x88) = 1;
    func_00232520__0024EE44(*(s32 *)(self + 0x50), *(s32 *)(self + 0x98));

    manager = *(s32 *)(self + 0x9C);
    p = *(u8 **)(self + 0xA8);
    *(s32 *)(self + 0x98) = 0;
    index = func_002380B4__0024EE44(manager, p);
    func_00238434__0024EE44(manager, index);
    p = *(u8 **)(self + 0xA8);
    *(s32 *)(p + 0xC0) |= 1;
    frame[0x90] = 0xFF;
    p = *(u8 **)(self + 0xA8);
    frame[0x91] = 0xFF;
    frame[0x92] = 0xFF;
    frame[0x93] = 0;
    func_0022E5C8__0024EE44(p, frame + 0x90);

    manager = *(s32 *)(self + 0x9C);
    index = func_002380B4__0024EE44(manager, *(u8 **)(self + 0xAC));
    func_00238434__0024EE44(manager, index);
    p = *(u8 **)(self + 0xAC);
    *(s32 *)(p + 0xC0) |= 1;
    frame[0x94] = 0xFF;
    p = *(u8 **)(self + 0xAC);
    frame[0x96] = 0xFF;
    frame[0x95] = 0xFF;
    frame[0x97] = 0;
    func_0022E5C8__0024EE44(p, frame + 0x94);

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(obj + *(s16 *)(vt + 0x208))) {
        vt = *(u8 **)obj;
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
        *(s32 *)(p + 0x20) |= 1;

        vt = *(u8 **)obj;
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
        func_003B239C__0024EE44(frame + 0x10);
        func_003B2608__0024EE44(frame + 0x10, D_006390C0__0024EE44, 0x2F);
        q = func_00108BBC__0024EE44(p, frame + 0x10);
        if (q)
            *(f32 *)(q + 0x6D4) = D_0063B2B0__0024EE44;

        manager = *(s32 *)(self + 0x9C);
        index = func_002380B4__0024EE44(manager, *(u8 **)(self + 0xAC));
        func_00239200__0024EE44(manager, index, 0.0f, 0.0f);
        func_00239298__0024EE44(manager, index, 0.0f, 0.0f);

        manager = *(s32 *)(self + 0x9C);
        index = func_002380B4__0024EE44(manager, *(u8 **)(self + 0xA8));
        func_00239200__0024EE44(manager, index, 0.0f, 0.0f);
        func_00239298__0024EE44(manager, index, 0.0f, 0.0f);
    }

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)obj;
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        if (*(s32 *)(p + 0x0C) & 0x80000) {
            vt = *(u8 **)obj;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
            q = func_00302900__0024EE44(p);
            func_0056AFE8__0024EE44(q);
            *(s32 *)(q + 0x1A4C) = 0;

            vt = *(u8 **)obj;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
            func_0030245C__0024EE44(p, 0);

            vt = *(u8 **)obj;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
            func_003B2608__0024EE44(frame + 0x10, D_0063B2A8__0024EE44, 1);
            if (func_00106CC4__0024EE44(p, frame + 0x10, 0xE, 0x205, 0, 0, 0, 0, 1)) {
                func_00314594__0024EE44(obj, D_0063B2B4__0024EE44);

                vt = *(u8 **)obj;
                a = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
                vt = *(u8 **)obj;
                b = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
                vt = *(u8 **)(self + 0x10);
                p = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
                if (*(s32 *)(p + 8) & 0x10000000)
                    func_0030AD58__0024EE44(p);
                value = func_00104244__0024EE44(b, *(u8 **)(p + 0x30) + 0x30, 0);
                func_00104808__0024EE44(a, 0, value);

                vt = *(u8 **)obj;
                ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(obj + *(s16 *)(vt + 0x470), 0xE);
            }
        }

        vt = *(u8 **)obj;
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        if (!(*(s32 *)(p + 0x0C) & 0x80000)) {
            vt = *(u8 **)obj;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
            func_00302150__0024EE44(p);
        }

        vt = *(u8 **)obj;
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        state = func_00302900__0024EE44(p);

        nodeA = *(u8 **)(*(u8 **)(self + 0xA8) + 0x6C);
        nodeB = *(u8 **)(*(u8 **)(self + 0xAC) + 0x6C);

        *(u8 **)(frame + 0x98) = frame + 0x10;
        if (*(s32 *)(obj + 4) & 4) {
            func_003B239C__0024EE44(frame + 0x10);
            func_003B2608__0024EE44(frame + 0x10, D_00638A50__0024EE44, 0x2C);
            a = func_003244C0__0024EE44(obj, frame + 0x10, 1);
        } else {
            a = obj;
        }

        if (*(s32 *)(obj + 4) & 4) {
            func_003B239C__0024EE44(*(u8 **)(frame + 0x98));
            func_003B2608__0024EE44(*(u8 **)(frame + 0x98), D_00638A60__0024EE44, 0x2C);
            b = func_003244C0__0024EE44(obj, *(u8 **)(frame + 0x98), 1);
        } else {
            b = obj;
        }

        if (*(s32 *)(b + 8) & 0x10000000)
            func_0030AD58__0024EE44(b);
        func_002315E8__0024EE44(*(u8 **)(self + 0xAC), *(u8 **)(b + 0x30) + 0x30);

        if (*(s32 *)(a + 8) & 0x10000000)
            func_0030AD58__0024EE44(a);
        func_002315E8__0024EE44(*(u8 **)(self + 0xA8), *(u8 **)(a + 0x30) + 0x30);

        if (*(s32 *)(a + 8) & 0x10000000)
            func_0030AD58__0024EE44(a);
        func_0030CCD8__0024EE44(nodeA, *(u8 **)(a + 0x30) + 0x30);

        if (*(s32 *)(b + 8) & 0x10000000)
            func_0030AD58__0024EE44(b);
        func_0030CCD8__0024EE44(nodeB, *(u8 **)(b + 0x30) + 0x30);

        for (i = 0; i < 2; ++i) {
            if (i == 0) {
                target = nodeA;
                source = a;
                slot = 5;
                off = 0x30;
            } else {
                target = nodeB;
                source = b;
                slot = 3;
                off = 0x10;
            }

            if (*(s32 *)(target + 8) & 0x10000000)
                func_0030AD58__0024EE44(target);
            oldPos = *(u8 **)(target + 0x30) + 0x30;

            if (*(s32 *)(source + 8) & 0x10000000)
                func_0030AD58__0024EE44(source);

            matrix = *(u8 **)(target + 0x30);
            pos = *(u8 **)(source + 0x30) + 0x30;
            local = frame + off;
            delta = local + 0x10;

            x = *(f32 *)(oldPos + 0);
            *(f32 *)(delta + 0) = x;
            y = *(f32 *)(oldPos + 4);
            *(f32 *)(delta + 4) = y;
            z = *(f32 *)(oldPos + 8);
            *(f32 *)(delta + 8) = z;

            x -= *(f32 *)(matrix + 0x30);
            *(f32 *)(delta + 0) = x;
            y -= *(f32 *)(matrix + 0x34);
            *(f32 *)(delta + 4) = y;
            z -= *(f32 *)(matrix + 0x38);
            *(f32 *)(delta + 8) = z;

            dx = x * *(f32 *)(matrix + 0x00)
               + y * *(f32 *)(matrix + 0x04)
               + z * *(f32 *)(matrix + 0x08);
            dy = x * *(f32 *)(matrix + 0x10)
               + y * *(f32 *)(matrix + 0x14)
               + z * *(f32 *)(matrix + 0x18);
            dz = x * *(f32 *)(matrix + 0x20)
               + y * *(f32 *)(matrix + 0x24)
               + z * *(f32 *)(matrix + 0x28);

            *(f32 *)(local + 4) = dy;
            *(f32 *)(local + 0) = dx;
            *(f32 *)(local + 8) = dz;

            other = *(u8 **)(*(u8 **)(state + 0x28) + slot * 4);

            x = *(f32 *)(pos + 0);
            *(f32 *)(delta + 0x10) = x;
            y = *(f32 *)(pos + 4);
            *(f32 *)(delta + 0x14) = y;
            z = *(f32 *)(pos + 8);
            *(f32 *)(delta + 0x18) = z;

            x -= *(f32 *)(other + 0x30);
            *(f32 *)(delta + 0x10) = x;
            y -= *(f32 *)(other + 0x34);
            *(f32 *)(delta + 0x14) = y;
            z -= *(f32 *)(other + 0x38);
            *(f32 *)(delta + 0x18) = z;

            dz = x * *(f32 *)(other + 0x20)
               + y * *(f32 *)(other + 0x24)
               + z * *(f32 *)(other + 0x28);
            dx = x * *(f32 *)(other + 0x00)
               + y * *(f32 *)(other + 0x04)
               + z * *(f32 *)(other + 0x08);
            dy = x * *(f32 *)(other + 0x10)
               + y * *(f32 *)(other + 0x14)
               + z * *(f32 *)(other + 0x18);

            *(f32 *)(delta + 8) = dz;
            *(f32 *)(delta + 0) = dx;
            *(f32 *)(delta + 4) = dy;

            func_0056AE5C__0024EE44(state, matrix, slot,
                          i == 0 ? local : *(u8 **)(frame + 0x98),
                          delta, other + 0x10, other + 0x20, matrix + 0x20);
            *(s32 *)(state + 0x1A4C) = 1;
        }
    }

    scale = D_0063B2B8__0024EE44;
    p = func_00159BD0__0024EE44(self);
    height = D_0063B2BC__0024EE44;
    q = func_00159C28__0024EE44(self);

    z = *(f32 *)(q + 8) * scale;
    x = *(f32 *)(q + 0) * scale;
    y = *(f32 *)(q + 4) * scale;
    one = D_0063B2C0__0024EE44;
    *(f32 *)(frame + 0x48) = z;
    *(f32 *)(frame + 0x40) = x;
    *(f32 *)(frame + 0x44) = y;
    two = D_0063B2B0__0024EE44;

    dz = *(f32 *)(p + 8) - z;
    dx = *(f32 *)(p + 0) - x;
    dy = *(f32 *)(p + 4) - y;
    half = D_0063B2C4__0024EE44;
    *(f32 *)(frame + 0x38) = dz;
    *(f32 *)(frame + 0x30) = dx;
    *(f32 *)(frame + 0x34) = dy;

    p = func_00159C7C__0024EE44(self);
    x = *(f32 *)(p + 0);
    y = *(f32 *)(p + 4);
    z = *(f32 *)(p + 8);
    dz = *(f32 *)(frame + 0x38) + z;
    dx = *(f32 *)(frame + 0x30) + x;
    dy = *(f32 *)(frame + 0x34) + y;
    *(f32 *)(frame + 0x50) = x;
    *(f32 *)(frame + 0x54) = y;
    *(f32 *)(frame + 0x28) = dz;
    *(f32 *)(frame + 0x20) = dx;
    *(f32 *)(frame + 0x24) = dy;
    *(f32 *)(frame + 0x58) = z;

    p = func_00159CD4__0024EE44(self);
    z = *(f32 *)(p + 8) * height;
    x = *(f32 *)(p + 0) * height;
    y = *(f32 *)(p + 4) * height;
    dx = *(f32 *)(frame + 0x20) + x;
    dz = *(f32 *)(frame + 0x28) + z;
    dy = *(f32 *)(frame + 0x24) + y;
    *(f32 *)(frame + 0x68) = z;
    *(f32 *)(frame + 0x60) = x;
    *(f32 *)(frame + 0x64) = y;
    *(f32 *)(frame + 0x18) = dz;
    *(f32 *)(frame + 0x10) = dx;
    *(f32 *)(frame + 0x14) = dy;

    p = func_00159BD0__0024EE44(self);
    q = func_00159C28__0024EE44(self);
    z = *(f32 *)(q + 8) * scale;
    x = *(f32 *)(q + 0) * scale;
    y = *(f32 *)(q + 4) * scale;
    *(f32 *)(frame + 0x58) = z;
    *(f32 *)(frame + 0x50) = x;
    *(f32 *)(frame + 0x54) = y;

    dz = *(f32 *)(p + 8) + z;
    dx = *(f32 *)(p + 0) + x;
    dy = *(f32 *)(p + 4) + y;
    *(f32 *)(frame + 0x48) = dz;
    *(f32 *)(frame + 0x40) = dx;
    *(f32 *)(frame + 0x44) = dy;

    p = func_00159C7C__0024EE44(self);
    x = *(f32 *)(p + 0);
    y = *(f32 *)(p + 4);
    z = *(f32 *)(p + 8);
    dz = *(f32 *)(frame + 0x48) + z;
    dx = *(f32 *)(frame + 0x40) + x;
    dy = *(f32 *)(frame + 0x44) + y;
    *(f32 *)(frame + 0x70) = x;
    *(f32 *)(frame + 0x74) = y;
    *(f32 *)(frame + 0x38) = dz;
    *(f32 *)(frame + 0x30) = dx;
    *(f32 *)(frame + 0x34) = dy;
    *(f32 *)(frame + 0x78) = z;

    p = func_00159CD4__0024EE44(self);
    z = *(f32 *)(p + 8) * height;
    x = *(f32 *)(p + 0) * height;
    y = *(f32 *)(p + 4) * height;
    dx = *(f32 *)(frame + 0x30) + x;
    dz = *(f32 *)(frame + 0x38) + z;
    dy = *(f32 *)(frame + 0x34) + y;
    *(f32 *)(frame + 0x88) = z;
    *(f32 *)(frame + 0x80) = x;
    *(f32 *)(frame + 0x84) = y;
    *(f32 *)(frame + 0x28) = dz;
    *(f32 *)(frame + 0x20) = dx;
    *(f32 *)(frame + 0x24) = dy;

    p = func_0023167C__0024EE44(*(u8 **)(self + 0xAC));
    dz = *(f32 *)(frame + 0x28) - *(f32 *)(p + 8);
    dx = *(f32 *)(frame + 0x20) - *(f32 *)(p + 0);
    dy = *(f32 *)(frame + 0x24) - *(f32 *)(p + 4);

    manager = *(s32 *)(self + 0x9C);
    q = *(u8 **)(self + 0xA8);
    *(f32 *)(frame + 0x38) = dz;
    value = dx * dx + dy * dy + dz * dz;
    *(f32 *)(frame + 0x30) = dx;
    *(f32 *)(frame + 0x34) = dy;
    *(f32 *)(self + 0xB8) = EE_SQRT(value) * D_0063B2C8__0024EE44;

    index = func_002380B4__0024EE44(manager, q);
    func_00238434__0024EE44(manager, index);
    p = *(u8 **)(self + 0xA8);
    *(s32 *)(p + 0xC0) |= 1;
    func_00230EA0__0024EE44(*(u8 **)(self + 0xA8), one, *(f32 *)(self + 0xB8));

    manager = *(s32 *)(self + 0x9C);
    index = func_002380B4__0024EE44(manager, *(u8 **)(self + 0xAC));
    func_00238434__0024EE44(manager, index);
    p = *(u8 **)(self + 0xAC);
    *(s32 *)(p + 0xC0) |= 1;
    func_00230EA0__0024EE44(*(u8 **)(self + 0xAC), one, *(f32 *)(self + 0xB8));

    mem = func_003C7EA0__0024EE44(0x6C);
    effect = func_0023338C__0024EE44(mem, *(u8 **)(self + 0xA8));
    p = func_00159C7C__0024EE44(self);
    q = func_00159C28__0024EE44(self);
    z = *(f32 *)(p + 8) - *(f32 *)(q + 8);
    x = *(f32 *)(p + 0) - *(f32 *)(q + 0);
    y = *(f32 *)(p + 4) - *(f32 *)(q + 4);
    *(f32 *)(frame + 0x48) = z;
    *(f32 *)(frame + 0x40) = x;
    *(f32 *)(frame + 0x44) = y;
    func_002333E8__0024EE44(effect, frame + 0x10, frame + 0x40, 0, 1, 1,
                  two, half, 0.0f, one, one);
    *(s32 *)(self + 0xB0) = func_00232450__0024EE44(*(u8 **)(self + 0xA8), effect);

    mem = func_003C7EA0__0024EE44(0x6C);
    effect = func_0023338C__0024EE44(mem, *(u8 **)(self + 0xAC));
    p = func_00159C7C__0024EE44(self);
    q = func_00159C28__0024EE44(self);
    z = *(f32 *)(p + 8) + *(f32 *)(q + 8);
    x = *(f32 *)(p + 0) + *(f32 *)(q + 0);
    y = *(f32 *)(p + 4) + *(f32 *)(q + 4);
    *(f32 *)(frame + 0x48) = z;
    *(f32 *)(frame + 0x40) = x;
    *(f32 *)(frame + 0x44) = y;
    func_002333E8__0024EE44(effect, frame + 0x20, frame + 0x40, 0, 1, 1,
                  two, half, 0.0f, one, one);
    *(s32 *)(self + 0xB4) = func_00232450__0024EE44(*(u8 **)(self + 0xAC), effect);
    *(s32 *)(self + 0x78) = 3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0024EE44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 591/591 seeds, cover 0.99; arm 24/24 states, cover 0.92 (drafted by LLM) */
extern "C" void func_00230EA0__0024FBA8(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__0024FBA8(s32, s32) __asm__("func_00232520");
extern "C" s32 func_002380B4__0024FBA8(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_00238174__0024FBA8(s32, s32) __asm__("func_00238174");
extern "C" void func_002384AC__0024FBA8(s32, s32) __asm__("func_002384AC");
extern "C" void func_00239200__0024FBA8(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__0024FBA8(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_0024424C__0024FBA8(void *) __asm__("func_0024424C");
extern "C" s32 func_00302900__0024FBA8(void *) __asm__("func_00302900");
extern "C" u8 *func_0040FCB8__0024FBA8(void *) __asm__("func_0040FCB8");
extern "C" void func_0056AFE8__0024FBA8(void *) __asm__("func_0056AFE8");
extern "C" f32 D_0063B2CC__0024FBA8 __asm__("D_0063B2CC");

extern "C" void func_0024FBA8(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *p;
    u32 fn;
    s32 h;
    s32 v;

    func_0024424C__0024FBA8(self);
    obj = func_0040FCB8__0024FBA8(self + 0x54);
    if (obj != 0) {
        vt = *(u8 **)obj;
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
        *(s32 *)(p + 0x20) &= -2;
        vt = *(u8 **)obj;
        p = ((u8 *(*)(void *, void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230), vt);
        if (*(s32 *)(p + 0xC) & 0x80000) {
            vt = *(u8 **)obj;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
            u8 *s = (u8 *)func_00302900__0024FBA8(p);
            func_0056AFE8__0024FBA8(s);
            *(s32 *)(s + 0x1A4C) = 0;
        }
    }

    h = *(s32 *)(self + 0x9C);
    v = func_002380B4__0024FBA8(h, *(s32 *)(self + 0xAC));
    func_00239200__0024FBA8(h, v, 0.0f, D_0063B2CC__0024FBA8);
    func_00239298__0024FBA8(h, v, 0.0f, D_0063B2CC__0024FBA8);

    h = *(s32 *)(self + 0x9C);
    v = func_002380B4__0024FBA8(h, *(s32 *)(self + 0xA8));
    func_00239200__0024FBA8(h, v, 0.0f, D_0063B2CC__0024FBA8);
    func_00239298__0024FBA8(h, v, 0.0f, D_0063B2CC__0024FBA8);

    func_00232520__0024FBA8(*(s32 *)(self + 0xA8), *(s32 *)(self + 0xB0));
    h = *(s32 *)(self + 0x9C);
    v = func_002380B4__0024FBA8(h, *(s32 *)(self + 0xA8));
    if (func_00238174__0024FBA8(h, v) == 0) {
        func_00230EA0__0024FBA8(*(void **)(self + 0xA8), 0.0f, D_0063B2CC__0024FBA8);
        h = *(s32 *)(self + 0x9C);
        v = func_002380B4__0024FBA8(h, *(s32 *)(self + 0xA8));
        func_002384AC__0024FBA8(h, v);
        p = *(u8 **)(self + 0xA8);
        *(s32 *)(p + 0xC0) &= 0xFFFFFFFE;
    }

    func_00232520__0024FBA8(*(s32 *)(self + 0xAC), *(s32 *)(self + 0xB4));
    h = *(s32 *)(self + 0x9C);
    v = func_002380B4__0024FBA8(h, *(s32 *)(self + 0xAC));
    if (func_00238174__0024FBA8(h, v) == 0) {
        func_00230EA0__0024FBA8(*(void **)(self + 0xAC), 0.0f, D_0063B2CC__0024FBA8);
        h = *(s32 *)(self + 0x9C);
        v = func_002380B4__0024FBA8(h, *(s32 *)(self + 0xAC));
        func_002384AC__0024FBA8(h, v);
        p = *(u8 **)(self + 0xAC);
        *(s32 *)(p + 0xC0) &= 0xFFFFFFFE;
    }

    vt = *(u8 **)(self + 0x10);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)p;
    fn = *(u32 *)(vt + 0x2D4);
    p = ((u8 *(*)(void *, u32))fn)(p + *(s16 *)(vt + 0x2D0), fn);
    obj = 0;
    if (p != 0) {
        vt = *(u8 **)(self + 0x10);
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)p;
        fn = *(u32 *)(vt + 0x2D4);
        p = ((u8 *(*)(void *, u32))fn)(p + *(s16 *)(vt + 0x2D0), fn);
        obj = *(u8 **)(p + 4);
    }

    if (obj != 0) {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228)) != 0) {
            vt = *(u8 **)obj;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
            *(s32 *)(p + 0xC) &= 0xFFFBFFFF;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0024FBA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 545/545 seeds, cover 0.99; arm 24/24 states, cover 0.94 (drafted by LLM) */
extern "C" void func_003B239C__0024FEA0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0024FEA0(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003B23C4__0024FEA0(void *, void *) __asm__("func_003B23C4");
extern "C" void func_00244B68__0024FEA0(void *) __asm__("func_00244B68");
extern "C" void *func_003C7EA0__0024FEA0(s32) __asm__("func_003C7EA0");
extern "C" void *func_002432FC__0024FEA0(void *, void *) __asm__("func_002432FC");
extern "C" void func_00243398__0024FEA0(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_00243398");
extern "C" s32 func_0040FCB8__0024FEA0(void *) __asm__("func_0040FCB8");
extern "C" s32 func_002380B4__0024FEA0(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__0024FEA0(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__0024FEA0(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_0030245C__0024FEA0(void *, s32) __asm__("func_0030245C");
extern "C" u8 D_0063B2D0__0024FEA0[] __asm__("D_0063B2D0");
extern "C" f32 D_0063B2E4__0024FEA0[] __asm__("D_0063B2E4");
extern "C" f32 D_0063B2E8__0024FEA0[] __asm__("D_0063B2E8");

struct Str_0024FEA0 {
    s32 data[8];
};

extern "C" void func_0024FEA0(void *arg0) {
    u8 *self = (u8 *)arg0;
    Str_0024FEA0 str;
    u8 *obj;
    u8 *vt;
    u8 *x;
    u8 *p;
    s32 a;
    s32 h;

    func_003B239C__0024FEA0(&str);
    func_003B2608__0024FEA0(&str, D_0063B2D0__0024FEA0, 0x2F);
    if ((u8 *)&str != self + 0x30) {
        func_003B23C4__0024FEA0(self + 0x30, &str);
    }
    func_00244B68__0024FEA0(self);

    obj = (u8 *)func_002432FC__0024FEA0(func_003C7EA0__0024FEA0(0xA0), self);

    vt = *(u8 **)(obj + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90), self);
    vt = *(u8 **)(obj + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0xB4))(obj + *(s16 *)(vt + 0xB0));

    func_00243398__0024FEA0(obj, *(s32 *)(self + 0x9C), 0, *(s32 *)(self + 0xAC), *(s32 *)(self + 0x54), 0,
                  *(f32 *)(self + 0x64), *(f32 *)(self + 0x68), *(f32 *)(self + 0x90));
    func_003B239C__0024FEA0(obj + 0x30);

    vt = *(u8 **)(self + 0x10);
    *(s32 *)(self + 0xA4) = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), obj);

    x = (u8 *)func_0040FCB8__0024FEA0(self + 0x54);
    if (x != 0) {
        vt = *(u8 **)x;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(x + *(s16 *)(vt + 0x208)) != 0) {
            vt = *(u8 **)x;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(x + *(s16 *)(vt + 0x210));
            *(s32 *)(p + 0x20) &= -2;
        }
    }
    *(s32 *)(self + 0xB0) = 0;
    *(s32 *)(self + 0xB4) = 0;
    *(s32 *)(self + 0x74) = 0;
    *(s32 *)(obj + 0x74) = 0;

    a = *(s32 *)(self + 0x9C);
    h = func_002380B4__0024FEA0(a, *(s32 *)(self + 0xAC));
    func_00239200__0024FEA0(a, h, D_0063B2E4__0024FEA0[0], D_0063B2E8__0024FEA0[0]);
    func_00239298__0024FEA0(a, h, D_0063B2E4__0024FEA0[0], D_0063B2E8__0024FEA0[0]);

    a = *(s32 *)(self + 0x9C);
    h = func_002380B4__0024FEA0(a, *(s32 *)(self + 0xA8));
    func_00239200__0024FEA0(a, h, D_0063B2E4__0024FEA0[0], D_0063B2E8__0024FEA0[0]);
    func_00239298__0024FEA0(a, h, D_0063B2E4__0024FEA0[0], D_0063B2E8__0024FEA0[0]);

    vt = *(u8 **)(self + 0x10);
    p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)p;
    x = 0;
    if (((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))(p + *(s16 *)(vt + 0x2D0)) != 0) {
        vt = *(u8 **)(self + 0x10);
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)p;
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))(p + *(s16 *)(vt + 0x2D0));
        x = *(u8 **)(p + 4);
    }

    if (x != 0) {
        vt = *(u8 **)x;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(x + *(s16 *)(vt + 0x228)) != 0) {
            vt = *(u8 **)x;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(x + *(s16 *)(vt + 0x230));
            if (*(s32 *)(p + 0xC) & 0x80000) {
                vt = *(u8 **)x;
                p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(x + *(s16 *)(vt + 0x230));
                func_0030245C__0024FEA0(p, 0);
            }
            vt = *(u8 **)x;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(x + *(s16 *)(vt + 0x230));
            *(s32 *)(p + 0xC) |= 0x40000;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0024FEA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 262/262 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_001395AC__002501A0(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__002501A0(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__002501A0(s32) __asm__("func_003C7EF0");
extern "C" s32 *func_003C7EA0__002501A0(u32) __asm__("func_003C7EA0");

extern "C" void func_002501A0(void *arg0, u32 arg1) {
    s32 *temp_17;
    s32 *temp_4;
    s32 *var_17;
    s32 *var_2;
    s32 *var_3;
    s32 *var_3_2;
    s32 *var_4;
    s32 *var_5;
    s32 temp_20;
    s32 var_20;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_5_2;
    u32 var_16;
    void *temp_19;
    void *temp_5;

    temp_17 = M2C_FIELD(arg0, s32 **, 0);
    if ((u32) ((s32) ((u8 *) M2C_FIELD(arg0, void **, 0xC) - (u8 *) temp_17) >> 2) < arg1) {
        temp_19 = M2C_FIELD(arg0, void **, 4);
        temp_20 = (s32) ((u8 *) temp_19 - (u8 *) temp_17) >> 2;
        if (temp_17 != NULL) {
            temp_2 = arg1 * 4;
            if (arg1 != 0) {
                var_16 = temp_2;
                if (temp_2 >= 0x81U) {
                    var_5 = func_003C7EA0__002501A0(var_16);
                } else {
                    var_5 = func_00139810__002501A0((s32) var_16);
                }
            } else {
                var_5 = NULL;
                var_16 = 0;
            }
            var_4 = temp_17;
            var_20 = temp_20 * 4;
            var_3 = var_5;
            if (var_4 != temp_19) {
                do {
                    if (var_3 != NULL) {
                        *var_3 = *var_4;
                    }
                    var_4 += 1;
                    var_3 += 1;
                } while (var_4 != temp_19);
            }
            var_3_2 = M2C_FIELD(arg0, s32 **, 0);
            var_17 = var_5;
            temp_5 = M2C_FIELD(arg0, void **, 4);
            temp_4 = var_3_2;
            if (temp_4 != temp_5) {
                do {
                    var_3_2 += 1;
                } while (var_3_2 != temp_5);
            }
            if (temp_4 != NULL) {
                temp_5_2 = ((s32) ((u8 *) M2C_FIELD(arg0, void **, 0xC) - (u8 *) temp_4) >> 2) * 4;
                if (temp_5_2 >= 0x81U) {
                    func_003C7EF0__002501A0((s32) temp_4);
                } else {
                    func_001395AC__002501A0(temp_4, (s32) temp_5_2);
                }
            }
        } else {
            temp_2_2 = arg1 * 4;
            if (arg1 != 0) {
                var_16 = temp_2_2;
                if (temp_2_2 >= 0x81U) {
                    var_2 = func_003C7EA0__002501A0(var_16);
                } else {
                    var_2 = func_00139810__002501A0((s32) var_16);
                }
            } else {
                var_2 = NULL;
                var_16 = 0;
            }
            var_17 = var_2;
            var_20 = temp_20 * 4;
        }
        M2C_FIELD(arg0, s32 **, 0) = var_17;
        M2C_FIELD(arg0, void **, 4) = (void *) ((u8 *) var_17 + var_20);
        M2C_FIELD(arg0, void **, 0xC) = (void *) ((u8 *) var_17 + var_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002501A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 1.00; arm 24/24 states, cover 0.82 (structured inputs) */
extern "C" u32 *func_00250348(u32 *first, u32 *last, const u32 *value) {
    s32 count = (s32)((u32)last - (u32)first) >> 2;
    for (; count > 0; --count, ++first) {
        if (*first == *value) return first;
    }
    return last;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250348);
#endif

extern "C" int func_00250414(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 413/413 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00214F8C__0025041C(void *, void *) __asm__("func_00214F8C");
extern "C" void func_0025041C(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
    s32 &sp20 = *(s32 *)(_sm2f + 0x20);
    s32 temp_16;
    s32 temp_22;
    s32 temp_4;
    s32 var_16;
    s32 var_17;
    s32 var_17_2;
    s32 var_18;
    u32 temp_2_3;
    u32 temp_2_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_6;
    void *temp_7;

    var_17 = arg1;
    temp_22 = var_17;
    var_16 = (temp_22 * 2) + 2;
    if (var_16 < arg2) {
        do {
            temp_4 = var_16 * 0x24;
            temp_16 = (func_00214F8C__0025041C(temp_4 + arg0, (temp_4 + arg0) - 0x24) != 0) ? (var_16 - 1) : var_16;
            temp_5 = (var_17 * 0x24) + arg0;
            var_17 = temp_16;
            temp_3 = temp_5 + 0xC;
            temp_4_2 = (temp_16 * 0x24) + arg0;
            var_16 = (var_17 + 1) * 2;
            temp_2 = temp_4_2 + 0xC;
            M2C_FIELD(temp_5, f32 *, 0) = (f32) M2C_FIELD(temp_4_2, f32 *, 0);
            M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_4_2, f32 *, 4);
            M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_4_2, f32 *, 8);
            M2C_FIELD(temp_5, f32 *, 0xC) = (f32) M2C_FIELD(temp_4_2, f32 *, 0xC);
            M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
            M2C_FIELD(temp_5, f32 *, 0x18) = (f32) M2C_FIELD(temp_4_2, f32 *, 0x18);
            M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) M2C_FIELD(temp_4_2, s32 *, 0x1C);
            M2C_FIELD(temp_5, s32 *, 0x20) = (s32) M2C_FIELD(temp_4_2, s32 *, 0x20);
        } while (var_16 < arg2);
    }
    if (var_16 == arg2) {
        temp_4_3 = ((var_16 * 0x24) + arg0) - 0x24;
        temp_2_2 = temp_4_3 + 0xC;
        temp_5_2 = (var_17 * 0x24) + arg0;
        var_17 = var_16 - 1;
        M2C_FIELD(temp_5_2, f32 *, 0) = (f32) M2C_FIELD(temp_4_3, f32 *, 0);
        temp_3_2 = temp_5_2 + 0xC;
        M2C_FIELD(temp_5_2, f32 *, 4) = (f32) M2C_FIELD(temp_4_3, f32 *, 4);
        M2C_FIELD(temp_5_2, f32 *, 8) = (f32) M2C_FIELD(temp_4_3, f32 *, 8);
        M2C_FIELD(temp_5_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_4_3, f32 *, 0xC);
        M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        M2C_FIELD(temp_5_2, f32 *, 0x18) = (f32) M2C_FIELD(temp_4_3, f32 *, 0x18);
        M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) M2C_FIELD(temp_4_3, s32 *, 0x1C);
        M2C_FIELD(temp_5_2, s32 *, 0x20) = (s32) M2C_FIELD(temp_4_3, s32 *, 0x20);
    }
    temp_4_4 = arg3 + 0xC;
    var_18 = var_17;
    temp_2_3 = var_18 - 1;
    sp0 = M2C_FIELD(arg3, f32 *, 0);
    var_17_2 = (s32) (temp_2_3 + (temp_2_3 >> 0x1F)) >> 1;
    sp4 = M2C_FIELD(arg3, f32 *, 4);
    sp8 = M2C_FIELD(arg3, f32 *, 8);
    spC = M2C_FIELD(arg3, f32 *, 0xC);
    M2C_FIELD(&spC, f32 *, 4) = (f32) M2C_FIELD(temp_4_4, f32 *, 4);
    M2C_FIELD(&spC, f32 *, 8) = (f32) M2C_FIELD(temp_4_4, f32 *, 8);
    sp18 = M2C_FIELD(arg3, f32 *, 0x18);
    sp1C = M2C_FIELD(arg3, s32 *, 0x1C);
    sp20 = M2C_FIELD(arg3, s32 *, 0x20);
loop_7:
    if ((temp_22 < var_18) && (func_00214F8C__0025041C((var_17_2 * 0x24) + arg0, sp) != 0)) {
        temp_4_5 = (var_17_2 * 0x24) + arg0;
        temp_5_3 = (var_18 * 0x24) + arg0;
        temp_6 = temp_4_5 + 0xC;
        temp_7 = temp_5_3 + 0xC;
        var_18 = var_17_2;
        M2C_FIELD(temp_5_3, f32 *, 0) = (f32) M2C_FIELD(temp_4_5, f32 *, 0);
        temp_2_4 = var_18 - 1;
        var_17_2 = (s32) (temp_2_4 + (temp_2_4 >> 0x1F)) >> 1;
        M2C_FIELD(temp_5_3, f32 *, 4) = (f32) M2C_FIELD(temp_4_5, f32 *, 4);
        M2C_FIELD(temp_5_3, f32 *, 8) = (f32) M2C_FIELD(temp_4_5, f32 *, 8);
        M2C_FIELD(temp_5_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_4_5, f32 *, 0xC);
        M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
        M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
        M2C_FIELD(temp_5_3, f32 *, 0x18) = (f32) M2C_FIELD(temp_4_5, f32 *, 0x18);
        M2C_FIELD(temp_5_3, s32 *, 0x1C) = (s32) M2C_FIELD(temp_4_5, s32 *, 0x1C);
        M2C_FIELD(temp_5_3, s32 *, 0x20) = (s32) M2C_FIELD(temp_4_5, s32 *, 0x20);
        goto loop_7;
    }
    temp_4_6 = (var_18 * 0x24) + arg0;
    M2C_FIELD(temp_4_6, f32 *, 0) = sp0;
    temp_2_5 = temp_4_6 + 0xC;
    M2C_FIELD(temp_4_6, f32 *, 4) = sp4;
    M2C_FIELD(temp_4_6, f32 *, 8) = sp8;
    M2C_FIELD(temp_4_6, f32 *, 0xC) = spC;
    M2C_FIELD(temp_2_5, f32 *, 4) = sp10;
    M2C_FIELD(temp_2_5, f32 *, 8) = sp14;
    M2C_FIELD(temp_4_6, f32 *, 0x18) = sp18;
    M2C_FIELD(temp_4_6, s32 *, 0x1C) = sp1C;
    M2C_FIELD(temp_4_6, s32 *, 0x20) = sp20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0025041C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 76/76 seeds, cover 1.00 */
/* ghidra */
struct code__002506F4 {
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
extern "C" void func_0025041C__002506F4(s32, s32, s32, void *, s32) __asm__("func_0025041C");

extern "C" void func_002506F4(s32 param_1, int param_2, s32 param_3) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_70 = *(u32 *)(_frame + 0x0);
  u32 &uStack_6c = *(u32 *)(_frame + 0x4);
  u32 &uStack_68 = *(u32 *)(_frame + 0x8);
  u32 &uStack_64 = *(u32 *)(_frame + 0xC);
  u32 &uStack_60 = *(u32 *)(_frame + 0x10);
  u32 &uStack_5c = *(u32 *)(_frame + 0x14);
  u32 &uStack_58 = *(u32 *)(_frame + 0x18);
  u32 &uStack_54 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x20);
  
  iVar3 = (param_2 - (int)param_1) * 0x38e38e39 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2) / 2;
    puVar1 = (u32 *)(iVar2 * 0x24 + 0xc + (int)param_1);
    while( true ) {
      uStack_70 = puVar1[-3];
      uStack_64 = *puVar1;
      uStack_6c = puVar1[-2];
      uStack_68 = puVar1[-1];
      uStack_60 = puVar1[1];
      uStack_5c = puVar1[2];
      uStack_58 = puVar1[3];
      uStack_54 = puVar1[4];
      uStack_50 = puVar1[5];
      func_0025041C__002506F4(param_1,iVar2,iVar3,&uStack_70,param_3);
      puVar1 = puVar1 + -9;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002506F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00 */
/* ghidra */
struct code__002507F0 {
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
extern "C" void func_0025041C__002507F0(s32, s32, s32, void *, s32) __asm__("func_0025041C");

extern "C" void func_002507F0(s32 param_1,int param_2,s32 param_3) {
  u32 *puVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_34 = *(u32 *)(_frame + 0xC);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  u32 &uStack_24 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_20 = *(u32 *)(_frame + 0x20);
  
  uStack_40 = *(u32 *)(param_2 + -0x24);
  puVar1 = (u32 *)param_1;
  uStack_34 = *(u32 *)(param_2 + -0x18);
  uStack_3c = *(u32 *)(param_2 + -0x20);
  uStack_38 = *(u32 *)(param_2 + -0x1c);
  uStack_30 = *(u32 *)(param_2 + -0x14);
  uStack_2c = *(u32 *)(param_2 + -0x10);
  uStack_28 = *(u32 *)(param_2 + -0xc);
  uStack_24 = *(u32 *)(param_2 + -8);
  uStack_20 = *(u32 *)(param_2 + -4);
  *(u32 *)(param_2 + -0x24) = *puVar1;
  *(u32 *)(param_2 + -0x20) = puVar1[1];
  *(u32 *)(param_2 + -0x1c) = puVar1[2];
  *(u32 *)(param_2 + -0x18) = puVar1[3];
  *(u32 *)(param_2 + -0x14) = puVar1[4];
  *(u32 *)(param_2 + -0x10) = puVar1[5];
  *(u32 *)(param_2 + -0xc) = puVar1[6];
  *(u32 *)(param_2 + -8) = puVar1[7];
  *(u32 *)(param_2 + -4) = puVar1[8];
  func_0025041C__002507F0(param_1,0,((param_2 + -0x24) - (int)puVar1) * 0x38e38e39 >> 2,&uStack_40,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002507F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 97/97 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00214F8C__00250928(void *, void *) __asm__("func_00214F8C");
extern "C" void func_0025041C__00250928(s32, s32, s32, void *, s32) __asm__("func_0025041C");
extern "C" void func_002506F4__00250928(s32, s32, s32) __asm__("func_002506F4");
extern "C" void func_002507F0__00250928(void *, void *, s32) __asm__("func_002507F0");
extern "C" void func_00250928(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
    s32 &sp20 = *(s32 *)(_sm2f + 0x20);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    s32 &sp60 = *(s32 *)(_sm2f + 0x60);
    s32 &sp64 = *(s32 *)(_sm2f + 0x64);
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    s32 temp_2;
    s32 temp_3;
    s32 var_16_2;
    s32 var_17;
    s32 var_19;
    s32 var_5;
    void *temp_22;
    void *var_16;

    sp60 = arg2;
    var_19 = arg1;
    func_002506F4__00250928((s32) arg0, arg1, arg4);
    if ((u32) arg1 < (u32) sp60) {
        temp_22 = arg0 + 0xC;
        var_16 = arg1 + 0xC;
        sp64 = ((s32) (arg1) - (s32) (arg0)) * 0x38E38E39;
        do {
            if (func_00214F8C__00250928((void *) var_19, arg0) != 0) {
                temp_f3 = M2C_FIELD(var_16, f32 *, -0xC);
                temp_f4 = M2C_FIELD(var_16, f32 *, -8);
                M2C_FIELD(var_16, f32 *, -0xC) = (f32) M2C_FIELD(arg0, f32 *, 0);
                temp_f2 = M2C_FIELD(var_16, f32 *, -4);
                M2C_FIELD(var_16, f32 *, -8) = (f32) M2C_FIELD(arg0, f32 *, 4);
                sp0 = temp_f3;
                sp4 = temp_f4;
                M2C_FIELD(var_16, f32 *, -4) = (f32) M2C_FIELD(arg0, f32 *, 8);
                sp8 = temp_f2;
                spC = M2C_FIELD(var_16, f32 *, 0);
                M2C_FIELD(&spC, f32 *, 8) = (f32) M2C_FIELD(var_16, f32 *, 8);
                M2C_FIELD(&spC, f32 *, 4) = (f32) M2C_FIELD(var_16, f32 *, 4);
                temp_f1 = M2C_FIELD(var_16, f32 *, 0xC);
                M2C_FIELD(var_16, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
                temp_2 = M2C_FIELD(var_16, s32 *, 0x10);
                temp_3 = M2C_FIELD(var_16, s32 *, 0x14);
                sp18 = temp_f1;
                sp20 = temp_3;
                sp1C = temp_2;
                M2C_FIELD(var_16, f32 *, 4) = (f32) M2C_FIELD(temp_22, f32 *, 4);
                M2C_FIELD(var_16, f32 *, 8) = (f32) M2C_FIELD(temp_22, f32 *, 8);
                M2C_FIELD(var_16, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
                M2C_FIELD(var_16, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
                sp30 = sp0;
                sp34 = sp4;
                sp38 = temp_f2;
                sp3C = spC;
                M2C_FIELD(&sp3C, f32 *, 4) = sp10;
                M2C_FIELD(var_16, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
                M2C_FIELD(&sp3C, f32 *, 8) = sp14;
                M2C_FIELD(&sp30, f32 *, 0x18) = temp_f1;
                M2C_FIELD(&sp30, s32 *, 0x1C) = temp_2;
                M2C_FIELD(&sp30, s32 *, 0x20) = temp_3;
                func_0025041C__00250928((s32) arg0, 0, sp64 >> 2, &sp30, arg4);
            }
            var_19 += 0x24;
            var_16 += 0x24;
        } while ((u32) var_19 < (u32) sp60);
    }
    var_17 = arg1;
    if (((s32) (((s32) (var_17) - (s32) (arg0)) * 0x38E38E39) >> 2) >= 2) {
        var_16_2 = (var_17 * 0x38E38E39) + ((s32) arg0 * 0xC71C71C7);
        var_5 = var_17;
        do {
            var_16_2 -= 4;
            var_17 -= 0x24;
            func_002507F0__00250928(arg0, (void *) var_5, arg4);
            var_5 = var_17;
        } while ((var_16_2 >> 2) >= 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250928);
#endif

extern "C" void func_00250928__00250B48(void *, M2C_UNK, s32, s32, s32) __asm__("func_00250928");

extern "C" void func_00250B48(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00250928__00250B48(arg0, arg1, arg2, 0, arg3);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00214F8C__00250B68(void *, void *) __asm__("func_00214F8C");
extern "C" s32 func_00250B68(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC[3];
    f32 sp18;
    s32 sp1C;
    s32 sp20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 temp_2;
    s32 temp_3;
    s32 var_16;
    s32 var_18;
    void *temp_4;
    void *var_17;

    var_16 = arg1;
    var_18 = arg0;
    var_17 = var_18 + 0xC;
loop_1:
    var_16 -= 0x24;
loop_3:
    if (func_00214F8C__00250B68((void *) var_18, (void *) arg2) != 0) {
        var_17 += 0x24;
        var_18 += 0x24;
        goto loop_3;
    }
loop_7:
    if (func_00214F8C__00250B68((void *) arg2, (void *) var_16) != 0) {
        var_16 -= 0x24;
        goto loop_7;
    }
    temp_4 = var_16 + 0xC;
    if ((u32) var_18 < (u32) var_16) {
        temp_f1 = M2C_FIELD(var_17, f32 *, -0xC);
        var_18 += 0x24;
        sp0 = temp_f1;
        temp_f0 = M2C_FIELD(var_17, f32 *, -8);
        sp4 = temp_f0;
        temp_f1_2 = M2C_FIELD(var_17, f32 *, -4);
        spC[0] = M2C_FIELD(var_17, f32 *, 0);
        sp8 = temp_f1_2;
        M2C_FIELD(spC, f32 *, 4) = (f32) M2C_FIELD(var_17, f32 *, 4);
        M2C_FIELD(spC, f32 *, 8) = (f32) M2C_FIELD(var_17, f32 *, 8);
        sp18 = M2C_FIELD(var_17, f32 *, 0xC);
        temp_2 = M2C_FIELD(var_17, s32 *, 0x10);
        sp1C = temp_2;
        temp_3 = M2C_FIELD(var_17, s32 *, 0x14);
        sp20 = temp_3;
        M2C_FIELD(var_17, f32 *, -0xC) = (f32) M2C_FIELD(var_16, f32 *, 0);
        M2C_FIELD(var_17, f32 *, -8) = (f32) M2C_FIELD(var_16, f32 *, 4);
        M2C_FIELD(var_17, f32 *, -4) = (f32) M2C_FIELD(var_16, f32 *, 8);
        M2C_FIELD(var_17, f32 *, 0) = (f32) M2C_FIELD(var_16, f32 *, 0xC);
        M2C_FIELD(var_17, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
        M2C_FIELD(var_17, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
        M2C_FIELD(var_17, f32 *, 0xC) = (f32) M2C_FIELD(var_16, f32 *, 0x18);
        M2C_FIELD(var_17, s32 *, 0x10) = (s32) M2C_FIELD(var_16, s32 *, 0x1C);
        M2C_FIELD(var_17, s32 *, 0x14) = (s32) M2C_FIELD(var_16, s32 *, 0x20);
        var_17 += 0x24;
        M2C_FIELD(var_16, f32 *, 0) = temp_f1;
        M2C_FIELD(var_16, f32 *, 4) = temp_f0;
        M2C_FIELD(var_16, f32 *, 8) = temp_f1_2;
        M2C_FIELD(var_16, f32 *, 0xC) = spC[0];
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(spC, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(spC, f32 *, 8);
        M2C_FIELD(var_16, f32 *, 0x18) = sp18;
        M2C_FIELD(var_16, s32 *, 0x1C) = temp_2;
        M2C_FIELD(var_16, s32 *, 0x20) = temp_3;
        goto loop_1;
    }
    return var_18;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250B68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* ghidra */
struct code_00250CE8 {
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
extern "C" s32 func_00214F8C__00250CE8(void *, void *) __asm__("func_00214F8C");
extern "C" void func_00250B48__00250CE8(void *, s32, s32, s32) __asm__("func_00250B48");
extern "C" s32 func_00250B68__00250CE8(s32, s32, s32, s32) __asm__("func_00250B68");

extern "C" void func_00250CE8(void *param_1,void *param_2,s32 param_3,s32 param_4,s32 param_5) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  u32 *puVar4;
  u32 *puVar5;
  u32 *puVar6;
  void *pvVar7;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_80 = *(u32 *)(_frame + 0x0);
  u32 &uStack_7c = *(u32 *)(_frame + 0x4);
  u32 &uStack_78 = *(u32 *)(_frame + 0x8);
  u32 &uStack_74 = *(u32 *)(_frame + 0xC);
  u32 &uStack_70 = *(u32 *)(_frame + 0x10);
  u32 &uStack_6c = *(u32 *)(_frame + 0x14);
  u32 &uStack_68 = *(u32 *)(_frame + 0x18);
  u32 &uStack_64 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_60 = *(u32 *)(_frame + 0x20);
  
  lVar3 = (s32)(int)param_2;
  iVar1 = (int)param_2 - (int)param_1;
  while( true ) {
    if (iVar1 * 0x38e38e39 >> 2 < 0x11) {
      return;
    }
    pvVar7 = (void *)lVar3;
    if (param_4 == 0) break;
    param_4 = (s32)((int)param_4 + -1);
    iVar1 = ((int)pvVar7 - (int)param_1) * 0x38e38e39;
    puVar6 = (u32 *)((int)pvVar7 + -0x24);
    puVar5 = (u32 *)(((iVar1 >> 2) - (iVar1 >> 0x1f) >> 1) * 0x24 + (int)param_1);
    lVar2 = func_00214F8C__00250CE8(param_1,puVar5);
    if (lVar2 == 0) {
      lVar2 = func_00214F8C__00250CE8(param_1,puVar6);
      puVar4 = param_1;
      if ((lVar2 == 0) && (lVar2 = func_00214F8C__00250CE8(puVar5,puVar6), puVar4 = puVar6, lVar2 == 0)) {
        puVar4 = puVar5;
      }
    }
    else {
      lVar2 = func_00214F8C__00250CE8(puVar5,puVar6);
      if (lVar2 == 0) {
        lVar2 = func_00214F8C__00250CE8(param_1,puVar6);
        if (lVar2 == 0) {
          puVar6 = param_1;
        }
        puVar4 = puVar6;
      }
      else {
        puVar4 = puVar5;
      }
    }
    uStack_80 = *puVar4;
    uStack_7c = puVar4[1];
    uStack_78 = puVar4[2];
    uStack_74 = puVar4[3];
    uStack_70 = puVar4[4];
    uStack_6c = puVar4[5];
    uStack_68 = puVar4[6];
    uStack_64 = puVar4[7];
    uStack_60 = puVar4[8];
    lVar3 = func_00250B68__00250CE8((s32)(int)param_1,lVar3,(s32)(int)&uStack_80,param_5);
    func_00250CE8((void *)lVar3,pvVar7,0,param_4,param_5);
    iVar1 = (int)(void *)lVar3 - (int)param_1;
  }
  func_00250B48__00250CE8(param_1,lVar3,lVar3,param_5);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250CE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00214F8C__00250EC4(void *, void *) __asm__("func_00214F8C");
extern "C" void func_00250EC4(void *arg0, void *arg1, s32 arg2) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *var_17;

    var_17 = arg0;
    goto loop_2;
block_1:
    temp_2 = temp_16 + 0xC;
    temp_3 = var_17 + 0xC;
    M2C_FIELD(var_17, f32 *, 0) = (f32) M2C_FIELD(temp_16, f32 *, 0);
    M2C_FIELD(var_17, f32 *, 4) = (f32) M2C_FIELD(temp_16, f32 *, 4);
    M2C_FIELD(var_17, f32 *, 8) = (f32) M2C_FIELD(temp_16, f32 *, 8);
    M2C_FIELD(var_17, f32 *, 0xC) = (f32) M2C_FIELD(temp_16, f32 *, 0xC);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(var_17, f32 *, 0x18) = (f32) M2C_FIELD(temp_16, f32 *, 0x18);
    M2C_FIELD(var_17, s32 *, 0x1C) = (s32) M2C_FIELD(temp_16, s32 *, 0x1C);
    M2C_FIELD(var_17, s32 *, 0x20) = (s32) M2C_FIELD(temp_16, s32 *, 0x20);
    var_17 = temp_16;
loop_2:
    temp_16 = var_17 - 0x24;
    if (func_00214F8C__00250EC4(arg1, temp_16) == 0) {
        goto block_4;
    }
    goto block_1;
block_4:
    temp_2_2 = arg1 + 0xC;
    temp_3_2 = var_17 + 0xC;
    M2C_FIELD(var_17, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(var_17, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(var_17, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(var_17, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(var_17, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(var_17, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(var_17, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250EC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_00214F8C__00250FB4(void *, void *) __asm__("func_00214F8C");
extern "C" void func_00250EC4__00250FB4(void *, void *, s32) __asm__("func_00250EC4");

extern "C" void func_00250FB4(u8 *first, u8 *last, s32 arg)
{
    u8 frame[0x60];
    u8 *cur;
    u8 *src;
    u8 *dst;
    s32 count;

    if (first == last)
        return;

    cur = first + 0x24;
    while (cur != last) {
        *(f32 *)(frame + 0x00) = *(f32 *)(cur + 0x00);
        *(f32 *)(frame + 0x04) = *(f32 *)(cur + 0x04);
        *(f32 *)(frame + 0x08) = *(f32 *)(cur + 0x08);
        *(f32 *)(frame + 0x0C) = *(f32 *)(cur + 0x0C);
        *(f32 *)(frame + 0x10) = *(f32 *)(cur + 0x10);
        *(f32 *)(frame + 0x14) = *(f32 *)(cur + 0x14);
        *(f32 *)(frame + 0x18) = *(f32 *)(cur + 0x18);
        *(s32 *)(frame + 0x1C) = *(s32 *)(cur + 0x1C);
        *(s32 *)(frame + 0x20) = *(s32 *)(cur + 0x20);

        if (func_00214F8C__00250FB4(frame, first)) {
            count = (s32)((u32)(cur - first) * 0x38E38E39U) >> 2;
            src = cur;
            dst = cur + 0x24;

            while (count > 0) {
                src -= 0x24;
                dst -= 0x24;
                --count;

                *(f32 *)(dst + 0x00) = *(f32 *)(src + 0x00);
                *(f32 *)(dst + 0x04) = *(f32 *)(src + 0x04);
                *(f32 *)(dst + 0x08) = *(f32 *)(src + 0x08);
                *(f32 *)(dst + 0x0C) = *(f32 *)(src + 0x0C);
                *(f32 *)(dst + 0x10) = *(f32 *)(src + 0x10);
                *(f32 *)(dst + 0x14) = *(f32 *)(src + 0x14);
                *(f32 *)(dst + 0x18) = *(f32 *)(src + 0x18);
                *(s32 *)(dst + 0x1C) = *(s32 *)(src + 0x1C);
                *(s32 *)(dst + 0x20) = *(s32 *)(src + 0x20);
            }

            *(f32 *)(first + 0x00) = *(f32 *)(frame + 0x00);
            *(f32 *)(first + 0x04) = *(f32 *)(frame + 0x04);
            *(f32 *)(first + 0x08) = *(f32 *)(frame + 0x08);
            *(f32 *)(first + 0x0C) = *(f32 *)(frame + 0x0C);
            *(f32 *)(first + 0x10) = *(f32 *)(frame + 0x10);
            *(f32 *)(first + 0x14) = *(f32 *)(frame + 0x14);
            *(f32 *)(first + 0x18) = *(f32 *)(frame + 0x18);
            *(s32 *)(first + 0x1C) = *(s32 *)(frame + 0x1C);
            *(s32 *)(first + 0x20) = *(s32 *)(frame + 0x20);
        } else {
            *(f32 *)(frame + 0x38) = *(f32 *)(frame + 0x08);
            *(f32 *)(frame + 0x3C) = *(f32 *)(frame + 0x0C);
            *(f32 *)(frame + 0x30) = *(f32 *)(frame + 0x00);
            *(f32 *)(frame + 0x34) = *(f32 *)(frame + 0x04);
            *(f32 *)(frame + 0x40) = *(f32 *)(frame + 0x10);
            *(f32 *)(frame + 0x44) = *(f32 *)(frame + 0x14);
            *(f32 *)(frame + 0x48) = *(f32 *)(frame + 0x18);
            *(s32 *)(frame + 0x4C) = *(s32 *)(frame + 0x1C);
            *(s32 *)(frame + 0x50) = *(s32 *)(frame + 0x20);

            func_00250EC4__00250FB4(cur, frame + 0x30, arg);
        }

        cur += 0x24;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00250FB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 1.00 */
/* ghidra */
struct code__002511BC {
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
extern "C" void func_00250EC4__002511BC(void *, void *, s32) __asm__("func_00250EC4");

extern "C" void func_002511BC(u32 *param_1, u32 *param_2, s32 param_3, s32 param_4) {
  u32 *puVar1;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  u32 &uStack_58 = *(u32 *)(_frame + 0x8);
  u32 &uStack_54 = *(u32 *)(_frame + 0xC);
  u32 &uStack_50 = *(u32 *)(_frame + 0x10);
  u32 &uStack_4c = *(u32 *)(_frame + 0x14);
  u32 &uStack_48 = *(u32 *)(_frame + 0x18);
  u32 &uStack_44 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x20);
  
  if (param_1 != param_2) {
    uStack_60 = *param_1;
    puVar1 = param_1 + 3;
    while( true ) {
      uStack_5c = puVar1[-2];
      uStack_58 = puVar1[-1];
      uStack_54 = *puVar1;
      uStack_50 = puVar1[1];
      uStack_4c = puVar1[2];
      uStack_48 = puVar1[3];
      uStack_44 = puVar1[4];
      uStack_40 = puVar1[5];
      func_00250EC4__002511BC(param_1,&uStack_60,param_4);
      if (param_1 + 9 == param_2) break;
      uStack_60 = puVar1[6];
      puVar1 = puVar1 + 9;
      param_1 = param_1 + 9;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002511BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00250FB4__00251278(void *, s32, s32) __asm__("func_00250FB4");
extern "C" void func_002511BC__00251278(s32, s32, s32, s32) __asm__("func_002511BC");
extern "C" void func_00251278(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    s32 sm2_b6 = ((s32) ((arg1 - arg0) * 0x38E38E39) >> 2) >= 0x11;
    if (sm2_b6) {
        temp_16 = arg0 + 0x240;
        func_00250FB4__00251278((void *) arg0, temp_16, arg2);
        func_002511BC__00251278(temp_16, arg1, 0, arg2);
        return;
    }
    func_00250FB4__00251278((void *) arg0, arg1, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251278);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 37/37 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00250414__00251304(s32) __asm__("func_00250414");
extern "C" void func_00250CE8__00251304(void *, void *, s32, s32, s32) __asm__("func_00250CE8");
extern "C" void func_00251278__00251304(s32, s32, s32) __asm__("func_00251278");
extern "C" void func_00251304(s32 arg0, s32 arg1) {
    s32 var_16;
    s32 var_3;

    if (arg0 != arg1) {
        var_3 = (s32) ((arg1 - arg0) * 0x38E38E39) >> 2;
        var_16 = 0;
        if (var_3 != 1) {
            do {
                var_3 = var_3 >> 1;
                var_16 += 1;
            } while (var_3 != 1);
        }
        func_00250CE8__00251304((void *) arg0, (void *) arg1, 0, var_16 * 2, func_00250414__00251304(0));
        func_00251278__00251304(arg0, arg1, func_00250414__00251304(0));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251304);
#endif

extern "C" int func_002513B8(int a4) {
    return (a4 + 4);
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_002513B8__002513C0(s32, s32, s32) __asm__("func_002513B8");

extern "C" void func_002513C0(u32 *param_1,u32 *param_2) {
  func_002513B8__002513C0(param_1[3] + (*param_2 & *param_1) * 0x1c,param_2,*param_1);
  return;
}

extern "C" s32 func_002513F8(s32 *arg0, s32 arg1) {
    return (*arg0 & arg1) != 0;
}

extern "C" s32 func_00251408(void *arg0, s32 arg1) {
    s32 temp_17;

    temp_17 = arg1 * 0x1C;
    if (func_002513F8(M2C_FIELD(arg0, s32 *, 0xC) + temp_17, M2C_FIELD(arg0, s32 *, 8)) == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(arg0, s32 *, 0xC) + temp_17 + 4;
}

struct Unk00251460_0;
struct Unk00251460_0 {
    int f0;
};

extern "C" void func_00251460(Unk00251460_0* a4, int a5) {
    a4->f0 = a5;
}

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 1.00 */
/* ghidra */
struct code__00251468 {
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
extern "C" s32 func_002513F8__00251468(void *, s32) __asm__("func_002513F8");

extern "C" void func_00251468(int param_1) {
  s32 lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if ((0 < *(int *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x38) < 8)) {
    iVar4 = 0;
    iVar2 = *(int *)(param_1 + 0xc);
    while( true ) {
      lVar1 = func_002513F8__00251468(iVar2 + iVar4,*(u32 *)(param_1 + 8));
      if (lVar1 == 0) {
        *(int *)(param_1 + 0x18 + *(int *)(param_1 + 0x38) * 4) = iVar3;
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        iVar2 = *(int *)(param_1 + 0x14);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x14);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x1c;
      if ((iVar2 <= iVar3) || (7 < *(int *)(param_1 + 0x38))) break;
      iVar2 = *(int *)(param_1 + 0xc);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251468);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 23/23 seeds, cover 1.00 */
extern "C" void func_00251460__00251518(void *, s32) __asm__("func_00251460");
extern "C" void func_00251468__00251518(void *) __asm__("func_00251468");

struct O_00251518 { u8 pad[0xC]; u8 *items; s32 f10; s32 count; u8 pad2[0x20]; s32 f38; };

extern "C" void func_00251518(O_00251518 *o) {
    o->f10 = 0;
    o->f38 = 0;
    for (s32 i = 0; i < o->count; i++)
        func_00251460__00251518(o->items + i * 0x1C, i);
    func_00251468__00251518(o);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251518);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0025158C(...);
extern "C" void func_00251468__0025158C() __asm__("func_00251468");

extern "C" u32 func_0025158C__def(int param_1) __asm__("func_0025158C");
extern "C" u32 func_0025158C__def(int param_1) {
  int iVar1;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    func_00251468__0025158C();
    iVar1 = *(int *)(param_1 + 0x38);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x38);
  }
  *(int *)(param_1 + 0x38) = iVar1 + -1;
  return *(u32 *)(param_1 + (iVar1 + -1) * 4 + 0x18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0025158C);
#endif

extern "C" s32 func_002515D8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *arg0 = (*arg0 | arg2) + arg3;
    M2C_UCOPY(arg0, 4, arg1, 0, 24);
    return *arg0;
}

extern "C" s32 func_0025158C();
extern "C" M2C_UNK func_002515D8__ext(s32, s32, s32, s32) __asm__("func_002515D8");

extern "C" void func_00251620(void *arg0, s32 arg1) {
    func_002515D8__ext(M2C_FIELD(arg0, s32 *, 0xC) + (func_0025158C() * 0x1C), arg1, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}

extern "C" void func_0025167C(s32 *arg0, s32, s32 arg2) {
    *arg0 &= ~arg2;
}

extern "C" void func_0025167C__00251690(void *, s32, s32) __asm__("func_0025167C");
extern "C" void func_00251690(u32 *param_1,u32 *param_2) {
  u32 b = *param_1; u32 a = *param_2; u32 h = a & b;
  func_0025167C__00251690((void *)(param_1[3] + h * 0x1c), (s32)param_2, param_1[2]);
  if ((int)param_1[0xe] < 8) {
    u32 *q = param_1 + param_1[0xe]; q[6] = h;
    param_1[0xe] = param_1[0xe] + 1;
  }
  param_1[4] = param_1[4] - 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_0025170C(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 *temp_4;
    s32 temp_11;
    s32 temp_8;
    s32 var_3;
    s32 var_5;
    s32 var_5_2;
    s32 var_6;
    s32 var_8;
    s32 var_9;
    u32 temp_2_2;
    void **temp_2_3;
    void *temp_2;
    void *temp_4_2;

    var_9 = arg1;
    temp_11 = var_9;
    var_8 = (temp_11 * 2) + 2;
    if (var_8 >= arg2) {
        goto block_4;
    }
loop_1:
    temp_2 = (var_8 * 4) + arg0;
    var_5 = 1;
    if (M2C_FIELD(M2C_FIELD(temp_2, void **, -4), f32 *, 0x10) < M2C_FIELD(M2C_FIELD(temp_2, void **, 0), f32 *, 0x10)) {
        goto block_3;
    }
    var_5 = 0;
block_3:
    temp_8 = var_8 - var_5;
    temp_4 = (var_9 * 4) + arg0;
    var_9 = temp_8;
    var_8 = (var_9 + 1) * 2;
    *temp_4 = *(s32 *)((temp_8 * 4) + arg0);
    if (var_8 < arg2) {
        goto loop_1;
    }
block_4:
    var_5_2 = var_9;
    if (var_8 != arg2) {
        goto block_6;
    }
    *(s32 *)((var_9 * 4) + arg0) = M2C_FIELD(((var_8 * 4) + arg0), s32 *, -4);
    var_5_2 = var_8 - 1;
block_6:
    temp_2_2 = var_5_2 - 1;
    var_3 = (s32) (temp_2_2 + (temp_2_2 >> 0x1F)) >> 1;
    goto loop_8;
block_7:
    temp_2_3 = (var_5_2 * 4) + arg0;
    var_5_2 = var_3;
    *temp_2_3 = temp_4_2;
    var_3 = (s32) (var_5_2 - 1) / 2;
loop_8:
    if (temp_11 >= var_5_2) {
        goto block_12;
    }
    temp_4_2 = *(s32 *)((var_3 * 4) + arg0);
    var_6 = 1;
    if (M2C_FIELD(arg3, f32 *, 0x10) < M2C_FIELD(temp_4_2, f32 *, 0x10)) {
        goto block_11;
    }
    var_6 = 0;
block_11:
    if (var_6 != 0) {
        goto block_7;
    }
block_12:
    *(s32 *)((var_5_2 * 4) + arg0) = arg3;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_0025170C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00251824(...);
extern "C" void func_0025170C__00251824(s32, s32, s32, void *, s32) __asm__("func_0025170C");

extern "C" void func_00251824(void *param_1,void *param_2,s32 param_3) {
  void *pvVar1;
  
  pvVar1 = *(void **)((int)param_2 + -4);
  *(u32 *)((int)param_2 + -4) = *(u32 *)param_1;
  func_0025170C__00251824((s32)(int)param_1,0,(s32)((int)param_2 + (-4 - (int)param_1) >> 2),pvVar1,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251824);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00251860(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_5;
    s32 var_3;
    s32 var_5;
    s32 var_7;
    u32 temp_2;
    void **temp_2_2;
    void *temp_6;
    void *temp_8;

    temp_8 = M2C_FIELD(arg1, void **, -4);
    temp_5 = (s32) (arg1 - arg0) >> 2;
    temp_2 = temp_5 - 2;
    var_5 = temp_5 - 1;
    var_3 = (s32) (temp_2 + (temp_2 >> 0x1F)) >> 1;
    goto loop_2;
block_1:
    temp_2_2 = (var_5 * 4) + arg0;
    var_5 = var_3;
    *temp_2_2 = temp_6;
    var_3 = (s32) (var_5 - 1) / 2;
loop_2:
    if (var_5 <= 0) {
        goto block_6;
    }
    temp_6 = *(s32 *)((var_3 * 4) + arg0);
    var_7 = 1;
    if (M2C_FIELD(temp_8, f32 *, 0x10) < M2C_FIELD(temp_6, f32 *, 0x10)) {
        goto block_5;
    }
    var_7 = 0;
block_5:
    if (var_7 != 0) {
        goto block_1;
    }
block_6:
    *(s32 *)((var_5 * 4) + arg0) = temp_8;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_00251860);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
extern "C" s32 func_002518E4(s32 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 temp_2;
    s32 temp_8;
    s32 temp_9;
    s32 var_10;
    s32 var_11;
    s32 var_12;

    var_12 = 0;
    var_11 = 0;
    var_10 = arg2;
loop_1:
    if (var_11 < var_10) {
        temp_9 = *arg0;
        temp_8 = (s32) (var_11 + var_10) / 2;
        temp_2 = *(s32 *)((temp_8 * 4) + arg1);
        if (temp_9 < temp_2) {
            var_10 = temp_8;
            goto loop_1;
        }
        var_11 = temp_8 + 1;
        if (temp_2 >= temp_9) {
            var_12 = 1;
            if (arg3 != NULL) {
                *arg3 = temp_8;
            }
        } else {
            goto loop_1;
        }
    }
    if ((var_12 == 0) && (arg3 != NULL)) {
        if (var_10 == (arg2 - 1)) {
            var_10 = (*(s32 *)((var_10 * 4) + arg1) < *arg0) ? arg2 : var_10;
        }
        *arg3 = var_10;
    }
    return var_12;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002518E4);
#endif

/* m2c --context */
extern "C" void func_001395AC__0025197C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0025197C(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0025197C(var_4, 0x30);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002519E4(...);
extern "C" void func_00251518__002519E4(void *) __asm__("func_00251518");
extern "C" s32 func_003C7EC8__002519E4(s32) __asm__("func_003C7EC8");

extern "C" s32 func_002519E4(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1;
  piVar4[5] = param_2;
  iVar1 = func_003C7EC8__002519E4(param_2 * 0x1c);
  uVar2 = piVar4[5];
  piVar4[3] = iVar1;
  uVar3 = 0;
  if (((uVar2 & uVar2 - 1) == 0) && (uVar2 != 1)) {
    piVar4[2] = uVar2;
  }
  else {
    for (; uVar2 != 0; uVar2 = (int)uVar2 >> 1) {
      uVar3 = uVar3 + 1;
    }
    piVar4[2] = 1 << (uVar3 & 0x1f);
  }
  *piVar4 = piVar4[2] + -1;
  piVar4[1] = piVar4[2] << 1;
  func_00251518__002519E4(param_1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024EE44", func_002519E4);
#endif

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_00251A88(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

/* m2c --context */
extern "C" void func_001395AC__00251AD8(void *, s32) __asm__("func_001395AC");
extern "C" void func_00251AD8(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__00251AD8(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063B2F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063B490);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063B638);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063B7E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063B998);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BA68);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BB30);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BC10);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BCF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BDC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BE88);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063BF50);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C020);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C0E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C1B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C348);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C620);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C8F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063C930);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063CAF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063CDC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D0A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D450);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D610);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D678);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D6E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D748);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D7B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063D818);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063DAF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063DB10);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063DCB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E070);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E090);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E440);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E4A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E508);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E570);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E5D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E630);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E690);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E6B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E7C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E890);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063E958);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EA20);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EAE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EBB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EC80);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063ED50);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EE18);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EEE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063EFA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F070);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F138);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F200);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F390);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F458);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F520);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F5E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F6B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F6D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F718);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F770);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F7C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F810);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F848);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F880);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F8B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F8F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F928);

INCLUDE_RODATA("asm/nonmatchings/cod/0024EE44", D_0063F960);
