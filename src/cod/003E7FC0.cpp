#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" u8 *D_005F2C68__003E7FC0 __asm__("D_005F2C68");
extern "C" u8 *D_00608308__003E7FC0 __asm__("D_00608308");
extern "C" s32 D_005E519C__003E7FC0 __asm__("D_005E519C");
extern "C" u8 *D_005E5148__003E7FC0[] __asm__("D_005E5148");
extern "C" u8 *D_005E2710__003E7FC0 __asm__("D_005E2710");
extern "C" f32 D_005E5444__003E7FC0 __asm__("D_005E5444");
extern "C" u8 D_005E20A8__003E7FC0[] __asm__("D_005E20A8");
extern "C" u8 D_006616E0__003E7FC0[] __asm__("D_006616E0");
extern "C" u8 D_00661708__003E7FC0[] __asm__("D_00661708");
extern "C" u8 D_00661718__003E7FC0[] __asm__("D_00661718");
extern "C" u8 D_00661728__003E7FC0[] __asm__("D_00661728");
extern "C" u8 D_00661730__003E7FC0[] __asm__("D_00661730");
extern "C" u8 D_00661738__003E7FC0[] __asm__("D_00661738");
extern "C" u8 D_00661748__003E7FC0[] __asm__("D_00661748");
extern "C" f32 D_0066176C__003E7FC0 __asm__("D_0066176C");
extern "C" u8 D_00660EB8__003E7FC0[] __asm__("D_00660EB8");
extern "C" u8 D_006659D0__003E7FC0[] __asm__("D_006659D0");

extern "C" void func_002EDF60__003E7FC0(void) __asm__("func_002EDF60");
extern "C" void func_00352EE0__003E7FC0(void) __asm__("func_00352EE0");
extern "C" void func_00374290__003E7FC0(void *) __asm__("func_00374290");
extern "C" s32 func_00397B24__003E7FC0(void *) __asm__("func_00397B24");
extern "C" s32 func_003A6814__003E7FC0(void *, void *, s32, s32, void *, s32) __asm__("func_003A6814");
extern "C" u8 *func_003A7590__003E7FC0(void *, s32) __asm__("func_003A7590");
extern "C" s32 func_003A91BC__003E7FC0(void *, void *) __asm__("func_003A91BC");
extern "C" s32 func_003AA4C8__003E7FC0(void *, void *) __asm__("func_003AA4C8");
extern "C" void func_003AF7EC__003E7FC0(void *) __asm__("func_003AF7EC");
extern "C" void func_003AFA38__003E7FC0(void *) __asm__("func_003AFA38");
extern "C" void func_003AFEA4__003E7FC0(void *) __asm__("func_003AFEA4");
extern "C" void func_003B239C__003E7FC0(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__003E7FC0(void *, void *) __asm__("func_003B2514");
extern "C" void func_003B2608__003E7FC0(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_003B2AD8__003E7FC0(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2D8C__003E7FC0(s32) __asm__("func_003B2D8C");
extern "C" u8 *func_003B366C__003E7FC0(s32) __asm__("func_003B366C");
extern "C" void func_003B3FEC__003E7FC0(void *, void *, s32, s32) __asm__("func_003B3FEC");
extern "C" void func_003B4F18__003E7FC0(void *, void (*)(void)) __asm__("func_003B4F18");
extern "C" s32 func_003B5B00__003E7FC0(void *, void *, void *, s32) __asm__("func_003B5B00");
extern "C" void func_003C04C4__003E7FC0(void) __asm__("func_003C04C4");
extern "C" void func_003C3190__003E7FC0(void) __asm__("func_003C3190");
extern "C" void func_003C78B0__003E7FC0(s32) __asm__("func_003C78B0");
extern "C" s32 func_003C7E90__003E7FC0(void) __asm__("func_003C7E90");
extern "C" u8 *func_003C7EA0__003E7FC0(s32) __asm__("func_003C7EA0");
extern "C" void func_003C80B8__003E7FC0(void *) __asm__("func_003C80B8");
extern "C" void func_003E4044__003E7FC0(void *, void (*)(void)) __asm__("func_003E4044");
extern "C" void func_003E5724__003E7FC0(void *) __asm__("func_003E5724");
extern "C" void func_003E78D0__003E7FC0(void) __asm__("func_003E78D0");
extern "C" void func_003E7D84__003E7FC0(void *) __asm__("func_003E7D84");
extern "C" void func_003E98EC__003E7FC0(void *, s32) __asm__("func_003E98EC");
extern "C" void func_003E9A34__003E7FC0(void *, void *, s32) __asm__("func_003E9A34");
extern "C" void func_003E9AF0__003E7FC0(void *) __asm__("func_003E9AF0");
extern "C" void func_003EB408__003E7FC0(void *) __asm__("func_003EB408");
extern "C" s32 func_003F29D8__003E7FC0(void) __asm__("func_003F29D8");
extern "C" s32 func_003FE898__003E7FC0(s32) __asm__("func_003FE898");
extern "C" void func_004032CC__003E7FC0(void) __asm__("func_004032CC");
extern "C" s32 func_0040AFB4__003E7FC0(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0040AFB4");
extern "C" void func_0040F980__003E7FC0(void) __asm__("func_0040F980");
extern "C" void func_0041C25C__003E7FC0(void) __asm__("func_0041C25C");
extern "C" void func_004202FC__003E7FC0(void) __asm__("func_004202FC");
extern "C" s32 func_00420C10__003E7FC0(void *) __asm__("func_00420C10");
extern "C" void func_00420D00__003E7FC0(void *, s32, void *, void *) __asm__("func_00420D00");
extern "C" void func_00421480__003E7FC0(void) __asm__("func_00421480");
extern "C" void func_00421620__003E7FC0(void) __asm__("func_00421620");
extern "C" void func_004216FC__003E7FC0(s32, f32) __asm__("func_004216FC");
extern "C" s32 func_00421BDC__003E7FC0(void *, void *, s32) __asm__("func_00421BDC");
extern "C" void func_00440668__003E7FC0(void) __asm__("func_00440668");
extern "C" void func_00440E24__003E7FC0(void *, s32) __asm__("func_00440E24");
extern "C" void func_00446A60__003E7FC0(void *, void *) __asm__("func_00446A60");
extern "C" s32 func_00457A7C__003E7FC0(void *) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__003E7FC0(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003E7FC0(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00467560__003E7FC0(void) __asm__("func_00467560");
extern "C" void func_0049E714__003E7FC0(void) __asm__("func_0049E714");
extern "C" void func_004A6FCC__003E7FC0(void) __asm__("func_004A6FCC");
extern "C" void *func_0051473C__003E7FC0(void *) __asm__("func_0051473C");
extern "C" s32 func_0058B900__003E7FC0(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003E7FC0(s32) __asm__("func_0058B948");
extern "C" void *func_0058C688__003E7FC0(void *, void *, s32) __asm__("func_0058C688");
extern "C" s32 func_0058F980__003E7FC0(void *) __asm__("func_0058F980");

extern "C" void func_003E7FC0(u8 *obj)
{
    u64 frame[18];
    u8 *sp = (u8 *)frame;
    u8 *timer;
    u8 *p;
    u8 *entry;
    u8 *name;
    u8 *cursor;
    u8 *a = sp + 0x20;
    u8 *b = sp + 0x40;
    u8 *c = sp + 0x60;
    u32 ticks;
    u32 hash;
    u32 rotated;
    s32 ch;
    s32 i;
    s32 j;
    s32 result;
    u8 *value;

    timer = D_005F2C68__003E7FC0;
    ticks = M2C_MFC0(9);
    if (ticks < *(u32 *)(timer + 0x08))
        *(u32 *)(timer + 0x0C) += 1;
    *(u32 *)(timer + 0x08) = ticks;

    *(u8 **)(sp + 0x8C) = obj + 0x1C;
    *(s32 *)(obj + 0x238) = 0;
    *(u64 *)(obj + 0x3A0) = *(u64 *)(timer + 0x08) >> 16;
    *(s32 *)(obj + 0x204) = 0;
    *(s32 *)(obj + 0x200) = 0;
    *(s32 *)(obj + 0x208) = 0;
    *(s32 *)(obj + 0x230) = 0;
    *(s32 *)(obj + 0x7C) = 0;
    func_003E9AF0__003E7FC0(obj);

    p = D_00608308__003E7FC0;
    *(u32 *)(p + 0x88) += 10;
    func_003C80B8__003E7FC0(D_006616E0__003E7FC0);
    D_005E519C__003E7FC0 = func_003C7E90__003E7FC0();
    func_003E7D84__003E7FC0(obj);
    func_003C3190__003E7FC0();
    func_003C04C4__003E7FC0();

    func_003B2514__003E7FC0(sp, *(u8 **)(obj + 0x18));
    *(u8 *)(sp + 0x1F) = 0x13;
    entry = func_003B366C__003E7FC0(6);
    *(u8 **)(sp + 0x84) = *(u8 **)(*(u8 **)(entry + 0x04));
    entry += 0x18;
    func_003B3FEC__003E7FC0(entry, sp, 0, 0);
    func_003B4F18__003E7FC0(entry, func_00352EE0__003E7FC0);
    func_003B2AD8__003E7FC0(func_003B2D8C__003E7FC0(6));
    func_0041C25C__003E7FC0();

    i = 0;
    *(u8 **)(sp + 0x88) = sp + 0x80;
    while (*(s8 *)D_005E5148__003E7FC0[i] != 0) {
        name = D_005E5148__003E7FC0[i];
        for (j = 3; j >= 0; --j)
            *(u64 *)(a + j * 8) = 0;
        *(u32 *)a = 0;
        cursor = name;
        while (*(s8 *)cursor != 0) {
            hash = *(u32 *)a;
            rotated = (hash << 5) | (hash >> 27);
            if (func_0058B900__003E7FC0(*(s8 *)cursor) != 0)
                ch = func_0058B948__003E7FC0(*(s8 *)cursor);
            else
                ch = *(s8 *)cursor;
            *(u32 *)a = rotated ^ (u32)ch;
            ++cursor;
        }
        func_0058C688__003E7FC0(a + 4, name, 0x1B);
        func_0058F980__003E7FC0(a + 4);
        func_0051473C__003E7FC0(a);
        ++i;
    }

    func_00467560__003E7FC0();
    func_0049E714__003E7FC0();
    func_004A6FCC__003E7FC0();
    func_004032CC__003E7FC0();
    func_00421480__003E7FC0();
    func_00440668__003E7FC0();

    func_00457AB0__003E7FC0(a, D_00661708__003E7FC0, -1);
    result = func_00421BDC__003E7FC0(a, 0, 0);
    *(s32 *)(D_005E2710__003E7FC0 + 0x38) = result;
    func_00457DD0__003E7FC0(a, 2);

    func_00457AB0__003E7FC0(a, D_00661718__003E7FC0, -1);
    result = func_00421BDC__003E7FC0(a, 0, 0);
    *(s32 *)(D_005E2710__003E7FC0 + 0x3C) = result;
    func_00457DD0__003E7FC0(a, 2);

    func_003B2514__003E7FC0(a, D_00661728__003E7FC0);
    if (func_00420C10__003E7FC0(a) != 0) {
        func_003B2608__003E7FC0(b, D_00661728__003E7FC0, 0x0C);
        func_003B2514__003E7FC0(c, D_00660EB8__003E7FC0);
        func_00420D00__003E7FC0(b, 0, *(u8 **)(sp + 0x84), c);
        func_003B2608__003E7FC0(b, D_00661730__003E7FC0, 0x0C);
        func_003B2514__003E7FC0(c, D_00660EB8__003E7FC0);
        func_00420D00__003E7FC0(b, 0, *(u8 **)(sp + 0x84), c);
        func_00421620__003E7FC0();
        func_004216FC__003E7FC0(0, 0.0f);
        func_004202FC__003E7FC0();
        func_00467560__003E7FC0();
        func_003EB408__003E7FC0(*(u8 **)(obj + 0x138));
    }

    func_003B2514__003E7FC0(a, *(u8 **)(obj + 0x1C));
    *(u8 *)(sp + 0x3F) = 0x22;
    p = *(u8 **)(sp + 0x84);
    result = func_003B5B00__003E7FC0(*(u8 **)(p + 0x30), a, 0, 0);
    *(s32 *)(sp + 0x80) = 0;
    func_0040AFB4__003E7FC0(*(u8 **)(sp + 0x88), result, 0, 0, 0, 0, 0, 0);
    func_003C78B0__003E7FC0(*(s32 *)(sp + 0x80));

    p = *(u8 **)(obj + 0x60);
    func_003E4044__003E7FC0(*(u8 **)(p + 0x1C4), func_003E78D0__003E7FC0);
    *(s32 *)(obj + 0x22C) = 0;
    p = *(u8 **)(obj + 0x60);
    func_003AF7EC__003E7FC0(*(u8 **)(p + 0xE0));

    timer = D_005F2C68__003E7FC0;
    ticks = M2C_MFC0(9);
    if (ticks < *(u32 *)(timer + 0x08))
        *(u32 *)(timer + 0x0C) += 1;
    *(u32 *)(timer + 0x08) = ticks;

    p = func_003C7EA0__003E7FC0(8);
    *(u8 *)(p + 0x00) = 1;
    *(u8 **)(p + 0x04) = D_006659D0__003E7FC0;
    *(u8 *)(p + 0x01) = 0;
    func_003A91BC__003E7FC0(D_005E2710__003E7FC0, p);
    func_0040F980__003E7FC0();
    func_003F29D8__003E7FC0();

    p = *(u8 **)(D_005E2710__003E7FC0 + 0x1C4);
    D_005E5444__003E7FC0 = D_0066176C__003E7FC0;
    func_003E5724__003E7FC0(p);

    func_00457A7C__003E7FC0(b);
    func_00457A7C__003E7FC0(b + 0x0C);
    func_00457A7C__003E7FC0(b + 0x18);
    func_00446A60__003E7FC0(b, *(u8 **)(sp + 0x8C));
    func_003B2608__003E7FC0(a, *(u8 **)(sp + 0x4C), 8);
    func_00457DD0__003E7FC0(b + 0x18, 2);
    func_00457DD0__003E7FC0(b + 0x0C, 2);
    func_00457DD0__003E7FC0(b, 2);

    func_003A6814__003E7FC0(*(u8 **)(obj + 0x60), a, 1, 0,
                  *(u8 **)(sp + 0x84), 0);
    func_003B2514__003E7FC0(b, *(u8 **)(obj + 0x1C));
    *(u8 *)(sp + 0x5F) = 0x15;
    func_00440E24__003E7FC0(b, 1);
    func_003AFEA4__003E7FC0(D_005E2710__003E7FC0 + 0x58);
    func_00421620__003E7FC0();
    func_003AFA38__003E7FC0(*(u8 **)(obj + 0x60) + 0x190);

    func_00457AB0__003E7FC0(c, *(u8 **)(obj + 0x138) + 0x7C8, -1);
    func_003AA4C8__003E7FC0(*(u8 **)(obj + 0x60), c);
    func_00457DD0__003E7FC0(c, 2);

    p = *(u8 **)(D_005E20A8__003E7FC0 + 0x18);
    if (*(s8 *)(p + 0x175) == 0)
        func_00374290__003E7FC0(p);

    timer = D_005F2C68__003E7FC0;
    ticks = M2C_MFC0(9);
    if (ticks < *(u32 *)(timer + 0x08))
        *(u32 *)(timer + 0x0C) += 1;
    *(u32 *)(timer + 0x08) = ticks;

    func_003B239C__003E7FC0(c);
    func_003B2608__003E7FC0(c, D_00661738__003E7FC0, 0x2C);
    result = func_00397B24__003E7FC0(c);
    p = *(u8 **)(obj + 0x60);
    *(s32 *)(obj + 0x74) = result;
    value = func_003A7590__003E7FC0(p, 0);
    p = *(u8 **)(obj + 0x60);
    *(u8 **)(obj + 0x70) = value;
    value = func_003A7590__003E7FC0(p, 0);
    func_003E9A34__003E7FC0(obj, value, 1);

    if (*(s32 *)(obj + 0x23C) != 0)
        func_003E98EC__003E7FC0(obj, 1);

    func_002EDF60__003E7FC0();

    timer = D_005F2C68__003E7FC0;
    ticks = M2C_MFC0(9);
    if (ticks < *(u32 *)(timer + 0x08))
        *(u32 *)(timer + 0x0C) += 1;
    *(u32 *)(timer + 0x08) = ticks;
    *(u64 *)(obj + 0x48) = *(u64 *)(timer + 0x08) >> 16;

    func_003FE898__003E7FC0(0x2C7);
    func_003C80B8__003E7FC0(D_00661748__003E7FC0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E7FC0", func_003E7FC0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003E7FC0", D_00661728);

INCLUDE_RODATA("asm/nonmatchings/cod/003E7FC0", D_00661730);

INCLUDE_RODATA("asm/nonmatchings/cod/003E7FC0", D_00661738);

INCLUDE_RODATA("asm/nonmatchings/cod/003E7FC0", D_00661748);

INCLUDE_RODATA("asm/nonmatchings/cod/003E7FC0", D_0066176C);
