#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0013A734__00209420(void *) __asm__("func_0013A734");
extern "C" void *func_001C0AD8__00209420(void *) __asm__("func_001C0AD8");
extern "C" void func_002097A0__00209420(void *, s32, s32) __asm__("func_002097A0");
extern "C" u8 *func_00254484__00209420(void *, void *, s32, s32, s32, void *, s32, s32, s32, s32) __asm__("func_00254484");
extern "C" s32 func_00302E54__00209420(void *) __asm__("func_00302E54");
extern "C" s32 *func_00304E0C__00209420(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" void func_00328B3C__00209420(void *) __asm__("func_00328B3C");
extern "C" void func_003B2608__00209420(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00419D04__00209420(void *) __asm__("func_00419D04");
extern "C" u8 D_00638640__00209420[] __asm__("D_00638640");
extern "C" u8 D_00638AE0__00209420[] __asm__("D_00638AE0");
extern "C" f32 D_00638D3C__00209420 __asm__("D_00638D3C");

extern "C" void func_00209420(void *arg0)
{
    struct Stack {
        u8 buffer[0x20];
        s32 value;
    } stack;
    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 *obj;
    u8 *first;
    u8 *result;
    u8 *other;
    s32 value;

    func_0013A734__00209420(self + 0x164);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)obj;
    first = ((u8 *(*)(void *))*(u32 *)(vt + 0x574))(
        obj + *(s16 *)(vt + 0x570));

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    result = func_00254484__00209420(first, obj, 5, 0, 0, self, 0, 0, 0,
                           *(s32 *)(self + 0x150));

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    stack.value = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(
        obj + *(s16 *)(vt + 0x488), *(s32 *)(self + 0x174));

    other = (u8 *)func_001C0AD8__00209420(self);

    if (!result) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));

        if (!func_00302E54__00209420(obj))
            return;

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x254))(
            obj + *(s16 *)(vt + 0x250));

        func_003B2608__00209420(stack.buffer, D_00638AE0__00209420, 1);
        if (!func_00304E0C__00209420(obj, stack.buffer, -1, 0, 0))
            return;

        result = self + 0x58;
        func_00328B3C__00209420(D_00638640__00209420);
    }

    if (other) {
        vt = *(u8 **)(other + 0x10);
        if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x13C))(
                other + *(s16 *)(vt + 0x138), *(s32 *)(self + 0x150))) {
            value = func_00419D04__00209420(&stack.value);

            vt = *(u8 **)(other + 0x10);
            ((void (*)(void *, void *, s32, void *, s32, s32, void *,
                       s32, f32, s32, s32))*(u32 *)(vt + 0x144))(
                other + *(s16 *)(vt + 0x140),
                self,
                *(s32 *)(self + 0x150),
                result,
                *(s32 *)(self + 0x158),
                value,
                self + 0x1D6,
                0,
                D_00638D3C__00209420,
                1,
                *(s32 *)(self + 0x174));

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
                self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)obj;
            stack.value = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(
                obj + *(s16 *)(vt + 0x488), *(s32 *)(self + 0x174));
        }
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(
        obj + *(s16 *)(vt + 0x470), *(s32 *)(self + 0x174));

    *(u8 **)(self + 0x150) = result;
    *(s32 *)(self + 0x158) = 0;
    func_002097A0__00209420(self, 0, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00209420", func_00209420);
#endif

struct Unk00209798_0;
struct Unk00209798_0 {
    char pad0[0x16C];
    int f16C;
};

extern "C" void func_00209798(Unk00209798_0* a4, int a5) {
    a4->f16C = a5;
}
