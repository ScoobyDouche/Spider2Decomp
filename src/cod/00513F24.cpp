#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* eq 108/108 (0.99), arm 24/24 (0.99) */
extern "C" s32 func_004D34D4__00513F24(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058E6C8__00513F24(void) __asm__("func_0058E6C8");
extern "C" void func_0058C688__00513F24(char*, const char*, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00513F24(char*) __asm__("func_0058F980");
extern "C" s32 func_005147C0__00513F24(void*, s32, void*, s32) __asm__("func_005147C0");
extern "C" void func_00513D80__00513F24(void) __asm__("func_00513D80");
extern "C" void func_00513CF4__00513F24(void) __asm__("func_00513CF4");
extern s8 D_00611D78__00513F24 __asm__("D_00611D78");
extern s32 D_00611D70__00513F24 __asm__("D_00611D70");
extern s32 D_00611F94__00513F24 __asm__("D_00611F94");
extern s32 D_00611D58__00513F24 __asm__("D_00611D58");
extern s32 D_0067A480__00513F24 __asm__("D_0067A480");
extern s32 D_0067A428__00513F24 __asm__("D_0067A428");
extern const char D_0067A3E8__00513F24[] __asm__("D_0067A3E8");
extern const u8 D_0067F1D9__00513F24[] __asm__("D_0067F1D9");
extern u8 D_006110D8__00513F24[] __asm__("D_006110D8");

extern "C" void func_00513F24(void) {
    D_00611D78__00513F24 = 0;
    s32 s1 = func_004D34D4__00513F24(0x14, 4, 0);
    *(s32*)(s1 + 0) = (s32)&D_0067A480__00513F24;
    *(s32*)(s1 + 4) = func_0058E6C8__00513F24();
    *(s32*)(s1 + 0xC) = 0;
    *(s32*)(s1 + 8) = 7;
    D_00611D70__00513F24 = s1;
    s32 s2 = func_004D34D4__00513F24(0x14, 4, 0);
    *(s32*)(s2 + 0) = (s32)&D_0067A428__00513F24;
    *(s32*)(s2 + 4) = func_0058E6C8__00513F24();
    *(s32*)(s2 + 8) = 7;
    *(s32*)(s2 + 0xC) = 0;
    D_00611F94__00513F24 = s2;
    struct {
        u32 hash;
        char name[0x1C];
    } tex;
    u64* p = (u64*)&tex;
    for (s32 i = 0; i < 4; i++) {
        p[i] = 0;
    }
    u32 h = 0;
    for (const char* s = D_0067A3E8__00513F24; *s != 0; s++) {
        s32 c = (s32)(s8)*s;
        u8 flags = D_0067F1D9__00513F24[c];
        u32 rot = (h << 5) | (h >> 27);
        s32 lower = (flags & 1) ? (c + 0x20) : c;
        h = rot ^ (u32)((flags & 3) ? lower : c);
    }
    tex.hash = h;
    func_0058C688__00513F24(tex.name, D_0067A3E8__00513F24, 0x1B);
    func_0058F980__00513F24(tex.name);
    s32 t = func_005147C0__00513F24(&tex, 0, D_006110D8__00513F24, 0xC80);
    D_00611D58__00513F24 = t;
    *(u64*)(t + 0x70) |= 2ULL;
    func_00513D80__00513F24();
    func_00513CF4__00513F24();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00513F24", func_00513F24);
#endif

extern "C" M2C_UNK func_0058C688(M2C_UNK *, s32, M2C_UNK);
extern "C" M2C_UNK D_00611D78;

extern "C" void func_005140CC(s32 arg0) {
    func_0058C688(&D_00611D78, arg0, 0x100);
    M2C_FIELD(&D_00611D78, s8 *, 0xFF) = 0;
}

extern "C" f32 D_00611D60;

extern "C" void func_00514104(f32 fparg0) {
    D_00611D60 = fparg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00513F24", D_0067A3E8);
