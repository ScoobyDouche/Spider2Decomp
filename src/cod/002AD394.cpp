#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 906/906 seeds, cover 1.00; arm 24/24 states, cover 0.72 (drafted by LLM) */
extern "C" u8 D_00643888__002AD394[] __asm__("D_00643888");
extern "C" u8 D_00643FD8__002AD394[] __asm__("D_00643FD8");
extern "C" u8 D_00643FF0__002AD394[] __asm__("D_00643FF0");
extern "C" u8 D_00644008__002AD394[] __asm__("D_00644008");
extern "C" u8 D_00644020__002AD394[] __asm__("D_00644020");
extern "C" u8 D_00644138__002AD394[] __asm__("D_00644138");
extern "C" u8 D_00644148__002AD394[] __asm__("D_00644148");
extern "C" f32 D_00644150__002AD394 __asm__("D_00644150");

extern "C" s32 func_00106CC4__002AD394(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001596C4__002AD394(void *, f32) __asm__("func_001596C4");
extern "C" u8 *func_001620F0__002AD394(void *, void *) __asm__("func_001620F0");
extern "C" void func_00162150__002AD394(void *, void *, void *, s32, s32) __asm__("func_00162150");
extern "C" void func_00263494__002AD394(void *, s32, s32) __asm__("func_00263494");
extern "C" s32 func_00302E54__002AD394(void *) __asm__("func_00302E54");
extern "C" void func_003B2608__002AD394(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__002AD394(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00457AB0__002AD394(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002AD394(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__002AD394(void *, void *) __asm__("func_00457E60");

extern "C" void func_002AD394(void *arg0, void *arg1)
{
    u8 *self = (u8 *)arg0;
    u8 *other = (u8 *)arg1;
    u8 stack[0x50];
    u8 *vt;
    u8 *obj;
    u8 *a;
    u8 *b;
    u8 *owner;
    u8 *name;
    u8 *temp;
    s32 state;
    s32 flags;
    s32 bits;
    u8 id;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));

    vt = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(
        obj + *(s16 *)(vt + 0x470), 0xB);

    *(s32 *)(self + 0x48) = 5;

    vt = *(u8 **)other;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(
            other + *(s16 *)(vt + 0x208)) != 0)
    {
        vt = *(u8 **)other;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
            other + *(s16 *)(vt + 0x210));

        vt = *(u8 **)obj;
        if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x2BC))(
                obj + *(s16 *)(vt + 0x2B8), 0) != 0)
        {
            owner = *(u8 **)(self + 0x40);
            vt = *(u8 **)(owner + 0x150);
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2A4))(
                owner + *(s16 *)(vt + 0x2A0), 1, 1);

            vt = *(u8 **)(self + 0x10);
            a = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                self + *(s16 *)(vt + 0x60));

            vt = *(u8 **)other;
            b = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                other + *(s16 *)(vt + 0x210));

            id = *(u8 *)(a + 0x24);
            bits = *(s32 *)(b + 0x24);

            if ((id != (bits & 0xFF) || id == 0) &&
                (*(s32 *)(a + 0x28) & 0xFFFFFF00 & bits) != 0)
            {
                func_00457AB0__002AD394(stack + 0x10, D_00643888__002AD394, -1);

                owner = *(u8 **)(self + 0x40);
                if (*(s32 *)(owner + 0x18C4) == 3)
                {
                    func_00457E60__002AD394(stack + 0x10, D_00644138__002AD394);
                }
                else
                {
                    vt = *(u8 **)(self + 0x10);
                    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                        self + *(s16 *)(vt + 0x68));

                    vt = *(u8 **)obj;
                    a = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                        obj + *(s16 *)(vt + 0x230));

                    if (func_00302E54__002AD394(a) == 0)
                        func_00457E60__002AD394(stack + 0x10, D_00644148__002AD394);
                }

                obj = func_001620F0__002AD394(func_003C7EA0__002AD394(0x64), self);

                vt = *(u8 **)(obj + 0x10);
                ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(
                    obj + *(s16 *)(vt + 0x90), self);

                vt = *(u8 **)(obj + 0x10);
                ((void (*)(void *))*(u32 *)(vt + 0xB4))(
                    obj + *(s16 *)(vt + 0xB0));

                *(s32 *)(stack + 0x40) = *(s32 *)(other + 0x38);
                func_00162150__002AD394(obj, stack + 0x40, stack + 0x10, 1, 1);

                vt = *(u8 **)(self + 0x10);
                ((void (*)(void *, void *))*(u32 *)(vt + 0x3C))(
                    self + *(s16 *)(vt + 0x38), obj);

                func_001596C4__002AD394(self, D_00644150__002AD394);
                func_00457DD0__002AD394(stack + 0x10, 2);
            }
            else
            {
                vt = *(u8 **)other;
                b = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                    other + *(s16 *)(vt + 0x210));

                vt = *(u8 **)(self + 0x10);
                a = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                    self + *(s16 *)(vt + 0x60));

                vt = *(u8 **)a;
                ((void (*)(void *, void *, s32, s32))*(u32 *)(vt + 0x2AC))(
                    a + *(s16 *)(vt + 0x2A8), b, 0, 1);

                vt = *(u8 **)other;
                ((void (*)(void *, s32))*(u32 *)(vt + 0x2AC))(
                    other + *(s16 *)(vt + 0x2A8), 0x1B);

                owner = *(u8 **)(self + 0x40);
                if (owner != 0)
                    state = *(s32 *)(owner + 0x18C4);

                vt = *(u8 **)(self + 0x10);
                a = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                    self + *(s16 *)(vt + 0x60));

                if (owner != 0 && state == 3)
                {
                    temp = stack + 0x20;
                    name = D_00643FD8__002AD394;
                    flags = 0x201;
                }
                else if (owner != 0 && state >= 4 && state < 6)
                {
                    temp = stack + 0x10;
                    name = D_00643FF0__002AD394;
                    flags = 0x201;
                }
                else
                {
                    vt = *(u8 **)(self + 0x10);
                    b = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                        self + *(s16 *)(vt + 0x60));

                    if (*(s32 *)(b + 0x18) & 0x01000000)
                        name = D_00644008__002AD394;
                    else
                        name = D_00644020__002AD394;

                    temp = stack + 0x10;
                    flags = *(s8 *)(self + 0x142) ? 0xA01 : 0x201;
                }

                func_003B2608__002AD394(temp, name, 1);
                func_00106CC4__002AD394(a, temp, 0xB, flags, 0, 0, 0, 0, 1);
            }
        }
    }

    if (*(s8 *)(self + 0x144) != 0)
    {
        vt = *(u8 **)(self + 0x10);
        *(s8 *)(self + 0x144) = 0;

        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));

        if (*(s8 *)(self + 0x145) != 0)
            *(s32 *)(obj + 0x8) |= 0x4000;
        else
            *(s32 *)(obj + 0x8) &= -0x4001;
    }

    owner = *(u8 **)(self + 0x40);
    if (owner != 0)
    {
        state = *(s32 *)(owner + 0x18C4);
        if (state == 4 || state == 5)
        {
            obj = *(u8 **)(self + 0x44);
            *(s8 *)(obj + 0x7AF) = 1;
            func_00263494__002AD394(*(u8 **)(self + 0x40), 5, 1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AD394);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 D_005E0DE4__002AD8D8 __asm__("D_005E0DE4");
extern "C" u8 D_006836F0__002AD8D8[] __asm__("D_006836F0");
extern "C" u8 D_00643D30__002AD8D8[] __asm__("D_00643D30");
extern "C" u8 D_00683EF0__002AD8D8[] __asm__("D_00683EF0");
extern "C" u8 D_005DEB80__002AD8D8[] __asm__("D_005DEB80");
extern "C" u8 D_005DEBA0__002AD8D8[] __asm__("D_005DEBA0");
extern "C" f32 D_00644154__002AD8D8 __asm__("D_00644154");
extern "C" f32 D_00644158__002AD8D8 __asm__("D_00644158");

extern "C" u8 *func_00108BBC__002AD8D8(void *, void *) __asm__("func_00108BBC");
extern "C" u8 *func_001094C8__002AD8D8(void *, void *) __asm__("func_001094C8");
extern "C" void func_0012CC84__002AD8D8(void *, s32) __asm__("func_0012CC84");
extern "C" void func_001C0A84__002AD8D8(void *) __asm__("func_001C0A84");
extern "C" void func_0025ADC0__002AD8D8(void *, f32) __asm__("func_0025ADC0");
extern "C" void func_0025BFA0__002AD8D8(void *, f32) __asm__("func_0025BFA0");
extern "C" void func_0029AFD4__002AD8D8(void *, s32) __asm__("func_0029AFD4");
extern "C" void func_002AD394__002AD8D8(void *, void *) __asm__("func_002AD394");
extern "C" s32 func_002B53C4__002AD8D8(void *) __asm__("func_002B53C4");
extern "C" void func_002B57E0__002AD8D8(void *, void *, s32, s32, void *, s32, s32, s32, f32) __asm__("func_002B57E0");
extern "C" void func_002F7784__002AD8D8(s32, s32) __asm__("func_002F7784");
extern "C" u8 *func_00302900__002AD8D8(void *) __asm__("func_00302900");
extern "C" void func_003B239C__002AD8D8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002AD8D8(void *, void *, s32) __asm__("func_003B2608");
extern "C" void *func_003BABC0__002AD8D8(void *) __asm__("func_003BABC0");
extern "C" u8 *func_0040FD8C__002AD8D8(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00419D04__002AD8D8(void *) __asm__("func_00419D04");
extern "C" void func_0056AFE8__002AD8D8(void *) __asm__("func_0056AFE8");

extern "C" void func_002AD8D8(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *saved;
    u8 *vt;
    u8 *obj;
    u8 *item;
    u8 *entry;
    u8 *other;
    u8 *first;
    u8 *second;
    u8 *vec;
    s32 handle;
    s32 value;
    s32 i;
    s32 offset;
    u32 begin;
    u32 end;
    u32 cursor;

    if (D_005E0DE4__002AD8D8 == 0) {
        func_003B239C__002AD8D8(D_006836F0__002AD8D8);
        func_003B2608__002AD8D8(D_006836F0__002AD8D8, D_00643D30__002AD8D8, 0x2F);
        D_005E0DE4__002AD8D8 = 1;
    }

    saved = func_0040FD8C__002AD8D8(self + 0x3C);
    if (saved != 0 && *(s32 *)(self + 0x48) == 4) {
        func_002AD394__002AD8D8(self, saved);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(
        obj + *(s16 *)(vt + 0x470), 0xB);

    if (*(s8 *)(self + 0x13E) != 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(
                obj + *(s16 *)(vt + 0x18)) != 0 &&
            func_003BABC0__002AD8D8(self + 0x134) != 0) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)obj;
            value = ((s32 (*)(void *))*(u32 *)(vt + 0x24))(
                obj + *(s16 *)(vt + 0x20));
            func_002F7784__002AD8D8(value, *(s32 *)(self + 0x134));
        }
        *(s8 *)(self + 0x13E) = 0;
        *(s32 *)(self + 0x134) = 0;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    handle = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(
        obj + *(s16 *)(vt + 0x488), 0);
    obj = func_00419D04__002AD8D8(&handle);
    if (obj != 0) {
        vt = *(u8 **)(obj + 0x70);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x1C))(
            obj + *(s16 *)(vt + 0x18), 0.0f);
    }

    for (i = 0; i < 4; i++) {
        offset = i * 4;
        item = func_0040FD8C__002AD8D8(self + 0x2C + offset);
        entry = self + 0xBC + offset;

        if (item != 0) {
            vt = *(u8 **)item;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(
                    item + *(s16 *)(vt + 0x208)) != 0) {
                vt = *(u8 **)item;
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
                    item + *(s16 *)(vt + 0x210));
                *(u8 **)entry = func_00108BBC__002AD8D8(obj, D_006836F0__002AD8D8);
            } else {
                *(u8 **)entry = 0;
            }
        } else {
            *(u8 **)entry = 0;
        }

        obj = *(u8 **)(self + 0xAC + offset);
        if (obj != 0) {
            func_0025ADC0__002AD8D8(obj, D_00644154__002AD8D8);
        }

        obj = *(u8 **)(self + 0x9C + offset);
        if (obj != 0) {
            *(s8 *)(obj + 0x3D) = 1;
            obj = *(u8 **)(self + 0x9C + offset);
            *(s8 *)(obj + 0x3E) = 0;
        }

        obj = *(u8 **)entry;
        if (obj != 0) {
            *(s8 *)(obj + 0x118) = 0;
            obj = *(u8 **)entry;
            if (((*(s32 *)(obj + 0x18) >> 3) & 1) != 0 &&
                func_002B53C4__002AD8D8(obj) != 0) {
                s32 same = 0;
                if (saved != 0) {
                    obj = *(u8 **)entry;
                    vt = *(u8 **)(obj + 0x10);
                    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                        obj + *(s16 *)(vt + 0x68));
                    same = saved == other;
                }
                if (same == 0) {
                    vt = *(u8 **)(self + 0x10);
                    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                        self + *(s16 *)(vt + 0x68));
                    func_002B57E0__002AD8D8(*(u8 **)entry, D_00683EF0__002AD8D8,
                                  0, 0, other, 0, 1, 0, 0.0f);
                }
            }
        }

        if (*(s8 *)(self + 0x147 + i) != 0 && item != 0) {
            vt = *(u8 **)item;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
                    item + *(s16 *)(vt + 0x228)) != 0) {
                vt = *(u8 **)item;
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                    item + *(s16 *)(vt + 0x230));
                if ((*(s32 *)(obj + 0xC) & 0x80000) != 0) {
                    vt = *(u8 **)item;
                    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
                        item + *(s16 *)(vt + 0x230));
                    other = func_00302900__002AD8D8(obj);
                    func_0056AFE8__002AD8D8(other);
                    *(s32 *)(other + 0x1A4C) = 0;
                }
            }
        }

        *(s8 *)(self + 0x147 + i) = 0;
        *(s8 *)(self + 0x13A + i) = 0;
        *(s32 *)(self + 0x2C + offset) = 0;
        *(s32 *)(self + 0x9C + offset) = 0;
        *(s32 *)(self + 0xAC + offset) = 0;
        *(s32 *)(self + 0xBC + offset) = 0;

        vec = self + 0xE4 + i * 0x10;
        begin = *(u32 *)(vec + 0x0);
        end = *(u32 *)(vec + 0x4);
        for (cursor = begin; cursor != end; cursor += 4) {
        }
        *(u32 *)(vec + 0x4) = begin;
    }

    *(s8 *)(self + 0x142) = 0;
    *(s8 *)(self + 0x143) = 0;

    obj = *(u8 **)(self + 0x40);
    if (obj != 0) {
        func_0025BFA0__002AD8D8(obj, D_00644158__002AD8D8);
        func_0029AFD4__002AD8D8(*(u8 **)(self + 0x40), 0);
    }

    vt = *(u8 **)(self + 0x10);
    *(s32 *)(self + 0x44) = 0;
    *(s32 *)(self + 0x40) = 0;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));
    first = func_001094C8__002AD8D8(obj, D_005DEB80__002AD8D8);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));
    second = func_001094C8__002AD8D8(obj, D_005DEBA0__002AD8D8);

    func_0012CC84__002AD8D8(first, 0);
    func_0012CC84__002AD8D8(second, 0);

    if (*(s8 *)(self + 0x144) != 0) {
        vt = *(u8 **)(self + 0x10);
        *(s8 *)(self + 0x144) = 0;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        if (*(s8 *)(self + 0x145) != 0) {
            *(s32 *)(obj + 0x8) |= 0x4000;
        } else {
            *(s32 *)(obj + 0x8) &= ~0x4000;
        }
    }

    func_001C0A84__002AD8D8(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AD8D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 56/56 seeds, cover 0.91 */
/* ghidra */
struct code_002ADE08 {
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
extern "C" float D_0064415C__002ADE08 __asm__("D_0064415C");
extern "C" float D_00644160__002ADE08 __asm__("D_00644160");
extern "C" void func_0010B8AC__002ADE08(void *, s32, s32) __asm__("func_0010B8AC");
extern "C" void * func_00126698__002ADE08(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__002ADE08(void *, s32) __asm__("func_0012676C");
extern "C" void func_003B239C__002ADE08(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002ADE08(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__002ADE08(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00457AB0__002ADE08(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002ADE08(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00643D20__002ADE08 __asm__("D_00643D20");
extern "C" void func_002ADE08(void *param_1,void *param_2) {
  void *pvVar1;
  s32 lVar2;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[12] = *(u8 (*)[12])(_frame + 0x0);
  void* &pvStack_84 = *(void* *)(_frame + 0xC);
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x50);
  
  if ((param_2 != (void *)0x0) &&
     (lVar2 = (**(code_002ADE08 **)(*(int *)param_2 + 0x20c))
                        ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x208)), lVar2 != 0)) {
    pvVar1 = (void *)(**(code_002ADE08 **)(*(int *)((int)param_1 + 0x10) + 100))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60)
                               );
    func_00126698__002ADE08(auStack_90,pvVar1,9,D_0064415C__002ADE08,D_00644160__002ADE08);
    func_00457AB0__002ADE08((s32)(int)aiStack_40,((s32)&D_00643D20__002ADE08),-1);
    if (pvStack_84 == (void *)0x0) {
      pvVar1 = (void *)func_003C7EA0__002ADE08(0x20);
      func_003B239C__002ADE08(pvVar1);
      pvStack_84 = pvVar1;
    }
    else {
    }
    func_003B2608__002ADE08(pvStack_84,(s32)aiStack_40[0],0x30);
    func_00457DD0__002ADE08((s32)(int)aiStack_40,2);
    pvVar1 = (void *)(**(code_002ADE08 **)(*(int *)((int)param_1 + 0x10) + 100))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60)
                               );
    lVar2 = (**(code_002ADE08 **)(*(int *)param_2 + 0x214))
                      ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x210));
    func_0010B8AC__002ADE08(pvVar1,lVar2,(s32)(int)auStack_90);
    func_0012676C__002ADE08(auStack_90,2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002ADE08);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_00644168);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00106CC4__002ADF40(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__002ADF40(void *) __asm__("func_001C0AB0");
extern "C" u8 * func_001C0AD8__002ADF40(void *) __asm__("func_001C0AD8");
extern "C" s32 func_0025FB1C__002ADF40(void *, f32) __asm__("func_0025FB1C");
extern "C" void func_0029AFD4__002ADF40(void *, s32) __asm__("func_0029AFD4");
extern "C" void func_002ADE08__002ADF40(void *, void *) __asm__("func_002ADE08");
extern "C" void func_003B239C__002ADF40(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002ADF40(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002ADF40(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 * func_0040FD8C__002ADF40(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058E6C8__002ADF40(void) __asm__("func_0058E6C8");
extern "C" u8 D_00644168__002ADF40[] __asm__("D_00644168");
extern "C" u8 D_00644178__002ADF40[] __asm__("D_00644178");
extern "C" u8 D_00644190__002ADF40[] __asm__("D_00644190");
extern "C" u8 D_006441A8__002ADF40[] __asm__("D_006441A8");
extern "C" u8 D_006441C0__002ADF40[] __asm__("D_006441C0");
extern "C" u8 D_00683710__002ADF40[] __asm__("D_00683710");
extern "C" s32 D_005E0DE8__002ADF40 __asm__("D_005E0DE8");
extern "C" f32 D_006441D0__002ADF40 __asm__("D_006441D0");
extern "C" f32 D_006441D4__002ADF40 __asm__("D_006441D4");
extern "C" f32 D_006441D8__002ADF40 __asm__("D_006441D8");
extern "C" f32 D_006441DC__002ADF40 __asm__("D_006441DC");
extern "C" f32 D_006441E0__002ADF40 __asm__("D_006441E0");
extern "C" f32 D_006441E4__002ADF40 __asm__("D_006441E4");
extern "C" f32 D_006441E8__002ADF40 __asm__("D_006441E8");

static inline u8 *call_002ADF40(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_002ADF40(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define P_002ADF40(o, at) (*(u8 **)((o) + (at)))
#define W_002ADF40(o, at) (*(s32 *)((o) + (at)))
#define F_002ADF40(o, at) (*(f32 *)((o) + (at)))
#define H_002ADF40(o, at) (*(s16 *)((o) + (at)))
/* the hero this state belongs to */
#define HERO_002ADF40 mine_002ADF40(self, 0x60)
static inline void play_002ADF40(u8 *who, u8 *name, u8 *what, s32 how) {
    func_003B2608__002ADF40(name, what, 1);
    func_00106CC4__002ADF40(who, name, 11, how, 0, 0, 0, 0, 1);
}
/* is a button held, on a stick that still counts? */
static inline s32 held_002ADF40(u8 *key, s32 bit) {
    if (H_002ADF40(key, 0x2A) & 0x10) return 0;
    return *(u16 *)(key + 0x2A) >> bit & 1;
}
static inline s32 same_002ADF40(u8 *a, u8 *b) {
    u32 i;
    for (i = 0; i < 4; i++) if (((s64 *)a)[i] != ((s64 *)b)[i]) return 0;
    return 1;
}
/* gets ready to tie somebody up with web */
extern "C" void func_002ADF40(u8 *self) {
    u8 name[32] __attribute__((aligned(16)));
    u8 *o, *web, *from, *mark;
    s32 i, plain = 1, on;
    f32 k;

    func_001C0AB0__002ADF40(self);
    self[0x143] = 0;
    F_002ADF40(self, 0x154) = D_006441D0__002ADF40;
    k = (f32)func_0058E6C8__002ADF40() * D_006441D4__002ADF40;
    k = k - D_006441D0__002ADF40;
    k = k * D_006441D8__002ADF40;
    F_002ADF40(self, 0x158) = k + D_006441DC__002ADF40;
    W_002ADF40(self, 0x160) = 0;
    for (i = 0; i < 4; i++) {
        W_002ADF40(self, 0xAC + i * 4) = 0;
        W_002ADF40(self, 0x9C + i * 4) = 0;
        W_002ADF40(self, 0xBC + i * 4) = 0;
        self[0x147 + i] = 0;
        self[0x13A + i] = 0;
        W_002ADF40(self, 0xCC + i * 4) = 0;
        o = func_0040FD8C__002ADF40(self + 0x2C + i * 4);
        if (o != 0) {
            if (call_002ADF40(o, 0x208) != 0) {
                from = call_002ADF40(HERO_002ADF40, 0x280);
                if (from == call_002ADF40(o, 0x210)) {
                    u8 *who = HERO_002ADF40, *vt = P_002ADF40(who, 0);
                    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2B4))(who + H_002ADF40(vt, 0x2B0), 1, 1);
                }
            }
            func_002ADE08__002ADF40(self, o);
        } else W_002ADF40(self, 0x2C + i * 4) = 0;
        W_002ADF40(self, 0xE8 + i * 16) = W_002ADF40(self, 0xE4 + i * 16);
    }
    W_002ADF40(self, 0x15C) = 0;
    if (W_002ADF40(P_002ADF40(HERO_002ADF40, 0x44), 0xC) == 3) {
        web = P_002ADF40(HERO_002ADF40, 0x44);
        P_002ADF40(self, 0x40) = web;
        func_0029AFD4__002ADF40(web, 1);
    } else W_002ADF40(self, 0x40) = 0;
    if (D_005E0DE8__002ADF40 == 0) {
        func_003B239C__002ADF40(D_00683710__002ADF40);
        func_003B2608__002ADF40(D_00683710__002ADF40, D_00644168__002ADF40, 47);
        D_005E0DE8__002ADF40 = 1;
    }
    mark = 0;
    if (func_001C0AD8__002ADF40(self) != 0) {
        from = func_001C0AD8__002ADF40(self) + 0x20;
        func_003B239C__002ADF40(name);
        if (from != name) func_003B23C4__002ADF40(name, from);
        if (same_002ADF40(name, D_00683710__002ADF40)) mark = func_001C0AD8__002ADF40(self);
    }
    P_002ADF40(self, 0x44) = mark;
    self[0x146] = 0;
    web = P_002ADF40(self, 0x40);
    if (web != 0) {
        i = W_002ADF40(web, 0x18C4);
        if (i == 3) {
            play_002ADF40(HERO_002ADF40, name, D_00644178__002ADF40, 0xA01);
            plain = 0;
        } else if (i >= 3 && i < 6) {
            play_002ADF40(HERO_002ADF40, name, D_00644190__002ADF40, 0x201);
            plain = 0;
        }
    }
    if (plain) {
        o = HERO_002ADF40;
        play_002ADF40(o, name, W_002ADF40(HERO_002ADF40, 0x18) & 0x1000000 ? D_006441A8__002ADF40 : D_006441C0__002ADF40, 0xA01);
        self[0x146] = 1;
    }
    self[0x13E] = 0;
    W_002ADF40(self, 0x134) = 0;
    W_002ADF40(self, 0x48) = 0;
    web = P_002ADF40(self, 0x40);
    on = 1;
    if (web != 0 && func_0025FB1C__002ADF40(web, D_006441E0__002ADF40) != 0 && !(F_002ADF40(P_002ADF40(self, 0x40), 0x1A70) <= D_006441E4__002ADF40)) on = 0;
    self[0x13F] = on;
    self[0x142] = 0;
    if (!held_002ADF40(P_002ADF40(self, 0x50), 0)) self[0x140] = 1;
    W_002ADF40(self, 0x3C) = 0;
    self[0x144] = 0;
    self[0x145] = 0;
    F_002ADF40(self, 0x60) = D_006441E8__002ADF40;
    W_002ADF40(self, 0x64) = 0;
    self[0x14B] = held_002ADF40(P_002ADF40(self, 0x58), 1);
    self[0x14C] = held_002ADF40(P_002ADF40(self, 0x54), 1);
    W_002ADF40(self, 0x150) = 0;
    self[0x14D] = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002ADF40);
#endif

/* ghidra */
typedef void code(...);
extern "C" u8 D_00646B90;
extern "C" s32 * func_00202480__002AE510(s32, s32) __asm__("func_00202480");

extern "C" s32 func_002AE510(s32 param_1, s32 arg1) {
  int iVar1;
  
  func_00202480__002AE510(param_1, arg1);
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x6d) = 0;
  *(u32 *)(iVar1 + 0x68) = 0;
  *(u8 *)(iVar1 + 0x6c) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_00646B90;
  return param_1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* ghidra */
typedef s32 code_002AE550(...);
extern "C" float * D_005E0DEC__002AE550 __asm__("D_005E0DEC");
extern "C" float D_006441EC__002AE550 __asm__("D_006441EC");
extern "C" void func_001596C4__002AE550(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_0020272C__002AE550(float, void *) __asm__("func_0020272C");
extern "C" s32 func_0040FD8C__002AE550(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00421BDC__002AE550(u32 *, s32, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__002AE550(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002AE550(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00643F18__002AE550 __asm__("D_00643F18");
extern "C" s32 func_002AE550(void *param_1,float param_2) {
  char cVar1;
  int *piVar2;
  int iVar3;
  s32 lVar4;
  s32 lVar5;
  int iVar6;
  s32 lVar7;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  lVar7 = (s32)(int)auStack_40;
  func_001596C4__002AE550(param_1,param_2);
  lVar4 = func_0020272C__002AE550(param_2,param_1);
  if (*(char *)((int)param_1 + 0x67) != '\0') {
    if (*(char *)((int)param_1 + 0x6c) != '\0') {
      iVar3 = *(int *)((int)param_1 + 0x10);
      goto LAB_002ae664;
    }
    if (((*(u32 *)(*(int *)((int)param_1 + 0x44) + 0x11c) & 0x10000) != 0) &&
       (lVar5 = func_0040FD8C__002AE550((void *)((int)param_1 + 0x4c)), lVar5 == 0)) {
      piVar2 = *(int **)(*(int *)((int)param_1 + 0x44) + 0x394);
      iVar3 = *piVar2;
      iVar3 = (**(code_002AE550 **)(iVar3 + 0x234))((int)piVar2 + (int)*(short *)(iVar3 + 0x230));
      iVar3 = *(int *)(iVar3 + 0xd0);
      if (iVar3 != 0) {
        *(u32 *)(iVar3 + 0x14) = *(u32 *)(iVar3 + 0x14) & 0xfffffffe;
      }
    }
    *(u8 *)((int)param_1 + 0x6c) = 1;
    if (D_005E0DEC__002AE550 == (float *)0x0) {
      func_00457AB0__002AE550(lVar7,((s32)&D_00643F18__002AE550),-1);
      D_005E0DEC__002AE550 = (float *)func_00421BDC__002AE550(lVar7,0,0);
      func_00457DD0__002AE550(lVar7,2);
      if (D_005E0DEC__002AE550 == (float *)0x0) goto LAB_002ae660;
    }
    *D_005E0DEC__002AE550 = *D_005E0DEC__002AE550 + D_006441EC__002AE550;
  }
LAB_002ae660:
  iVar3 = *(int *)((int)param_1 + 0x10);
LAB_002ae664:
  iVar6 = 1;
  iVar3 = (**(code_002AE550 **)(iVar3 + 100))((int)param_1 + (int)*(short *)(iVar3 + 0x60));
  if (*(int *)(*(int *)(iVar3 + 0x44) + 0xc) == 3) {
    iVar3 = (**(code_002AE550 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    iVar6 = *(int *)(*(int *)(iVar3 + 0x44) + 0x18c4);
    cVar1 = *(char *)((int)param_1 + 0x6d);
  }
  else {
    cVar1 = *(char *)((int)param_1 + 0x6d);
  }
  if ((cVar1 == '\0') || (iVar6 - 1U < 2)) {
    if (cVar1 != '\0') {
      return lVar4;
    }
    if (iVar6 - 1U < 2) {
      lVar4 = 1;
    }
  }
  else {
    lVar4 = 1;
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AE550);
#endif

typedef void *code_002AE704(...);
typedef void code2_002AE704(void *, f32);
extern "C" void func_00202D4C__002AE704(void *) __asm__("func_00202D4C");
extern "C" char *func_00419D04__002AE704(u32 *) __asm__("func_00419D04");

extern "C" void func_002AE704(char *param_1) {
  int *piVar2;
  char *p;
  u32 auStack_20 [4];

  piVar2 = (int *)(**(code_002AE704 **)(*(int *)(param_1 + 0x10) + 0x6c))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  auStack_20[0] = (u32)(**(code_002AE704 **)(*piVar2 + 0x48c))((char *)piVar2 + *(short *)(*piVar2 + 0x488),0);
  p = func_00419D04__002AE704(auStack_20);
  if (p != 0) {
    int iVar1 = *(int *)(p + 0x70);
    (**(code2_002AE704 **)(iVar1 + 0x1c))(p + *(short *)(iVar1 + 0x18), 0.0f);
  }
  func_00202D4C__002AE704(param_1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_006441F0);

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_006441F8);
