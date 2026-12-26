#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 309/309 seeds, cover 0.97; arm 24/24 states, cover 0.95 (drafted by LLM) */
extern "C" void func_0030AD58__003C2D54(void *) __asm__("func_0030AD58");
extern "C" void func_004584C4__003C2D54(void *) __asm__("func_004584C4");
extern "C" void func_0058C8E0__003C2D54(void *) __asm__("func_0058C8E0");
extern "C" void func_0058C9E8__003C2D54() __asm__("func_0058C9E8");
extern "C" u8 D_00659E38__003C2D54[] __asm__("D_00659E38");

extern "C" void func_003C2D54(void *arg0, void *arg1)
{
    u8 *self = (u8 *)arg0;
    u8 *obj = (u8 *)arg1;
    u8 *list;
    u8 *base;
    u8 *entry;
    u8 *matrix;
    u8 *dest;
    u32 count;
    s32 size;
    s32 i = 0;
    u32 offset = 0;
    f32 temp[7];
    f32 x, y, z;
    f32 tx, ty, tz;

    list = *(u8 **)(self + 0x00);
    base = *(u8 **)(list + 0x00);
    count = (u32)((s32)((*(u32 *)(list + 0x04) - (u32)base) * 0xB6DB6DB7U) >> 3);

    while ((u32)i < count) {
        list = *(u8 **)(self + 0x00);
        base = *(u8 **)(list + 0x00);
        count = (u32)((s32)((*(u32 *)(list + 0x04) - (u32)base) * 0xB6DB6DB7U) >> 3);

        if ((u32)i >= count) {
            func_0058C8E0__003C2D54(D_00659E38__003C2D54);
            func_0058C9E8__003C2D54();
        }

        entry = base + offset;

        if (*(s32 *)(obj + 0x08) & 0x10000000) {
            func_0030AD58__003C2D54(obj);
        }

        matrix = *(u8 **)(obj + 0x30);
        x = *(f32 *)(entry + 0x04) - *(f32 *)(matrix + 0x30);
        y = *(f32 *)(entry + 0x08) - *(f32 *)(matrix + 0x34);
        z = *(f32 *)(entry + 0x0C) - *(f32 *)(matrix + 0x38);

        temp[4] = x;
        temp[5] = y;
        temp[6] = z;

        tx = (*(f32 *)(matrix + 0x00) * x +
              *(f32 *)(matrix + 0x04) * y) +
              *(f32 *)(matrix + 0x08) * z;
        ty = (*(f32 *)(matrix + 0x10) * x +
              *(f32 *)(matrix + 0x14) * y) +
              *(f32 *)(matrix + 0x18) * z;
        tz = (*(f32 *)(matrix + 0x20) * x +
              *(f32 *)(matrix + 0x24) * y) +
              *(f32 *)(matrix + 0x28) * z;

        temp[0] = tx;
        temp[1] = ty;
        temp[2] = tz;

        if (i >= 0) {
            dest = *(u8 **)(obj + 0xAC);
            size = (s32)((*(u32 *)(obj + 0xB0) - (u32)dest) * 0xAAAAAAABU) >> 2;

            if (i < size) {
                dest += i * 0x0C;
                *(f32 *)(dest + 0x00) = tx;
                *(f32 *)(dest + 0x04) = temp[1];
                *(f32 *)(dest + 0x08) = temp[2];
                *(u8 *)(obj + 0xE9) = 1;
                *(u8 *)(obj + 0xEA) = 1;
            }
        }

        list = *(u8 **)(self + 0x00);
        ++i;
        base = *(u8 **)(list + 0x00);
        count = (u32)((s32)((*(u32 *)(list + 0x04) - (u32)base) * 0xB6DB6DB7U) >> 3);
        offset += 0x38;
    }

    if (*(s8 *)(obj + 0xE9) != 0) {
        func_004584C4__003C2D54(obj + 0xAC);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C2D54", func_003C2D54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 123/123 seeds, cover 0.85; arm 24/24 states, cover 0.85 (drafted by LLM) */
extern "C" u8 D_00659E38__003C2F5C[] __asm__("D_00659E38");
extern "C" void func_0058C8E0__003C2F5C(void *) __asm__("func_0058C8E0");
extern "C" void func_0058C9E8__003C2F5C(void) __asm__("func_0058C9E8");

extern "C" void func_003C2F5C(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4) {
    u8 *p0 = (u8 *)arg0;
    u8 *vec = *(u8 **)(p0 + 0x0);
    u8 *begin = *(u8 **)(vec + 0x0);
    u8 *end = *(u8 **)(vec + 0x4);
    s32 count = (s32)((u32)(end - begin) * 0xB6DB6DB7U) >> 3;
    if (count == 0) {
        return;
    }

    u32 i = 0;
    u32 offset = 0;
    do {
        vec = *(u8 **)(p0 + 0x0);
        begin = *(u8 **)(vec + 0x0);
        end = *(u8 **)(vec + 0x4);
        count = (s32)((u32)(end - begin) * 0xB6DB6DB7U) >> 3;
        if (!(i < (u32)count)) {
            func_0058C8E0__003C2F5C(D_00659E38__003C2F5C);
            func_0058C9E8__003C2F5C();
        }

        u8 *elem = begin + offset;
        u8 *dst;
        if (i == 0) {
            dst = (u8 *)arg1;
        } else if (arg4 < (s32)i) {
            dst = (u8 *)arg2;
        } else {
            dst = (u8 *)arg3 + (u32)(i - 1) * 0xC;
        }
        *(f32 *)(dst + 0x0) = *(f32 *)(elem + 0x4);
        *(f32 *)(dst + 0x4) = *(f32 *)(elem + 0x8);
        *(f32 *)(dst + 0x8) = *(f32 *)(elem + 0xC);

        i += 1;
        offset += 0x38;
        vec = *(u8 **)(p0 + 0x0);
        begin = *(u8 **)(vec + 0x0);
        end = *(u8 **)(vec + 0x4);
        count = (s32)((u32)(end - begin) * 0xB6DB6DB7U) >> 3;
    } while (i < (u32)count);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C2D54", func_003C2F5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 156/156 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" f32 D_0065C460__003C307C __asm__("D_0065C460");
extern "C" f32 D_0065C464__003C307C __asm__("D_0065C464");
extern "C" u8 D_00659E38__003C307C[] __asm__("D_00659E38");

extern "C" void func_0058C8E0__003C307C(u8 *, u32, u8 *, u8 *, u32) __asm__("func_0058C8E0");
extern "C" u32 func_0058C9E8__003C307C(u8 *, u32, u8 *, u8 *, u32) __asm__("func_0058C9E8");

extern "C" void func_003C307C(u8 *obj, u32 index, u8 *pos)
{
    f32 x = *(f32 *)(pos + 0x00);
    f32 lower = D_0065C460__003C307C;

    if (!(lower < x))
        return;

    f32 upper = D_0065C464__003C307C;

    if (!(x < upper))
        return;

    f32 y = *(f32 *)(pos + 0x04);
    if (!(lower < y && y < upper))
        return;

    f32 z = *(f32 *)(pos + 0x08);
    if (!(lower < z && z < upper))
        return;

    u8 *vec = *(u8 **)(obj + 0x00);
    u8 *begin = *(u8 **)(vec + 0x00);
    u8 *end = *(u8 **)(vec + 0x04);
    u32 count = (u32)((s32)(((u32)end - (u32)begin) * 0xB6DB6DB7U) >> 3);
    u32 stride = 0x38;

    if (index >= count) {
        func_0058C8E0__003C307C(D_00659E38__003C307C, index, pos, begin, index);
        stride = func_0058C9E8__003C307C(D_00659E38__003C307C, index, pos, begin, index);
    }

    u8 *elem = begin + index * stride;

    *(f32 *)(elem + 0x10) = *(f32 *)(elem + 0x04);
    *(f32 *)(elem + 0x14) = *(f32 *)(elem + 0x08);
    *(f32 *)(elem + 0x18) = *(f32 *)(elem + 0x0C);

    *(f32 *)(elem + 0x04) = *(f32 *)(pos + 0x00);
    *(f32 *)(elem + 0x08) = *(f32 *)(pos + 0x04);
    *(f32 *)(elem + 0x0C) = *(f32 *)(pos + 0x08);

    *(u8 *)(elem + 0x35) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003C2D54", func_003C307C);
#endif

extern "C" s32 func_0050869C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK D_005E3C48;

extern "C" void func_003C3190(void) {
    M2C_FIELD(&D_005E3C48, s32 *, 0) = func_0050869C(0x1101, 0x100, 0x100, 0);
    M2C_FIELD(&D_005E3C48, s32 *, 4) = func_0050869C(0x1101, 0x100, 0x100, 0);
}

extern "C" M2C_UNK func_005084D8__003C31E4(s32) __asm__("func_005084D8");
extern "C" M2C_UNK D_005E3C48__003C31E4 __asm__("D_005E3C48");

extern "C" void func_003C31E4(void) {
    func_005084D8__003C31E4(M2C_FIELD(&D_005E3C48__003C31E4, s32 *, 0));
    func_005084D8__003C31E4(M2C_FIELD(&D_005E3C48__003C31E4, s32 *, 4));
    M2C_FIELD(&D_005E3C48__003C31E4, s32 *, 0) = 0;
    M2C_FIELD(&D_005E3C48__003C31E4, s32 *, 4) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003C2D54", D_0065C468);

INCLUDE_ASM("asm/nonmatchings/cod/003C2D54", func_003C3228);
