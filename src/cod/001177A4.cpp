#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 490/490 seeds, cover 0.98; arm 24/24 states, cover 0.64 (drafted by LLM) */
extern "C" u8 D_00626B38__001177A4[] __asm__("D_00626B38");
extern "C" u8 D_00626B48__001177A4[] __asm__("D_00626B48");
extern "C" u8 D_00626B58__001177A4[] __asm__("D_00626B58");
extern "C" u8 D_00626B68__001177A4[] __asm__("D_00626B68");
extern "C" u8 D_00626B78__001177A4[] __asm__("D_00626B78");
extern "C" u8 D_00626B88__001177A4[] __asm__("D_00626B88");
extern "C" u8 D_00626B98__001177A4[] __asm__("D_00626B98");
extern "C" u8 D_00626BA8__001177A4[] __asm__("D_00626BA8");
extern "C" u8 D_00626BD8__001177A4[] __asm__("D_00626BD8");
extern "C" u8 D_00626BF0__001177A4[] __asm__("D_00626BF0");
extern "C" u8 D_00626C00__001177A4[] __asm__("D_00626C00");
extern "C" void func_003B2608__001177A4(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00109BC4__001177A4(void *, void *, s32, f32) __asm__("func_00109BC4");

extern "C" s32 func_001177A4(void *arg0, void *arg1, s32 arg2, f32 value)
{
    u64 key[4];
    u8 *obj = (u8 *)arg0;
    u8 *name = (u8 *)arg1;
    u8 *vt;
    u32 i;

    func_003B2608__001177A4(key, D_00626B38__001177A4, 0x33);
    for (i = 0; i < 4; i++) {
        if (*(u64 *)(name + i * 8) != key[i]) {
            break;
        }
    }
    if (i == 4) {
        *(f32 *)(*(u8 **)(obj + 0x244) + 0x5C) = value;
        return 1;
    }

    func_003B2608__001177A4(key, D_00626B48__001177A4, 0x33);
    for (i = 0; i < 4; i++) {
        if (*(u64 *)(name + i * 8) != key[i]) {
            break;
        }
    }
    if (i == 4) {
        *(f32 *)(*(u8 **)(obj + 0x244) + 0x80) = value;
        return 1;
    }

    func_003B2608__001177A4(key, D_00626B58__001177A4, 0x33);
    for (i = 0; i < 4; i++) {
        if (*(u64 *)(name + i * 8) != key[i]) {
            break;
        }
    }
    if (i == 4) {
        *(f32 *)(*(u8 **)(obj + 0x244) + 0x54) = value;
        return 1;
    }

    func_003B2608__001177A4(key, D_00626B68__001177A4, 0x33);
    for (i = 0; i < 4; i++) {
        if (*(u64 *)(name + i * 8) != key[i]) {
            break;
        }
    }
    if (i == 4) {
        *(f32 *)(*(u8 **)(obj + 0x244) + 0x58) = value;
        return 1;
    }

    func_003B2608__001177A4(key, D_00626B78__001177A4, 0x33);
    for (i = 0; i < 4; i++) {
        if (*(u64 *)(name + i * 8) != key[i]) {
            break;
        }
    }
    if (i == 4) {
        *(u8 *)(*(u8 **)(obj + 0x244) + 0x84) = (value != 0.0f) ? 1 : 0;
        return 1;
    }

    func_003B2608__001177A4(key, D_00626B88__001177A4, 0x33);
    for (i = 0; i < 4; i++) {
        if (*(u64 *)(name + i * 8) != key[i]) {
            break;
        }
    }
    if (i == 4) {
        *(f32 *)(*(u8 **)(obj + 0x248) + 0x5C) = value;
        return 1;
    }

    func_003B2608__001177A4(key, D_00626B98__001177A4, 0x33);
    for (i = 0; i < 4; i++) {
        if (*(u64 *)(name + i * 8) != key[i]) {
            break;
        }
    }
    if (i == 4) {
        *(f32 *)(*(u8 **)(obj + 0x248) + 0x54) = value;
        return 1;
    }

    func_003B2608__001177A4(key, D_00626BA8__001177A4, 0x33);
    for (i = 0; i < 4; i++) {
        if (*(u64 *)(name + i * 8) != key[i]) {
            break;
        }
    }
    if (i == 4) {
        *(f32 *)(*(u8 **)(obj + 0x248) + 0x58) = value;
        return 1;
    }

    func_003B2608__001177A4(key, D_00626BD8__001177A4, 0x33);
    for (i = 0; i < 4; i++) {
        if (*(u64 *)(name + i * 8) != key[i]) {
            break;
        }
    }
    if (i == 4) {
        vt = *(u8 **)obj;
        ((void (*)(void *, void *, s32, f32))*(u32 *)(vt + 0x394))(
            obj + *(s16 *)(vt + 0x390), name + 0x20, 4, value);
        return 1;
    }

    func_003B2608__001177A4(key, D_00626BF0__001177A4, 0x33);
    for (i = 0; i < 4; i++) {
        if (*(u64 *)(name + i * 8) != key[i]) {
            break;
        }
    }
    if (i == 4) {
        vt = *(u8 **)obj;
        ((void (*)(void *, s32, s32, f32))*(u32 *)(vt + 0x564))(
            obj + *(s16 *)(vt + 0x560), 1, 4, value);
        return 1;
    }

    func_003B2608__001177A4(key, D_00626C00__001177A4, 0x33);
    for (i = 0; i < 4; i++) {
        if (*(u64 *)(name + i * 8) != key[i]) {
            break;
        }
    }
    if (i == 4) {
        *(f32 *)(obj + 0x2A8) = value;
        return 1;
    }

    return func_00109BC4__001177A4(arg0, arg1, arg2, value);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001177A4", func_001177A4);
#endif
