#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* eq 217/217 (0.97), arm 24/24 (0.97) */
extern char D_0064A110__003424EC[] __asm__("D_0064A110");
extern char D_0064B358__003424EC[] __asm__("D_0064B358");
extern "C" s32 func_0058B900__003424EC(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003424EC(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003424EC(char*, const char*, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003424EC(char*) __asm__("func_0058F980");
extern "C" void func_0034209C__003424EC(s32, s32*, void*, void*) __asm__("func_0034209C");
extern "C" f32* func_0034248C__003424EC(s32, s32*) __asm__("func_0034248C");

extern "C" f32 func_003424EC(s32 a0) {
    s32 out = 0;
    s32 tbl = *(s32*)(a0 + 0x174);
    struct {
        u32 hash;
        char str[28];
    } h1, h2;
    u8* p1 = (u8*)&h1;
    for (s32 i = 0; i < 32; i++) {
        p1[i] = 0;
    }
    const volatile char* s1 = (const volatile char*)D_0064A110__003424EC;
    if (*s1 != 0) {
        u32 hv = h1.hash;
        do {
            u32 rot = (hv << 5) | (hv >> 27);
            s32 ch = *s1;
            if (func_0058B900__003424EC(ch) != 0) {
                ch = func_0058B948__003424EC(*s1);
            } else {
                ch = *s1;
            }
            hv = rot ^ (u32)ch;
            h1.hash = hv;
            s1++;
        } while (*s1 != 0);
    }
    func_0058C688__003424EC(h1.str, D_0064A110__003424EC, 0x1B);
    func_0058F980__003424EC(h1.str);
    u8* p2 = (u8*)&h2;
    for (s32 i = 0; i < 32; i++) {
        p2[i] = 0;
    }
    const volatile char* s2 = (const volatile char*)D_0064B358__003424EC;
    if (*s2 != 0) {
        u32 hv = h2.hash;
        do {
            u32 rot = (hv << 5) | (hv >> 27);
            s32 ch = *s2;
            if (func_0058B900__003424EC(ch) != 0) {
                ch = func_0058B948__003424EC(*s2);
            } else {
                ch = *s2;
            }
            hv = rot ^ (u32)ch;
            h2.hash = hv;
            s2++;
        } while (*s2 != 0);
    }
    func_0058C688__003424EC(h2.str, D_0064B358__003424EC, 0x1B);
    func_0058F980__003424EC(h2.str);
    func_0034209C__003424EC(tbl, &out, &h1, &h2);
    if (out == 0) {
        return 0.0f;
    }
    return *func_0034248C__003424EC(a0 + 0x174, &out);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003424EC", func_003424EC);
#endif

extern "C" M2C_UNK func_004FE6C0();

extern "C" void func_003426B8(void) {
    func_004FE6C0();
}

INCLUDE_ASM("asm/nonmatchings/cod/003424EC", func_003426D4);

extern "C" M2C_UNK D_0068062C;

extern "C" M2C_UNK *func_003428E8(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x2C) + M2C_FIELD(arg1, s32 *, 8));
block_4:
    return &D_0068062C;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003424EC", D_0064B358);

INCLUDE_RODATA("asm/nonmatchings/cod/003424EC", D_0064B370);
