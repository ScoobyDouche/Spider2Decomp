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

INCLUDE_ASM("asm/nonmatchings/cod/002BF79C", func_002C52D8);
