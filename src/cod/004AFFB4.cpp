#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
extern "C" s32 func_0058B900__004AFFB4(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__004AFFB4(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__004AFFB4(char*, const char*, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004AFFB4(char*) __asm__("func_0058F980");
extern "C" s32 func_0051473C__004AFFB4(void*) __asm__("func_0051473C");
extern "C" const char D_006724D0__004AFFB4[] __asm__("D_006724D0");

extern "C" void func_004AFFB4(s32 a0, s32 a1) {
    struct {
        u32 hash;
        char name[0x1C];
    } tex;
    u32* p = (u32*)&tex;
    for (s32 i = 0; i < 8; i++) {
        p[i] = 0;
    }
    u32 h = 0;
    for (const char* s = D_006724D0__004AFFB4; *s != 0; s++) {
        u32 rot = (h << 5) | (h >> 27);
        s32 c = (s32)(s8)*s;
        if (func_0058B900__004AFFB4(c) != 0) {
            c = func_0058B948__004AFFB4((s32)(s8)*s);
        }
        h = rot ^ (u32)c;
    }
    tex.hash = h;
    func_0058C688__004AFFB4(tex.name, D_006724D0__004AFFB4, 0x1B);
    func_0058F980__004AFFB4(tex.name);
    *(s32*)(a1 + 0x1C) = func_0051473C__004AFFB4(&tex);
    *(f32*)(a1 + 0x28) = 0.0f;
    *(f32*)(a1 + 0x44) = 0.623529017f;
    *(f32*)(a1 + 0x34) = 0.2313729972f;
    *(s32*)(a1 + 0x20) = 8;
    *(f32*)(a1 + 0x50) = 1.0f;
    *(f32*)(a1 + 0x3C) = 0.2313729972f;
    *(f32*)(a1 + 0x30) = 0.2f;
    *(f32*)(a1 + 0x38) = 0.2313729972f;
    *(f32*)(a1 + 0x40) = 1.0f;
    *(f32*)(a1 + 0x4C) = 0.623529017f;
    *(f32*)(a1 + 0x48) = 0.623529017f;
    *(f32*)(a1 + 0x2C) = 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004AFFB4", func_004AFFB4);
#endif

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B0114(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B0140(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B0140 __asm__("D_006744A0");

extern "C" void func_004B0140(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B0140;
    if (temp_5 != 0) {
        func_003C7EF0__004B0140(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B0170(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B0170 __asm__("D_006744C8");

extern "C" void func_004B0170(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B0170;
    if (temp_5 != 0) {
        func_003C7EF0__004B0170(arg0, temp_5);
    }
}
