#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/002BF79C", func_002BF79C);

INCLUDE_RODATA("asm/nonmatchings/cod/002BF79C", D_00644968);

INCLUDE_RODATA("asm/nonmatchings/cod/002BF79C", D_00644988);

INCLUDE_ASM("asm/nonmatchings/cod/002BF79C", func_002C3E8C);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" s32 func_00105170__002C5098(void *, f32, s32) __asm__("func_00105170");
extern "C" void *func_001599C8__002C5098(void *, s32) __asm__("func_001599C8");
extern "C" void *func_002A3B90__002C5098(void *, void *) __asm__("func_002A3B90");
extern "C" void func_002A400C__002C5098(void *, s32, void *, void *, void *, void *) __asm__("func_002A400C");
extern "C" s32 func_002BA8E4__002C5098(void *, s32, s32) __asm__("func_002BA8E4");
extern "C" void func_002E0894__002C5098(void *) __asm__("func_002E0894");
extern "C" void func_0030AD58__002C5098(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__002C5098(s32) __asm__("func_003C7EA0");
extern "C" void *func_0040FD8C__002C5098(void *) __asm__("func_0040FD8C");
extern "C" f32 D_00644A6C__002C5098[] __asm__("D_00644A6C");

extern "C" void func_002C5098(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *vt;
    s32 local;
    s32 flag;
    s32 state;
    u8 *other;
    u8 *obj;

    vt = *(u8 **)(self + 0x10);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1DC))(self + *(s16 *)(vt + 0x1D8)))
        return;
    if (*(s8 *)(self + 0x7B2) != 0)
        return;

    flag = *(u32 *)(self + 0xC) < 1;
    if (!flag) {
        vt = *(u8 **)(self + 0x10);
        if (((s32 (*)(void *, s32))*(u32 *)(vt + 0xC))(self + *(s16 *)(vt + 0x8), *(s32 *)(self + 0x5BC))) {
            u8 *res = (u8 *)func_001599C8__002C5098(self, *(s32 *)(self + 0x5BC));
            u8 *p = *(u8 **)(res + 0x150);
            if (p != 0) {
                if ((*(s32 *)(p + 0x70) >> 29) & 1)
                    flag = 1;
            }
        }
    }

    if (*(s8 *)(self + 0x7C0) == 0) {
        if (*(s8 *)(self + 0x7C3) == 0)
            return;
    }
    if (!flag)
        return;

    other = *(u8 **)(self + 0x5B0);
    state = *(s32 *)(other + 0x18C4);
    if (state == 1)
        goto proceed;
    if (state == 5) {
        if (*(s8 *)(other + 0x1F02) == 0)
            goto proceed;
    }
    if (state == 3) {
        vt = *(u8 **)(other + 0x150);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x244))(other + *(s16 *)(vt + 0x240)) == 0)
            goto proceed;
    }
    state = *(s32 *)(*(u8 **)(self + 0x5B0) + 0x18C4);
    if (state != 4 && state != 2)
        return;

proceed:
    func_002E0894__002C5098(self);
    vt = *(u8 **)(self + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0x1C))(self + *(s16 *)(vt + 0x18));
    local = func_002BA8E4__002C5098(self, 2, 0);
    obj = (u8 *)func_002A3B90__002C5098(func_003C7EA0__002C5098(0x164), self);
    vt = *(u8 **)(obj + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90), self);
    vt = *(u8 **)(obj + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0xB4))(obj + *(s16 *)(vt + 0xB0));
    func_002A400C__002C5098(obj, local, self + 0x410, self + 0x38C, self + 0x334, self + 0x308);
    vt = *(u8 **)(self + 0x10);
    *(s32 *)(self + 0x5D8) = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), obj);

    if (local != 0) {
        void *r;
        u8 *t;
        vt = *(u8 **)(self + 0x10);
        r = ((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        t = (u8 *)func_0040FD8C__002C5098(&local);
        if (*(s32 *)(t + 8) & 0x10000000)
            func_0030AD58__002C5098(t);
        func_00105170__002C5098(r, D_00644A6C__002C5098[0], *(s32 *)(t + 0x30) + 0x30);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002BF79C", func_002C5098);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" s32 func_00105170__002C52D8(void *, f32, void *) __asm__("func_00105170");
extern "C" void *func_001599C8__002C52D8(void *, s32) __asm__("func_001599C8");
extern "C" void func_0020260C__002C52D8(void *, void *, void *, s32) __asm__("func_0020260C");
extern "C" void func_002026B0__002C52D8(void *, void *, void *, s32) __asm__("func_002026B0");
extern "C" void *func_002AE510__002C52D8(void *, void *) __asm__("func_002AE510");
extern "C" s32 func_002BA8E4__002C52D8(void *, s32, s32) __asm__("func_002BA8E4");
extern "C" void func_002E0894__002C52D8(void *) __asm__("func_002E0894");
extern "C" void func_0030AD58__002C52D8(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__002C52D8(s32) __asm__("func_003C7EA0");
extern "C" void func_003F7C5C__002C52D8(void *, void *, s32, f32) __asm__("func_003F7C5C");
extern "C" s32 func_0040FD50__002C52D8(void *) __asm__("func_0040FD50");
extern "C" void *func_0040FD8C__002C52D8(void *) __asm__("func_0040FD8C");
extern "C" s32 func_004326D8__002C52D8(s32, s32) __asm__("func_004326D8");
extern "C" s32 func_00457AB0__002C52D8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void *func_00457CF8__002C52D8(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__002C52D8(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0045801C__002C52D8(void *, void *) __asm__("func_0045801C");

extern "C" u8 *D_00608314__002C52D8 __asm__("D_00608314");
extern "C" s32 D_00608940__002C52D8 __asm__("D_00608940");
extern "C" u8 D_00644A70__002C52D8[] __asm__("D_00644A70");
extern "C" u8 D_00644A98__002C52D8[] __asm__("D_00644A98");

typedef s32 (*CheckFn)(void *);
typedef s32 (*CheckIdFn)(void *, s32);
typedef s32 (*CheckObjectFn)(void *, void *);
typedef void (*ActionFn)(void *);
typedef void (*ObjectFn)(void *, void *);
typedef u8 *(*GetObjectFn)(void *);

extern "C" void func_002C52D8(void *arg0)
{
    u64 frame[8];
    u8 *sp = (u8 *)frame;
    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 *owner;
    u8 *obj;
    u8 *source;
    u8 *entity;
    u8 *matrix;
    u8 *origin;
    u8 *receiver;
    u8 *handle = sp + 0x30;
    s32 state;
    s32 special;
    s32 allowed;
    f32 dx;
    f32 dy;
    f32 dz;

    vt = *(u8 **)(self + 0x10);
    if (((CheckFn)*(u32 *)(vt + 0x1DC))(self + *(s16 *)(vt + 0x1D8)) != 0)
        return;

    if (*(s8 *)(self + 0x7B2) != 0)
        return;

    owner = *(u8 **)(self + 0x5B0);
    state = *(s32 *)(owner + 0x18C4);
    special = (state == 1 || state == 2);

    allowed = (*(s32 *)(self + 0x0C) == 0);
    if (!allowed) {
        vt = *(u8 **)(self + 0x10);
        if (((CheckIdFn)*(u32 *)(vt + 0x0C))(
                self + *(s16 *)(vt + 0x08),
                *(s32 *)(self + 0x5BC)) != 0) {
            entity = (u8 *)func_001599C8__002C52D8(self, *(s32 *)(self + 0x5BC));
            vt = *(u8 **)(entity + 0x150);
            if (vt != 0) {
                if (((*(s32 *)(vt + 0x70) >> 29) & 1) != 0)
                    allowed = 1;
            }
        }
    }

    if (!(*(f32 *)(self + 0x69C) <= 0.0f))
        return;

    if (!allowed)
        return;

    if (*(s8 *)(self + 0x7C1) == 0)
        return;

    if (*(s32 *)(*(u8 **)(D_00608314__002C52D8 + 0x138) + 0x78C) == 0) {
        if (func_004326D8__002C52D8(D_00608940__002C52D8, 0x5A) == 0)
            return;
    }

    owner = *(u8 **)(self + 0x5B0);
    if (*(s32 *)(owner + 0x18C4) == 8)
        return;

    vt = *(u8 **)(owner + 0x150);
    if (((CheckObjectFn)*(u32 *)(vt + 0x244))(
            owner + *(s16 *)(vt + 0x240), owner) != 0)
        return;

    if (*(s8 *)(*(u8 **)(self + 0x5B0) + 0x1F32) != 0)
        return;

    if (*(s8 *)(self + 0x7CF) != 0)
        return;

    vt = *(u8 **)(self + 0x10);
    if (((CheckFn)*(u32 *)(vt + 0x1C4))(self + *(s16 *)(vt + 0x1C0)) == 0)
        return;

    func_002E0894__002C52D8(self);

    vt = *(u8 **)(self + 0x10);
    ((ActionFn)*(u32 *)(vt + 0x1C))(self + *(s16 *)(vt + 0x18));

    if (special) {
        owner = *(u8 **)(self + 0x5B0);
        *(f32 *)(self + 0x69C) = *(f32 *)(self + 0x6A0);
        *(s8 *)(owner + 0x1EE5) = 1;
    } else {
        *(f32 *)(self + 0x69C) = *(f32 *)(self + 0x6A0) + 0.75f;
    }

    obj = (u8 *)func_002AE510__002C52D8(func_003C7EA0__002C52D8(0x70), self);

    vt = *(u8 **)(obj + 0x10);
    ((ObjectFn)*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90), self);

    vt = *(u8 **)(obj + 0x10);
    ((ActionFn)*(u32 *)(vt + 0xB4))(obj + *(s16 *)(vt + 0xB0));

    *(s32 *)(*(u8 **)(self + 0x59C) + 0x128) = 0;
    source = *(u8 **)(self + 0x59C);

    *(s32 *)handle = func_002BA8E4__002C52D8(self, 1, 0);

    if (func_0040FD50__002C52D8(handle) != 0) {
        entity = (u8 *)func_0040FD8C__002C52D8(handle);
        func_0020260C__002C52D8(obj, source, entity, 0);

        if (special) {
            vt = *(u8 **)(self + 0x10);
            receiver = ((GetObjectFn)*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));

            entity = (u8 *)func_0040FD8C__002C52D8(handle);
            if ((*(s32 *)(entity + 0x08) & 0x10000000) != 0)
                func_0030AD58__002C52D8(entity);

            func_00105170__002C52D8(receiver, 2.0f,
                          *(u8 **)(entity + 0x30) + 0x30);
        }
    } else {
        vt = *(u8 **)(self + 0x10);
        entity = ((GetObjectFn)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        if ((*(s32 *)(entity + 0x08) & 0x10000000) != 0)
            func_0030AD58__002C52D8(entity);

        origin = *(u8 **)(entity + 0x30) + 0x30;

        vt = *(u8 **)(self + 0x10);
        entity = ((GetObjectFn)*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        if ((*(s32 *)(entity + 0x08) & 0x10000000) != 0)
            func_0030AD58__002C52D8(entity);

        matrix = *(u8 **)(entity + 0x30);

        dx = *(f32 *)(matrix + 0x20) * 1000.0f;
        dz = *(f32 *)(matrix + 0x28) * 1000.0f;
        dy = *(f32 *)(matrix + 0x24) * 1000.0f;

        *(f32 *)(sp + 0x10) = dx;
        *(f32 *)(sp + 0x18) = dz;
        *(f32 *)(sp + 0x14) = dy;

        *(f32 *)(sp + 0x00) = *(f32 *)(origin + 0x00) + dx;
        *(f32 *)(sp + 0x08) = *(f32 *)(origin + 0x08) + dz;
        *(f32 *)(sp + 0x04) = *(f32 *)(origin + 0x04) + dy;

        func_002026B0__002C52D8(obj, source, sp, 0);
    }

    if (func_0040FD8C__002C52D8(handle) != 0) {
        func_00457AB0__002C52D8(sp, D_00644A70__002C52D8, -1);

        entity = (u8 *)func_0040FD8C__002C52D8(handle);
        func_00457AB0__002C52D8(sp + 0x20, entity + 0x10, -1);
        func_0045801C__002C52D8(sp, *(void **)(sp + 0x20));
        func_00457DD0__002C52D8(sp + 0x20, 2);
        func_00457CF8__002C52D8(sp + 0x20, sp);

        receiver = *(u8 **)(D_00608314__002C52D8 + 0x78);
        *(u8 *)(sp + 0x34) = 0xFF;
        *(u8 *)(sp + 0x37) = 0xFF;
        *(u8 *)(sp + 0x35) = 0xFF;
        *(u8 *)(sp + 0x36) = 0xFF;

        func_003F7C5C__002C52D8(receiver, sp + 0x20, *(s32 *)(sp + 0x34), 2.0f);
        func_00457DD0__002C52D8(sp, 2);
    } else {
        func_00457AB0__002C52D8(sp, D_00644A98__002C52D8, -1);

        receiver = *(u8 **)(D_00608314__002C52D8 + 0x78);
        *(u8 *)(sp + 0x38) = 0xFF;
        *(u8 *)(sp + 0x3B) = 0xFF;
        *(u8 *)(sp + 0x39) = 0xFF;
        *(u8 *)(sp + 0x3A) = 0xFF;

        func_003F7C5C__002C52D8(receiver, sp, *(s32 *)(sp + 0x38), 2.0f);
    }

    vt = *(u8 **)(self + 0x10);
    ((ObjectFn)*(u32 *)(vt + 0x3C))(self + *(s16 *)(vt + 0x38), obj);

    *(s8 *)(self + 0x7B4) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002BF79C", func_002C52D8);
#endif
