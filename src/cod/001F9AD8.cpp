#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 333/333 seeds, cover 0.91; arm 24/24 states, cover 0.14 (drafted by LLM) */
extern "C" s32 D_005E05B4__001F9AD8 __asm__("D_005E05B4");
extern "C" u8 D_00632ED8__001F9AD8[] __asm__("D_00632ED8");
extern "C" u8 D_00632EE8__001F9AD8[] __asm__("D_00632EE8");
extern "C" f32 D_00632EF4__001F9AD8 __asm__("D_00632EF4");
extern "C" f32 D_00632EF8__001F9AD8 __asm__("D_00632EF8");
extern "C" f32 D_00632EFC__001F9AD8 __asm__("D_00632EFC");
extern "C" f32 D_00632F00__001F9AD8 __asm__("D_00632F00");
extern "C" f32 D_00632F04__001F9AD8 __asm__("D_00632F04");
extern "C" f32 D_00632F08__001F9AD8 __asm__("D_00632F08");
extern "C" f32 D_00632F0C__001F9AD8 __asm__("D_00632F0C");
extern "C" f32 D_00632F10__001F9AD8 __asm__("D_00632F10");
extern "C" f32 D_00632F14__001F9AD8 __asm__("D_00632F14");
extern "C" f32 D_00632F18__001F9AD8 __asm__("D_00632F18");
extern "C" f32 D_00632F1C__001F9AD8 __asm__("D_00632F1C");
extern "C" f32 D_00632F20__001F9AD8 __asm__("D_00632F20");
extern "C" u8 D_00681F10__001F9AD8[] __asm__("D_00681F10");
extern "C" u8 D_00681F40__001F9AD8[] __asm__("D_00681F40");
extern "C" u8 D_00681F50__001F9AD8[] __asm__("D_00681F50");
extern "C" u8 D_00681F60__001F9AD8[] __asm__("D_00681F60");
extern "C" u8 D_00682060__001F9AD8[] __asm__("D_00682060");
extern "C" f32 func_00104244__001F9AD8(void *, void *, s32) __asm__("func_00104244");
extern "C" f32 func_0010463C__001F9AD8(void *, void *, s32) __asm__("func_0010463C");
extern "C" void func_00104808__001F9AD8(void *, s32, f32) __asm__("func_00104808");
extern "C" s32 func_00106CC4__001F9AD8(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" u8 *func_00108BBC__001F9AD8(void *, void *) __asm__("func_00108BBC");
extern "C" u8 *func_00159BD0__001F9AD8(void *) __asm__("func_00159BD0");
extern "C" u8 *func_00159CD4__001F9AD8(void *) __asm__("func_00159CD4");
extern "C" void func_001CBC34__001F9AD8(void *, void *, s32, f32) __asm__("func_001CBC34");
extern "C" void *func_0025BEE8__001F9AD8(void *, void *, s32) __asm__("func_0025BEE8");
extern "C" void func_002B10B8__001F9AD8(void *, f32) __asm__("func_002B10B8");
extern "C" void func_003017C8__001F9AD8(void *, s32) __asm__("func_003017C8");
extern "C" void func_00301E0C__001F9AD8(void *, s32, void *) __asm__("func_00301E0C");
extern "C" void func_00302150__001F9AD8(void *) __asm__("func_00302150");
extern "C" s32 func_00302E54__001F9AD8(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__001F9AD8(void *) __asm__("func_0030AD58");
extern "C" void func_003B239C__001F9AD8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001F9AD8(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__001F9AD8(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001F9AD8(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" void func_003FCC74__001F9AD8(void *) __asm__("func_003FCC74");
extern "C" u8 *func_0040FCB8__001F9AD8(void *) __asm__("func_0040FCB8");
extern "C" u8 *func_0040FD8C__001F9AD8(void *) __asm__("func_0040FD8C");
extern "C" void *func_00449180__001F9AD8(void *, void *, void *) __asm__("func_00449180");
extern "C" void *func_00449214__001F9AD8(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004494F0__001F9AD8(void *, f32) __asm__("func_004494F0");
extern "C" s32 func_0058E6C8__001F9AD8() __asm__("func_0058E6C8");

extern "C" void func_001F9AD8(u8 *self, f32 dt)
{
    u8 stack[0xB0] __attribute__((aligned(16)));
    u8 *vt;
    u8 *vt2;
    u8 *obj;
    u8 *other;
    u8 *target;
    u8 *player;
    u8 *controller;
    u8 *pos;
    u8 *pos2;
    u8 *matrix;
    u8 *adjusted;
    u8 *attachment = self + 0x78;
    u8 *direction = self + 0xF8;
    u8 *query = stack + 0x10;
    f32 x, y, z;
    f32 nx, ny, nz;
    f32 length;
    f32 angle;
    f32 limit;
    f32 factor;
    f32 value;
    f32 one;
    s32 i;

    if (D_005E05B4__001F9AD8 == 0) {
        func_003B239C__001F9AD8(D_00681F10__001F9AD8);
        func_003B2608__001F9AD8(D_00681F10__001F9AD8, D_00632ED8__001F9AD8, 0x2F);
        D_005E05B4__001F9AD8 = 1;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));

    if (func_00302E54__001F9AD8(obj) && !*(s8 *)(self + 0x108)) {
        *(s8 *)(self + 0x108) = 1;
        player = 0;
        target = 0;

        if (*(s32 *)(self + 0xB0)) {
            target = func_0040FD8C__001F9AD8(self + 0xB0);
            if (target) {
                vt = *(u8 **)target;
                if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(
                        target + *(s16 *)(vt + 0x208))) {
                    vt = *(u8 **)target;
                    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                        target + *(s16 *)(vt + 0x210));
                    player = func_00108BBC__001F9AD8(obj, D_00681F10__001F9AD8);
                }
            }
        }

        if (player) {
            vt = *(u8 **)target;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                target + *(s16 *)(vt + 0x210));
            vt = *(u8 **)obj;
            if (((u8 *(*)(void *))*(u32 *)(vt + 0x28C))(
                    obj + *(s16 *)(vt + 0x288))) {
                vt = *(u8 **)target;
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                    target + *(s16 *)(vt + 0x210));
                vt = *(u8 **)obj;
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x28C))(
                    obj + *(s16 *)(vt + 0x288));
                vt = *(u8 **)obj;
                ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2B4))(
                    obj + *(s16 *)(vt + 0x2B0), 1, 1);
            }

            vt = *(u8 **)target;
            controller = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                target + *(s16 *)(vt + 0x230));
            pos = func_00159BD0__001F9AD8(self);

            if (*(s32 *)(target + 8) & 0x10000000)
                func_0030AD58__001F9AD8(target);

            matrix = *(u8 **)(target + 0x30);
            x = *(f32 *)(pos + 0) - *(f32 *)(matrix + 0x30);
            y = *(f32 *)(pos + 4) - *(f32 *)(matrix + 0x34);
            z = *(f32 *)(pos + 8) - *(f32 *)(matrix + 0x38);
            *(f32 *)(stack + 0x10) = x;
            *(f32 *)(stack + 0x14) = y;
            *(f32 *)(stack + 0x18) = z;
            length = EE_SQRT((x * x + y * y) + z * z);

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            *(s32 *)(attachment + 0) = obj ? *(s32 *)(obj + 0x38) : 0;

            *(f32 *)(attachment + 0x10) = *(f32 *)(D_00681F60__001F9AD8 + 0);
            *(f32 *)(attachment + 0x14) = *(f32 *)(D_00681F60__001F9AD8 + 4);
            *(f32 *)(attachment + 0x18) = *(f32 *)(D_00681F60__001F9AD8 + 8);
            *(f32 *)(attachment + 0x04) = *(f32 *)(D_00681F60__001F9AD8 + 0);
            *(f32 *)(attachment + 0x08) = *(f32 *)(D_00681F60__001F9AD8 + 4);
            *(f32 *)(attachment + 0x0C) = *(f32 *)(D_00681F60__001F9AD8 + 8);

            obj = func_0040FCB8__001F9AD8(attachment);
            if (obj) {
                if (*(s32 *)(obj + 8) & 0x10000000)
                    func_0030AD58__001F9AD8(obj);
                func_00449180__001F9AD8(stack + 0x30, *(u8 **)(obj + 0x30),
                              attachment + 4);
                *(f32 *)(attachment + 0x10) = *(f32 *)(stack + 0x30);
                *(f32 *)(attachment + 0x14) = *(f32 *)(stack + 0x34);
                *(f32 *)(attachment + 0x18) = *(f32 *)(stack + 0x38);
            }

            *(f32 *)(stack + 0x20) = *(f32 *)(attachment + 0x10);
            *(f32 *)(stack + 0x24) = *(f32 *)(attachment + 0x14);
            *(f32 *)(stack + 0x28) = *(f32 *)(attachment + 0x18);
            *(f32 *)(attachment + 0x1C) = length;
            func_003017C8__001F9AD8(attachment, 5);
            *(s8 *)(self + 0xA8) = 1;
            func_00301E0C__001F9AD8(controller, 2, attachment);

            if (!(*(s32 *)(controller + 0x0C) & 0x80000))
                func_00302150__001F9AD8(controller);

            vt = *(u8 **)(self + 0x10);
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x1AC))(
                self + *(s16 *)(vt + 0x1A8));
            vt = *(u8 **)(player + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                player + *(s16 *)(vt + 0x60));
            controller = *(u8 **)(obj + 0x44);

            if (!other) {
                vt = *(u8 **)(self + 0x10);
                other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                    self + *(s16 *)(vt + 0x68));
            }

            *(void **)(self + 0x104) = func_0025BEE8__001F9AD8(controller, other, 1);

            vt = *(u8 **)(self + 0x10);
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));

            if (*(s32 *)(target + 8) & 0x10000000)
                func_0030AD58__001F9AD8(target);

            angle = func_00104244__001F9AD8(obj, *(u8 **)(target + 0x30) + 0x30, 0);
            func_00104808__001F9AD8(other, 0, angle + D_00632EF4__001F9AD8);

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)obj;
            if (((u8 *(*)(void *))*(u32 *)(vt + 0x284))(
                    obj + *(s16 *)(vt + 0x280))) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                    self + *(s16 *)(vt + 0x60));
                vt = *(u8 **)obj;
                ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2B4))(
                    obj + *(s16 *)(vt + 0x2B0), 1, 1);
            }

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));
            vt2 = *(u8 **)obj;
            adjusted = obj + *(s16 *)(vt2 + 0x2A8);
            vt = *(u8 **)target;
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                target + *(s16 *)(vt + 0x210));
            ((void (*)(void *, void *, s32, s32))*(u32 *)(vt2 + 0x2AC))(
                adjusted, other, 1, 0);
        } else {
            vt = *(u8 **)(self + 0x10);
            ((void (*)(void *))*(u32 *)(vt + 0x1A4))(
                self + *(s16 *)(vt + 0x1A0));
        }

        if (!*(s8 *)(self + 0xEB)) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));
            func_003B2608__001F9AD8(stack + 0x10, D_00632EE8__001F9AD8, 1);
            func_00106CC4__001F9AD8(obj, stack + 0x10, 9, 0xA05, 0, 0, 0, 0, 1);
        }

        pos = func_00159CD4__001F9AD8(self);
        *(f32 *)(direction + 0) = *(f32 *)(pos + 0);
        *(f32 *)(direction + 4) = *(f32 *)(pos + 4);
        *(f32 *)(direction + 8) = *(f32 *)(pos + 8);
    }

    if (*(s8 *)(self + 0x108) && !*(s8 *)(self + 0xEB)) {
        if (!*(s32 *)(self + 0xB0))
            goto cancel;

        target = func_0040FD8C__001F9AD8(self + 0xB0);
        if (!target)
            goto cancel;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)obj;
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(
            obj + *(s16 *)(vt + 0x280));
        vt = *(u8 **)target;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
            target + *(s16 *)(vt + 0x210));

        if (other != obj)
            goto cancel;

        player = 0;
        vt = *(u8 **)target;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(
                target + *(s16 *)(vt + 0x208))) {
            vt = *(u8 **)target;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                target + *(s16 *)(vt + 0x210));
            player = func_00108BBC__001F9AD8(obj, D_00681F10__001F9AD8);
        }

        if (!player || (*(s16 *)(player + 0x43A) & 0x10) ||
            !(*(u16 *)(player + 0x43A) & 1))
            goto cancel;

        vt = *(u8 **)target;
        ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            target + *(s16 *)(vt + 0x230));

        *(f32 *)(self + 0xD0) = *(f32 *)(self + 0xD4);

        if (*(s8 *)(self + 0x109)) {
            vt = *(u8 **)(player + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                player + *(s16 *)(vt + 0x60));
            controller = *(u8 **)(obj + 0x44);
            value = *(f32 *)(controller + 0x148C);

            if (D_00632EF8__001F9AD8 < (value < 0.0f ? -value : value)) {
                angle = dt * (value * D_00632EFC__001F9AD8);
                for (i = 0; i < 0x40; i += 4)
                    *(f32 *)(stack + 0x40 + i) = *(f32 *)(D_00682060__001F9AD8 + i);

                func_004494F0__001F9AD8(stack + 0x40, angle);
                func_00449214__001F9AD8(stack + 0x10, stack + 0x40, direction);
                *(f32 *)(direction + 0) = *(f32 *)(stack + 0x10);
                *(f32 *)(direction + 4) = *(f32 *)(stack + 0x14);
                *(f32 *)(direction + 8) = *(f32 *)(stack + 0x18);
            }
        } else {
            value = *(f32 *)(self + 0xF0) - dt;
            *(f32 *)(self + 0xF0) = value;
            if (value < 0.0f)
                *(f32 *)(self + 0xF0) = 0.0f;

            if (*(f32 *)(self + 0xF0) <= 0.0f) {
                one = D_00632F00__001F9AD8;
                for (i = 0; i < 0x40; i += 4)
                    *(f32 *)(stack + 0x10 + i) = *(f32 *)(D_00682060__001F9AD8 + i);

                angle = ((f32)func_0058E6C8__001F9AD8() * D_00632F04__001F9AD8 - one) * D_00632EFC__001F9AD8;
                func_004494F0__001F9AD8(stack + 0x10, angle);
                func_00449214__001F9AD8(stack + 0x50, stack + 0x10, direction);
                *(f32 *)(direction + 0) = *(f32 *)(stack + 0x50);
                *(f32 *)(direction + 4) = *(f32 *)(stack + 0x54);
                *(f32 *)(direction + 8) = *(f32 *)(stack + 0x58);
                *(f32 *)(self + 0xF0) = one;
            }
        }

        pos = func_00159BD0__001F9AD8(self);
        pos2 = func_00159BD0__001F9AD8(self);

        x = *(f32 *)(direction + 0) * D_00632F08__001F9AD8;
        y = *(f32 *)(direction + 4) * D_00632F08__001F9AD8;
        z = *(f32 *)(direction + 8) * D_00632F08__001F9AD8;
        *(f32 *)(stack + 0x98) = z;
        *(f32 *)(stack + 0x90) = x;
        *(f32 *)(stack + 0x94) = y;

        *(f32 *)(stack + 0x88) = *(f32 *)(pos2 + 8) + z;
        *(f32 *)(stack + 0x80) = *(f32 *)(pos2 + 0) + x;
        *(f32 *)(stack + 0x84) = *(f32 *)(pos2 + 4) + y;

        *(f32 *)(stack + 0x10) = *(f32 *)(pos + 0);
        *(f32 *)(stack + 0x14) = *(f32 *)(pos + 4);
        *(f32 *)(stack + 0x18) = *(f32 *)(pos + 8);
        *(f32 *)(stack + 0x1C) = *(f32 *)(stack + 0x80);
        *(f32 *)(stack + 0x20) = *(f32 *)(stack + 0x84);
        *(f32 *)(stack + 0x24) = *(f32 *)(stack + 0x88);
        *(s32 *)(stack + 0x5C) = 0;
        *(s8 *)(stack + 0x72) = 0;
        *(s8 *)(stack + 0x73) = 0;
        *(s8 *)(stack + 0x70) = 0;
        *(s8 *)(stack + 0x71) = 0;
        *(s32 *)(stack + 0x68) = 0;
        *(s32 *)(stack + 0x6C) = 0;
        *(s32 *)(stack + 0x5C) = 0;

        x = *(f32 *)(D_00681F50__001F9AD8 + 0);
        y = *(f32 *)(D_00681F50__001F9AD8 + 4);
        z = *(f32 *)(D_00681F50__001F9AD8 + 8);
        *(f32 *)(stack + 0x34) = x;
        *(f32 *)(stack + 0x3C) = z;
        *(f32 *)(stack + 0x38) = y;

        nx = *(f32 *)(D_00681F60__001F9AD8 + 0);
        ny = *(f32 *)(D_00681F60__001F9AD8 + 4);
        nz = *(f32 *)(D_00681F60__001F9AD8 + 8);
        *(f32 *)(stack + 0x28) = nx;
        *(f32 *)(stack + 0x30) = nz;
        *(f32 *)(stack + 0x2C) = ny;
        *(f32 *)(stack + 0x40) = nx;
        *(f32 *)(stack + 0x48) = nz;
        *(f32 *)(stack + 0x44) = ny;
        *(f32 *)(stack + 0x4C) = x;
        *(f32 *)(stack + 0x54) = z;
        *(f32 *)(stack + 0x50) = y;
        *(s32 *)(stack + 0x58) = 0;
        *(s32 *)(stack + 0x60) = 0;

        if (*(s8 *)(stack + 0x72))
            func_003FCC74__001F9AD8(query);
        *(s32 *)(stack + 0x58) = 0;

        if (func_003FC2C8__001F9AD8(query, 0x4003, 0, 0)) {
            x = -*(f32 *)(direction + 0);
            y = -*(f32 *)(direction + 4);
            z = -*(f32 *)(direction + 8);
            *(f32 *)(stack + 0x84) = y;
            *(f32 *)(stack + 0x88) = z;
            *(f32 *)(direction + 0) = x;
            *(f32 *)(stack + 0x80) = x;
            *(f32 *)(direction + 4) = y;
            *(f32 *)(direction + 8) = z;

            nx = *(f32 *)(stack + 0x34);
            ny = *(f32 *)(stack + 0x38);
            nz = *(f32 *)(stack + 0x3C);
            factor = EE_DIV((x * nx + y * ny) + z * nz,
                            (nx * nx + ny * ny) + nz * nz);
            factor = factor + factor;

            *(f32 *)(stack + 0xA8) = factor * nz;
            *(f32 *)(stack + 0xA0) = factor * nx;
            *(f32 *)(stack + 0xA4) = factor * ny;

            x = factor * nx - x;
            y = factor * ny - y;
            z = factor * nz - z;
            *(f32 *)(direction + 0) = x;
            *(f32 *)(stack + 0x80) = x;
            *(f32 *)(stack + 0x88) = z;
            *(f32 *)(stack + 0x84) = y;
            *(f32 *)(direction + 4) = y;
            *(f32 *)(direction + 8) = z;

            length = (x * x + y * y) + z * z;
            if (D_00632F0C__001F9AD8 < length) {
                factor = EE_DIV(D_00632F00__001F9AD8, EE_SQRT(length));
                *(f32 *)(direction + 0) = x * factor;
                *(f32 *)(direction + 4) = y * factor;
                *(f32 *)(direction + 8) = z * factor;
            }
            *(f32 *)(self + 0xF0) = D_00632F10__001F9AD8;
        }

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        angle = func_0010463C__001F9AD8(obj, direction, 0);
        limit = dt * D_00632EFC__001F9AD8;
        if (limit < angle)
            angle = limit;
        else if (angle < -limit)
            angle = -limit;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        func_00104808__001F9AD8(obj, 0, angle);

        if (*(s8 *)(self + 0xA8)) {
            value = *(f32 *)(attachment + 0x1C);
            if (D_00632F14__001F9AD8 < value) {
                value = value - (dt + dt);
                if (value < D_00632F08__001F9AD8)
                    value = D_00632F08__001F9AD8;
            } else if (value < D_00632F18__001F9AD8) {
                value = value + (dt + dt);
                if (D_00632F08__001F9AD8 < value)
                    value = D_00632F08__001F9AD8;
            }
            *(f32 *)(attachment + 0x1C) = value;
        }

        value = *(f32 *)(self + 0xF4) - dt;
        *(f32 *)(self + 0xF4) = value;
        if (value < 0.0f)
            *(f32 *)(self + 0xF4) = 0.0f;

        if (*(f32 *)(self + 0xF4) <= 0.0f) {
            one = D_00632F00__001F9AD8;
            func_001CBC34__001F9AD8(target, D_00681F40__001F9AD8, 1, one);
            value = (f32)func_0058E6C8__001F9AD8() * D_00632F04__001F9AD8;
            *(f32 *)(self + 0xF4) =
                (value - one) * D_00632F1C__001F9AD8 + D_00632F20__001F9AD8;
        }

        func_003FC198__001F9AD8(query);
        goto finish;

    cancel:
        vt = *(u8 **)(self + 0x10);
        ((void (*)(void *))*(u32 *)(vt + 0x1A4))(
            self + *(s16 *)(vt + 0x1A0));
    }

finish:
    func_002B10B8__001F9AD8(self, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F9AD8", func_001F9AD8);
#endif

extern "C" void func_001FA894(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xEA) = 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 0.94 */
extern "C" void func_00106CC4__001FA8A0(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0025ADC0__001FA8A0(void *, s32, s32, s32, f32) __asm__("func_0025ADC0");
extern "C" void func_002B3158__001FA8A0(void *, s32, s32, s32) __asm__("func_002B3158");
extern "C" void func_00301E0C__001FA8A0(u8 *, s32, s32) __asm__("func_00301E0C");
extern "C" void func_003B2608__001FA8A0(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FD8C__001FA8A0(void *, s32, s32, s32) __asm__("func_0040FD8C");
extern "C" u8 D_00632F28__001FA8A0[] __asm__("D_00632F28");
extern "C" f32 D_00632F40__001FA8A0 __asm__("D_00632F40");
typedef u8 *(*vfn_001FA8A0)(u8 *, s32, s32, s32);
#define VC_001FA8A0(obj, vtp, off) ((vfn_001FA8A0)*(void **)((vtp) + (off) + 4))((obj) + *(s16 *)((vtp) + (off)), r5, r6, r7)

extern "C" void func_001FA8A0(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
    u8 fr[0x20] __attribute__((aligned(16)));
    s32 r5 = parg1, r6 = parg2, r7 = parg3;
    func_002B3158__001FA8A0(p, r5, r6, r7);
    if (*(s8 *)(p + 0x108) != 0) {
        u8 *q = VC_001FA8A0(p, *(u8 **)(p + 0x10), 0x60);
        func_003B2608__001FA8A0(fr, D_00632F28__001FA8A0, 1);
        func_00106CC4__001FA8A0(q, fr, 9, 0xA09, 0, 0, 0, 0, 1);
        r5 = (s32)fr; r6 = 9; r7 = 0xA09;
    }
    u8 *x = *(u8 **)(p + 0x104);
    if (x != 0) {
        func_0025ADC0__001FA8A0(x, r5, r6, r7, D_00632F40__001FA8A0);
        *(s32 *)(p + 0x104) = 0;
    }
    u8 *o = VC_001FA8A0(p, *(u8 **)(p + 0x10), 0x60);
    u8 *vt = *(u8 **)o;
    r5 = *(s32 *)(vt + 0x284);
    if (VC_001FA8A0(o, vt, 0x280) != 0) {
        u8 *o2 = VC_001FA8A0(p, *(u8 **)(p + 0x10), 0x60);
        vt = *(u8 **)o2;
        r5 = 1; r6 = 1; r7 = *(s32 *)(vt + 0x2b4);
        VC_001FA8A0(o2, vt, 0x2b0);
    }
    if (*(s32 *)(p + 0xb0) != 0) {
        u8 *t = func_0040FD8C__001FA8A0(p + 0xb0, r5, r6, r7);
        if (t == 0) { p[0x109] = 0; return; }
        if (VC_001FA8A0(t, *(u8 **)t, 0x228) != 0) {
            u8 *u = VC_001FA8A0(t, *(u8 **)t, 0x230);
            if (*(u8 **)(u + 0xf4) == p + 0x78) {
                p[0xa8] = 0;
                func_00301E0C__001FA8A0(u, 2, 0);
                r5 = 2; r6 = 0;
            }
        }
        if (*(s8 *)(p + 0x109) != 0) {
            r5 = 7;
            VC_001FA8A0(t, *(u8 **)t, 0x470);
        }
    }
    p[0x109] = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F9AD8", func_001FA8A0);
#endif

/* m2c --context */
extern "C" void func_002B1EF8__001FAA48(void *, s32) __asm__("func_002B1EF8");
extern "C" void func_001FAA48(void *arg0, s32 arg1) {
    void *temp_2;

    func_002B1EF8__001FAA48(arg0, arg1);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg0, f32 *, 0xD4);
    M2C_FIELD(arg0, s8 *, 0x108) = 0;
    M2C_FIELD(arg0, s8 *, 0x109) = 0;
    M2C_FIELD(temp_2, void (**)(void *), 0x19C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x198));
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, f32 *, 0xF0) = 0.5f;
    M2C_FIELD(arg0, f32 *, 0xF4) = 0.5f;
}

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 0.93 */
/* hand repair: vcalls get the original's path-dependent a1..a3; func_0025ADC0(p->0x104, float) */
extern "C" f32 D_00632F48__001FAAA8 __asm__("D_00632F48");
extern "C" void func_0025ADC0__001FAAA8(void *, f32) __asm__("func_0025ADC0");
extern "C" void func_002B25A8__001FAAA8(void *, s32) __asm__("func_002B25A8");
extern "C" void func_00301E0C__001FAAA8(void *, s32, s32) __asm__("func_00301E0C");
extern "C" u8 *func_0040FD8C__001FAAA8(void *) __asm__("func_0040FD8C");
typedef u8 *(*vf_001FAAA8)(void *, s32, s32, s32);

extern "C" void func_001FAAA8(u8 *p, s32 a1, s32 parg2, s32 parg3) {
    s32 r6 = parg2, r7 = parg3;
    u8 *vt = *(u8 **)(p + 0x10);
    u8 *o = ((vf_001FAAA8)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), a1, parg2, parg3);
    vt = *(u8 **)o;
    if (((vf_001FAAA8)*(void **)(vt + 0x284))(o + *(s16 *)(vt + 0x280), 0, parg2, parg3) != 0) {
        vt = *(u8 **)(p + 0x10);
        o = ((vf_001FAAA8)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), 0, parg2, parg3);
        vt = *(u8 **)o;
        void *fn = *(void **)(vt + 0x2b4);
        ((vf_001FAAA8)fn)(o + *(s16 *)(vt + 0x2b0), 1, 1, 0);
        r6 = 1; r7 = (s32)fn;
    }
    if (*(s32 *)(p + 0xb0) != 0) {
        u8 *q = func_0040FD8C__001FAAA8(p + 0xb0);
        if (q == 0) { *(u8 *)(p + 0x109) = 0; goto tail; }
        vt = *(u8 **)q;
        if (((vf_001FAAA8)*(void **)(vt + 0x22c))(q + *(s16 *)(vt + 0x228), 0, r6, r7) != 0) {
            vt = *(u8 **)q;
            u8 *u = ((vf_001FAAA8)*(void **)(vt + 0x234))(q + *(s16 *)(vt + 0x230), 0, r6, r7);
            if (*(u8 **)(u + 0xf4) == p + 0x78) {
                *(u8 *)(p + 0xa8) = 0;
                func_00301E0C__001FAAA8(u, 2, 0);
                r6 = 0;
            }
        }
        if (*(s8 *)(p + 0x109) != 0) {
            vt = *(u8 **)q;
            ((vf_001FAAA8)*(void **)(vt + 0x474))(q + *(s16 *)(vt + 0x470), 7, r6, r7);
        }
    }
    *(u8 *)(p + 0x109) = 0;
tail:
    if (*(void **)(p + 0x104) != 0) {
        func_0025ADC0__001FAAA8(*(void **)(p + 0x104), D_00632F48__001FAAA8);
        *(u32 *)(p + 0x104) = 0;
    }
    func_002B25A8__001FAAA8(p, a1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F9AD8", func_001FAAA8);
#endif

extern "C" M2C_UNK func_002B399C();

extern "C" void func_001FABFC(void) {
    func_002B399C();
}

extern "C" M2C_UNK func_002B3A00();

extern "C" void func_001FAC18(void *arg0) {
    func_002B3A00();
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
}

/* m2c --context */
extern "C" void func_001395AC__001FAC40(void *, s32) __asm__("func_001395AC");
extern "C" void func_001FAC40(void *arg0) {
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
                func_001395AC__001FAC40(var_4, 0x10);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__001FACA8(void *, s32) __asm__("func_001395AC");
extern "C" void func_001FACA8(void *arg0) {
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
                func_001395AC__001FACA8(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__001FAD10(void *, s32) __asm__("func_001395AC");
extern "C" void func_001FAD10(void *arg0) {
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
                func_001395AC__001FAD10(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00632F50);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00633110);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006333E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006336C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006336E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006337E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006338D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006339C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00633AE0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00633DB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634088);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006340C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006341A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634270);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634338);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006344C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634658);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634720);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006347E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006348B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634978);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634A98);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634BB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634D78);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00634F38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006350D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635298);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635458);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635618);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006357B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635958);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635AF8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635C98);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635E38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00635FF8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636198);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636358);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006364F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636698);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636838);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006369F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636BB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636D78);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00636F38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006370E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637280);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637420);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_006375D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637770);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637910);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637AC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637C60);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00637D58);

INCLUDE_RODATA("asm/nonmatchings/cod/001F9AD8", D_00638050);
