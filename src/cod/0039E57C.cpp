#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 113/113 seeds, cover 0.97; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" u8 *func_00108BBC__0039E57C(void *, void *) __asm__("func_00108BBC");
extern "C" void func_001395AC__0039E57C(void *, s32) __asm__("func_001395AC");
extern "C" u8 *func_00139810__0039E57C(s32) __asm__("func_00139810");
extern "C" s32 func_002F8A14__0039E57C(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_002FFD34__0039E57C(void *, f32) __asm__("func_002FFD34");
extern "C" s32 *func_00302924__0039E57C(void *, void *) __asm__("func_00302924");
extern "C" void func_0030AD58__0039E57C(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__0039E57C(void *) __asm__("func_003108AC");
extern "C" s32 func_00311DF0__0039E57C(s32, void *, s32, f32) __asm__("func_00311DF0");
extern "C" void func_0033822C__0039E57C(void *, s32, void *, void *, void *, void *, void *, void *, s32, s32) __asm__("func_0033822C");
extern "C" void func_0033A688__0039E57C(void *, void *, void *, f32) __asm__("func_0033A688");
extern "C" void func_0033D5B8__0039E57C(void *) __asm__("func_0033D5B8");
extern "C" u8 *func_0039C4EC__0039E57C(void *) __asm__("func_0039C4EC");
extern "C" s32 func_0039D0E0__0039E57C(void *, void *, s32) __asm__("func_0039D0E0");
extern "C" void func_0039D4B8__0039E57C(void *, s32, void *, void *, s32, void *, void *) __asm__("func_0039D4B8");
extern "C" void func_003B239C__0039E57C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0039E57C(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_003C7EA0__0039E57C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0039E57C(void *, s32) __asm__("func_003C7EF0");
extern "C" u8 *func_0041005C__0039E57C(void *) __asm__("func_0041005C");
extern "C" void func_0043D51C__0039E57C(s32, void *, s32, s32) __asm__("func_0043D51C");
extern "C" u8 *func_0058BAD8__0039E57C(void *, void *, s32) __asm__("func_0058BAD8");
extern "C" u8 *D_005E1AC4__0039E57C __asm__("D_005E1AC4");
extern "C" u8 *D_005E2710__0039E57C __asm__("D_005E2710");
extern "C" u8 D_00659BD8__0039E57C[] __asm__("D_00659BD8");
extern "C" u8 D_0065A3A0__0039E57C[] __asm__("D_0065A3A0");
extern "C" u8 D_0065A3B0__0039E57C[] __asm__("D_0065A3B0");
extern "C" u8 D_00685C30__0039E57C[] __asm__("D_00685C30");

extern "C" void func_0039E57C(u8 *self, s32 arg1, u8 *target)
{
    u64 storage[26];
    u8 *sp = (u8 *)storage;
    f32 *pos = (f32 *)(sp + 0x10);
    f32 *dir = (f32 *)(sp + 0x20);
    f32 *norm = (f32 *)(sp + 0x50);
    f32 *temp = (f32 *)(sp + 0x60);
    u8 *state;
    u8 *vt;
    u8 *first_vt;
    u8 *matrix;
    u8 *position;
    u8 *forward;
    u8 *obj;
    u8 *other;
    f32 len2;
    f32 inv;

    *(s32 *)(sp + 0xAC) = arg1;
    *(u8 **)(sp + 0xB0) = target;

    if (*(s8 *)(self + 0xDA) != 0)
        return;

    state = func_0041005C__0039E57C(self + 0xE0);
    *(s8 *)(self + 0xDA) = 1;

    if (*(s32 *)(self + 8) & 0x10000000)
        func_0030AD58__0039E57C(self);

    matrix = *(u8 **)(self + 0x30);
    first_vt = *(u8 **)self;
    pos[0] = *(f32 *)(matrix + 0x30);
    pos[1] = *(f32 *)(matrix + 0x34);
    pos[2] = *(f32 *)(matrix + 0x38);

    ((void (*)(void *, s32, void *))*(u32 *)(first_vt + 0x2AC))(
        self + *(s16 *)(first_vt + 0x2A8), 0x2B, first_vt);

    if (state != 0) {
        if (*(u8 **)(state + 0x394) == self)
            *(u8 **)(state + 0x394) = 0;

        dir[1] = pos[1];
        dir[2] = pos[2];
        dir[0] = pos[0];
        *(f32 *)(state + 0x388) = dir[0];
        *(f32 *)(state + 0x38C) = dir[1];
        *(f32 *)(state + 0x390) = dir[2];
        *(u8 **)(state + 0x398) = self;

        vt = *(u8 **)state;
        ((void (*)(void *, s32))*(u32 *)(vt + 0x2AC))(
            state + *(s16 *)(vt + 0x2A8), 0x2E);

        if (*(s32 *)(self + 8) & 0x10000000)
            func_0030AD58__0039E57C(self);

        position = *(u8 **)(self + 0x30) + 0x30;

        if (*(s32 *)(self + 8) & 0x10000000)
            func_0030AD58__0039E57C(self);

        forward = *(u8 **)(self + 0x30) + 0x20;
        func_0033822C__0039E57C(state + 0x158, 0, position, forward,
                      state, target, 0, D_00685C30__0039E57C, 1, 1);

        *(u8 **)(sp + 0xC4) = sp + 0x20;

        if (*(s32 *)(state + 0x128) != 0) {
            u8 *node;
            u8 *head;
            u8 *prev;
            u8 *it;
            u8 *end;
            u8 *ent;
            u8 *next;
            u8 *begin;
            u8 *finish;
            u8 *capacity;
            u8 *cursor;
            f32 radius;

            *(u8 **)(sp + 0x24) = 0;
            node = func_00139810__0039E57C(12);
            *(u8 **)node = node;
            *(u8 **)(node + 4) = node;
            *(u8 **)(sp + 0x24) = node;
            func_0033D5B8__0039E57C(sp + 0x20);

            *(u8 **)(sp + 0x30) = 0;
            *(u8 **)(sp + 0x34) = 0;
            *(u8 **)(sp + 0x3C) = 0;
            *(u8 **)(sp + 0x34) = *(u8 **)(sp + 0x30);

            if (target != 0) {
                vt = *(u8 **)target;
                if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))(
                        target + *(s16 *)(vt + 0x218)) != 0 &&
                    func_0039D0E0__0039E57C(state, target,
                                  *(s8 *)(self + 0xDF) != 0) != 0) {
                    *(u8 **)(sp + 0x70) = *(u8 **)(sp + 0x24);
                    node = func_00139810__0039E57C(12);
                    if ((u32)node + 8 != 0)
                        *(u8 **)(node + 8) = target;
                    head = *(u8 **)(sp + 0x70);
                    prev = *(u8 **)(head + 4);
                    *(u8 **)node = head;
                    *(u8 **)(node + 4) = prev;
                    *(u8 **)prev = node;
                    *(u8 **)(head + 4) = node;
                    *(u8 **)(sp + 0x60) = node;
                }
            }

            radius = *(f32 *)(state + 0x130);
            if (0.0f < radius) {
                s32 mask = 0x8C4;
                s32 region;

                if ((*(s32 *)(state + 0x11C) & 0x800) == 0)
                    mask = 0x884;

                if (*(s32 *)(self + 8) & 0x10000000)
                    func_0030AD58__0039E57C(self);

                position = *(u8 **)(self + 0x30) + 0x30;
                region = func_003108AC__0039E57C(self);

                if (func_00311DF0__0039E57C(mask, position, region, radius) > 0) {
                    u8 *list = D_005E1AC4__0039E57C;
                    head = *(u8 **)(list + 4);
                    it = *(u8 **)head;
                    *(u8 **)(sp + 0x50) = it;
                    end = *(u8 **)(list + 4);
                    *(u8 **)(sp + 0x50) = end;

                    if (it != end) {
                        *(u8 **)(sp + 0xB4) = sp + 0xA4;
                        *(u8 **)(sp + 0xB8) = sp + 0xA8;
                    }

                    while (it != end) {
                        next = *(u8 **)it;
                        ent = *(u8 **)(it + 8);
                        it = next;

                        if (ent == self || ent == target)
                            continue;

                        vt = *(u8 **)ent;
                        if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))(
                                ent + *(s16 *)(vt + 0x218)) != 0) {
                            vt = *(u8 **)ent;
                            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(
                                ent + *(s16 *)(vt + 0x220));
                            if (*(s32 *)(obj + 0x178) <= 0)
                                continue;
                        }

                        vt = *(u8 **)ent;
                        if (((s32 (*)(void *))*(u32 *)(vt + 0x1C4))(
                                ent + *(s16 *)(vt + 0x1C0)) != 0) {
                            if (*(s8 *)(ent + 0xDA) != 0)
                                continue;

                            if (func_0041005C__0039E57C(ent + 0xE0) != 0) {
                                obj = func_0041005C__0039E57C(ent + 0xE0);
                                if ((*(s32 *)(obj + 0x11C) & 0x01000000) == 0)
                                    continue;
                            }

                            *(u8 **)(sp + 0xA0) = ent;
                            finish = *(u8 **)(sp + 0x34);
                            capacity = *(u8 **)(sp + 0x3C);

                            if (finish != capacity) {
                                if (finish != 0)
                                    *(u8 **)finish = ent;
                                *(u8 **)(sp + 0x34) =
                                    *(u8 **)(sp + 0x34) + 4;
                            } else {
                                s32 count;
                                s32 total;
                                u32 bytes;
                                u32 old_bytes;
                                u8 *buffer;
                                u8 *dst;
                                s32 copies;
                                s32 *increment;

                                begin = *(u8 **)(sp + 0x30);
                                *(s32 *)(sp + 0xA8) = 1;
                                count = (s32)((u32)finish - (u32)begin) >> 2;
                                *(s32 *)(sp + 0xA4) = count;
                                increment = *(s32 **)(sp + 0xB8);
                                if (count != 0)
                                    increment = *(s32 **)(sp + 0xB4);
                                total = count + *increment;
                                bytes = (u32)total << 2;

                                if (total == 0) {
                                    buffer = 0;
                                    bytes = 0;
                                } else if (bytes < 0x81) {
                                    buffer = func_00139810__0039E57C(bytes);
                                } else {
                                    buffer = func_003C7EA0__0039E57C(bytes);
                                }

                                begin = *(u8 **)(sp + 0x30);
                                if (finish != begin) {
                                    s32 size = (s32)((u32)finish - (u32)begin);
                                    dst = func_0058BAD8__0039E57C(buffer, begin, size) + size;
                                } else {
                                    dst = buffer;
                                }

                                copies = *(s32 *)(sp + 0xA8);
                                while (copies != 0) {
                                    *(u8 **)dst = *(u8 **)(sp + 0xA0);
                                    --copies;
                                    dst += 4;
                                }

                                capacity = *(u8 **)(sp + 0x3C);
                                begin = *(u8 **)(sp + 0x30);
                                if (begin != 0) {
                                    old_bytes = ((u32)capacity - (u32)begin) & ~3U;
                                    if (old_bytes < 0x81)
                                        func_001395AC__0039E57C(begin, old_bytes);
                                    else
                                        func_003C7EF0__0039E57C(begin, old_bytes);
                                }

                                *(u8 **)(sp + 0x30) = buffer;
                                *(u8 **)(sp + 0x34) = dst;
                                *(u8 **)(sp + 0x3C) = buffer + bytes;
                            }
                        } else {
                            vt = *(u8 **)ent;
                            if (((s32 (*)(void *))*(u32 *)(vt + 0x8C))(
                                    ent + *(s16 *)(vt + 0x88)) == 0x11) {
                                vt = *(u8 **)ent;
                                ((void (*)(void *, void *))*(u32 *)(vt + 0x544))(
                                    ent + *(s16 *)(vt + 0x540), ent);
                            } else {
                                vt = *(u8 **)ent;
                                if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))(
                                        ent + *(s16 *)(vt + 0x218)) == 0)
                                    continue;

                                if (func_0039D0E0__0039E57C(state, ent,
                                                  *(s8 *)(self + 0xDF) != 0) == 0)
                                    continue;

                                *(u8 **)(sp + 0x60) = *(u8 **)(sp + 0x24);
                                node = func_00139810__0039E57C(12);
                                if ((u32)node + 8 != 0)
                                    *(u8 **)(node + 8) = ent;
                                head = *(u8 **)(sp + 0x60);
                                prev = *(u8 **)(head + 4);
                                *(u8 **)node = head;
                                *(u8 **)(node + 4) = prev;
                                *(u8 **)prev = node;
                                *(u8 **)(head + 4) = node;
                                *(u8 **)(sp + 0x50) = node;
                            }
                        }
                    }
                }
            }

            head = *(u8 **)(sp + 0x24);
            it = *(u8 **)head;
            *(u8 **)(sp + 0xBC) = head;
            *(u8 **)(sp + 0x60) = head;

            if (it != head)
                *(u8 **)(sp + 0xC0) = sp + 0x60;

            while (it != *(u8 **)(sp + 0xBC)) {
                s32 flags = *(s32 *)(state + 0x11C);
                s32 damage;
                u8 *owner;
                u8 *iface;
                u8 *result;
                f32 x;
                f32 y;
                f32 z;

                ent = *(u8 **)(it + 8);

                if ((flags & 0x4000) != 0 &&
                    (flags & 0x40000000) == 0) {
                    f32 length;

                    vt = *(u8 **)self;
                    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                        self + *(s16 *)(vt + 0x230));
                    func_00302924__0039E57C(sp + 0x60, obj);

                    x = temp[0];
                    y = temp[1];
                    z = temp[2];
                    len2 = x * x + y * y + z * z;
                    norm[0] = x;
                    norm[1] = y;
                    length = EE_SQRT(len2);
                    norm[2] = z;

                    if (length < 9.999999747e-05f) {
                        if (*(s32 *)(self + 8) & 0x10000000)
                            func_0030AD58__0039E57C(self);

                        matrix = *(u8 **)(self + 0x30);
                        norm[0] = *(f32 *)(matrix + 0x20);
                        norm[1] = *(f32 *)(matrix + 0x24);
                        norm[2] = *(f32 *)(matrix + 0x28);
                        length = EE_SQRT(norm[0] * norm[0] +
                                         norm[1] * norm[1] +
                                         norm[2] * norm[2]);
                    }

                    inv = EE_DIV(1.0f, length);
                    x = norm[0] * inv;
                    y = norm[1] * inv;
                    z = norm[2] * inv;
                    norm[0] = x;
                    norm[2] = z;
                    norm[1] = y;
                } else {
                    if (*(s32 *)(ent + 8) & 0x10000000)
                        func_0030AD58__0039E57C(ent);

                    matrix = *(u8 **)(ent + 0x30);
                    x = *(f32 *)(matrix + 0x30) - pos[0];
                    y = *(f32 *)(matrix + 0x34) - pos[1];
                    z = *(f32 *)(matrix + 0x38) - pos[2];

                    temp[1] = y;
                    temp[2] = z;
                    len2 = x * x + y * y + z * z;
                    temp[0] = x;
                    norm[0] = x;
                    norm[1] = y;
                    norm[2] = z;

                    if (9.99999944e-11f < len2) {
                        inv = EE_DIV(1.0f, EE_SQRT(len2));
                        norm[2] = z * inv;
                        norm[0] = x * inv;
                        norm[1] = y * inv;
                    }
                }

                if (ent == target) {
                    damage = (s32)((f32)*(s32 *)(state + 0x128) *
                                   *(f32 *)(state + 0x12C));
                } else {
                    damage = *(s32 *)(state + 0x128);
                }

                vt = *(u8 **)ent;
                if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                        ent + *(s16 *)(vt + 0x228)) != 0 &&
                    0.0f < *(f32 *)(state + 0x13C)) {
                    vt = *(u8 **)ent;
                    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                        ent + *(s16 *)(vt + 0x230));
                    func_002FFD34__0039E57C(obj, 0.5f);
                }

                if (*(s32 *)(state + 0x11C) & 0x40000000) {
                    f32 strength = 0.0f;
                    f32 value = *(f32 *)(state + 0x13C);
                    if (0.0f < value)
                        strength = value;

                    vt = *(u8 **)ent;
                    iface = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(
                        ent + *(s16 *)(vt + 0x220));
                    func_003B2608__0039E57C(sp + 0x80, D_00659BD8__0039E57C, 1);

                    temp[0] = strength * norm[0];
                    temp[1] = strength * norm[1];
                    temp[2] = strength * norm[2];

                    func_002F8A14__0039E57C(iface, state, damage, 6, pos, norm,
                                  0, sp + 0x80, sp + 0x60);
                } else {
                    vt = *(u8 **)ent;
                    iface = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(
                        ent + *(s16 *)(vt + 0x220));
                    func_003B2608__0039E57C(sp + 0x60, D_00659BD8__0039E57C, 1);
                    func_002F8A14__0039E57C(iface, state, damage, 2, pos, norm,
                                  0, sp + 0x60, D_00685C30__0039E57C);
                    func_0033A688__0039E57C(ent, pos, norm, *(f32 *)(state + 0x13C));
                }

                owner = *(u8 **)(state + 0x118);
                if (owner == *(u8 **)(D_005E2710__0039E57C + 0x1C8)) {
                    vt = *(u8 **)owner;
                    obj = ((u8 *(*)(void *, void *))*(u32 *)(vt + 0x214))(
                        owner + *(s16 *)(vt + 0x210), owner);
                    func_003B239C__0039E57C(sp + 0x60);
                    func_003B2608__0039E57C(sp + 0x60, D_0065A3A0__0039E57C, 0x2F);
                    result = func_00108BBC__0039E57C(obj, sp + 0x60);
                    func_0043D51C__0039E57C(*(s32 *)(result + 0x6E8), D_0065A3B0__0039E57C, 1, 0);
                }

                it = *(u8 **)it;
            }

            cursor = *(u8 **)(sp + 0x30);
            finish = *(u8 **)(sp + 0x34);

            while (cursor != finish) {
                ent = *(u8 **)cursor;

                if (*(s8 *)(ent + 0xDA) == 0) {
                    if (func_0041005C__0039E57C(ent + 0xE0) == 0 ||
                        (*(s32 *)(func_0041005C__0039E57C(ent + 0xE0) + 0x11C) &
                         0x01000000) != 0) {
                        vt = *(u8 **)ent;
                        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x55C))(
                            ent + *(s16 *)(vt + 0x558), 5, 0);
                    }
                }

                cursor += 4;
            }

            begin = *(u8 **)(sp + 0x30);
            capacity = *(u8 **)(sp + 0x3C);

            if (begin != 0) {
                u32 bytes = ((u32)capacity - (u32)begin) & ~3U;
                if (bytes < 0x81)
                    func_001395AC__0039E57C(begin, bytes);
                else
                    func_003C7EF0__0039E57C(begin, bytes);
            }

            func_0033D5B8__0039E57C(sp + 0x20);
            head = *(u8 **)(sp + 0x24);
            if (head != 0)
                func_001395AC__0039E57C(head, 12);
        }

        other = func_0039C4EC__0039E57C(state);
        if (other != 0) {
            vt = *(u8 **)other;
            ((void (*)(void *, void *))*(u32 *)(vt + 0x55C))(
                other + *(s16 *)(vt + 0x558), other);
        }

        if ((*(s32 *)(state + 0x11C) & 0x4000) == 0 &&
            ((s32 (*)(void *))*(u32 *)(*(u8 **)self + 0x22C))(
                self + *(s16 *)(*(u8 **)self + 0x228)) != 0) {
            vt = *(u8 **)self;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                self + *(s16 *)(vt + 0x230));
            func_00302924__0039E57C(sp + 0x30, obj);
            dir[0] = *(f32 *)(sp + 0x30);
            dir[1] = *(f32 *)(sp + 0x34);
            dir[2] = *(f32 *)(sp + 0x38);
        } else {
            if (*(s32 *)(self + 8) & 0x10000000)
                func_0030AD58__0039E57C(self);

            matrix = *(u8 **)(self + 0x30);
            dir[0] = *(f32 *)(matrix + 0x20);
            dir[1] = *(f32 *)(matrix + 0x24);
            dir[2] = *(f32 *)(matrix + 0x28);
        }

        vt = *(u8 **)self;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                self + *(s16 *)(vt + 0x228)) != 0 &&
            (*(s32 *)(state + 0x11C) & 0x4000) == 0) {
            len2 = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];

            if (len2 < 0.001000000047f) {
                if (*(s32 *)(self + 8) & 0x10000000)
                    func_0030AD58__0039E57C(self);

                matrix = *(u8 **)(self + 0x30);
                dir[0] = *(f32 *)(matrix + 0x20);
                dir[1] = *(f32 *)(matrix + 0x24);
                dir[2] = *(f32 *)(matrix + 0x28);
            }
        }

        len2 = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];

        if (9.99999944e-11f < len2) {
            inv = EE_DIV(1.0f, EE_SQRT(len2));
            dir[2] *= inv;
            dir[0] *= inv;
            dir[1] *= inv;
        }

        if (*(s32 *)(state + 0x11C) & 0x4000) {
            u8 *data;
            vt = *(u8 **)self;
            obj = ((u8 *(*)(void *, s32))*(u32 *)(vt + 0x234))(
                self + *(s16 *)(vt + 0x230), arg1);
            data = *(u8 **)(obj + 0xD0);
            func_0039D4B8__0039E57C(state, arg1, pos, dir,
                          *(s32 *)(data + 0x2C), data + 0x20, dir);
        } else {
            func_0039D4B8__0039E57C(state, arg1, pos, dir, 0,
                          D_00685C30__0039E57C, D_00685C30__0039E57C);
        }
    }

    vt = *(u8 **)self;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x554))(
        self + *(s16 *)(vt + 0x550), 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039E57C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
/* m2c --context */
extern "C" void func_0030AD58__0039F250(void *) __asm__("func_0030AD58");
extern "C" void func_003B0E2C__0039F250(void *, s32, f32, f32, f32) __asm__("func_003B0E2C");
extern "C" s32 func_0041005C__0039F250(void *) __asm__("func_0041005C");
extern "C" s32 func_00439C14__0039F250(...) __asm__("func_00439C14");
extern "C" s32 func_003108AC__0039F250(void *) __asm__("func_003108AC");

extern "C" void func_0039F250(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    s32 temp_3_2;
    void *temp_16;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    temp_2 = func_0041005C__0039F250(arg0 + 0xE0);
    if (M2C_FIELD(temp_2, s32 *, 0x11C) & 0x4000) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        temp_20 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x234)(arg0 + M2C_FIELD(temp_3, s16 *, 0x230)), void **, 0xD0);
        temp_3_2 = M2C_FIELD(temp_20, s32 *, 0x14);
        if (temp_3_2 & 1) {
            if (M2C_FIELD(temp_2, s8 *, 0x418) != 0) {
                func_003B0E2C__0039F250(temp_20, arg1, fparg0, fparg1, fparg2);
                return;
            }
            M2C_FIELD(temp_20, s32 *, 0x14) = (s32) ((temp_3_2 & ~1) | 2);
            goto block_5;
        }
block_5:
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__0039F250(arg0);
        }
        temp_18 = M2C_FIELD(arg0, void **, 0x30);
        temp_19 = temp_18 + 0x30;
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__0039F250(arg0);
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x20;
        temp_f5 = M2C_FIELD(temp_2_2, f32 *, 0x20) * 100.0f;
        temp_f3 = M2C_FIELD(temp_2_3, f32 *, 8) * 100.0f;
        temp_f4 = M2C_FIELD(temp_2_3, f32 *, 4) * 100.0f;
        spv20.x = temp_f5;
        spv20.y = temp_f4;
        spv20.z = temp_f3;
        spv10.x = M2C_FIELD(temp_18, f32 *, 0x30) + temp_f5;
        spv10.y = M2C_FIELD(temp_19, f32 *, 4) + temp_f4;
        spv10.z = M2C_FIELD(temp_19, f32 *, 8) + temp_f3;
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__0039F250(arg0);
        }
        temp_16 = M2C_FIELD(arg0, void **, 0x30) + 0x30;
        if (func_00439C14__0039F250(temp_16, &spv10.x, func_003108AC__0039F250(arg0), (void *)5, &spv20.x, &spv30.x, NULL, NULL, 0) != 0) {
            temp_f1 = spv30.x * 10.0f;
            temp_f2 = spv30.y * 10.0f;
            temp_f4_2 = spv30.z * 10.0f;
            temp_f3_2 = spv20.x - temp_f1;
            temp_f5_2 = spv20.y - temp_f2;
            spv50.x = temp_f1;
            temp_f0 = spv20.z - temp_f4_2;
            spv50.y = temp_f2;
            spv50.z = temp_f4_2;
            spv10.x = temp_f3_2;
            spv40.x = temp_f3_2;
            spv40.y = temp_f5_2;
            spv40.z = temp_f0;
            M2C_FIELD(&spv10.x, f32 *, 4) = temp_f5_2;
            M2C_FIELD(&spv10.x, f32 *, 8) = temp_f0;
        }
        temp_2_4 = temp_20 + 0x20;
        M2C_FIELD(temp_20, f32 *, 0x20) = spv10.x;
        M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(&spv10.x, f32 *, 4);
        M2C_FIELD(temp_2_4, f32 *, 8) = (f32) M2C_FIELD(&spv10.x, f32 *, 8);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039F250);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 129/129 seeds, cover 0.96 */
extern "C" M2C_UNK func_0030AD58__0039F49C(void *) __asm__("func_0030AD58");
extern "C" void *func_0041005C__0039F49C(s32) __asm__("func_0041005C");

extern "C" s32 func_0039F49C(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4, s32 *arg5) {
    s64 sp[4];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f20;
    s32 var_2;
    s32 var_3;
    s32 var_4;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_18_2;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;

    temp_2 = func_0041005C__0039F49C(arg0 + 0xE0);
    var_2 = 0;
    if (temp_2 == NULL) {
        goto block_43;
    }
    if (arg1 == NULL) {
        goto block_43;
    }
    if (M2C_FIELD(arg0, s8 *, 0xDB) == 0) {
        goto block_4;
    }
    goto block_25;
block_4:
    temp_3 = M2C_FIELD(arg1, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)(arg1 + M2C_FIELD(temp_3, s16 *, 0xA8)) == 0) {
        goto block_7;
    }
    temp_3_2 = M2C_FIELD(arg1, void **, 0);
    var_4 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, s32, void *, void *, M2C_UNK, f32), 0x4C4)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x4C0), arg2, arg3, arg4, sp, 1, 1.0f);
    goto block_8;
block_7:
    var_4 = 0;
block_8:
    if (var_4 != 0) {
        goto block_10;
    }
    goto block_13;
block_10:
    if (arg5 == NULL) {
        goto block_24;
    }
    *arg5 = 1;
    goto block_24;
block_13:
    if (!(M2C_FIELD(temp_2, s32 *, 0x11C) & 0x800000)) {
        goto block_24;
    }
    temp_f20 = M2C_FIELD(temp_2, f32 *, 0x3F4);
    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x10000000)) {
        goto block_16;
    }
    func_0030AD58__0039F49C(arg0);
block_16:
    temp_2_2 = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(arg4, f32 *, 0) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    M2C_FIELD(arg4, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(arg4, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x10000000)) {
        goto block_18;
    }
    func_0030AD58__0039F49C(arg0);
block_18:
    temp_17 = M2C_FIELD(arg0, void **, 0x30);
    temp_18 = temp_17 + 0x30;
    if (!(M2C_FIELD(arg1, s32 *, 8) & 0x10000000)) {
        goto block_20;
    }
    func_0030AD58__0039F49C(arg1);
block_20:
    temp_2_4 = M2C_FIELD(arg1, void **, 0x30);
    var_4 = 1;
    temp_f2 = M2C_FIELD(temp_17, f32 *, 0x30) - M2C_FIELD(temp_2_4, f32 *, 0x30);
    temp_2_5 = temp_2_4 + 0x30;
    temp_f0 = M2C_FIELD(temp_18, f32 *, 8) - M2C_FIELD(temp_2_5, f32 *, 8);
    temp_f1 = M2C_FIELD(temp_18, f32 *, 4) - M2C_FIELD(temp_2_5, f32 *, 4);
    if (((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0)) <= (temp_f20 * temp_f20)) {
        goto block_22;
    }
    var_4 = 0;
block_22:
    var_2 = var_4;
    if (var_4 == 0) {
        goto block_43;
    }
    if (arg5 != NULL) {
        goto block_42;
    }
block_24:
    return var_4;
block_25:
    if (M2C_FIELD(temp_2, s32 *, 0x11C) & 0x800000) {
        goto block_27;
    }
    temp_2_6 = M2C_FIELD(arg1, void **, 0);
    goto block_29;
block_27:
    var_f20 = M2C_FIELD(temp_2, f32 *, 0x3F4);
    goto block_32;
block_29:
    if (!(M2C_FIELD(temp_2_6, f32 (**)(void *), 0x364)(arg1 + M2C_FIELD(temp_2_6, s16 *, 0x360)) > 0.0f)) {
        goto block_31;
    }
    temp_2_7 = M2C_FIELD(arg1, void **, 0);
    var_f20 = M2C_FIELD(temp_2_7, f32 (**)(void *), 0x364)(arg1 + M2C_FIELD(temp_2_7, s16 *, 0x360));
    goto block_32;
block_31:
    var_f20 = 1.0f;
block_32:
    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x10000000)) {
        goto block_34;
    }
    func_0030AD58__0039F49C(arg0);
block_34:
    temp_2_8 = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(arg4, f32 *, 0) = (f32) M2C_FIELD(temp_2_8, f32 *, 0x30);
    temp_2_9 = temp_2_8 + 0x30;
    M2C_FIELD(arg4, f32 *, 4) = (f32) M2C_FIELD(temp_2_9, f32 *, 4);
    M2C_FIELD(arg4, f32 *, 8) = (f32) M2C_FIELD(temp_2_9, f32 *, 8);
    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x10000000)) {
        goto block_36;
    }
    func_0030AD58__0039F49C(arg0);
block_36:
    temp_17_2 = M2C_FIELD(arg0, void **, 0x30);
    temp_18_2 = temp_17_2 + 0x30;
    if (!(M2C_FIELD(arg1, s32 *, 8) & 0x10000000)) {
        goto block_38;
    }
    func_0030AD58__0039F49C(arg1);
block_38:
    temp_2_10 = M2C_FIELD(arg1, void **, 0x30);
    var_3 = 1;
    temp_f2_2 = M2C_FIELD(temp_17_2, f32 *, 0x30) - M2C_FIELD(temp_2_10, f32 *, 0x30);
    temp_2_11 = temp_2_10 + 0x30;
    temp_f0_2 = M2C_FIELD(temp_18_2, f32 *, 8) - M2C_FIELD(temp_2_11, f32 *, 8);
    temp_f1_2 = M2C_FIELD(temp_18_2, f32 *, 4) - M2C_FIELD(temp_2_11, f32 *, 4);
    if (((temp_f2_2 * temp_f2_2) + (temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2)) <= (var_f20 * var_f20)) {
        goto block_40;
    }
    var_3 = 0;
block_40:
    var_2 = var_3;
    if (var_3 == 0) {
        goto block_43;
    }
    if (arg5 == NULL) {
        goto block_43;
    }
block_42:
    *arg5 = 0;
block_43:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039F49C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 559/559 seeds, cover 0.97; arm 24/24 states, cover 0.36 */
/* ghidra */
struct code_0039F7CC {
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
extern "C" int D_005E2710__0039F7CC __asm__("D_005E2710");
extern "C" float D_0065A3DC__0039F7CC __asm__("D_0065A3DC");
extern "C" float D_0065A3E0__0039F7CC __asm__("D_0065A3E0");
__asm__(".set D_00680604, D_00680600 + 0x4");
extern "C" int D_00680604__0039F7CC __asm__("D_00680604");
extern "C" s32 func_002F97D4__0039F7CC(void *, s32, s32, f32) __asm__("func_002F97D4");
extern "C" void func_0030AD58__0039F7CC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0039D0E0__0039F7CC(void *, void *, s32) __asm__("func_0039D0E0");
extern "C" s32 func_0041005C__0039F7CC(void *) __asm__("func_0041005C");

extern "C" s64 func_0039F7CC(void *param_1,void *param_2,s64 param_3,void *param_4,void *param_5) {
  int iVar1;
  u32 *puVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  s64 lVar6;
  int iVar7;
  int iVar8;
  u32 *puVar9;
  void *pvVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  u32 uStack_70;
  int *piStack_6c;
  
  uStack_70 = *(u32 *)param_5;
  piStack_6c = (int *)0x0;
  lVar6 = func_0041005C__0039F7CC((void *)((int)param_1 + 0xe0));
  if (lVar6 != 0) {
    pvVar10 = (void *)lVar6;
    if ((*(u32 *)((int)pvVar10 + 0x11c) & 0x10000000) == 0) {
      if ((*(u32 *)((int)pvVar10 + 0x11c) & 0x800000) == 0) {
        fVar13 = D_0065A3E0__0039F7CC;
      }
      else {
        fVar13 = *(float *)((int)pvVar10 + 0x3f4) + D_0065A3DC__0039F7CC;
      }
      if (fVar13 < *(float *)((int)pvVar10 + 0x130)) {
        fVar13 = *(float *)((int)pvVar10 + 0x130) + D_0065A3DC__0039F7CC;
      }
      if ((*(u32 *)((int)param_1 + 8) & 0x10000000) != 0) {
        func_0030AD58__0039F7CC(param_1);
      }
      lVar6 = func_002F97D4__0039F7CC((void *)(*(int *)((int)param_1 + 0x30) + 0x30),3,1,fVar13);
      if (0 < lVar6) {
        fVar13 = fVar13 * fVar13;
        puVar9 = (u32 *)**(int **)(D_00680604__0039F7CC + 4);
        puVar2 = *(u32 **)(D_00680604__0039F7CC + 4);
        if (puVar9 != puVar2) {
          iVar8 = puVar9[2];
          do {
            piVar3 = *(int **)(iVar8 + 4);
            if (piVar3 == (int *)0x0) {
              puVar9 = (u32 *)*puVar9;
            }
            else {
              if (piVar3 == *(int **)((int)pvVar10 + 0x118)) {
                cVar4 = *(char *)((int)param_1 + 0xdc);
LAB_0039fa2c:
                if (cVar4 == '\0') {
                  puVar9 = (u32 *)*puVar9;
                  goto LAB_0039fad8;
                }
                cVar4 = *(char *)((int)param_1 + 0xdf);
              }
              else {
                lVar6 = (**(code_0039F7CC **)(*piVar3 + 0x20c))
                                  ((int)piVar3 + (int)*(short *)(*piVar3 + 0x208));
                if (lVar6 == 0) {
                  cVar4 = *(char *)((int)param_1 + 0xdf);
                }
                else {
                  piVar5 = (int *)(**(code_0039F7CC **)(*piVar3 + 0x214))
                                            ((int)piVar3 + (int)*(short *)(*piVar3 + 0x210));
                  lVar6 = (**(code_0039F7CC **)(*piVar5 + 0x2dc))
                                    ((int)piVar5 + (int)*(short *)(*piVar5 + 0x2d8));
                  if (lVar6 == 0) {
                    cVar4 = *(char *)((int)param_1 + 0xdf);
                  }
                  else {
                    piVar5 = (int *)(**(code_0039F7CC **)(*piVar3 + 0x214))
                                              ((int)piVar3 + (int)*(short *)(*piVar3 + 0x210));
                    iVar8 = (**(code_0039F7CC **)(*piVar5 + 0x2dc))
                                      ((int)piVar5 + (int)*(short *)(*piVar5 + 0x2d8));
                    if (*(int *)(iVar8 + 4) == *(int *)((int)pvVar10 + 0x118)) {
                      cVar4 = *(char *)((int)param_1 + 0xdc);
                      goto LAB_0039fa2c;
                    }
                    cVar4 = *(char *)((int)param_1 + 0xdf);
                  }
                }
              }
              lVar6 = func_0039D0E0__0039F7CC(pvVar10,piVar3,(u64)(cVar4 != '\0'));
              if (lVar6 != 0) {
                uStack_70 = *(u32 *)param_5;
                lVar6 = (**(code_0039F7CC **)(*(int *)param_1 + 0x54c))
                                  ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x548),piVar3,
                                   param_2,param_3,param_4,&uStack_70);
                if (lVar6 == 0) {
                  puVar9 = (u32 *)*puVar9;
                  goto LAB_0039fad8;
                }
                fVar12 = *(float *)((int)param_4 + 4) - *(float *)((int)param_2 + 4);
                fVar11 = *(float *)((int)param_4 + 8) - *(float *)((int)param_2 + 8);
                fVar11 = fVar11 * fVar11 +
                         fVar12 * fVar12 +
                         (*(float *)param_4 - *(float *)param_2) *
                         (*(float *)param_4 - *(float *)param_2);
                if (fVar11 < fVar13) {
                  fVar13 = fVar11;
                  piStack_6c = piVar3;
                }
              }
              puVar9 = (u32 *)*puVar9;
            }
LAB_0039fad8:
            if (puVar9 == puVar2) break;
            iVar8 = puVar9[2];
          } while( true );
        }
      }
    }
    else {
      iVar8 = 0;
      if (0 < *(int *)(D_005E2710__0039F7CC + 0x1e8)) {
        do {
          iVar1 = *(int *)(D_005E2710__0039F7CC + iVar8 * 4 + 0x1c8);
          if (iVar1 != 0) {
            if (iVar1 == *(int *)((int)pvVar10 + 0x118)) {
              if (*(char *)((int)param_1 + 0xdc) == '\0') goto LAB_0039f8b4;
              iVar7 = *(int *)param_1;
            }
            else {
              iVar7 = *(int *)param_1;
            }
            lVar6 = (**(code_0039F7CC **)(iVar7 + 0x54c))
                              ((int)param_1 + (int)*(short *)(iVar7 + 0x548),iVar1,param_2,param_3,
                               param_4,param_5);
            if (lVar6 != 0) {
              piStack_6c = *(int **)(D_005E2710__0039F7CC + iVar8 * 4 + 0x1c8);
              goto LAB_0039faec;
            }
          }
LAB_0039f8b4:
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(D_005E2710__0039F7CC + 0x1e8));
      }
    }
  }
  *(u32 *)param_5 = uStack_70;
LAB_0039faec:
  return (s64)(int)piStack_6c;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039F7CC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039FB20);

extern "C" M2C_UNK func_00315ED4();

extern "C" void func_003A1668(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x108) == 0) {
        func_00315ED4();
    }
}

extern "C" M2C_UNK func_002F7784(s32, s32);
extern "C" s32 func_003BABC0(void *);

extern "C" void func_003A1690(void *arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(arg0 + M2C_FIELD(temp_3, s16 *, 0x20)) != 0) && (func_003BABC0(arg0 + 0xF8) != 0)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        func_002F7784(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x20)), M2C_FIELD(arg0, s32 *, 0xF8));
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 0.99 */
/* ghidra */
struct code_003A1700 {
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
extern "C" int D_0065A408__003A1700 __asm__("D_0065A408");
extern "C" u32 D_006090E0__003A1700 __asm__("D_006090E0");
extern "C" void func_002F7784__003A1700(s32, u32) __asm__("func_002F7784");
extern "C" void func_002FB0C8__003A1700(s32) __asm__("func_002FB0C8");
extern "C" void func_00303644__003A1700(void *, s32) __asm__("func_00303644");
extern "C" void func_00303668__003A1700(void *, s32) __asm__("func_00303668");
extern "C" void func_0030C020__003A1700(int) __asm__("func_0030C020");
extern "C" void func_0030C6B8__003A1700(void *) __asm__("func_0030C6B8");
extern "C" s32 func_0030E600__003A1700(int, u32) __asm__("func_0030E600");
extern "C" void func_0039A5D0__003A1700(int, s32) __asm__("func_0039A5D0");
extern "C" s32 func_0039C4EC__003A1700(int *) __asm__("func_0039C4EC");
extern "C" void func_0039E0C4__003A1700(void *) __asm__("func_0039E0C4");
extern "C" s32 func_0039E560__003A1700(s32) __asm__("func_0039E560");
extern "C" int func_003BABC0__003A1700(u32 *) __asm__("func_003BABC0");
extern "C" s32 func_0041005C__003A1700(void *) __asm__("func_0041005C");
extern "C" s32 func_00467128__003A1700(void *, s32, s32) __asm__("func_00467128");

struct func_003A1700_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
struct func_003A1700_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void f(s32); };
struct func_003A1700_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void f(s32); };
struct func_003A1700_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_003A1700_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_003A1700_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_003A1700_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void f(s32); };
struct func_003A1700_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
struct func_003A1700_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_003A1700_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_003A1700_GV11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_003A1700_GV12 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_003A1700_GV13 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
extern "C" void func_003A1700(s32 param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  s32 uVar4;
  int *piVar5;
  int *piVar6;
  
  func_0039A5D0__003A1700(param_1,0);
  piVar5 = (int *)param_1;
  lVar2 = func_0041005C__003A1700(piVar5 + 0x38);
  ((func_003A1700_GV1 *)(piVar5))->f(0, 0);
  ((func_003A1700_GV2 *)(piVar5))->f(0);
  piVar5[0x3d] = 0;
  piVar6 = (int *)piVar5[0x43];
  if (piVar6 != (int *)0x0) {
    ((func_003A1700_GV3 *)(piVar6))->f(0);
    iVar1 = *(int *)piVar5[0x43];
    (**(code_003A1700 **)(iVar1 + 0x7c))(piVar5[0x43] + (int)*(short *)(iVar1 + 0x78),0,0);
  }
  lVar3 = ((func_003A1700_GV4 *)(piVar5))->f();
  if (lVar3 != 0) {
    lVar3 = func_003BABC0__003A1700(piVar5 + 0x3e);
    if (lVar3 != 0) {
      uVar4 = ((func_003A1700_GV5 *)(piVar5))->f();
      func_002F7784__003A1700(uVar4,piVar5[0x3e]);
      piVar5[0x3e] = 0;
    }
    lVar3 = func_003BABC0__003A1700(piVar5 + 0x3f);
    if (lVar3 != 0) {
      uVar4 = ((func_003A1700_GV6 *)(piVar5))->f();
      func_002F7784__003A1700(uVar4,piVar5[0x3f]);
      piVar5[0x3f] = 0;
    }
  }
  lVar3 = func_0039E560__003A1700(param_1);
  if (lVar3 != 0) {
    piVar6 = (int *)lVar3;
    ((func_003A1700_GV7 *)(piVar6))->f(0);
    ((func_003A1700_GV8 *)(piVar6))->f(0, 0);
    func_0030C6B8__003A1700(lVar3);
  }
  func_0030C6B8__003A1700(param_1);
  piVar5[0x39] = 0;
  *(u8 *)(piVar5 + 0x37) = 0;
  iVar1 = D_0065A408__003A1700;
  *(u8 *)((int)piVar5 + 0xd9) = 0;
  piVar5[0x44] = iVar1;
  piVar5[0x3a] = 0;
  piVar5[0x3c] = 0;
  func_0030C020__003A1700(param_1);
  *(u8 *)((int)piVar5 + 0xdf) = 0;
  *(u8 *)((int)piVar5 + 0xde) = 1;
  *(u8 *)(piVar5 + 0x36) = 1;
  *(u8 *)((int)piVar5 + 0xdd) = 1;
  if (piVar5[0x48] != 0) {
    func_00467128__003A1700(piVar5[0x48],piVar5[0x49],D_006090E0__003A1700);
    piVar5[0x48] = 0;
    piVar5[0x49] = 0;
  }
  iVar1 = ((func_003A1700_GV9 *)(piVar5))->f();
  *(u32 *)(iVar1 + 0xc) = *(u32 *)(iVar1 + 0xc) & 0x7fffff7f;
  uVar4 = ((func_003A1700_GV10 *)(piVar5))->f();
  func_002FB0C8__003A1700(uVar4);
  uVar4 = ((func_003A1700_GV11 *)(piVar5))->f();
  func_00303644__003A1700(uVar4,0);
  uVar4 = ((func_003A1700_GV12 *)(piVar5))->f();
  func_00303668__003A1700(uVar4,1);
  if (param_2 == 0) {
    iVar1 = piVar5[0x41];
  }
  else if (lVar2 == 0) {
    iVar1 = piVar5[0x41];
  }
  else {
    lVar2 = func_0039C4EC__003A1700(lVar2);
    if (lVar2 == 0) {
      iVar1 = piVar5[0x41];
    }
    else {
      iVar1 = *(int *)lVar2;
      (**(code_003A1700 **)(iVar1 + 0x55c))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x558));
      iVar1 = piVar5[0x41];
    }
  }
  if (iVar1 == 0) {
    iVar1 = *piVar5;
  }
  else {
    func_0030E600__003A1700(iVar1,piVar5[0x40]);
    iVar1 = *piVar5;
  }
  piVar5[0x41] = 0;
  piVar5[0x40] = 0;
  ((func_003A1700_GV13 *)(piVar5))->f(0x14);
  func_0039E0C4__003A1700(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A1700);
#endif

extern "C" M2C_UNK func_0030AD58__003A19F8(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_0033822C__003A19F8(s32, M2C_UNK, s32, s32, s32, void *, M2C_UNK, M2C_UNK *, s32, s32) __asm__("func_0033822C");
extern "C" void *func_0039E560__003A19F8(void *) __asm__("func_0039E560");
extern "C" s32 func_0041005C__003A19F8(s32) __asm__("func_0041005C");
extern "C" M2C_UNK D_00685C30__003A19F8 __asm__("D_00685C30");

extern "C" void func_003A19F8(void *arg0) {
    s32 temp_18;
    s32 temp_19;
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *var_9;

    temp_2 = func_0041005C__003A19F8(arg0 + 0xE0);
    if (temp_2 != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A19F8(arg0);
        }
        temp_19 = M2C_FIELD(arg0, s32 *, 0x30) + 0x30;
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A19F8(arg0);
        }
        temp_18 = M2C_FIELD(arg0, s32 *, 0x30) + 0x20;
        if (func_0039E560__003A19F8(arg0) != NULL) {
            var_9 = func_0039E560__003A19F8(arg0);
        } else {
                var_9 = arg0;
        }
        func_0033822C__003A19F8(temp_2 + 0x2F8, 0, temp_19, temp_18, temp_2, var_9, 0, &D_00685C30__003A19F8, 1, 1);
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x554)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x550), 1);
    temp_2_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK), 0x2AC)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x2A8), 0x1E);
}

#ifdef NON_MATCHING
/* equivalent: eq 543/543 seeds, cover 0.88; arm 24/24 states, cover 0.08 (drafted by LLM) */
extern "C" f32 D_0065A40C__003A1AFC __asm__("D_0065A40C");
extern "C" f32 D_0065A410__003A1AFC __asm__("D_0065A410");
extern "C" f32 D_0065A414__003A1AFC __asm__("D_0065A414");
extern "C" f32 D_0065A418__003A1AFC __asm__("D_0065A418");
extern "C" f32 D_0065A41C__003A1AFC __asm__("D_0065A41C");
extern "C" f32 D_0065A420__003A1AFC __asm__("D_0065A420");
extern "C" f32 D_0065A424__003A1AFC __asm__("D_0065A424");
extern "C" f32 D_0065A428__003A1AFC __asm__("D_0065A428");

extern "C" s32 *func_00302924__003A1AFC(void *, void *) __asm__("func_00302924");
extern "C" void func_00302A60__003A1AFC(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_0030AD58__003A1AFC(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__003A1AFC(void *, void *) __asm__("func_0030C9E8");
extern "C" s32 func_003108AC__003A1AFC(void *) __asm__("func_003108AC");
extern "C" void func_0039F250__003A1AFC(void *, s32, f32, f32, f32) __asm__("func_0039F250");
extern "C" void func_003A20AC__003A1AFC(void *, void *, s32) __asm__("func_003A20AC");
extern "C" void func_003B22F4__003A1AFC(void *, void *) __asm__("func_003B22F4");
extern "C" u8 *func_0040FCB8__003A1AFC(void *) __asm__("func_0040FCB8");
extern "C" u8 *func_0041005C__003A1AFC(void *) __asm__("func_0041005C");
extern "C" s32 func_00439C14__003A1AFC(void *, void *, s32, s32, void *, void *, void *, void *, s32) __asm__("func_00439C14");
extern "C" void func_00448F88__003A1AFC(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__003A1AFC(void *, void *, f32) __asm__("func_0044A548");
extern "C" f32 func_00584030__003A1AFC(f32) __asm__("func_00584030");

extern "C" void func_003A1AFC(void *arg0, s32 arg1, s32 arg2)
{
    struct Frame {
        u8 pad00[0x10];
        f32 velocity[4];
        f32 direction[4];
        f32 temp[4];
        f32 up[4];
        u8 matrix[0x40];
        f32 hit[4];
        f32 normal[4];
        f32 difference[4];
        s32 handle;
        s32 targetHandle;
    } frame;

    u8 *self = (u8 *)arg0;
    u8 *config;
    u8 *target;
    u8 *vt;
    u8 *obj;
    u8 *other;
    u8 *transform;
    u8 *up;
    u8 *position;
    u8 *component;
    f32 x, y, z;
    f32 lengthSq, scale, length;
    f32 angle;
    s32 fallback;
    s32 flags;
    s32 filter;

    frame.handle = arg1;
    if (*(s8 *)(self + 0xDF) != 0)
        return;

    config = func_0041005C__003A1AFC(self + 0xE0);
    *(s8 *)(self + 0xDF) = 1;
    target = func_0040FCB8__003A1AFC(&frame.handle);

    vt = *(u8 **)self;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    func_00302924__003A1AFC(frame.velocity, obj);

    if (target != 0) {
        if (*(s32 *)(target + 0x08) & 0x10000000)
            func_0030AD58__003A1AFC(target);
        other = *(u8 **)(target + 0x30);

        if (*(s32 *)(self + 0x08) & 0x10000000)
            func_0030AD58__003A1AFC(self);
        transform = *(u8 **)(self + 0x30);

        x = *(f32 *)(other + 0x30) - *(f32 *)(transform + 0x30);
        z = *(f32 *)(other + 0x38) - *(f32 *)(transform + 0x38);
        y = *(f32 *)(other + 0x34) - *(f32 *)(transform + 0x34);

        frame.direction[0] = x;
        frame.temp[0] = x;
        frame.direction[2] = z;
        frame.temp[2] = z;
        frame.direction[1] = y;
        frame.temp[1] = y;
    } else {
        x = -frame.velocity[0];
        y = -frame.velocity[1];
        z = -frame.velocity[2];

        frame.direction[0] = x;
        frame.direction[1] = y;
        frame.direction[2] = z;
        frame.temp[0] = x;
        frame.temp[1] = y;
        frame.temp[2] = z;
    }

    x = frame.direction[0];
    y = frame.direction[1];
    z = frame.direction[2];
    lengthSq = x * x + y * y + z * z;

    if (D_0065A40C__003A1AFC < lengthSq) {
        scale = EE_DIV(D_0065A410__003A1AFC, EE_SQRT(lengthSq));
        frame.direction[2] = z * scale;
        frame.direction[0] = x * scale;
        frame.direction[1] = y * scale;
    }

    x = frame.velocity[0];
    y = frame.velocity[1];
    z = frame.velocity[2];
    length = EE_SQRT(x * x + y * y + z * z);

    x = length * frame.direction[0];
    z = length * frame.direction[2];
    y = length * frame.direction[1];

    frame.velocity[0] = x;
    frame.temp[2] = z;
    frame.temp[0] = x;
    frame.temp[1] = y;
    frame.velocity[1] = y;
    frame.velocity[2] = frame.temp[2];

    vt = *(u8 **)self;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        self + *(s16 *)(vt + 0x230));
    func_00302A60__003A1AFC(obj, frame.velocity, 0);

    frame.temp[0] = frame.velocity[0];
    frame.temp[1] = frame.velocity[1];
    frame.temp[2] = frame.velocity[2];

    if (*(s32 *)(self + 0x08) & 0x10000000)
        func_0030AD58__003A1AFC(self);
    transform = *(u8 **)(self + 0x30);

    frame.up[0] = *(f32 *)(transform + 0x10);
    frame.up[1] = *(f32 *)(transform + 0x14);
    frame.up[2] = *(f32 *)(transform + 0x18);

    fallback = 0;
    if (func_0044A548__003A1AFC(frame.temp, frame.up, D_0065A414__003A1AFC)) {
        fallback = 1;
    } else {
        x = frame.velocity[0];
        y = frame.velocity[1];
        z = frame.velocity[2];
        if (EE_SQRT(x * x + y * y + z * z) < D_0065A418__003A1AFC)
            fallback = 1;
    }

    if (fallback) {
        if (*(s32 *)(self + 0x08) & 0x10000000)
            func_0030AD58__003A1AFC(self);
        transform = *(u8 **)(self + 0x30);

        x = -*(f32 *)(transform + 0x20);
        z = -*(f32 *)(transform + 0x28);
        y = -*(f32 *)(transform + 0x24);

        frame.velocity[0] = x;
        frame.temp[0] = x;
        frame.temp[2] = z;
        frame.temp[1] = y;
        frame.velocity[1] = y;
        frame.velocity[2] = frame.temp[2];
    }

    if (*(s32 *)(self + 0x08) & 0x10000000)
        func_0030AD58__003A1AFC(self);
    up = *(u8 **)(self + 0x30) + 0x10;

    if (*(s32 *)(self + 0x08) & 0x10000000)
        func_0030AD58__003A1AFC(self);
    position = *(u8 **)(self + 0x30) + 0x30;

    func_00448F88__003A1AFC(frame.matrix, frame.velocity, up, position);
    func_0030C9E8__003A1AFC(self, frame.matrix);

    vt = *(u8 **)self;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1CC))(
            self + *(s16 *)(vt + 0x1C8)) && config != 0) {
        flags = *(s32 *)(config + 0x11C);

        if ((flags & 0x10000) || flags < 0) {
            vt = *(u8 **)self;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                self + *(s16 *)(vt + 0x230));
            component = *(u8 **)(obj + 0xD0);

            if (component != 0) {
                if (*(s32 *)(config + 0x11C) & 0x10000) {
                    if (target != 0) {
                        frame.targetHandle = *(s32 *)(target + 0x38);
                        func_003B22F4__003A1AFC(component, &frame.targetHandle);
                    } else {
                        angle = func_00584030__003A1AFC(D_0065A41C__003A1AFC);
                        func_0039F250__003A1AFC(self, arg2, D_0065A420__003A1AFC, angle,
                                      D_0065A424__003A1AFC);
                    }
                } else {
                    if (*(s32 *)(self + 0x08) & 0x10000000)
                        func_0030AD58__003A1AFC(self);

                    x = frame.direction[0] * D_0065A428__003A1AFC;
                    y = frame.direction[1] * D_0065A428__003A1AFC;
                    z = frame.direction[2] * D_0065A428__003A1AFC;
                    transform = *(u8 **)(self + 0x30);
                    flags = *(s32 *)(self + 0x08);

                    frame.hit[0] = x;
                    frame.hit[1] = y;
                    frame.hit[2] = z;

                    frame.temp[0] = *(f32 *)(transform + 0x30) + x;
                    frame.temp[2] = *(f32 *)(transform + 0x38) + z;
                    frame.temp[1] = *(f32 *)(transform + 0x34) + y;

                    if (flags & 0x10000000)
                        func_0030AD58__003A1AFC(self);
                    position = *(u8 **)(self + 0x30) + 0x30;
                    filter = func_003108AC__003A1AFC(self);

                    if (func_00439C14__003A1AFC(position, frame.temp, filter, 5,
                                      frame.hit, frame.normal, 0, 0, 0)) {
                        x = frame.hit[0] - frame.normal[0];
                        y = frame.hit[1] - frame.normal[1];
                        z = frame.hit[2] - frame.normal[2];

                        frame.temp[0] = x;
                        frame.difference[0] = x;
                        frame.temp[1] = y;
                        frame.difference[1] = y;
                        frame.temp[2] = z;
                        frame.difference[2] = z;
                    }

                    *(f32 *)(component + 0x20) = frame.temp[0];
                    *(f32 *)(component + 0x24) = frame.temp[1];
                    *(f32 *)(component + 0x28) = frame.temp[2];
                }
            }
        }
    }

    func_003A20AC__003A1AFC(self, target, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A1AFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 508/508 seeds, cover 0.96; arm 24/24 states, cover 0.22 (drafted by LLM) */
extern "C" u8 D_005E20A8__003A20AC[] __asm__("D_005E20A8");
extern "C" u8 D_005E2710__003A20AC[] __asm__("D_005E2710");
extern "C" u8 D_00659BD8__003A20AC[] __asm__("D_00659BD8");
extern "C" u8 D_0065A42C__003A20AC[] __asm__("D_0065A42C");
extern "C" u8 D_0065A430__003A20AC[] __asm__("D_0065A430");

extern "C" void *func_00108C30__003A20AC(void *, s32) __asm__("func_00108C30");
extern "C" s32 *func_00302924__003A20AC(void *, void *) __asm__("func_00302924");
extern "C" void func_0030AD58__003A20AC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0037F440__003A20AC(void *, void *, void *, s32, s32, s32, void *, s32, f32, f32, f32, s32, s32) __asm__("func_0037F440");
extern "C" void func_003B239C__003A20AC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003A20AC(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0041005C__003A20AC(void *) __asm__("func_0041005C");

struct Frame_003A20AC {
    f32 vec[4];
    u8 buf[0x20];
};

extern "C" void func_003A20AC(void *arg0, void *arg1, void *arg2)
{
    u8 *self = (u8 *)arg0;
    u8 *target = (u8 *)arg1;
    u8 *other = (u8 *)arg2;
    Frame_003A20AC frame;
    u8 *info;
    s32 i;

    info = func_0041005C__003A20AC(self + 0xE0);
    if (info == 0)
        return;
    if (*(u8 **)(D_005E20A8__003A20AC + 0x18) == 0)
        return;
    if (*(s32 *)(*(u8 **)(D_005E20A8__003A20AC + 0x18) + 0x14) == 0)
        return;
    if (*(s32 *)(*(u8 **)D_005E2710__003A20AC + 0x1E8) <= 0)
        return;

    i = 0;
    do {
        if (target == *(u8 **)(*(u8 **)D_005E2710__003A20AC + i * 4 + 0x1C8)) {
            u8 *vt = *(u8 **)target;
            void *res = ((void *(*)(void *))*(u32 *)(vt + 0x214))(target + *(s16 *)(vt + 0x210));
            void *obj = func_00108C30__003A20AC(res, 0x39);
            u8 *vt2 = *(u8 **)self;
            void *res2 = ((void *(*)(void *))*(u32 *)(vt2 + 0x234))(self + *(s16 *)(vt2 + 0x230));
            func_00302924__003A20AC(frame.vec, res2);

            f32 len = EE_SQRT(frame.vec[0] * frame.vec[0] + frame.vec[1] * frame.vec[1] + frame.vec[2] * frame.vec[2]);
            if (*(f32 *)D_0065A42C__003A20AC < len) {
                u8 *mat;
                u8 *pos;
                u8 *mat2;
                u8 *pos2;
                u8 *who;
                f32 dx;
                f32 dy;
                f32 dz;
                f32 dist;
                f32 value;
                s32 id;

                if (*(s32 *)(self + 8) & 0x10000000)
                    func_0030AD58__003A20AC(self);
                mat = *(u8 **)(self + 0x30);
                pos = mat + 0x30;
                if (*(s32 *)(target + 8) & 0x10000000)
                    func_0030AD58__003A20AC(target);
                mat2 = *(u8 **)(target + 0x30);
                pos2 = mat2 + 0x30;

                dz = *(f32 *)(pos + 8) - *(f32 *)(pos2 + 8);
                dy = *(f32 *)(pos + 4) - *(f32 *)(pos2 + 4);
                dx = *(f32 *)(mat + 0x30) - *(f32 *)(mat2 + 0x30);
                frame.vec[2] = dz;
                frame.vec[1] = dy;
                dist = EE_SQRT(dx * dx + frame.vec[1] * frame.vec[1] + frame.vec[2] * frame.vec[2]);
                frame.vec[0] = dx;

                value = *(f32 *)(info + 0x134);
                if (other != 0 &&
                    ((s32 (*)(void *))*(u32 *)(*(u8 **)other + 0xA4))(other + *(s16 *)(*(u8 **)other + 0xA0)) != 0) {
                    who = other;
                } else {
                    who = self;
                }
                id = *(s32 *)(self + 0x38);
                func_003B239C__003A20AC(frame.buf);
                func_003B2608__003A20AC(frame.buf, D_00659BD8__003A20AC, 0x2F);
                func_0037F440__003A20AC(*(void **)(*(u8 **)(D_005E20A8__003A20AC + 0x18) + 0x14), obj, who, 0, id, -1,
                              frame.buf, 0, value, dist, *(f32 *)D_0065A430__003A20AC, 1, -1);
            }
        }
        i++;
    } while (i < *(s32 *)(*(u8 **)D_005E2710__003A20AC + 0x1E8));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A20AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 29/29 seeds, cover 1.00 */
/* ghidra */
struct code_003A2350 {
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
extern "C" float D_0065A434__003A2350 __asm__("D_0065A434");
extern "C" float D_0065A438__003A2350 __asm__("D_0065A438");
extern "C" void func_0030AD58__003A2350(void *) __asm__("func_0030AD58");

extern "C" void func_003A2350(void *param_1,void *param_2,s32 param_3,s32 param_4) {
  short sVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  
  iVar2 = *(int *)param_1;
  sVar1 = *(short *)(iVar2 + 0x578);
  if ((*(u32 *)((int)param_1 + 8) & 0x10000000) != 0) {
    func_0030AD58__003A2350(param_1);
  }
  iVar3 = *(int *)((int)param_1 + 0x30);
  fStack_38 = *(float *)((int)param_2 + 8) - *(float *)(iVar3 + 0x38);
  fStack_40 = *(float *)param_2 - *(float *)(iVar3 + 0x30);
  fStack_3c = *(float *)((int)param_2 + 4) - *(float *)(iVar3 + 0x34);
  fVar4 = fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40;
  if (D_0065A434__003A2350 < fVar4) {
    fVar4 = D_0065A438__003A2350 / sqrtf(fVar4);
    fStack_38 = fStack_38 * fVar4;
    fStack_40 = fStack_40 * fVar4;
    fStack_3c = fStack_3c * fVar4;
  }
  (**(code_003A2350 **)(iVar2 + 0x57c))((int)param_1 + (int)sVar1,&fStack_40,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A2350);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 554/554 seeds, cover 0.98; arm 24/24 states, cover 0.09 */
extern "C" void func_00302924__003A2460(f32 *, void *) __asm__("func_00302924");
extern "C" void func_00302A60__003A2460(void *, f32 *, M2C_UNK) __asm__("func_00302A60");
extern "C" void func_0030AD58__003A2460(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__003A2460(void *, M2C_UNK *) __asm__("func_0030C9E8");
extern "C" s32 func_003108AC__003A2460(void *) __asm__("func_003108AC");
extern "C" void func_0039F250__003A2460(void *, s32, f32, f32, f32) __asm__("func_0039F250");
extern "C" void *func_0041005C__003A2460(void *) __asm__("func_0041005C");
extern "C" s32 func_00439C14__003A2460(void *, f32 *, s32, M2C_UNK, f32 *, f32 *, M2C_UNK, M2C_UNK, s32) __asm__("func_00439C14");
extern "C" void func_00448F88__003A2460(M2C_UNK *, f32 *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__003A2460(f32 *, f32 *, f32) __asm__("func_0044A548");
extern "C" f32 func_00584030__003A2460(f32) __asm__("func_00584030");

extern "C" void func_003A2460(void *arg0, void *arg1, s32 arg2) {
    u8 _sm2f[0xD0] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    M2C_UNK &sp50 = *(M2C_UNK *)(_sm2f + 0x50);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 &spB4 = *(f32 *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    s32 temp_3_4;
    void *temp_16;
    void *temp_16_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_5;

    if (M2C_FIELD(arg0, s8 *, 0xDF) == 0) {
        temp_2 = func_0041005C__003A2460(arg0 + 0xE0);
        temp_5 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(arg0, s8 *, 0xDF) = 1;
        func_00302924__003A2460(&sp10, M2C_FIELD(temp_5, void *(**)(void *, void *), 0x234)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x230), temp_5));
        temp_f1 = M2C_FIELD(arg1, f32 *, 8);
        temp_f2 = M2C_FIELD(arg1, f32 *, 0);
        temp_f3 = M2C_FIELD(arg1, f32 *, 4);
        temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
        sp20 = temp_f2;
        sp24 = temp_f3;
        sp28 = temp_f1;
        if (temp_f4 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f4);
            sp28 = temp_f1 * temp_f0;
            sp20 = temp_f2 * temp_f0;
            sp24 = temp_f3 * temp_f0;
        }
        temp_f3_2 = M2C_FIELD(&sp10, f32 *, 4);
        temp_f0_2 = M2C_FIELD(&sp10, f32 *, 8);
        temp_3 = M2C_FIELD(arg0, void **, 0);
        temp_f0_3 = sqrtf((sp10 * sp10) + (temp_f3_2 * temp_f3_2) + (temp_f0_2 * temp_f0_2));
        temp_f1_2 = temp_f0_3 * sp28;
        temp_f2_2 = temp_f0_3 * sp20;
        M2C_FIELD(&sp10, f32 *, 8) = temp_f1_2;
        temp_f0_4 = temp_f0_3 * sp24;
        sp10 = temp_f2_2;
        M2C_FIELD(&sp10, f32 *, 4) = temp_f0_4;
        sp30 = temp_f2_2;
        sp34 = temp_f0_4;
        sp38 = temp_f1_2;
        func_00302A60__003A2460(M2C_FIELD(temp_3, void *(**)(...), 0x234)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x230)), &sp10, 0);
        sp34 = M2C_FIELD(&sp10, f32 *, 4);
        sp30 = sp10;
        sp38 = M2C_FIELD(&sp10, f32 *, 8);
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A2460(arg0);
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x30);
        sp40 = M2C_FIELD(temp_2_2, f32 *, 0x10);
        temp_2_3 = temp_2_2 + 0x10;
        sp44 = M2C_FIELD(temp_2_3, f32 *, 4);
        sp48 = M2C_FIELD(temp_2_3, f32 *, 8);
        if (func_0044A548__003A2460(&sp30, &sp40, 0.01f) != 0) {
            if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
                func_0030AD58__003A2460(arg0);
            }
            temp_2_4 = M2C_FIELD(arg0, void **, 0x30);
            temp_3_2 = temp_2_4 + 0x20;
            temp_f1_3 = -M2C_FIELD(temp_2_4, f32 *, 0x20);
            temp_f0_5 = -M2C_FIELD(temp_3_2, f32 *, 8);
            temp_f2_3 = -M2C_FIELD(temp_3_2, f32 *, 4);
            sp10 = temp_f1_3;
            sp38 = temp_f0_5;
            M2C_FIELD(&sp10, f32 *, 4) = temp_f2_3;
            sp30 = temp_f1_3;
            M2C_FIELD(&sp10, f32 *, 8) = temp_f0_5;
            sp34 = temp_f2_3;
        }
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A2460(arg0);
        }
        temp_16 = M2C_FIELD(arg0, void **, 0x30) + 0x10;
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A2460(arg0);
        }
        func_00448F88__003A2460(&sp50, &sp10, temp_16, M2C_FIELD(arg0, void **, 0x30) + 0x30);
        func_0030C9E8__003A2460(arg0, &sp50);
        temp_3_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x1CC)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x1C8)) != 0) {
            if ((temp_2 != NULL) && ((temp_3_4 = M2C_FIELD(temp_2, s32 *, 0x11C), ((temp_3_4 & 0x10000) != 0)) || (temp_3_4 < 0))) {
                temp_3_5 = M2C_FIELD(arg0, void **, 0);
                temp_18 = M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(...), 0x234)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x230)), void **, 0xD0);
                if (temp_18 != NULL) {
                    if (M2C_FIELD(temp_2, s32 *, 0x11C) & 0x10000) {
                        func_0039F250__003A2460(arg0, arg2, 35.0f, func_00584030__003A2460(0.5235988f), 0.5f);
                    } else {
                        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
                            func_0030AD58__003A2460(arg0);
                        }
                        temp_f4_2 = sp20 * 1000.0f;
                        temp_4 = M2C_FIELD(arg0, void **, 0x30);
                        temp_f5 = sp24 * 1000.0f;
                        temp_f3_3 = sp28 * 1000.0f;
                        temp_3_6 = temp_4 + 0x30;
                        sp90 = temp_f4_2;
                        sp94 = temp_f5;
                        sp98 = temp_f3_3;
                        sp30 = M2C_FIELD(temp_4, f32 *, 0x30) + temp_f4_2;
                        sp38 = M2C_FIELD(temp_3_6, f32 *, 8) + temp_f3_3;
                        sp34 = M2C_FIELD(temp_3_6, f32 *, 4) + temp_f5;
                        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
                            func_0030AD58__003A2460(arg0);
                        }
                        temp_16_2 = M2C_FIELD(arg0, void **, 0x30) + 0x30;
                        if (func_00439C14__003A2460(temp_16_2, &sp30, func_003108AC__003A2460(arg0), 5, &sp90, &spA0, 0, 0, 0) != 0) {
                            temp_f1_4 = sp90 - spA0;
                            temp_f2_4 = sp94 - spA4;
                            sp30 = temp_f1_4;
                            temp_f0_6 = sp98 - spA8;
                            spB0 = temp_f1_4;
                            sp34 = temp_f2_4;
                            spB4 = temp_f2_4;
                            sp38 = temp_f0_6;
                            spB8 = temp_f0_6;
                        }
                        temp_2_5 = temp_18 + 0x20;
                        M2C_FIELD(temp_18, f32 *, 0x20) = sp30;
                        M2C_FIELD(temp_2_5, f32 *, 4) = sp34;
                        M2C_FIELD(temp_2_5, f32 *, 8) = sp38;
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A2460);
#endif

/* m2c --context */
extern "C" s32 func_0041005C__003A28C8(void *) __asm__("func_0041005C");
extern "C" s32 func_003A28C8(s32 arg0) {
    s32 var_2;
    void *temp_16;

    temp_16 = arg0 + 0xE0;
    var_2 = 0;
    if (func_0041005C__003A28C8(temp_16) != 0) {
        var_2 = ({ s32 sm2_b = M2C_FIELD(func_0041005C__003A28C8(temp_16), s32 *, 0x11C) & 0x4000; sm2_b; }) != 0;
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.77 */
/* m2c --context */
extern "C" s32 func_0041005C__003A291C(void *) __asm__("func_0041005C");
extern "C" s32 func_003A291C(void *arg0) {
    s32 temp_3;
    s32 var_18;
    s32 var_2;
    s32 var_4;
    void *temp_16;

    var_18 = 0;
    if (M2C_FIELD(arg0, f32 *, 0xE8) <= 0.0f) {
        temp_16 = arg0 + 0xE0;
        if (func_0041005C__003A291C(temp_16) != 0) {
            temp_3 = M2C_FIELD(func_0041005C__003A291C(temp_16), s32 *, 0x11C);
            var_4 = 0;
            if (temp_3 & 0x400000) {
                if (temp_3 & 0x80000) {
                    var_4 = ({ s32 sm2_b = temp_3 & 0x200000; sm2_b; }) != 0;
                }
            }
            if (var_4 != 0) {
                var_2 = 0;
                if (M2C_FIELD(arg0, s8 *, 0xDB) != 0) {
                    goto block_7;
                }
            } else {
                goto block_7;
            }
        } else {
block_7:
            var_18 = 1;
            goto block_8;
        }
    } else {
block_8:
        var_2 = var_18;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A291C);
#endif

/* m2c --context */
extern "C" s32 func_003115B4__003A29C8(s32, s32) __asm__("func_003115B4");
extern "C" M2C_UNK D_005E26F8__003A29C8 __asm__("D_005E26F8");

extern "C" s32 func_003A29C8(void *arg0, s32 arg1) {
    u32 temp_5;

    temp_5 = arg1 & 0xFFFF;
    if (temp_5 >= 0x2BU) {
        return *((M2C_UNK *)((u8 *)&D_005E26F8__003A29C8 + ((temp_5 - 0x2B) << 2)));
    }
    return func_003115B4__003A29C8((s32) arg0, (s32) temp_5);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0039E57C", D_0065A458);

extern "C" M2C_UNK func_00328B3C__003A2A0C(M2C_UNK *) __asm__("func_00328B3C");

extern "C" void func_003A2A0C(void) {
    func_00328B3C__003A2A0C((void *)"void melee_item::init_defaults()");
}

/* m2c --context */
extern "C" void func_00328B3C__003A2A2C(s32) __asm__("func_00328B3C");
extern "C" void * func_00339238__003A2A2C(void *, s32, s32) __asm__("func_00339238");
extern "C" s32 D_005E1CB8__003A2A2C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0065C658__003A2A2C __asm__("D_0065C658");

extern "C" s32 *func_003A2A2C(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_2;
    s32 *var_2_2;
    s32 var_2_3;
    s32 var_3;
    s32 var_4;

    func_00339238__003A2A2C(arg0, arg1, arg2);
    var_2 = arg0 + 0x130;
    var_4 = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065C658__003A2A2C;
    do {
        *var_2 = 0;
        var_4 -= 1;
        var_2 += 1;
    } while (var_4 != -1);
    var_2_2 = arg0 + 0x138;
    var_3 = 1;
    do {
        *var_2_2 = 0;
        var_3 -= 1;
        var_2_2 += 1;
    } while (var_3 != -1);
    var_2_3 = 1;
    do {
        var_2_3 -= 1;
    } while (var_2_3 != -1);
    M2C_FIELD(arg0, s8 *, 0x15C) = 0;
    M2C_FIELD(arg0, s8 *, 0x15D) = 0;
    if (D_005E1CB8__003A2A2C == 0) {
        func_00328B3C__003A2A2C((s32) ((void *)"melee_item::melee_item(const entity_id &, unsigned int = 0)"));
    }
    return (s32 *) arg0;
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");
