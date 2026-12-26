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

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00680634__003426D4[] __asm__("D_00680634");

extern "C" void func_003426D4(u8 *self, u8 *out, u8 *key1, u8 *key2)
{
    volatile s32 temp[4];
    s32 i;
    s32 j;
    s32 index;
    s32 k;
    u8 *entry;
    u8 *record;
    u8 *obj;
    u8 *vt;

    temp[0] = 0;
    *(s32 *)(out + 0x00) = temp[0];
    *(s32 *)(out + 0x04) = temp[1];
    *(s32 *)(out + 0x08) = temp[2];
    *(s32 *)(out + 0x0C) = temp[3];

    index = 0;
    for (i = 0; i < *(s32 *)(self + 0x88); i++) {
        for (j = 0; j < *(s32 *)(*(u8 **)(self + 0x8C) + i * 0x30 + 0x28); j++, index++) {
            entry = *(u8 **)(self + 0x84) + index * 0x28;

            for (k = 0; k < 4; k++) {
                if (*(s64 *)(key2 + k * 8) != *(s64 *)(entry + k * 8))
                    break;
            }
            if (k != 4)
                continue;

            record = *(u8 **)(self + 0x78) + *(s32 *)(entry + 0x20) * 0x30;
            for (k = 0; k < 4; k++) {
                if (*(s64 *)(key1 + k * 8) != *(s64 *)(record + k * 8))
                    break;
            }
            if (k != 4)
                continue;

            obj = *(u8 **)(*(u8 **)(self + 0x8C) + i * 0x30 + 0x20);
            vt = *(u8 **)obj;
            if (((u8 *(*)(void *))*(u32 *)(vt + 0x0C))(obj + *(s16 *)(vt + 0x08)) != D_00680634__003426D4)
                continue;

            temp[0] = (s32)self;
            temp[2] = j;
            temp[1] = (s32)(*(u8 **)(self + 0x8C) + i * 0x30);
            *(s32 *)(out + 0x00) = temp[0];
            *(s32 *)(out + 0x04) = temp[1];
            *(s32 *)(out + 0x08) = temp[2];
            *(s32 *)(out + 0x0C) = temp[3];
            return;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003424EC", func_003426D4);
#endif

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
