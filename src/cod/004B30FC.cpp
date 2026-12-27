#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__004B30FC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B30FC __asm__("D_006516F8");

extern "C" void func_004B30FC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B30FC;
    if (temp_5 != 0) {
        func_003C7EF0__004B30FC(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B312C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B312C __asm__("D_006516F8");

extern "C" void func_004B312C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B312C;
    if (temp_5 != 0) {
        func_003C7EF0__004B312C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B315C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B315C __asm__("D_006516F8");

extern "C" void func_004B315C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B315C;
    if (temp_5 != 0) {
        func_003C7EF0__004B315C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B318C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B318C __asm__("D_006516F8");

extern "C" void func_004B318C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B318C;
    if (temp_5 != 0) {
        func_003C7EF0__004B318C(arg0, temp_5);
    }
}

extern "C" void func_004B31BC(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00673180__004B31C4[] __asm__("D_00673180");
extern "C" u8 D_00673120__004B31C4[] __asm__("D_00673120");
extern "C" u8 D_006516F8__004B31C4[] __asm__("D_006516F8");
extern "C" void func_004AD51C__004B31C4(s32, s32, u8 *, u8 *, f32) __asm__("func_004AD51C");

extern "C" void func_004B31C4(u8 *obj, s32 arg1, s32 arg2, f32 arg3)
{
    s32 frame[44];
    u8 *sp = (u8 *)frame;
    u8 *cur = sp + 0x0C;
    u8 *src;
    u8 *tmp;
    u8 *p;
    u32 index;
    u32 offset;
    s32 i;
    s32 j;

    src = *(u8 **)(obj + 0x0C);
    *(u8 **)(sp + 0x30) = D_00673180__004B31C4;
    *(u8 **)(sp + 0x34) = obj;
    *(s32 *)(sp + 0x38) = 0;

    for (i = 0; i < 0x18; i += 4)
    {
        p = src + i;
        *(s32 *)(sp + 0x3C + i) =
            (s32)((u32)p[0] | ((u32)p[1] << 8) |
                  ((u32)p[2] << 16) | ((u32)p[3] << 24));
    }

    *(s32 *)(sp + 0x54) = 0;
    *(u8 **)(sp + 0x30) = D_00673120__004B31C4;
    *(u8 **)(sp + 0x00) = D_00673180__004B31C4;
    *(u8 **)(sp + 0x04) = *(u8 **)(sp + 0x34);
    *(s32 *)(sp + 0x08) = *(s32 *)(sp + 0x38);

    for (i = 0; i < 0x18; i += 4)
        *(s32 *)(cur + i) = *(s32 *)(sp + 0x3C + i);

    *(u8 **)(sp + 0x30) = D_00673180__004B31C4;
    *(s32 *)(sp + 0x24) = *(s32 *)(sp + 0x54);
    *(u8 **)(sp + 0x34) = *(u8 **)(sp + 0x04);
    *(s32 *)(sp + 0x38) = *(s32 *)(sp + 0x08);
    *(u8 **)(sp + 0x00) = D_00673120__004B31C4;

    for (i = 0; i < 0x18; i += 4)
        *(s32 *)(sp + 0x3C + i) = *(s32 *)(cur + i);

    *(u8 **)(sp + 0x30) = D_00673120__004B31C4;
    *(s32 *)(sp + 0x54) = *(s32 *)(sp + 0x24);
    *(u8 *)(sp + 0xA0) = 0;

    func_004AD51C__004B31C4(arg1, arg2, sp + 0x30, sp + 0xA0, arg3);

    *(s32 *)(sp + 0x08) = 0;
    src = *(u8 **)(*(u8 **)(sp + 0x04) + 0x0C);

    for (i = 0; i < 0x18; i += 4)
    {
        p = src + i;
        *(s32 *)(cur + i) =
            (s32)((u32)p[0] | ((u32)p[1] << 8) |
                  ((u32)p[2] << 16) | ((u32)p[3] << 24));
    }

    while ((u32)*(s32 *)(sp + 0x08) <
           (u32)*(s32 *)(*(u8 **)(sp + 0x04) + 0x08) - 1U)
    {
        for (i = 0; i < 2; i++)
        {
            tmp = sp + 0x60 + i * 0x20;
            index = (u32)*(s32 *)(cur + 0x00) - 2U + (u32)i;
            offset = index << 1;

            *(u16 *)(tmp + 0x02) =
                *(u16 *)(*(u8 **)(cur + 0x04) + offset);
            *(u16 *)(tmp + 0x04) =
                *(u16 *)(*(u8 **)(cur + 0x08) + offset);

            p = *(u8 **)(cur + 0x0C);
            if (p != 0)
            {
                *(u16 *)(tmp + 0x06) = *(u16 *)(p + index * 6U);
                *(u16 *)(tmp + 0x08) = *(u16 *)(p + index * 6U + 2);
                *(u16 *)(tmp + 0x0A) = *(u16 *)(p + index * 6U + 4);
            }

            for (j = 0; j < 4; j++)
                *(u8 *)(tmp + 0x0C + j) =
                    *(u8 *)(*(u8 **)(cur + 0x10) + (index << 2) + j);

            *(u16 *)(tmp + 0x10) =
                *(u16 *)(*(u8 **)(cur + 0x14) + offset);
            *(u8 *)(tmp + 0x00) |= 0x80;
        }

        index = (u32)*(s32 *)(sp + 0x08) + 1U;
        *(s32 *)(sp + 0x08) = (s32)index;
        src = *(u8 **)(*(u8 **)(sp + 0x04) + 0x0C) + index * 0x18U;

        for (i = 0; i < 0x18; i += 4)
        {
            p = src + i;
            *(s32 *)(cur + i) =
                (s32)((u32)p[0] | ((u32)p[1] << 8) |
                      ((u32)p[2] << 16) | ((u32)p[3] << 24));
        }

        for (i = 0; i < 2; i++)
        {
            tmp = sp + 0x60 + i * 0x20;

            *(u16 *)(*(u8 **)(cur + 0x04) + i * 2) =
                *(u16 *)(tmp + 0x02);
            *(u16 *)(*(u8 **)(cur + 0x08) + i * 2) =
                *(u16 *)(tmp + 0x04);

            if (*(u8 **)(cur + 0x0C) != 0)
            {
                *(u16 *)(*(u8 **)(cur + 0x0C) + i * 6) =
                    *(u16 *)(tmp + 0x06);
                *(u16 *)(*(u8 **)(cur + 0x0C) + i * 6 + 2) =
                    *(u16 *)(tmp + 0x08);
                *(u16 *)(*(u8 **)(cur + 0x0C) + i * 6 + 4) =
                    *(u16 *)(tmp + 0x0A);
            }

            for (j = 0; j < 4; j++)
                *(u8 *)(*(u8 **)(cur + 0x10) + i * 4 + j) =
                    *(u8 *)(tmp + 0x0C + j);

            *(u16 *)(*(u8 **)(cur + 0x14) + i * 2) =
                *(u16 *)(tmp + 0x10);
        }
    }

    *(u8 **)(sp + 0x00) = D_006516F8__004B31C4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B30FC", func_004B31C4);
#endif

extern "C" M2C_UNK func_003C7EF0__004B3648(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B3648 __asm__("D_006744A0");

extern "C" void func_004B3648(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B3648;
    if (temp_5 != 0) {
        func_003C7EF0__004B3648(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B3678(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B3678 __asm__("D_006744C8");

extern "C" void func_004B3678(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B3678;
    if (temp_5 != 0) {
        func_003C7EF0__004B3678(arg0, temp_5);
    }
}
