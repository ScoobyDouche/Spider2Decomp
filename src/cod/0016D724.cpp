#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 867/867 seeds, cover 0.97; arm 24/24 states, cover 0.95 (drafted by LLM) */
extern "C" u8 D_00628E68__0016D724[] __asm__("D_00628E68");
extern "C" u8 D_006817A8__0016D724[] __asm__("D_006817A8");
extern "C" u8 D_006817B8__0016D724[] __asm__("D_006817B8");
extern "C" u8 D_006817C8__0016D724[] __asm__("D_006817C8");
extern "C" u8 *func_00123F10__0016D724(void *, s32) __asm__("func_00123F10");
extern "C" u8 *func_00159BD0__0016D724(void *) __asm__("func_00159BD0");
extern "C" u8 *func_001FD8BC__0016D724(void *, void *) __asm__("func_001FD8BC");
extern "C" void func_001FF8D8__0016D724(void *, void *, void *, s32, s32, void *, void *, void *, f32, f32, f32) __asm__("func_001FF8D8");
extern "C" f32 func_002FE174__0016D724(void *) __asm__("func_002FE174");
extern "C" void func_0030CCD8__0016D724(void *, void *) __asm__("func_0030CCD8");
extern "C" void *func_003C7EA0__0016D724(s32) __asm__("func_003C7EA0");
extern "C" void func_003FC198__0016D724(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0016D724(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0040FD8C__0016D724(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FFA8__0016D724(void *) __asm__("func_0040FFA8");
extern "C" s32 func_00457AB0__0016D724(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0016D724(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058C4C0__0016D724(void *, void *, s32) __asm__("func_0058C4C0");

extern "C" void func_0016D724(void *arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
    u8 frame[0xE0] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 *obj;
    u8 *other;
    u8 *first;
    u8 *second;
    u8 *pos1;
    u8 *pos2;
    s32 result;
    f32 dist;
    f32 ox, oy, oz;
    f32 x, y, z;
    f32 bx, by, bz;
    f32 cx, cy, cz;

    *(s32 *)(frame + 0xD0) = arg1;

    vt = *(u8 **)(self + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0x1C))(
        self + *(s16 *)(vt + 0x18));

    result = func_0040FD8C__0016D724(frame + 0xD0);
    if (result == 0)
        return;

    vt = *(u8 **)(self + 0x10);
    ((void (*)(void *, void *, s32))*(u32 *)(vt + 0xE4))(
        frame, self + *(s16 *)(vt + 0xE0), result);

    if (func_0058C4C0__0016D724(*(void **)(frame + 0x00), D_00628E68__0016D724, 0x400) != 0) {
        vt = *(u8 **)(self + 0x10);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        vt = *(u8 **)(other + 0x00);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x254))(
            other + *(s16 *)(vt + 0x250), *(s32 *)(frame + 0xD0));

        obj = func_001FD8BC__0016D724(func_003C7EA0__0016D724(0xD8), self);

        vt = *(u8 **)(obj + 0x10);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(
            obj + *(s16 *)(vt + 0x90), self);

        vt = *(u8 **)(obj + 0x10);
        ((void (*)(void *))*(u32 *)(vt + 0xB4))(
            obj + *(s16 *)(vt + 0xB0));

        *(u8 **)(self + 0x178) = obj;

        *(u8 *)(frame + 0x10) = 1;
        cx = *(f32 *)(D_006817C8__0016D724 + 0x00);
        cy = *(f32 *)(D_006817C8__0016D724 + 0x04);
        cz = *(f32 *)(D_006817C8__0016D724 + 0x08);
        *(f32 *)(frame + 0x30) = cx;
        *(f32 *)(frame + 0x34) = cy;
        *(f32 *)(frame + 0x38) = cz;
        *(u8 *)(frame + 0x20) = 0;

        func_00457AB0__0016D724(frame + 0x40, D_00628E68__0016D724, -1);

        func_001FF8D8__0016D724(*(void **)(self + 0x178),
                      frame, frame + 0x40, 0xB, arg2,
                      frame + 0x10, frame + 0x20, frame + 0x30,
                      arg3, arg4, arg5);

        func_00457DD0__0016D724(frame + 0x40, 2);

        vt = *(u8 **)(self + 0x10);
        ((void (*)(void *, void *))*(u32 *)(vt + 0x3C))(
            self + *(s16 *)(vt + 0x38), *(void **)(self + 0x178));

        vt = *(u8 **)(self + 0x10);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        vt = *(u8 **)(other + 0x00);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                other + *(s16 *)(vt + 0x228)) != 0) {
            vt = *(u8 **)(self + 0x10);
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));

            vt = *(u8 **)(other + 0x00);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                other + *(s16 *)(vt + 0x230));

            dist = func_002FE174__0016D724(obj);
            pos1 = func_00159BD0__0016D724(self);
            pos2 = func_00159BD0__0016D724(self);

            dist = dist + 0.01f;

            bx = *(f32 *)(D_006817B8__0016D724 + 0x00);
            by = *(f32 *)(D_006817B8__0016D724 + 0x04);
            bz = *(f32 *)(D_006817B8__0016D724 + 0x08);

            oy = dist * *(f32 *)(D_006817A8__0016D724 + 0x04);
            oz = dist * *(f32 *)(D_006817A8__0016D724 + 0x08);
            ox = dist * *(f32 *)(D_006817A8__0016D724 + 0x00);

            *(f32 *)(frame + 0xC4) = oy;
            *(f32 *)(frame + 0xC8) = oz;
            *(f32 *)(frame + 0xC0) = ox;

            z = *(f32 *)(pos2 + 0x08) - oz;
            x = *(f32 *)(pos2 + 0x00) - ox;
            y = *(f32 *)(pos2 + 0x04) - oy;

            *(f32 *)(frame + 0x18) = z;
            *(f32 *)(frame + 0x10) = x;
            *(f32 *)(frame + 0x14) = y;

            *(f32 *)(frame + 0x50) = *(f32 *)(pos1 + 0x00);
            *(f32 *)(frame + 0x54) = *(f32 *)(pos1 + 0x04);
            *(f32 *)(frame + 0x5C) = x;
            *(f32 *)(frame + 0x58) = *(f32 *)(pos1 + 0x08);
            *(f32 *)(frame + 0x60) = y;
            *(f32 *)(frame + 0x64) = z;

            *(u8 *)(frame + 0xB2) = 0;
            *(u8 *)(frame + 0xB3) = 0;
            *(u8 *)(frame + 0xB0) = 0;
            *(u8 *)(frame + 0xB1) = 0;
            *(s32 *)(frame + 0xA8) = 0;
            *(s32 *)(frame + 0xAC) = 0;
            *(s32 *)(frame + 0x9C) = 0;

            *(f32 *)(frame + 0x74) = bx;
            *(f32 *)(frame + 0x78) = by;
            *(f32 *)(frame + 0x7C) = bz;

            cz = *(f32 *)(D_006817C8__0016D724 + 0x08);
            cy = *(f32 *)(D_006817C8__0016D724 + 0x04);
            cx = *(f32 *)(D_006817C8__0016D724 + 0x00);

            *(f32 *)(frame + 0x84) = cy;
            *(f32 *)(frame + 0x80) = cx;
            *(f32 *)(frame + 0x88) = cz;
            *(f32 *)(frame + 0x8C) = bx;
            *(f32 *)(frame + 0x90) = by;
            *(f32 *)(frame + 0x94) = bz;
            *(f32 *)(frame + 0x68) = cx;
            *(f32 *)(frame + 0x6C) = cy;
            *(f32 *)(frame + 0x70) = cz;

            *(s32 *)(frame + 0xA0) = 0;
            *(s32 *)(frame + 0x98) = 0;

            if (func_003FC2C8__0016D724(frame + 0x50, 0x4003, 0, (void *)0) != 0) {
                vt = *(u8 **)(self + 0x10);
                other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                    self + *(s16 *)(vt + 0x68));

                oz = dist * *(f32 *)(D_006817A8__0016D724 + 0x08);
                ox = dist * *(f32 *)(D_006817A8__0016D724 + 0x00);
                oy = dist * *(f32 *)(D_006817A8__0016D724 + 0x04);

                x = *(f32 *)(frame + 0x68) + ox;
                z = *(f32 *)(frame + 0x70) + oz;
                y = *(f32 *)(frame + 0x6C) + oy;

                *(f32 *)(frame + 0x10) = ox;
                *(f32 *)(frame + 0x18) = oz;
                *(f32 *)(frame + 0x14) = oy;
                *(f32 *)(frame + 0xC0) = x;
                *(f32 *)(frame + 0xC8) = z;
                *(f32 *)(frame + 0xC4) = y;

                func_0030CCD8__0016D724(other, frame + 0xC0);
            }

            vt = *(u8 **)(self + 0x10);
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));

            vt = *(u8 **)(other + 0x00);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                other + *(s16 *)(vt + 0x230));

            *(s32 *)(obj + 0x148) = 0;
            *(u8 *)(obj + 0x157) = 0;
            *(u8 *)(obj + 0x156) = 0;

            func_003FC198__0016D724(frame + 0x50);
        }

        vt = *(u8 **)(self + 0x10);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        vt = *(u8 **)(other + 0x00);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x9C))(
            other + *(s16 *)(vt + 0x98));

        first = func_00123F10__0016D724(obj, 1);

        vt = *(u8 **)(self + 0x10);
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));

        vt = *(u8 **)(other + 0x00);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x9C))(
            other + *(s16 *)(vt + 0x98));

        second = func_00123F10__0016D724(obj, 0);

        if (first != 0 &&
            *(s32 *)(first + 0x0C) != 0 &&
            func_0040FFA8__0016D724(first + 0x0C) != 0 &&
            *(s32 *)(first + 0x18) == 1) {
            obj = func_0040FFA8__0016D724(first + 0x0C);
            vt = *(u8 **)(obj + 0x00);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x61C))(
                obj + *(s16 *)(vt + 0x618),
                *(s32 *)(obj + 0x11C) & 1);
        }

        if (second != 0 &&
            *(s32 *)(second + 0x0C) != 0 &&
            func_0040FFA8__0016D724(second + 0x0C) != 0 &&
            *(s32 *)(second + 0x18) == 1) {
            obj = func_0040FFA8__0016D724(second + 0x0C);
            vt = *(u8 **)(obj + 0x00);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x61C))(
                obj + *(s16 *)(vt + 0x618),
                *(s32 *)(obj + 0x11C) & 1);
        }
    }

    func_00457DD0__0016D724(frame, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016D724", func_0016D724);
#endif
