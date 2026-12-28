#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.89 (structured inputs) */
extern "C" void func_00104808__001D87C8(void *, s32, f32) __asm__("func_00104808");
extern "C" s32 func_00106CC4__001D87C8(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" u8 *func_00159BD0__001D87C8(void *) __asm__("func_00159BD0");
extern "C" u8 *func_00159D2C__001D87C8(void *) __asm__("func_00159D2C");
extern "C" u8 *func_001C0B54__001D87C8(void *, void *) __asm__("func_001C0B54");
extern "C" void func_001C12CC__001D87C8(void *, void *, s32, void *, s32, s32, s32, f32, s32, s32) __asm__("func_001C12CC");
extern "C" void func_001D6E20__001D87C8(void *, f32) __asm__("func_001D6E20");
extern "C" void func_001D85C0__001D87C8(void *) __asm__("func_001D85C0");
extern "C" s32 func_002F6DF4__001D87C8(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" u8 *func_002FB37C__001D87C8(void *) __asm__("func_002FB37C");
extern "C" void func_00302150__001D87C8(void *) __asm__("func_00302150");
extern "C" void func_003B2608__001D87C8(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__001D87C8(s32) __asm__("func_003C7EA0");
extern "C" void func_003FC198__001D87C8(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001D87C8(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" u8 *func_00419D04__001D87C8(void *) __asm__("func_00419D04");
extern "C" s32 func_00457AB0__001D87C8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001D87C8(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001D87C8() __asm__("func_0058E6C8");
extern "C" s32 D_005E0560__001D87C8 __asm__("D_005E0560");
extern "C" u8 D_006307B8__001D87C8[] __asm__("D_006307B8");
extern "C" u8 D_00631C40__001D87C8[] __asm__("D_00631C40");
extern "C" u8 D_00632060__001D87C8[] __asm__("D_00632060");
extern "C" u8 D_00632068__001D87C8[] __asm__("D_00632068");
extern "C" u8 D_00632070__001D87C8[] __asm__("D_00632070");
extern "C" u8 D_00632088__001D87C8[] __asm__("D_00632088");
extern "C" f32 D_00632098__001D87C8 __asm__("D_00632098");
extern "C" f32 D_0063209C__001D87C8 __asm__("D_0063209C");
extern "C" f32 D_006320A0__001D87C8 __asm__("D_006320A0");
extern "C" f32 D_006320A4__001D87C8 __asm__("D_006320A4");
extern "C" f32 D_006320A8__001D87C8 __asm__("D_006320A8");
extern "C" f32 D_006320AC__001D87C8 __asm__("D_006320AC");
extern "C" u8 D_00681EA8__001D87C8[] __asm__("D_00681EA8");
extern "C" u8 D_00681F50__001D87C8[] __asm__("D_00681F50");
extern "C" u8 D_00681F60__001D87C8[] __asm__("D_00681F60");
extern "C" u8 D_00682288__001D87C8[] __asm__("D_00682288");

extern "C" void func_001D87C8(u8 *self, f32 delta)
{
    u8 frame[0xC0] __attribute__((aligned(16)));
    u8 *vt;
    u8 *obj;
    u8 *other;
    u8 *action;
    u8 *pos;
    u8 *pos2;
    u8 *dir;
    s32 result;
    s32 hit;
    s32 saved;
    s32 breakout;
    f32 scale;
    f32 one;
    f32 r;
    f32 t;
    f32 x;
    f32 y;
    f32 z;
    f32 dot;
    f32 ax;
    f32 ay;
    f32 az;
    f32 bx;
    f32 by;
    f32 bz;

    if (!*(s8 *)(self + 0xE8))
        goto finish;

    if (!*(s8 *)(self + 0xEB))
        goto stationary;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    result = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))
        (obj + *(s16 *)(vt + 0x468), 9);

    if (result)
    {
        scale = D_00632098__001D87C8;
        one = D_0063209C__001D87C8;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
            (self + *(s16 *)(vt + 0x60));

        func_003B2608__001D87C8(frame + 0x10, D_00632060__001D87C8, 1);
        func_00106CC4__001D87C8(obj, frame + 0x10, 9, 0x805, 0, 0, 0, 0, 1);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
            (self + *(s16 *)(vt + 0x60));

        func_003B2608__001D87C8(frame + 0x10, D_00632068__001D87C8, 1);
        func_00106CC4__001D87C8(obj, frame + 0x10, 7, 0x805, 0, 0, 0, 0, 1);

        r = (f32)func_0058E6C8__001D87C8();
        t = *(f32 *)(self + 0xC0);
        x = *(f32 *)(self + 0xBC);
        r = r * scale;
        r = r - one;
        t = t * r;
        *(f32 *)(self + 0xB8) = x + t;

        func_001D85C0__001D87C8(self);

        r = (f32)func_0058E6C8__001D87C8();
        r = r * scale;
        r = r - one;
        r = r * D_006320A0__001D87C8;
        *(f32 *)(self + 0xE4) = r + one;
        goto finish;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    result = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))
        (obj + *(s16 *)(vt + 0x468), 7);

    if (result)
        goto finish;

    t = *(f32 *)(self + 0xB8) - delta;
    *(f32 *)(self + 0xB8) = t;
    if (t < 0.0f)
        *(f32 *)(self + 0xB8) = 0.0f;

    t = *(f32 *)(self + 0xE4) - delta;
    *(f32 *)(self + 0xE4) = t;
    if (t < 0.0f)
        *(f32 *)(self + 0xE4) = 0.0f;

    if (*(f32 *)(self + 0xB8) <= 0.0f)
    {
        *(s8 *)(self + 0xE8) = 0;
        breakout = 1;
        goto make_breakout;
    }

    if (!*(s8 *)(self + 0xE8))
        goto finish;

    if (*(f32 *)(self + 0xE4) <= 0.0f)
    {
        func_001D85C0__001D87C8(self);
        r = (f32)func_0058E6C8__001D87C8();
        scale = D_00632098__001D87C8;
        one = D_0063209C__001D87C8;
        r = r * scale;
        r = r - one;
        r = r * D_006320A0__001D87C8;
        *(f32 *)(self + 0xE4) = r + one;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    func_00104808__001D87C8(obj, 0, *(f32 *)(self + 0xE0) * delta);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    result = ((s32 (*)(void *))*(u32 *)(vt + 0x21C))
        (obj + *(s16 *)(vt + 0x218));

    if (!result)
        goto finish;

    hit = 0;
    dir = func_00159D2C__001D87C8(self);
    z = -*(f32 *)(dir + 8);
    x = -*(f32 *)(dir + 0);
    y = -*(f32 *)(dir + 4);
    *(f32 *)(frame + 0x18) = z;
    *(f32 *)(frame + 0x10) = x;
    *(f32 *)(frame + 0x14) = y;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    result = ((s32 (*)(void *))*(u32 *)(vt + 0x22C))
        (obj + *(s16 *)(vt + 0x228));

    if (!result)
        goto trace;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));

    if (!(*(s32 *)(other + 0x0C) & 0x20))
    {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
            (obj + *(s16 *)(vt + 0x230));

        if (!(*(s32 *)(other + 0x0C) & 0x40))
            goto trace;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));

    *(f32 *)(frame + 0x20) = *(f32 *)(other + 0x5C);
    *(f32 *)(frame + 0x24) = *(f32 *)(other + 0x60);
    *(f32 *)(frame + 0x28) = *(f32 *)(other + 0x64);

    dir = func_00159D2C__001D87C8(self);
    dot = *(f32 *)(frame + 0x20) * *(f32 *)(dir + 0);
    dot += *(f32 *)(frame + 0x24) * *(f32 *)(dir + 4);
    dot += *(f32 *)(frame + 0x28) * *(f32 *)(dir + 8);

    if (!(dot <= D_006320A4__001D87C8))
        goto trace;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));

    if (func_002FB37C__001D87C8(other))
    {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
            (obj + *(s16 *)(vt + 0x230));

        obj = func_002FB37C__001D87C8(other);
        vt = *(u8 **)obj;
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x3DC))
            (obj + *(s16 *)(vt + 0x3D8));

        if (!other)
            goto trace;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
            (obj + *(s16 *)(vt + 0x230));

        obj = func_002FB37C__001D87C8(other);
        vt = *(u8 **)obj;
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x3DC))
            (obj + *(s16 *)(vt + 0x3D8));

        vt = *(u8 **)(other + 0x0C);
        result = ((s32 (*)(void *))*(u32 *)(vt + 0x64))
            (other + *(s16 *)(vt + 0x60));

        if (result == 1)
            goto trace;
    }

    hit = 1;
    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));

    x = *(f32 *)(other + 0x5C);
    *(f32 *)(frame + 0x30) = x;
    y = *(f32 *)(other + 0x60);
    *(f32 *)(frame + 0x34) = y;
    z = *(f32 *)(other + 0x64);
    *(f32 *)(frame + 0x10) = x;
    *(f32 *)(frame + 0x38) = z;
    *(f32 *)(frame + 0x14) = y;
    *(f32 *)(frame + 0x18) = *(f32 *)(frame + 0x38);

trace:
    if (!hit)
    {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (self + *(s16 *)(vt + 0x68));

        vt = *(u8 **)(self + 0x10);
        saved = (*(s32 *)(obj + 4) & 0x4000) != 0;

        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))
            (obj + *(s16 *)(vt + 0x3E0), 0, 0);

        pos = func_00159BD0__001D87C8(self);
        pos2 = func_00159BD0__001D87C8(self);
        dir = func_00159D2C__001D87C8(self);

        z = *(f32 *)(pos2 + 8) + *(f32 *)(dir + 8);
        x = *(f32 *)(pos2 + 0) + *(f32 *)(dir + 0);
        y = *(f32 *)(pos2 + 4) + *(f32 *)(dir + 4);

        ax = *(f32 *)(D_00681F50__001D87C8 + 0);
        *(f32 *)(frame + 0x28) = z;
        az = *(f32 *)(D_00681F50__001D87C8 + 8);
        bx = *(f32 *)(D_00681F60__001D87C8 + 0);
        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = y;
        ay = *(f32 *)(D_00681F50__001D87C8 + 4);
        t = *(f32 *)(pos + 0);
        by = *(f32 *)(D_00681F60__001D87C8 + 4);

        *(f32 *)(frame + 0x40) = t;
        *(f32 *)(frame + 0x44) = *(f32 *)(pos + 4);
        t = *(f32 *)(pos + 8);
        *(f32 *)(frame + 0x4C) = x;
        *(f32 *)(frame + 0x48) = t;
        *(f32 *)(frame + 0x50) = y;
        *(f32 *)(frame + 0x54) = z;

        *(s8 *)(frame + 0xA2) = 0;
        *(s8 *)(frame + 0xA3) = 0;
        *(s8 *)(frame + 0xA0) = 0;
        *(s8 *)(frame + 0xA1) = 0;
        *(s32 *)(frame + 0x98) = 0;
        *(s32 *)(frame + 0x9C) = 0;
        *(s32 *)(frame + 0x8C) = 0;

        *(f32 *)(frame + 0x64) = ax;
        *(f32 *)(frame + 0x68) = ay;
        *(f32 *)(frame + 0x6C) = az;
        *(f32 *)(frame + 0x58) = bx;
        *(f32 *)(frame + 0x5C) = by;
        bz = *(f32 *)(D_00681F60__001D87C8 + 8);
        *(f32 *)(frame + 0x70) = bx;
        *(f32 *)(frame + 0x74) = by;
        *(f32 *)(frame + 0x78) = bz;
        *(f32 *)(frame + 0x7C) = ax;
        *(f32 *)(frame + 0x80) = ay;
        *(f32 *)(frame + 0x84) = az;
        *(f32 *)(frame + 0x60) = bz;
        *(s32 *)(frame + 0x90) = 0;
        *(s32 *)(frame + 0x88) = 0;

        result = func_003FC2C8__001D87C8(frame + 0x40, 0x4003, 0, 0);
        x = *(f32 *)(frame + 0x64);

        if (result)
        {
            y = *(f32 *)(frame + 0x68);
            hit = 1;
            *(f32 *)(frame + 0x10) = x;
            *(f32 *)(frame + 0x14) = y;
            *(f32 *)(frame + 0x18) = *(f32 *)(frame + 0x6C);
        }

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))
            (obj + *(s16 *)(vt + 0x3E0), saved, 0);

        func_003FC198__001D87C8(frame + 0x40);

        if (!hit)
            goto finish;
    }

    *(s8 *)(self + 0xE8) = 0;
    *(s8 *)(self + 0xE9) = 1;

    dir = func_00159D2C__001D87C8(self);
    dot = *(f32 *)(frame + 0x10) * *(f32 *)(dir + 0);
    dot += *(f32 *)(frame + 0x14) * *(f32 *)(dir + 4);
    dot += *(f32 *)(frame + 0x18) * *(f32 *)(dir + 8);
    *(s8 *)(self + 0xEA) = (0.0f < dot) ? 1 : 0;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)obj;
    result = ((s32 (*)(void *))*(u32 *)(vt + 0x284))
        (obj + *(s16 *)(vt + 0x280));

    if (result)
        goto check_effect;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    result = ((s32 (*)(void *))*(u32 *)(vt + 0x22C))
        (obj + *(s16 *)(vt + 0x228));

    if (!result)
        goto check_effect;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));

    if (!(*(s32 *)(other + 0x0C) & 0x80000))
    {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
            (obj + *(s16 *)(vt + 0x230));
        func_00302150__001D87C8(other);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));

    z = *(f32 *)(frame + 0x18);
    y = *(f32 *)(frame + 0x14);
    x = *(f32 *)(frame + 0x10);
    scale = D_006320A8__001D87C8;
    vt = *(u8 **)other;
    z = z * scale;
    x = x * scale;
    y = y * scale;

    *(f32 *)(frame + 0x28) = z;
    *(f32 *)(frame + 0x20) = x;
    *(f32 *)(frame + 0x24) = y;

    ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))
        (other + *(s16 *)(vt + 0x60), frame + 0x20, 1, D_00682288__001D87C8, 0);

check_effect:
    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    result = ((s32 (*)(void *))*(u32 *)(vt + 0x1C))
        (obj + *(s16 *)(vt + 0x18));

    if (!result)
        goto finish;

    if (!D_005E0560__001D87C8)
    {
        func_003B2608__001D87C8(D_00681EA8__001D87C8, D_00631C40__001D87C8, 0x18);
        D_005E0560__001D87C8 = 1;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))
        (obj + *(s16 *)(vt + 0x20));

    t = D_006320AC__001D87C8;
    func_002F6DF4__001D87C8(other, D_00681EA8__001D87C8, t, t, t, t, t);
    goto finish;

stationary:
    if (!*(s8 *)(self + 0xEC))
    {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        result = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))
            (obj + *(s16 *)(vt + 0x468), 9);

        if (!result)
            goto finish;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
            (self + *(s16 *)(vt + 0x60));

        func_003B2608__001D87C8(frame + 0x10, D_00632088__001D87C8, 1);
        func_00106CC4__001D87C8(obj, frame + 0x10, 9, 5, 0, 0, 0, 0, 1);

        r = (f32)func_0058E6C8__001D87C8();
        t = *(f32 *)(self + 0xC0);
        scale = D_00632098__001D87C8;
        one = D_0063209C__001D87C8;
        *(s8 *)(self + 0xEC) = 1;
        r = r * scale;
        r = r - one;
        x = *(f32 *)(self + 0xBC);
        t = t * r;
        *(f32 *)(self + 0xB8) = x + t;
        goto finish;
    }

    t = *(f32 *)(self + 0xB8) - delta;
    *(f32 *)(self + 0xB8) = t;
    if (t < 0.0f)
        *(f32 *)(self + 0xB8) = 0.0f;

    t = *(f32 *)(self + 0xE4) - delta;
    *(f32 *)(self + 0xE4) = t;
    if (t < 0.0f)
        *(f32 *)(self + 0xE4) = 0.0f;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    result = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))
        (obj + *(s16 *)(vt + 0x468), 9);

    if (!result)
    {
        if (!(*(f32 *)(self + 0xB8) <= 0.0f))
            goto finish;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        result = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))
            (obj + *(s16 *)(vt + 0x488), 9);

        *(s32 *)(frame + 0xB0) = result;
        other = func_00419D04__001D87C8(frame + 0xB0);

        if (!(*(s32 *)(other + 0x10) & 0x400))
            goto finish;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))
        (obj + *(s16 *)(vt + 0x470), 9);

    breakout = 0;

make_breakout:
    action = func_001C0B54__001D87C8(func_003C7EA0__001D87C8(0x74), self);

    vt = *(u8 **)(action + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))
        (action + *(s16 *)(vt + 0x90), self);

    vt = *(u8 **)(action + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0xB4))
        (action + *(s16 *)(vt + 0xB0));

    func_00457AB0__001D87C8(frame + 0x10, D_00632070__001D87C8, -1);
    func_00457AB0__001D87C8(frame + 0x20, D_006307B8__001D87C8, -1);

    func_001C12CC__001D87C8(action, frame + 0x10, 9, frame + 0x20,
                  0, 0, 0, D_0063209C__001D87C8, breakout, 0);

    func_00457DD0__001D87C8(frame + 0x20, 2);
    func_00457DD0__001D87C8(frame + 0x10, 2);

    vt = *(u8 **)(self + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x3C))
        (self + *(s16 *)(vt + 0x38), action);

    if (!breakout)
    {
        *(s8 *)(self + 0xE8) = 0;
        *(s8 *)(self + 0xEC) = 0;
    }

finish:
    func_001D6E20__001D87C8(self, delta);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D87C8", func_001D87C8);
#endif

extern "C" void func_001D9520(void *arg0) {
    f32 var_f0;

    if ((M2C_FIELD(arg0, s8 *, 0xE8) != 0) || (M2C_FIELD(arg0, s32 *, 0xC) != 0)) {
        var_f0 = 4.3f;
    } else {
        var_f0 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = var_f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_00104D80__001D9550(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__001D9550(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_0012AAD0__001D9550(void *, s32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" void func_0012B4E4__001D9550(void *, s32) __asm__("func_0012B4E4");
extern "C" void func_001D78F0__001D9550(void *, void *) __asm__("func_001D78F0");
extern "C" void func_003B2608__001D9550(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0058E6C8__001D9550() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_006320B8__001D9550 __asm__("D_006320B8");

extern "C" void func_001D9550(void *arg0, s32 arg1) {
    M2C_UNK sp10[8];
    M2C_UNK (*temp_5_2)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_16;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_5_3;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5;

    func_001D78F0__001D9550(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) | 0x40000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_5, void **(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    temp_3_2 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x94);
    temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x90));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001D9550(M2C_FIELD(temp_3_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), 1);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3_4, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
    func_003B2608__001D9550(sp10, (s32) &D_006320B8__001D9550, 1);
    func_00106CC4__001D9550(temp_16, (s32) sp10, 9, 0x801, 0, 0, 0, 0, 1);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    temp_3_6 = *temp_2_3;
    temp_6 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x470), 7);
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_5_3 = M2C_FIELD(M2C_FIELD(temp_3_7, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60)), void ***, 4);
    temp_3_8 = *temp_5_3;
    if (M2C_FIELD(temp_3_8, s32 (**)(void *, void **), 0x1C)((void *)temp_5_3 + M2C_FIELD(temp_3_8, s16 *, 0x18), temp_5_3) != 0) {
        temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
        func_0012B4E4__001D9550(M2C_FIELD(M2C_FIELD(temp_3_9, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60)), void **, 0x38), 1);
        temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
        func_0012AAD0__001D9550(M2C_FIELD(M2C_FIELD(temp_3_10, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60)), void **, 0x38), 0x17, 1000.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    }
    if (M2C_FIELD(arg0, s8 *, 0xED) == 0) {
        M2C_FIELD(arg0, s8 *, 0xEB) = 0;
    } else if (!(((f32) func_0058E6C8__001D9550() * 4.656613e-10f) < M2C_FIELD(arg0, f32 *, 0xD0))) {
        M2C_FIELD(arg0, s8 *, 0xEB) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0xEB) = 1;
    }
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D87C8", func_001D9550);
#endif

/* m2c --context */
extern "C" void func_00104D80__001D9760(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D7B8C__001D9760(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001D9760(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 9);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_6_2 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x470), 7);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
    temp_3_7 = *temp_2_4;
    temp_5 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *), 0x8C);
    temp_5((void *)temp_2_4 + M2C_FIELD(temp_3_7, s16 *, 0x88));
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0xE8) = 0;
    func_00104D80__001D9760(M2C_FIELD(temp_3_8, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60)), 1);
    func_001D7B8C__001D9760(arg0, arg1);
}

extern "C" void func_001D9864(void) {
}

extern "C" s32 func_001D7C90__001D986C(void *, s64 *, s32, f32) __asm__("func_001D7C90");
extern "C" M2C_UNK func_003B2608__001D986C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006320D0__001D986C __asm__("D_006320D0");
extern "C" M2C_UNK D_006320E0__001D986C __asm__("D_006320E0");
extern "C" M2C_UNK D_006320F0__001D986C __asm__("D_006320F0");

extern "C" s32 func_001D986C(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;

    func_003B2608__001D986C(sp, &D_006320D0__001D986C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0xBC) = fparg0;
    goto block_23;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001D986C(sp, &D_006320E0__001D986C, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0xC0) = fparg0;
    goto block_23;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001D986C(sp, &D_006320F0__001D986C, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_21;
    }
    M2C_FIELD(arg0, f32 *, 0xD0) = fparg0;
    goto block_23;
block_21:
    return func_001D7C90__001D986C(arg0, arg1, arg2, fparg0);
block_23:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320F0);
