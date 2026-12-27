#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00643888__002B291C[] __asm__("D_00643888");
extern "C" f32 D_00644434__002B291C __asm__("D_00644434");
extern "C" u8 D_00683EF0__002B291C[] __asm__("D_00683EF0");
extern "C" u8 D_00683F10__002B291C[] __asm__("D_00683F10");
extern "C" s32 func_002F8A14__002B291C(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_0030AD58__002B291C(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__002B291C(void *, void *, s32) __asm__("func_003B2608");

extern "C" s32 func_002B291C(void *a0, void *a1, f32 dt)
{
    u8 *self = (u8 *)a0;
    u8 *other = (u8 *)a1;
    u8 *vt;
    u8 *obj;
    u8 *sub;
    u8 *entry;
    u8 *adjusted;
    u8 *position;
    u8 *target;
    s32 local[8];
    s32 count;
    s32 result;
    f32 value;
    f32 limit;
    f32 rate;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    result = ((s32 (*)(void *))*(u32 *)(vt + 0x84))(
        obj + *(s16 *)(vt + 0x80));
    vt = *(u8 **)(self + 0x10);

    if (result) {
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        if (*(s32 *)(obj + 0x04) & 0x200)
            goto accepted;
        vt = *(u8 **)(self + 0x10);
    }

    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    if (!(*(s32 *)(obj + 0x04) & 0x200))
        return 0;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    if (!((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
            obj + *(s16 *)(vt + 0x228)))
        return 0;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));
    if (!(*(s32 *)(sub + 0x0C) & 0x80000))
        return 0;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));
    if (*(u8 **)(sub + 0xF4) != self + 0x78)
        return 0;

accepted:
    if (other) {
        count = *(s32 *)(other + 0x38);
        vt = *(u8 **)(self + 0x10);
        *(s32 *)(self + 0xB0) = count;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)(obj + 0x00);
        entry = vt + 0x1B8;
        adjusted = obj + *(s16 *)(entry + 0x00);

        if (*(s32 *)(other + 0x08) & 0x10000000)
            func_0030AD58__002B291C(other);

        position = *(u8 **)(other + 0x30) + 0x30;
        ((void (*)(void *, void *))*(u32 *)(entry + 0x04))(
            adjusted, position);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
    } else {
        *(s32 *)(self + 0xB0) = 0;
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            self + *(s16 *)(vt + 0x60));
    }

    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *))*(u32 *)(vt + 0x1AC))(
        obj + *(s16 *)(vt + 0x1A8));

    if (*(s8 *)(self + 0xEB))
        return 0;

    if (*(s8 *)(self + 0xEC)) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(
            obj + *(s16 *)(vt + 0x220));

        rate = EE_DIV((f32)*(s32 *)(sub + 0x180),
                      *(f32 *)(self + 0xD4));
        value = *(f32 *)(self + 0xE0) + rate * dt;
        *(f32 *)(self + 0xE0) = value;

        if (D_00644434__002B291C <= value) {
            count = (s32)value;
            vt = *(u8 **)(self + 0x10);
            *(f32 *)(self + 0xE0) = value - (f32)count;

            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)(obj + 0x00);
            target = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(
                obj + *(s16 *)(vt + 0x220));

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));

            if (*(s32 *)(obj + 0x08) & 0x10000000)
                func_0030AD58__002B291C(obj);

            position = *(u8 **)(obj + 0x30) + 0x30;
            func_003B2608__002B291C(local, D_00643888__002B291C, 1);
            func_002F8A14__002B291C(target, other, count, 1, position,
                          D_00683EF0__002B291C, 0, local, D_00683F10__002B291C);
        }

        vt = *(u8 **)(self + 0x10);
        *(s8 *)(self + 0xE4) = 1;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        return ((s32 (*)(void *))*(u32 *)(vt + 0x84))(
            obj + *(s16 *)(vt + 0x80));
    }

    if (*(s8 *)(self + 0xE7)) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);

        if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))(
                obj + *(s16 *)(vt + 0x218))) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)(obj + 0x00);
            ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(
                obj + *(s16 *)(vt + 0x220));
        }
    }

    value = *(f32 *)(self + 0xD0);
    limit = *(f32 *)(self + 0xD4);
    value = value + dt * D_00644434__002B291C;
    *(f32 *)(self + 0xD0) = value;

    if (!(limit <= value))
        goto active;

    if (limit < value)
        *(f32 *)(self + 0xD0) = limit;

    if ((*(s32 *)(self + 0x18) >> 3) & 1) {
        vt = *(u8 **)(self + 0x10);
        ((void (*)(void *))*(u32 *)(vt + 0x19C))(
            self + *(s16 *)(vt + 0x198));
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    result = ((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
        obj + *(s16 *)(vt + 0x228));
    vt = *(u8 **)(self + 0x10);

    if (result) {
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);
        sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));
        result = *(s32 *)(sub + 0x0C) & 0x80000;
        vt = *(u8 **)(self + 0x10);

        if (result) {
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)(obj + 0x00);
            sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                obj + *(s16 *)(vt + 0x230));
            if (*(u8 **)(sub + 0xF4) == self + 0x78)
                goto active;
            vt = *(u8 **)(self + 0x10);
        }
    }

    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    result = ((s32 (*)(void *))*(u32 *)(vt + 0x84))(
        obj + *(s16 *)(vt + 0x80));

    if (!result) {
        *(s8 *)(self + 0xE4) = 0;
        goto finish;
    }

active:
    *(s8 *)(self + 0xE4) = 1;

finish:
    return *(s8 *)(self + 0xE4) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B291C", func_002B291C);
#endif
