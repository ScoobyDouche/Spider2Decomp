#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 331/331 seeds, cover 1.00; arm 24/24 states, cover 0.81 (drafted by LLM) */
extern "C" u8 *func_00352E54__0034FA44(void *, s32) __asm__("func_00352E54");
extern "C" void func_00511BC0__0034FA44(void *, void *, void *, void *, s32, f32, f32) __asm__("func_00511BC0");
extern "C" u8 D_005E20A8__0034FA44[] __asm__("D_005E20A8");
extern "C" u8 D_00651CE0__0034FA44[] __asm__("D_00651CE0");
extern "C" u32 D_0060A984__0034FA44 __asm__("D_0060A984");

struct Vec2_0034FA44 {
    f32 x;
    f32 y;
};

extern "C" void func_0034FA44(void *arg0) {
    u8 *self = (u8 *)arg0;
    Vec2_0034FA44 pos;
    u32 width;
    u32 height;
    f32 scale;
    f32 total;
    s32 i;

    func_00511BC0__0034FA44(func_00352E54__0034FA44(D_005E20A8__0034FA44, *(s32 *)(self + 0x54)), D_00651CE0__0034FA44, &width, &height, 1,
                  *(f32 *)(self + 0x78), *(f32 *)(self + 0x7C));

    scale = (f32)D_0060A984__0034FA44 * 0.002083333442f;
    if (scale == 0.0f) {
        scale = 1.0f;
    }
    total = EE_DIV((f32)height, scale);

    for (i = 0; i < *(s32 *)(self + 0xC8); i++) {
        u8 *items = *(u8 **)(self + 0xD0);
        f32 baseY = *(f32 *)(self + 0x74);
        s32 flags = *(s32 *)(self + 0x90);
        f32 w = *(f32 *)(items + i * 0x24 + 0xC);
        f32 x = *(f32 *)(self + 0x70);

        switch (flags & 0xF0) {
        case 0x20:
            x -= w * 0.5f;
            break;
        case 0x40:
            x -= w;
            break;
        }

        switch (flags & 0xF00) {
        case 0x100:
            pos.y = baseY + (f32)i * *(f32 *)(self + 0xBC);
            break;
        case 0x200:
            pos.y = baseY + (((f32)i + 0.5f) - (f32)*(s32 *)(self + 0xC8) * 0.5f) * *(f32 *)(self + 0xBC) - total * 0.5f;
            break;
        case 0x400:
            pos.y = baseY + (f32)(i - (*(s32 *)(self + 0xC8) - 1)) * *(f32 *)(self + 0xBC) - total;
            break;
        default:
            pos.y = baseY;
            break;
        }

        pos.x = x;
        *(f32 *)(items + i * 0x24 + 4) = pos.x;
        *(f32 *)(items + i * 0x24 + 8) = pos.y;
    }

    u8 *font = func_00352E54__0034FA44(D_005E20A8__0034FA44, *(s32 *)(self + 0x54));
    u8 *glyph = *(u8 **)(font + 4) + (0x41 - *(s32 *)(font + 0x14)) * 0x1C;
    f32 ratio = EE_DIV(*(f32 *)(self + 0x7C), scale);
    f32 first = ((f32)*(s32 *)(glyph + 0xC) * 0.5f + (f32)*(s32 *)(glyph + 0x14)) * ratio;

    u8 *font2 = func_00352E54__0034FA44(D_005E20A8__0034FA44, 4);
    u8 *glyph2 = *(u8 **)(font2 + 4) + (0x21 - *(s32 *)(font2 + 0x14)) * 0x1C;
    f32 ratio2 = EE_DIV(*(f32 *)(self + 0xB4), scale);

    *(f32 *)(self + 0xC0) = ((f32)*(s32 *)(glyph2 + 0xC) * 0.5f + (f32)*(s32 *)(glyph2 + 0x14)) * ratio2 - first + 1.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FA44", func_0034FA44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0034DF14__0034FD54(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" s32 D_005E2088__0034FD54 __asm__("D_005E2088");
extern "C" M2C_UNK D_00659150__0034FD54 __asm__("D_00659150");
extern "C" M2C_UNK D_00685698__0034FD54 __asm__("D_00685698");

extern "C" s32 *func_0034FD54(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_3;

    func_0034DF14__0034FD54(arg0, arg1, 0, arg3, arg4, arg5, 0.0f, 0.0f, 1.0f);
    M2C_FIELD(arg0, s8 *, 0x108) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_00659150__0034FD54;
    if (D_005E2088__0034FD54 == 0) {
        temp_3 = arg0 + 0xF0;
        M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(&D_00685698__0034FD54, f32 *, 0);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00685698__0034FD54, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00685698__0034FD54, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x104) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xFC) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x100) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x108) = 0;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FA44", func_0034FD54);
#endif

extern "C" void func_0034FDFC(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0xF0;
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}
