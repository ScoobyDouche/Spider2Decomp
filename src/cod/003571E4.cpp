#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00352E78__003571E4(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" M2C_UNK func_0035686C__003571E4(s32, M2C_UNK) __asm__("func_0035686C");
extern "C" M2C_UNK func_0036ACA4__003571E4(s32, s32) __asm__("func_0036ACA4");
extern "C" M2C_UNK func_0036B8B0__003571E4(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0036B8B0");
extern "C" s32 D_005E20C8__003571E4 __asm__("D_005E20C8");
extern "C" M2C_UNK D_00652348__003571E4 __asm__("D_00652348");

extern "C" void func_003571E4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 9) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x98);
        switch (temp_3) {
        case 0:
            func_0036B8B0__003571E4(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 0xC), arg1, arg2, arg3, arg4, arg5, arg6, arg7);
            break;
        case 1:
            func_0036ACA4__003571E4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 0xC), s32 *, 4), arg1);
            break;
        case 4:
            func_0035686C__003571E4(D_005E20C8__003571E4, 5);
            break;
        }
        if (arg1 == 0) {
            func_00352E78__003571E4((void *)"FX_SFXBeep", 1.0f);
            return;
        }
        func_00352E78__003571E4(&D_00652348__003571E4, 1.0f);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003571E4", D_006526D0);

/* m2c --context */
extern "C" s32 func_00352E78__003572C0(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_006526D0__003572C0 __asm__("D_006526D0");

extern "C" void func_003572C0(void *arg0) {
    s32 temp_16;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 9) {
        temp_2 = M2C_FIELD(arg0, void **, 0x5C);
        temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
        if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
            func_00352E78__003572C0((s32) &D_006526D0__003572C0, 0.4f);
        }
    }
}

/* m2c --context */
extern "C" s32 func_00352E78__00357330(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_006526D0__00357330 __asm__("D_006526D0");

extern "C" void func_00357330(void *arg0) {
    s32 temp_16;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 9) {
        temp_2 = M2C_FIELD(arg0, void **, 0x5C);
        temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
        if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
            func_00352E78__00357330((s32) &D_006526D0__00357330, 0.4f);
        }
    }
}

extern "C" void func_003573A0(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_00457AB0__003573A8(void *, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457E60__003573A8(void *, s32) __asm__("func_00457E60");
extern "C" s32 func_0050CA58__003573A8(void) __asm__("func_0050CA58");
extern "C" s32 func_0050CA60__003573A8(void) __asm__("func_0050CA60");

extern "C" void func_003573A8(void *a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 *self = (u8 *)a0;
    u8 local[16];
    u8 *obj;
    u8 *vt;
    s32 lines;
    s32 mode;
    s32 extra;
    s32 flag;
    f32 x;
    f32 center;
    f32 top;
    f32 height;
    f32 y1;
    f32 y2;
    f32 y3;

    func_00457E60__003573A8(self + 0x8C, a1);
    *(s32 *)(self + 0x98) = a3;
    *(s32 *)(self + 0x88) = a2;
    *(u8 *)(self + 0x9C) = a4 != 0;

    func_00457AB0__003573A8(local, a1, -1);

    obj = *(u8 **)(self + 0x60);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *, s32, void *, f32))*(u32 *)(vt + 0x294))(
        obj + *(s16 *)(vt + 0x290), local, 0x190, obj, -1.0f);

    x = (f32)func_0050CA58__003573A8() * 0.5f;
    center = (f32)func_0050CA60__003573A8() * 0.5f;

    obj = *(u8 **)(self + 0x60);
    vt = *(u8 **)(obj + 0x4C);
    lines = ((s32 (*)(void *, void *))*(u32 *)(vt + 0x184))(
        obj + *(s16 *)(vt + 0x180), obj);

    mode = *(s32 *)(self + 0x88);
    extra = 3;
    if (mode == 7 || mode == 1) {
        extra = 1;
    } else if (mode == 2 || mode == 5 || mode == 8) {
        extra = 2;
    }

    top = center - (f32)(s32)(((u32)lines + (u32)extra) * 20U) * 0.5f;
    height = (f32)(s32)((u32)lines * 20U);

    obj = *(u8 **)(self + 0x60);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0xFC))(
        obj + *(s16 *)(vt + 0xF8), obj, x, top + height * 0.5f);

    y1 = (top + height) + 20.0f;
    y2 = y1 + 20.0f;
    y3 = y2 + 20.0f;

    switch (a2) {
    case 1:
        obj = *(u8 **)(self + 0x74);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y1);
        break;
    case 2:
        obj = *(u8 **)(self + 0x74);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y2);
        break;
    case 3:
        obj = *(u8 **)(self + 0x68);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y2);
        obj = *(u8 **)(self + 0x74);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y3);
        break;
    case 4:
        obj = *(u8 **)(self + 0x6C);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y2);
        obj = *(u8 **)(self + 0x74);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y3);
        break;
    case 5:
        obj = *(u8 **)(self + 0x70);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y1);
        obj = *(u8 **)(self + 0x74);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y2);
        break;
    case 6:
        obj = *(u8 **)(self + 0x74);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y2);
        obj = *(u8 **)(self + 0x78);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y3);
        break;
    case 7:
        obj = *(u8 **)(self + 0x7C);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y1);
        break;
    case 8:
        obj = *(u8 **)(self + 0x80);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y1);
        obj = *(u8 **)(self + 0x84);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y2);
        break;
    default:
        break;
    }

    mode = *(s32 *)(self + 0x88);
    if (mode != 0 && mode != 7 && mode != 5 && mode != 9) {
        obj = *(u8 **)(self + 0x64);
        vt = *(u8 **)(obj + 0x40);
        ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0x64))(
            obj + *(s16 *)(vt + 0x60), obj, x, y1);
    }

    obj = *(u8 **)(self + 0x60);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, void *))*(u32 *)(vt + 0x1E4))(
        obj + *(s16 *)(vt + 0x1E0), (s32)(a2 != 0), obj);

    obj = *(u8 **)(self + 0x64);
    vt = *(u8 **)(obj + 0x40);
    flag = (a2 == 7 || a2 == 0 || a2 == 5 ||
            a2 == 9 || a2 == 1 || a2 == 8);
    ((void (*)(void *, s32, void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), flag, vt + 0x48, flag);

    obj = *(u8 **)(self + 0x68);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32, void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), (s32)(a2 != 3), obj, flag);

    obj = *(u8 **)(self + 0x6C);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32, void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), (s32)(a2 != 4), obj, flag);

    obj = *(u8 **)(self + 0x74);
    vt = *(u8 **)(obj + 0x40);
    flag = (a2 == 7 || a2 == 0 || a2 == 9 || a2 == 8);
    ((void (*)(void *, s32, void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), flag, vt + 0x48, flag);

    obj = *(u8 **)(self + 0x7C);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32, void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), (s32)(a2 != 7), obj, flag);

    obj = *(u8 **)(self + 0x70);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32, void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), (s32)(a2 != 5), obj, flag);

    obj = *(u8 **)(self + 0x78);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32, void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), (s32)(a2 != 6), obj, flag);

    obj = *(u8 **)(self + 0x80);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32, void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), (s32)(a2 != 8), obj, flag);

    obj = *(u8 **)(self + 0x84);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32, void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), (s32)(a2 != 8), obj, flag);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003571E4", func_003573A8);
#endif
