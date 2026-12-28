#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 1069/1069 seeds, cover 0.95; arm 86/86 states, cover 0.95 (drafted by LLM) */
extern "C" s32 D_005DFB10__001A4C68 __asm__("D_005DFB10");
extern "C" f32 D_005DFB14__001A4C68 __asm__("D_005DFB14");
extern "C" s32 D_005DFB18__001A4C68 __asm__("D_005DFB18");
extern "C" u8 *D_005E2710__001A4C68 __asm__("D_005E2710");
extern "C" u8 D_00628E68__001A4C68[] __asm__("D_00628E68");
extern "C" u8 D_0062A7C0__001A4C68[] __asm__("D_0062A7C0");
extern "C" u8 D_0062BE68__001A4C68[] __asm__("D_0062BE68");
extern "C" u8 D_0062C458__001A4C68[] __asm__("D_0062C458");
extern "C" f32 D_0062C464__001A4C68 __asm__("D_0062C464");
extern "C" f32 D_0062C468__001A4C68 __asm__("D_0062C468");
extern "C" f32 D_0062C46C__001A4C68 __asm__("D_0062C46C");
extern "C" f32 D_0062C470__001A4C68 __asm__("D_0062C470");
extern "C" f32 D_0062C474__001A4C68 __asm__("D_0062C474");
extern "C" f32 D_0062C478__001A4C68 __asm__("D_0062C478");
extern "C" f32 D_0062C47C__001A4C68 __asm__("D_0062C47C");
extern "C" f32 D_0062C480__001A4C68 __asm__("D_0062C480");
extern "C" f32 D_0062C484__001A4C68 __asm__("D_0062C484");
extern "C" f32 D_0062C488__001A4C68 __asm__("D_0062C488");
extern "C" u8 D_00681738__001A4C68[] __asm__("D_00681738");
extern "C" u8 D_00681758__001A4C68[] __asm__("D_00681758");
extern "C" u8 D_006817A8__001A4C68[] __asm__("D_006817A8");
extern "C" u8 D_006817B8__001A4C68[] __asm__("D_006817B8");
extern "C" u8 D_006817C8__001A4C68[] __asm__("D_006817C8");
extern "C" u8 D_006818D0__001A4C68[] __asm__("D_006818D0");

extern "C" s32 func_00103228__001A4C68(void *) __asm__("func_00103228");
extern "C" u8 *func_00108BBC__001A4C68(void *, void *) __asm__("func_00108BBC");
extern "C" u8 *func_00159BD0__001A4C68(void *) __asm__("func_00159BD0");
extern "C" void func_001CBC34__001A4C68(void *, void *, s32, f32) __asm__("func_001CBC34");
extern "C" void func_0025ADC0__001A4C68(void *, f32) __asm__("func_0025ADC0");
extern "C" u8 *func_0025BEE8__001A4C68(void *, s32, s32) __asm__("func_0025BEE8");
extern "C" void func_002B10B8__001A4C68(void *, f32) __asm__("func_002B10B8");
extern "C" s32 func_002F6DF4__001A4C68(void *, void *, s32, s32, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__001A4C68(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_00302150__001A4C68(void *) __asm__("func_00302150");
extern "C" void func_0030368C__001A4C68(void *, void *) __asm__("func_0030368C");
extern "C" void func_0030AD58__001A4C68(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__001A4C68(void *, void *) __asm__("func_0030C9E8");
extern "C" s32 func_00324558__001A4C68(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__001A4C68(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001A4C68(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__001A4C68(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001A4C68(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" void func_003FCC74__001A4C68(void *) __asm__("func_003FCC74");
extern "C" u8 *func_0040FD8C__001A4C68(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00410110__001A4C68(void *) __asm__("func_00410110");
extern "C" u8 *func_00419D04__001A4C68(void *) __asm__("func_00419D04");
extern "C" void func_00448F88__001A4C68(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void *func_00449214__001A4C68(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__001A4C68(void *, void *, f32) __asm__("func_004496C0");
extern "C" s32 func_0058E6C8__001A4C68() __asm__("func_0058E6C8");

extern "C" void func_001A4C68(u8 *self, f32 dt)
{
    u8 stack[0x170] __attribute__((aligned(16)));
    u8 *node;
    u8 *target;
    u8 *component;
    u8 *vt;
    u8 *obj;
    u8 *other;
    u8 *matrix;
    u8 *matrix2;
    u8 *pos;
    u8 *effect;
    u8 *camera;
    u8 *adjusted;
    u8 *entry;
    u8 *dir;
    u8 *query;
    s32 id;
    s32 i;
    s32 active;
    s32 arg6;
    f32 x;
    f32 y;
    f32 z;
    f32 len2;
    f32 inv;
    f32 distance;
    f32 goal;
    f32 timer;
    f32 epsilon;
    f32 one;
    f32 value;
    f32 angle;

    if (!D_005DFB10__001A4C68) {
        func_003B239C__001A4C68(D_00681738__001A4C68);
        func_003B2608__001A4C68(D_00681738__001A4C68, D_0062C458__001A4C68, 0x2F);
        D_005DFB10__001A4C68 = 1;
    }

    node = func_00410110__001A4C68(self + 0x118);
    timer = *(f32 *)(self + 0x124) - dt;
    *(f32 *)(self + 0x124) = timer;
    if (timer < 0.0f)
        *(f32 *)(self + 0x124) = 0.0f;

    if (*(s8 *)(self + 0xEB))
        goto finish;

    *(f32 *)(self + 0xD0) = *(f32 *)(self + 0xD4);
    if (!*(s32 *)(self + 0xB0))
        goto cancel;

    target = func_0040FD8C__001A4C68(self + 0xB0);
    if (!target || !(*(s32 *)(target + 8) & 0x200))
        goto cancel;

    vt = *(u8 **)target;
    if (!((s32 (*)(void *))*(u32 *)(vt + 0x84))
            (target + *(s16 *)(vt + 0x80)))
        goto cancel;

    vt = *(u8 **)target;
    if (!((s32 (*)(void *))*(u32 *)(vt + 0x20C))
            (target + *(s16 *)(vt + 0x208)))
        goto cancel;

    vt = *(u8 **)target;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))
            (target + *(s16 *)(vt + 0x210));
    if (func_00103228__001A4C68(obj))
        goto cancel;

    component = 0;
    vt = *(u8 **)target;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
            (target + *(s16 *)(vt + 0x208))) {
        vt = *(u8 **)target;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))
                (target + *(s16 *)(vt + 0x210));
        component = func_00108BBC__001A4C68(obj, D_00681738__001A4C68);
    }

    if (!component)
        goto cancel;

    active = 0;
    if (!(*(s16 *)(component + 0x43A) & 0x10))
        active = *(u16 *)(component + 0x43A) & 1;

    if (!active && !(0.0f < *(f32 *)(self + 0x124)))
        goto cancel;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (self + *(s16 *)(vt + 0x68));

    vt = *(u8 **)obj;
    if (!((s32 (*)(void *, s32))*(u32 *)(vt + 0x46C))
            (obj + *(s16 *)(vt + 0x468), 9)) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
                (self + *(s16 *)(vt + 0x68));

        vt = *(u8 **)obj;
        *(s32 *)(stack + 0x160) =
            ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))
                (obj + *(s16 *)(vt + 0x488), 9);

        obj = func_00419D04__001A4C68(stack + 0x160);
        vt = *(u8 **)(obj + 0x70);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x44))
            (obj + *(s16 *)(vt + 0x40), D_005DFB14__001A4C68);
    }

    effect = *(u8 **)(self + 0xF0);
    if (!effect || !*(s8 *)(effect + 0x38)) {
        if (effect)
            func_0025ADC0__001A4C68(effect, 0.0f);

        vt = *(u8 **)(component + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (component + *(s16 *)(vt + 0x60));
        other = *(u8 **)(obj + 0x44);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
                (self + *(s16 *)(vt + 0x68));

        func_003B239C__001A4C68(stack + 0x10);
        func_003B2608__001A4C68(stack + 0x10, D_0062BE68__001A4C68, 0x2C);
        id = func_00324558__001A4C68(obj, stack + 0x10, 1);
        effect = func_0025BEE8__001A4C68(other, id, 1);
        *(u8 **)(self + 0xF0) = effect;
        *(s8 *)(effect + 0x3A) = 1;
    }

    vt = *(u8 **)target;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
            (target + *(s16 *)(vt + 0x230));
    *(u8 **)(stack + 0x164) = obj;

    if (!(*(s32 *)(obj + 0xC) & 0x80000))
        func_00302150__001A4C68(*(u8 **)(stack + 0x164));

    dir = self + 0xF4;
    angle = *(f32 *)(self + 0x10C) * dt;

    for (i = 0; i < 0x40; i += 4)
        *(f32 *)(stack + 0x30 + i) = *(f32 *)(D_006818D0__001A4C68 + i);

    func_004496C0__001A4C68(stack + 0x30, D_006817A8__001A4C68, angle);
    func_00449214__001A4C68(stack + 0x10, stack + 0x30, dir);

    *(f32 *)(dir + 0) = *(f32 *)(stack + 0x10);
    epsilon = D_0062C464__001A4C68;
    *(f32 *)(dir + 4) = *(f32 *)(stack + 0x14);
    *(f32 *)(dir + 8) = *(f32 *)(stack + 0x18);
    *(s32 *)(self + 0xF8) = 0;

    x = *(f32 *)(dir + 0);
    y = *(f32 *)(dir + 4);
    z = *(f32 *)(dir + 8);
    len2 = (x * x + y * y) + z * z;

    if (epsilon < len2) {
        inv = EE_DIV(D_0062C468__001A4C68, EE_SQRT(len2));
        *(f32 *)(dir + 0) = x * inv;
        *(f32 *)(dir + 4) = *(f32 *)(dir + 4) * inv;
        *(f32 *)(dir + 8) = *(f32 *)(dir + 8) * inv;
    }

    if (*(s32 *)(node + 8) & 0x10000000)
        func_0030AD58__001A4C68(node);

    matrix = *(u8 **)(node + 0x30);
    pos = func_00159BD0__001A4C68(self);

    z = *(f32 *)(matrix + 0x38) - *(f32 *)(pos + 8);
    x = *(f32 *)(matrix + 0x30) - *(f32 *)(pos + 0);
    y = *(f32 *)(matrix + 0x34) - *(f32 *)(pos + 4);
    goal = *(f32 *)(self + 0x110);

    *(f32 *)(stack + 0x18) = z;
    *(f32 *)(stack + 0x10) = x;
    *(f32 *)(stack + 0x14) = y;

    distance = EE_SQRT(x * x + z * z);

    if (goal < distance) {
        distance -= dt * D_0062C46C__001A4C68;
        if (distance < goal)
            distance = goal;
    } else if (distance < goal) {
        distance += dt * D_0062C46C__001A4C68;
        if (goal < distance)
            distance = goal;
    }

    if (*(s32 *)(node + 8) & 0x10000000)
        func_0030AD58__001A4C68(node);

    matrix = *(u8 **)(node + 0x30);
    pos = func_00159BD0__001A4C68(self);

    z = *(f32 *)(matrix + 0x38) - *(f32 *)(pos + 8);
    x = *(f32 *)(matrix + 0x30) - *(f32 *)(pos + 0);
    y = *(f32 *)(matrix + 0x34) - *(f32 *)(pos + 4);
    goal = *(f32 *)(self + 0x114);

    *(f32 *)(stack + 0x18) = z;
    *(f32 *)(stack + 0x10) = x;
    *(f32 *)(stack + 0x14) = y;

    if (goal < y)
        y -= dt * D_0062C46C__001A4C68;

    pos = func_00159BD0__001A4C68(self);
    goal = *(f32 *)(self + 0x114);

    for (i = 0; i < 12; i += 4) {
        x = distance * *(f32 *)(dir + i);
        y = goal * *(f32 *)(D_006817A8__001A4C68 + i);
        z = *(f32 *)(pos + i) + x;

        *(f32 *)(stack + 0x70 + i) = x;
        *(f32 *)(stack + 0x80 + i) = y;
        *(f32 *)(stack + 0x20 + i) = z;
        *(f32 *)(stack + 0x10 + i) = z + y;
    }

    if (*(s32 *)(node + 8) & 0x10000000)
        func_0030AD58__001A4C68(node);

    matrix = *(u8 **)(node + 0x30);

    z = *(f32 *)(stack + 0x18) - *(f32 *)(matrix + 0x38);
    y = *(f32 *)(stack + 0x14) - *(f32 *)(matrix + 0x34);
    x = *(f32 *)(stack + 0x10) - *(f32 *)(matrix + 0x30);

    *(f32 *)(stack + 0x28) = z;
    *(f32 *)(stack + 0x24) = y;
    distance = EE_SQRT((x * x + y * y) + z * z);
    *(f32 *)(stack + 0x20) = x;

    pos = func_00159BD0__001A4C68(self);
    query = stack + 0x90;

    for (i = 0; i < 12; i += 4)
        *(f32 *)(query + i) = *(f32 *)(pos + i);

    for (i = 0; i < 12; i += 4)
        *(f32 *)(query + 0xC + i) = *(f32 *)(stack + 0x10 + i);

    *(s32 *)(query + 0x4C) = 0;
    *(s8 *)(query + 0x62) = 0;
    *(s8 *)(query + 0x63) = 0;
    *(s8 *)(query + 0x60) = 0;
    *(s8 *)(query + 0x61) = 0;
    *(s32 *)(query + 0x58) = 0;
    *(s32 *)(query + 0x5C) = 0;
    *(s32 *)(query + 0x4C) = 0;

    for (i = 0; i < 12; i += 4) {
        *(f32 *)(query + 0x24 + i) = *(f32 *)(D_006817B8__001A4C68 + i);
        *(f32 *)(query + 0x18 + i) = *(f32 *)(D_006817C8__001A4C68 + i);
        *(f32 *)(query + 0x30 + i) = *(f32 *)(D_006817C8__001A4C68 + i);
        *(f32 *)(query + 0x3C + i) = *(f32 *)(D_006817B8__001A4C68 + i);
    }

    *(s32 *)(query + 0x48) = 0;
    *(s32 *)(query + 0x50) = 0;

    if (*(s8 *)(query + 0x62))
        func_003FCC74__001A4C68(query);

    *(s32 *)(query + 0x48) = 0;
    func_003FC198__001A4C68(query);

    query = stack + 0x70;

    if (D_0062C470__001A4C68 < distance) {
        *(f32 *)(self + 0x100) = *(f32 *)(stack + 0x20);
        inv = EE_DIV(D_0062C468__001A4C68, distance);
        *(f32 *)(self + 0x104) = *(f32 *)(stack + 0x24);
        *(f32 *)(self + 0x108) = *(f32 *)(stack + 0x28);

        *(f32 *)(self + 0x100) *= inv;
        *(f32 *)(self + 0x104) *= inv;
        *(f32 *)(self + 0x108) *= inv;

        if (*(s32 *)(node + 8) & 0x10000000)
            func_0030AD58__001A4C68(node);

        matrix = *(u8 **)(node + 0x30);

        if (*(s32 *)(node + 8) & 0x10000000)
            func_0030AD58__001A4C68(node);

        matrix2 = *(u8 **)(node + 0x30);

        for (i = 0; i < 12; i += 4)
            *(f32 *)(stack + 0xE0 + i) =
                *(f32 *)(matrix2 + 0x30 + i) + *(f32 *)(stack + 0x20 + i);

        for (i = 0; i < 12; i += 4)
            *(f32 *)(query + i) = *(f32 *)(matrix + 0x30 + i);

        for (i = 0; i < 12; i += 4)
            *(f32 *)(query + 0xC + i) = *(f32 *)(stack + 0xE0 + i);

        *(s8 *)(query + 0x62) = 0;
        *(s8 *)(query + 0x63) = 0;
        *(s8 *)(query + 0x60) = 0;
        *(s8 *)(query + 0x61) = 0;
        *(s32 *)(query + 0x58) = 0;
        *(s32 *)(query + 0x5C) = 0;
        *(s32 *)(query + 0x4C) = 0;

        for (i = 0; i < 12; i += 4) {
            *(f32 *)(query + 0x24 + i) = *(f32 *)(D_006817B8__001A4C68 + i);
            *(f32 *)(query + 0x18 + i) = *(f32 *)(D_006817C8__001A4C68 + i);
            *(f32 *)(query + 0x30 + i) = *(f32 *)(D_006817C8__001A4C68 + i);
            *(f32 *)(query + 0x3C + i) = *(f32 *)(D_006817B8__001A4C68 + i);
        }

        *(s32 *)(query + 0x50) = 0;
        *(s32 *)(query + 0x48) = 0;

        if (func_003FC2C8__001A4C68(query, 0x4003, 0, 0)) {
            vt = *(u8 **)target;

            if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))
                    (target + *(s16 *)(vt + 0x218))) {
                vt = *(u8 **)target;
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))
                        (target + *(s16 *)(vt + 0x220));

                func_003B2608__001A4C68(stack + 0x100, D_00628E68__001A4C68, 1);

                arg6 = *(s32 *)(self + 0x11C);
                func_002F8A14__001A4C68(obj, target, arg6, 3,
                              stack + 0x88, stack + 0x94, 0,
                              stack + 0x100, D_006817C8__001A4C68);

                vt = *(u8 **)target;

                if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))
                        (target + *(s16 *)(vt + 0x18))) {
                    if (!D_005DFB18__001A4C68) {
                        arg6 = 0x18;
                        func_003B2608__001A4C68(D_00681758__001A4C68, D_0062A7C0__001A4C68, arg6);
                        D_005DFB18__001A4C68 = 1;
                    }

                    vt = *(u8 **)target;
                    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))
                            (target + *(s16 *)(vt + 0x20));

                    value = D_0062C474__001A4C68;
                    func_002F6DF4__001A4C68(obj, D_00681758__001A4C68, arg6, 3,
                                  &D_0062C474__001A4C68, value, value,
                                  value, value, value);
                }
            }

            vt = *(u8 **)(self + 0x10);
            ((void (*)(void *))*(u32 *)(vt + 0x1A4))
                (self + *(s16 *)(vt + 0x1A0));
        } else {
            if (*(s32 *)(node + 8) & 0x10000000)
                func_0030AD58__001A4C68(node);

            matrix = *(u8 **)(node + 0x30);

            for (i = 0; i < 12; i += 4)
                *(f32 *)(stack + 0xE0 + i) =
                    *(f32 *)(matrix + 0x30 + i) + *(f32 *)(stack + 0x20 + i);

            func_00448F88__001A4C68(stack + 0x120, dir, D_006817A8__001A4C68, stack + 0xE0);
            func_0030C9E8__001A4C68(node, stack + 0x120);
        }

        func_003FC198__001A4C68(query);
    }

    epsilon = D_0062C464__001A4C68;
    pos = func_00159BD0__001A4C68(self);

    z = *(f32 *)(stack + 0x18) - *(f32 *)(pos + 8);
    y = *(f32 *)(stack + 0x14) - *(f32 *)(pos + 4);
    x = *(f32 *)(stack + 0x10) - *(f32 *)(pos + 0);

    *(f32 *)(stack + 0x78) = z;
    *(f32 *)(stack + 0x74) = y;
    *(f32 *)(stack + 0x70) = x;

    len2 = (x * x + y * y) + z * z;

    if (epsilon < len2) {
        inv = EE_DIV(D_0062C468__001A4C68, EE_SQRT(len2));
        *(f32 *)(stack + 0x78) = z * inv;
        *(f32 *)(stack + 0x70) = x * inv;
        *(f32 *)(stack + 0x74) = y * inv;
    }

    func_0030368C__001A4C68(*(u8 **)(stack + 0x164), stack + 0x70);

    timer = *(f32 *)(self + 0x120) - dt;
    *(f32 *)(self + 0x120) = timer;

    if (timer < 0.0f)
        *(f32 *)(self + 0x120) = 0.0f;

    if (*(f32 *)(self + 0x120) <= 0.0f) {
        one = D_0062C468__001A4C68;
        func_001CBC34__001A4C68(target, D_006817A8__001A4C68, 0, one);

        value = (f32)func_0058E6C8__001A4C68();
        value *= D_0062C478__001A4C68;
        value -= one;
        value *= D_0062C47C__001A4C68;
        value += D_0062C480__001A4C68;
        *(f32 *)(self + 0x120) = value;
    }

    camera = *(u8 **)(D_005E2710__001A4C68 + 0xA0);

    if (*(s32 *)(camera + 8) & 0x10000000)
        func_0030AD58__001A4C68(camera);

    matrix = *(u8 **)(camera + 0x30);

    for (i = 0; i < 0x40; i += 4)
        *(f32 *)(stack + 0x80 + i) = *(f32 *)(matrix + i);

    pos = func_00159BD0__001A4C68(self);

    x = *(f32 *)(pos + 0) - *(f32 *)(stack + 0xB0);
    z = *(f32 *)(pos + 8) - *(f32 *)(stack + 0xB8);

    *(f32 *)(stack + 0xC4) = 0.0f;
    *(f32 *)(stack + 0xC0) = x;
    *(f32 *)(stack + 0xC8) = z;

    len2 = x * x + z * z;

    if (epsilon < len2) {
        inv = EE_DIV(D_0062C468__001A4C68, EE_SQRT(len2));
        *(f32 *)(stack + 0xC8) = z * inv;
        *(f32 *)(stack + 0xC0) = x * inv;
    }

    pos = func_00159BD0__001A4C68(self);

    for (i = 0; i < 12; i += 4) {
        x = *(f32 *)(stack + 0xC0 + i) * D_0062C484__001A4C68;
        y = *(f32 *)(D_006817A8__001A4C68 + i) * D_0062C488__001A4C68;
        z = *(f32 *)(pos + i) - x;

        *(f32 *)(stack + 0xF0 + i) = x;
        *(f32 *)(stack + 0x100 + i) = y;
        *(f32 *)(stack + 0xE0 + i) = z;
        *(f32 *)(stack + 0xD0 + i) = z + y;
    }

    camera = *(u8 **)(D_005E2710__001A4C68 + 0xA0);
    vt = *(u8 **)camera;
    entry = vt + 0x5A0;
    adjusted = camera + *(s16 *)entry;

    if (*(s32 *)(target + 8) & 0x10000000)
        func_0030AD58__001A4C68(target);

    matrix = *(u8 **)(target + 0x30);

    ((void (*)(void *, void *, void *, f32, f32))*(u32 *)(entry + 4))
        (adjusted, stack + 0xD0, matrix + 0x30, 0.0f, D_0062C468__001A4C68);

    goto finish;

cancel:
    vt = *(u8 **)(self + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0x1A4))
        (self + *(s16 *)(vt + 0x1A0));

finish:
    func_002B10B8__001A4C68(self, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A4C68", func_001A4C68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0040FD8C__001A5B4C(void *) __asm__("func_0040FD8C");
extern "C" void func_001A5B4C(void *arg0) {
    s32 temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, s8 *, 0xEA) = 1;
    M2C_FIELD(arg0, f32 *, 0x124) = 2.0f;
    temp_2 = func_0040FD8C__001A5B4C(arg0 + 0xB0);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
            M2C_FIELD(temp_2_2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x20) | 1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A4C68", func_001A5B4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 290/290 seeds, cover 0.96 */
/* ghidra */
struct code_001A5BD4 {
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
extern "C" float D_0062C490__001A5BD4 __asm__("D_0062C490");
extern "C" float D_006817AC__001A5BD4 __asm__("D_006817AC");
extern "C" float D_006817B0__001A5BD4 __asm__("D_006817B0");
extern "C" float D_006817A8__001A5BD4 __asm__("D_006817A8");
extern "C" float D_0062C494__001A5BD4 __asm__("D_0062C494");
extern "C" int D_005E2710__001A5BD4 __asm__("D_005E2710");
extern "C" float D_0062C498__001A5BD4 __asm__("D_0062C498");
extern "C" void * D_00608314__001A5BD4 __asm__("D_00608314");
extern "C" void func_0025ADC0__001A5BD4(void *, f32) __asm__("func_0025ADC0");
extern "C" void func_002B3158__001A5BD4(void *) __asm__("func_002B3158");
extern "C" void func_002FB0C8__001A5BD4(void *) __asm__("func_002FB0C8");
extern "C" s32 func_00302900__001A5BD4(void *) __asm__("func_00302900");
extern "C" void func_0030368C__001A5BD4(void *, void *) __asm__("func_0030368C");
extern "C" void func_0030AD58__001A5BD4(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__001A5BD4(void *, void *) __asm__("func_0030C9E8");
extern "C" s32 func_003A7590__001A5BD4(s32, s32) __asm__("func_003A7590");
extern "C" void func_003E97B8__001A5BD4(void *, s32, s32, f32, f32) __asm__("func_003E97B8");
extern "C" s32 func_0040FD8C__001A5BD4(void *) __asm__("func_0040FD8C");
extern "C" void func_0056AFE8__001A5BD4(void *) __asm__("func_0056AFE8");

extern "C" u8 D_00681AF8__001A5BD4 __asm__("D_00681AF8");
extern "C" void func_001A5BD4(void *param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  void *pvVar4;
  int *piVar5;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float &fStack_48 = *(float *)(_frame + 0x18);
  float &fStack_40 = *(float *)(_frame + 0x20);
  float &fStack_3c = *(float *)(_frame + 0x24);
  float &fStack_38 = *(float *)(_frame + 0x28);
  
  if (*(char *)((int)param_1 + 0xeb) != '\0') {
    return;
  }
  func_002B3158__001A5BD4(param_1);
  if (*(void **)((int)param_1 + 0xf0) != (void *)0x0) {
    func_0025ADC0__001A5BD4(*(void **)((int)param_1 + 0xf0),D_0062C490__001A5BD4);
    *(u32 *)((int)param_1 + 0xf0) = 0;
  }
  if (*(int *)((int)param_1 + 0xb0) != 0) {
    lVar3 = func_0040FD8C__001A5BD4((void *)((int)param_1 + 0xb0));
    if (lVar3 == 0) {
      *(u8 *)((int)param_1 + 0xea) = 0;
      goto LAB_001a5dc0;
    }
    piVar5 = (int *)lVar3;
    lVar3 = (**(code_001A5BD4 **)(*piVar5 + 0x22c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x228));
    iVar2 = *piVar5;
    if (lVar3 != 0) {
      piVar1 = (int *)(**(code_001A5BD4 **)(iVar2 + 0x234))((int)piVar5 + (int)*(short *)(iVar2 + 0x230));
      if ((piVar1[3] & 0x80000U) != 0) {
        lVar3 = func_00302900__001A5BD4(piVar1);
        func_0056AFE8__001A5BD4((void *)lVar3);
        *(u32 *)((int)(void *)lVar3 + 0x1a4c) = 0;
      }
      func_002FB0C8__001A5BD4(piVar1);
      fStack_5c = -D_006817AC__001A5BD4;
      fStack_60 = -D_006817A8__001A5BD4;
      fStack_58 = -D_006817B0__001A5BD4;
      func_0030368C__001A5BD4(piVar1,&fStack_60);
      piVar1[0x33] = 0;
      fStack_48 = *(float *)((int)param_1 + 0x108) * D_0062C494__001A5BD4;
      fStack_40 = D_006817A8__001A5BD4 * D_0062C494__001A5BD4;
      fStack_38 = D_006817B0__001A5BD4 * D_0062C494__001A5BD4;
      fStack_50 = *(float *)((int)param_1 + 0x100) * D_0062C494__001A5BD4;
      fStack_4c = *(float *)((int)param_1 + 0x104) * D_0062C494__001A5BD4;
      fStack_3c = D_006817AC__001A5BD4 * D_0062C494__001A5BD4;
      fStack_58 = fStack_48 + fStack_38;
      fStack_60 = fStack_50 + fStack_40;
      fStack_5c = fStack_4c + fStack_3c;
      (**(code_001A5BD4 **)(*piVar1 + 100))
                ((int)piVar1 + (int)*(short *)(*piVar1 + 0x60),&fStack_60,1,((s32)&D_00681AF8__001A5BD4),0);
      iVar2 = *piVar5;
    }
    lVar3 = (**(code_001A5BD4 **)(iVar2 + 0x20c))((int)piVar5 + (int)*(short *)(iVar2 + 0x208));
    if (lVar3 == 0) {
      *(u8 *)((int)param_1 + 0xea) = 0;
      goto LAB_001a5dc0;
    }
    iVar2 = (**(code_001A5BD4 **)(*piVar5 + 0x214))((int)piVar5 + (int)*(short *)(*piVar5 + 0x210));
    *(u32 *)(iVar2 + 0x20) = *(u32 *)(iVar2 + 0x20) & 0xfffffffe;
  }
  *(u8 *)((int)param_1 + 0xea) = 0;
LAB_001a5dc0:
  lVar3 = func_003A7590__001A5BD4((s32)D_005E2710__001A5BD4,0);
  pvVar4 = *(void **)(D_005E2710__001A5BD4 + 0xa0);
  if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
    pvVar4 = *(void **)((int)pvVar4 + 0x30);
  }
  else {
    func_0030AD58__001A5BD4(pvVar4);
    pvVar4 = *(void **)((int)pvVar4 + 0x30);
  }
  func_0030C9E8__001A5BD4((void *)lVar3,pvVar4);
  func_003E97B8__001A5BD4(D_00608314__001A5BD4,0,1,D_0062C498__001A5BD4,D_0062C498__001A5BD4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A4C68", func_001A5BD4);
#endif

extern "C" void func_001A5E48(void) {
}
