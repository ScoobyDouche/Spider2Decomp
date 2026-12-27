#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 947/947 seeds, cover 0.87; arm 24/24 states, cover 0.58 (drafted by LLM) */
extern "C" s32 D_005DED38__001A3F00 __asm__("D_005DED38");
extern "C" u8 *D_005E2710__001A3F00 __asm__("D_005E2710");
extern "C" u8 D_0062BE68__001A3F00[] __asm__("D_0062BE68");
extern "C" u8 D_0062C418__001A3F00[] __asm__("D_0062C418");
extern "C" u8 D_0062C428__001A3F00[] __asm__("D_0062C428");
extern "C" f32 D_0062C438__001A3F00 __asm__("D_0062C438");
extern "C" f32 D_0062C43C__001A3F00 __asm__("D_0062C43C");
extern "C" f32 D_0062C440__001A3F00 __asm__("D_0062C440");
extern "C" f32 D_0062C444__001A3F00 __asm__("D_0062C444");
extern "C" f32 D_006817C8__001A3F00[] __asm__("D_006817C8");
extern "C" f32 D_006818D0__001A3F00[] __asm__("D_006818D0");

extern "C" void func_001395AC__001A3F00(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__001A3F00(s32) __asm__("func_00139810");
extern "C" void func_00139E28__001A3F00(void *, s32) __asm__("func_00139E28");
extern "C" void func_0019A268__001A3F00(void *, void *) __asm__("func_0019A268");
extern "C" void func_001E78FC__001A3F00(void *, s32) __asm__("func_001E78FC");
extern "C" void func_001E9DEC__001A3F00(void *, s32, s32, s32, void *) __asm__("func_001E9DEC");
extern "C" void *func_00307424__001A3F00(void *, void *, s32) __asm__("func_00307424");
extern "C" void *func_0030A308__001A3F00(void) __asm__("func_0030A308");
extern "C" void func_0030B168__001A3F00(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001A3F00(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C0D0__001A3F00(void *, void *) __asm__("func_0030C0D0");
extern "C" s32 func_0030E51C__001A3F00(s32, void (*)(void *, void *), void *, s32) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__001A3F00(void *, s32) __asm__("func_0030F1FC");
extern "C" void *func_00313808__001A3F00(void *, void *, s32) __asm__("func_00313808");
extern "C" void *func_00324558__001A3F00(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__001A3F00(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001A3F00(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001A3F00(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__001A3F00(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__001A3F00(void *) __asm__("func_003C7EF0");
extern "C" void *func_0042FB9C__001A3F00(void *, void *, void *, void *, void *, s32, void *) __asm__("func_0042FB9C");
extern "C" void func_00430BC0__001A3F00(void *, void *) __asm__("func_00430BC0");
extern "C" s32 func_0044A650__001A3F00(void *, void *, void *, f32) __asm__("func_0044A650");
extern "C" s32 func_00457AB0__001A3F00(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001A3F00(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001A3F00(void) __asm__("func_0058E6C8");

extern "C" void func_001A3F00(void *a0, s32 a1, s32 a2, s32 a3, void *a4)
{
    u64 frame[16];
    u8 *sp = (u8 *)frame;
    u8 *self = (u8 *)a0;
    f32 scale = D_0062C438__001A3F00;
    f32 one = D_0062C43C__001A3F00;
    f32 randomValue;
    f32 base;
    f32 range;
    s32 flagsArg;
    s32 handle;
    s32 i;
    u8 *vt;
    u8 *obj;
    u8 *child;
    u8 *root;
    u8 *node;
    u8 *vec;
    u8 *matrix;
    u8 *manager;
    u8 *entity;
    void *memory;
    void *identifier;
    void *parent;

    func_001E9DEC__001A3F00(a0, a1, a2, a3, a4);

    randomValue = (f32)func_0058E6C8__001A3F00();
    range = *(f32 *)(self + 0xDC);
    base = *(f32 *)(self + 0xD8);
    randomValue = randomValue * scale - one;
    *(f32 *)(self + 0xD4) = base + range * randomValue;

    randomValue = (f32)func_0058E6C8__001A3F00();
    range = *(f32 *)(self + 0x164);
    base = *(f32 *)(self + 0x160);
    flagsArg = D_005DED38__001A3F00;

    *(s32 *)(self + 0x138) = 0;
    *(s32 *)(self + 0x190) = 0;
    *(s32 *)(self + 0x144) = 0;
    *(s32 *)(self + 0x150) = 0;
    *(s32 *)(self + 0x184) = 0;
    *(s32 *)(self + 0x194) = 0;
    *(s32 *)(self + 0x188) = 0;
    *(s32 *)(self + 0x18C) = 0;

    obj = *(u8 **)(self + 0x100);
    randomValue = randomValue * scale - one;
    *(f32 *)(self + 0x15C) = base + range * randomValue;

    *(u32 *)(obj + 0x50) |= 0x800;
    obj = *(u8 **)(self + 0x100);
    *(u32 *)(obj + 0x50) |= 0x4000;
    obj = *(u8 **)(self + 0x100);
    *(u32 *)(obj + 0x50) &= 0xFFFFFFFB;
    obj = *(u8 **)(self + 0x100);
    *(u32 *)(obj + 0x50) &= 0xFFFFFFDF;
    func_001E78FC__001A3F00(*(u8 **)(self + 0x100), flagsArg);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    child = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));
    *(u8 *)(child + 0x155) = 1;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    handle = func_0030F1FC__001A3F00(obj, 1);
    handle = func_0030E51C__001A3F00(handle, func_0019A268__001A3F00, self, 0);

    *(u8 *)(self + 0x1E8) = 0;
    *(s32 *)(self + 0x198) = handle;
    *(u8 *)(self + 0x1E9) = 0;
    *(s32 *)(self + 0x110) = 0;
    *(s32 *)(self + 0x174) = 0;
    *(s32 *)(self + 0x168) = 0;
    *(s32 *)(self + 0x16C) = 0;

    memory = func_003C7EA0__001A3F00(0x1A0);
    identifier = func_0030A308__001A3F00();
    root = (u8 *)func_00307424__001A3F00(memory, identifier, 0);
    func_00430BC0__001A3F00(D_005E2710__001A3F00 + 0xA8, root);

    vt = *(u8 **)(root + 0x00);
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
        root + *(s16 *)(vt + 0x78), 0, 0);
    *(u8 *)(root + 0xF6) = 1;
    func_0030C0D0__001A3F00(root, 0);
    *(s32 *)(self + 0x16C) = *(s32 *)(root + 0x38);

    vt = *(u8 **)(root + 0x00);
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(
        root + *(s16 *)(vt + 0x3E0), 0, 1);

    memory = func_003C7EA0__001A3F00(0xD0);
    identifier = func_0030A308__001A3F00();
    node = (u8 *)func_00313808__001A3F00(memory, identifier, 0);
    func_00430BC0__001A3F00(D_005E2710__001A3F00 + 0xA8, node);

    vt = *(u8 **)(node + 0x00);
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(
        node + *(s16 *)(vt + 0x78), 0, 0);

    vt = *(u8 **)(node + 0x00);
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(
        node + *(s16 *)(vt + 0x3E0), 0, 1);
    func_0030C0D0__001A3F00(node, root);

    *(s32 *)(sp + 0x40) = 0;
    *(s32 *)(sp + 0x44) = 0;
    *(f32 *)(sp + 0x48) = D_0062C440__001A3F00;
    *(f32 *)(sp + 0x50) = D_0062C444__001A3F00;
    *(s32 *)(sp + 0x54) = 0;
    *(s32 *)(sp + 0x58) = 0;
    func_0044A650__001A3F00(sp, sp + 0x40, sp + 0x50, one);

    matrix = *(u8 **)(node + 0x0C);
    for (i = 0; i < 0x40; i += 4) {
        *(f32 *)(matrix + i) = *(f32 *)(sp + i);
    }

    func_0030B168__001A3F00(node, 0);
    func_0030B1E4__001A3F00(node);
    vt = *(u8 **)(node + 0x00);
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(
        node + *(s16 *)(vt + 0x58));
    *(s32 *)(self + 0x168) = *(s32 *)(node + 0x38);

    vec = (u8 *)func_003C7EA0__001A3F00(0x50);
    *(s32 *)(vec + 0x00) = 0;
    *(s32 *)(vec + 0x30) = 5;
    *(s32 *)(vec + 0x38) = 3;
    *(u8 *)(vec + 0x3E) = 1;
    *(s32 *)(vec + 0x04) = 0;
    *(s32 *)(vec + 0x0C) = 0;
    *(s32 *)(vec + 0x10) = 0;
    *(s32 *)(vec + 0x14) = 0;
    *(s32 *)(vec + 0x1C) = 0;
    *(s32 *)(vec + 0x20) = 0;
    *(s32 *)(vec + 0x24) = 0;
    *(s32 *)(vec + 0x2C) = 0;
    *(u8 *)(vec + 0x3C) = 1;
    *(u8 *)(vec + 0x3D) = 1;
    *(u8 **)(self + 0x178) = vec;

    {
        u8 *first = *(u8 **)(vec + 0x00);
        u8 *last = *(u8 **)(vec + 0x04);
        u8 *cursor = first;
        while (cursor != last) {
            cursor += 0x0C;
        }
        *(u8 **)(vec + 0x04) = first;

        first = *(u8 **)(vec + 0x20);
        last = *(u8 **)(vec + 0x24);
        cursor = first;
        while (cursor != last) {
            cursor += 0x0C;
        }
        *(u8 **)(vec + 0x24) = first;
    }

    *(u8 *)(vec + 0x3D) = 1;
    func_00139E28__001A3F00(vec, 3);

    for (i = 0; i < 3; ++i) {
        u8 *finish;
        u8 *limit;

        vec = *(u8 **)(self + 0x178);
        finish = *(u8 **)(vec + 0x04);
        limit = *(u8 **)(vec + 0x0C);

        if (finish != limit) {
            if (finish != 0) {
                *(f32 *)(finish + 0x00) = D_006817C8__001A3F00[0];
                *(f32 *)(finish + 0x04) = D_006817C8__001A3F00[1];
                *(f32 *)(finish + 0x08) = D_006817C8__001A3F00[2];
            }
            *(u32 *)(vec + 0x04) = *(u32 *)(vec + 0x04) + 0x0C;
        } else {
            u8 *sizes = sp + 0x60 + i * 8;
            u8 *first = *(u8 **)(vec + 0x00);
            u8 *newFirst = 0;
            u8 *src;
            u8 *dst;
            u8 *oldFirst;
            u8 *oldFinish;
            u8 *oldLimit;
            u8 *cursor;
            s32 count;
            u32 capacity;
            u32 bytes;
            u32 copies;

            *(s32 *)(sizes + 0x04) = 1;
            count = (s32)(((u32)finish - (u32)first) * 0xAAAAAAABU) >> 2;
            *(s32 *)(sizes + 0x00) = count;

            if (count != 0) {
                capacity = (u32)count + *(u32 *)(sizes + 0x00);
            } else {
                capacity = (u32)count + *(u32 *)(sizes + 0x04);
            }

            if (capacity != 0) {
                bytes = capacity * 12U;
                if (bytes < 0x81U) {
                    newFirst = (u8 *)func_00139810__001A3F00((s32)bytes);
                } else {
                    newFirst = (u8 *)func_003C7EA0__001A3F00((s32)bytes);
                }
            }

            src = *(u8 **)(vec + 0x00);
            dst = newFirst;
            while (src != finish) {
                if (dst != 0) {
                    *(f32 *)(dst + 0x00) = *(f32 *)(src + 0x00);
                    *(f32 *)(dst + 0x04) = *(f32 *)(src + 0x04);
                    *(f32 *)(dst + 0x08) = *(f32 *)(src + 0x08);
                }
                src = (u8 *)((u32)src + 0x0C);
                dst = (u8 *)((u32)dst + 0x0C);
            }

            copies = *(u32 *)(sizes + 0x04);
            while (copies != 0) {
                if (dst != 0) {
                    *(f32 *)(dst + 0x00) = D_006817C8__001A3F00[0];
                    *(f32 *)(dst + 0x04) = D_006817C8__001A3F00[1];
                    *(f32 *)(dst + 0x08) = D_006817C8__001A3F00[2];
                }
                dst = (u8 *)((u32)dst + 0x0C);
                --copies;
            }

            oldFirst = *(u8 **)(vec + 0x00);
            oldFinish = *(u8 **)(vec + 0x04);
            oldLimit = *(u8 **)(vec + 0x0C);
            cursor = oldFirst;
            while (cursor != oldFinish) {
                cursor += 0x0C;
            }

            count = (s32)(((u32)oldLimit - (u32)oldFirst) * 0xAAAAAAABU) >> 2;
            if (oldFirst != 0) {
                bytes = (u32)count * 12U;
                if (bytes < 0x81U) {
                    func_001395AC__001A3F00(oldFirst, (s32)bytes);
                } else {
                    func_003C7EF0__001A3F00(oldFirst);
                }
            }

            *(u8 **)(vec + 0x00) = newFirst;
            *(u8 **)(vec + 0x04) = dst;
            *(u32 *)(vec + 0x0C) = (u32)newFirst + capacity * 12U;
        }

        *(u8 *)(vec + 0x3E) = 1;
        *(u8 *)(vec + 0x3D) = 1;
    }

    identifier = func_0030A308__001A3F00();
    func_003B239C__001A3F00(sp);
    if (identifier != sp) {
        func_003B23C4__001A3F00(sp, identifier);
    }

    manager = D_005E2710__001A3F00 + 0xA8;
    func_00457AB0__001A3F00(sp + 0x20, D_0062C418__001A3F00, -1);
    func_00457AB0__001A3F00(sp + 0x30, D_0062C428__001A3F00, -1);
    entity = (u8 *)func_0042FB9C__001A3F00(
        manager, sp + 0x20, sp, D_006818D0__001A3F00, sp + 0x30, 0x81, 0);
    func_00457DD0__001A3F00(sp + 0x30, 2);
    func_00457DD0__001A3F00(sp + 0x20, 2);

    matrix = *(u8 **)(entity + 0x0C);
    for (i = 0; i < 0x40; i += 4) {
        *(f32 *)(matrix + i) = *(f32 *)((u8 *)D_006818D0__001A3F00 + i);
    }

    func_0030B168__001A3F00(entity, 0);
    func_0030B1E4__001A3F00(entity);
    vt = *(u8 **)(entity + 0x00);
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(
        entity + *(s16 *)(vt + 0x58));

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    func_003B239C__001A3F00(sp);
    func_003B2608__001A3F00(sp, D_0062BE68__001A3F00, 0x2C);
    parent = func_00324558__001A3F00(obj, sp, 1);
    func_0030C0D0__001A3F00(entity, parent);

    handle = *(s32 *)(entity + 0x38);
    obj = *(u8 **)(self + 0x100);
    *(s32 *)(self + 0x1E4) = handle;
    *(s32 *)(self + 0x1E0) = 0;
    *(u32 *)(obj + 0x50) |= 0x80000;
    obj = *(u8 **)(self + 0x100);
    *(u32 *)(obj + 0x50) |= 0x40000000;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A3F00", func_001A3F00);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_002B0E08 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_002B0E08__001A4BC8(void *, s32, s32) __asm__("func_002B0E08");
extern "C" M2C_UNK D_0062C4A8__001A4BC8 __asm__("D_0062C4A8");

extern "C" void *func_001A4BC8(void *arg0, s32 arg1, s32 arg2) {
    func_002B0E08__001A4BC8(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, f32 *, 0x114) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x110) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x10C) = 3.1415927f;
    M2C_FIELD(arg0, s32 *, 0x11C) = 5;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C4A8__001A4BC8;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A3F00", func_001A4BC8);
#endif

extern "C" M2C_UNK func_002B0F64__001A4C40(void *, s32) __asm__("func_002B0F64");
extern "C" M2C_UNK D_0062C4A8__001A4C40 __asm__("D_0062C4A8");

extern "C" void func_001A4C40(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C4A8__001A4C40;
    func_002B0F64__001A4C40(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001A3F00", D_0062C458);
