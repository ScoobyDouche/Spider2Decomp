#include "common.h"

INCLUDE_RODATA("asm/nonmatchings/cod/00514908", D_0067A408);

#ifdef NON_MATCHING
/* equivalent: eq 419/419 seeds, cover 0.90; arm 24/24 states, cover 0.07 (drafted by LLM) */
extern "C" void func_00504DE4__00514908(void *) __asm__("func_00504DE4");
extern "C" void func_00504E6C__00514908(void *) __asm__("func_00504E6C");
extern "C" void func_00505A0C__00514908(void *, s32, s32, s32, s32, s32, f32, f32, f32, f32) __asm__("func_00505A0C");
extern "C" u64 D_0067A408__00514908 __asm__("D_0067A408");
extern "C" f32 D_0067A410__00514908[] __asm__("D_0067A410");

extern "C" void func_00514908(u8 *ctx, u8 *obj)
{
    u8 *base;
    u8 *p;
    u8 *start;
    u8 *tag;
    u8 *header;
    u8 *entry;
    u8 *cache = (u8 *)0x700003D0;
    s32 width;
    s32 height;
    u32 level;
    u32 count;
    u64 value;
    f32 one;

    if (*(u32 *)(obj + 0x38) < 2)
        return;
    if (!(*(u32 *)(obj + 0x00) & 0x1000))
        return;

    base = *(u8 **)ctx;
    width = *(u16 *)(obj + 0x5E);
    height = *(u16 *)(obj + 0x60);

    *(u8 **)ctx = base + 0x10;
    *(u32 *)(base + 0x10) = 0x11000000;
    *(u8 **)ctx = base + 0x14;
    *(u32 *)(base + 0x14) = 0x01000101;
    *(u8 **)ctx = base + 0x18;
    func_00504DE4__00514908(ctx);

    p = *(u8 **)ctx;
    while ((u32)p & 0xF) {
        *(u32 *)p = 0;
        p += 4;
    }

    p += 0x20;
    *(u8 **)ctx = p;

    if (!(*(volatile u32 *)(cache + 0x00) & 0x02) ||
        *(volatile u64 *)(cache + 0x10) != 0x10) {
        *(volatile u32 *)(cache + 0x00) |= 0x02;
        *(volatile u64 *)(cache + 0x10) = 0x10;
        *(u64 *)(p + 0x00) = 0x10;
        *(u64 *)(p + 0x08) = 0x1B;
        p += 0x10;
    }

    if (!(*(volatile u32 *)(cache + 0x00) & 0x400) ||
        *(volatile u64 *)(cache + 0x58) != 0x30002) {
        *(volatile u32 *)(cache + 0x00) |= 0x400;
        *(volatile u64 *)(cache + 0x58) = 0x30002;
        *(u64 *)(p + 0x00) = 0x30002;
        *(u64 *)(p + 0x08) = 0x47;
        p += 0x10;
    }

    if (!(*(volatile u32 *)(cache + 0x00) & 0x80) ||
        *(volatile u64 *)(cache + 0x40) != 0) {
        *(volatile u32 *)(cache + 0x00) |= 0x80;
        *(volatile u64 *)(cache + 0x40) = 0;
        *(u64 *)(p + 0x00) = 0;
        *(u64 *)(p + 0x08) = 0x08;
        p += 0x10;
    }

    *(u64 *)(p + 0x00) = D_0067A408__00514908;
    *(u64 *)(p + 0x08) = 1;
    p += 0x10;

    value = *(u64 *)(obj + 0x20) & ~((u64)3 << 35);
    if (!(*(volatile u32 *)(cache + 0x00) & 0x04) ||
        *(volatile u64 *)(cache + 0x18) != value) {
        *(volatile u32 *)(cache + 0x00) |= 0x04;
        *(volatile u64 *)(cache + 0x18) = value;
        *(u64 *)(p + 0x00) = value;
        *(u64 *)(p + 0x08) = 0x06;
        p += 0x10;
    }

    value = *(u64 *)(obj + 0x28);
    if (!(*(volatile u32 *)(cache + 0x00) & 0x20) ||
        *(volatile u64 *)(cache + 0x30) != value) {
        *(volatile u32 *)(cache + 0x00) |= 0x20;
        *(volatile u64 *)(cache + 0x30) = value;
        *(u64 *)(p + 0x00) = value;
        *(u64 *)(p + 0x08) = 0x34;
        p += 0x10;
    }

    value = *(u64 *)(obj + 0x30);
    if (!(*(volatile u32 *)(cache + 0x00) & 0x40) ||
        *(volatile u64 *)(cache + 0x38) != value) {
        *(volatile u32 *)(cache + 0x00) |= 0x40;
        *(volatile u64 *)(cache + 0x38) = value;
        *(u64 *)(p + 0x00) = value;
        *(u64 *)(p + 0x08) = 0x36;
        p += 0x10;
    }

    start = *(u8 **)ctx;
    tag = start - 0x10;
    header = start - 0x20;
    *(u8 **)ctx = p;
    count = ((u32)p - (u32)start) >> 4;

    if ((u32)p - (u32)tag > 0x10) {
        *(u64 *)(tag + 0x00) = ((u64)1 << 60) | 0x8000 | count;
        *(u64 *)(tag + 0x08) = 0x0E;
        *(u8 **)ctx = (u8 *)(((u32)*(u8 **)ctx + 0xF) & 0xFFFFFFF0);
    } else {
        *(u8 **)ctx = tag;
    }

    p = (u8 *)(((u32)*(u8 **)ctx + 0xF) & 0xFFFFFFF0);
    *(u8 **)ctx = p;
    count = ((u32)p - 0x10 - (u32)header) >> 4;

    if (count != 0) {
        *(u32 *)(header + 0x00) = 0;
        *(u32 *)(header + 0x04) = 0;
        *(u32 *)(header + 0x08) = 0;
        *(u32 *)(header + 0x0C) = 0x50000000 | (count & 0xFFFF);
    } else {
        *(u8 **)ctx = header;
    }

    level = 1;
    if (level < *(u32 *)(obj + 0x38)) {
        one = D_0067A410__00514908[0];
        do {
            p = *(u8 **)ctx;
            *(u32 *)p = 0x11000000;
            width >>= 1;
            height >>= 1;
            p += 4;
            *(u8 **)ctx = p;
            *(u32 *)p = 0x01000101;
            p += 4;
            *(u8 **)ctx = p;

            while ((u32)p & 0xF) {
                *(u32 *)p = 0;
                p += 4;
            }

            p += 0x20;
            *(u8 **)ctx = p;

            value = ((u64)(level - 1) << 32) | 0x139;
            *(u64 *)(p + 0x00) = 0;
            *(u64 *)(p + 0x08) = 0x3F;
            p += 0x10;

            entry = *(u8 **)(obj + 0x3C) + (level << 4);
            *(u64 *)(p + 0x00) =
                ((*(u32 *)(obj + 0x14) + *(u16 *)(entry + 0x04)) >> 5) |
                ((u64)*(u8 *)(entry + 0x02) << 16) |
                ((u64)*(u8 *)(entry + 0x00) << 24);
            *(u64 *)(p + 0x08) = 0x4C;
            p += 0x10;

            if (!(*(volatile u32 *)(cache + 0x00) & 0x08) ||
                *(volatile u64 *)(cache + 0x20) != value) {
                *(volatile u32 *)(cache + 0x00) |= 0x08;
                *(volatile u64 *)(cache + 0x20) = value;
                *(u64 *)(p + 0x00) = value;
                *(u64 *)(p + 0x08) = 0x14;
                p += 0x10;
            }

            start = *(u8 **)ctx;
            tag = start - 0x10;
            header = start - 0x20;
            *(u8 **)ctx = p;
            count = ((u32)p - (u32)start) / 0x10;

            if ((u32)p - (u32)tag > 0x10) {
                *(u64 *)(tag + 0x00) = ((u64)1 << 60) | 0x8000 | count;
                *(u64 *)(tag + 0x08) = 0x0E;
                *(u8 **)ctx = (u8 *)(((u32)*(u8 **)ctx + 0xF) & 0xFFFFFFF0);
            } else {
                *(u8 **)ctx = tag;
            }

            p = (u8 *)(((u32)*(u8 **)ctx + 0xF) & 0xFFFFFFF0);
            *(u8 **)ctx = p;
            count = ((u32)p - 0x10 - (u32)header) >> 4;

            if (count != 0) {
                *(u32 *)(header + 0x00) = 0;
                *(u32 *)(header + 0x04) = 0;
                *(u32 *)(header + 0x08) = 0;
                *(u32 *)(header + 0x0C) = 0x50000000 | (count & 0xFFFF);
            } else {
                *(u8 **)ctx = header;
            }

            func_00505A0C__00514908(ctx, 0, 0, width, height, 0,
                          0.0f, 0.0f, one, one);
            ++level;
        } while (level < *(u32 *)(obj + 0x38));
    }

    func_00504E6C__00514908(ctx);

    p = *(u8 **)ctx;
    while ((u32)p & 0xF) {
        *(u32 *)p = 0;
        p += 4;
        *(u8 **)ctx = p;
    }

    count = (((u32)*(u8 **)ctx - (u32)base) >> 4) - 1;
    if (count != 0) {
        *(u64 *)(base + 0x08) = 0;
        *(u64 *)(base + 0x00) = (u64)(count | 0x10000000);
    } else {
        *(u8 **)ctx = base;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00514908", func_00514908);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00514908", D_0067A418);

INCLUDE_RODATA("asm/nonmatchings/cod/00514908", D_0067A428);

INCLUDE_RODATA("asm/nonmatchings/cod/00514908", D_0067A480);

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* ghidra */
typedef void code__005150D4(...);
extern "C" u32 D_0067A4D8__005150D4 __asm__("D_0067A4D8");
extern "C" u32 D_0069FD70__005150D4 __asm__("D_0069FD70");
extern "C" u8 D_006110C8__005150D4 __asm__("D_006110C8");
extern "C" u32 D_0069FD80__005150D4 __asm__("D_0069FD80");
extern "C" u32 D_0069FD7C__005150D4 __asm__("D_0069FD7C");
extern "C" u8 D_0069FD60__005150D4 __asm__("D_0069FD60");
extern "C" u32 D_0069FD84__005150D4 __asm__("D_0069FD84");
extern "C" u32 D_0069FD88__005150D4 __asm__("D_0069FD88");
extern "C" u32 D_0069FD8C__005150D4 __asm__("D_0069FD8C");
extern "C" u32 D_0069FD90__005150D4 __asm__("D_0069FD90");
extern "C" u32 D_0069FD74__005150D4 __asm__("D_0069FD74");
extern "C" u32 D_0069FD78__005150D4 __asm__("D_0069FD78");
extern "C" u32 D_0069FD94__005150D4 __asm__("D_0069FD94");
extern "C" u32 D_0069FD9C__005150D4 __asm__("D_0069FD9C");
extern "C" u32 D_0069FDAC__005150D4 __asm__("D_0069FDAC");
extern "C" u32 D_0069FDB0__005150D4 __asm__("D_0069FDB0");
extern "C" u32 D_0069FDBC__005150D4 __asm__("D_0069FDBC");
extern "C" u32 D_0069FD98__005150D4 __asm__("D_0069FD98");
extern "C" u32 D_0069FDA0__005150D4 __asm__("D_0069FDA0");
extern "C" u32 D_0069FDA4__005150D4 __asm__("D_0069FDA4");
extern "C" u32 D_0069FDA8__005150D4 __asm__("D_0069FDA8");
extern "C" u32 D_0069FDB4__005150D4 __asm__("D_0069FDB4");
extern "C" u32 D_0069FDB8__005150D4 __asm__("D_0069FDB8");

extern "C" void func_005150D4(s32 param_1,s32 param_2) {
  if ((param_2 == 0xffff) && (param_1 != 0)) {
    D_0069FD70__005150D4 = D_0067A4D8__005150D4;
    D_0069FD84__005150D4 = 0;
    D_0069FD88__005150D4 = 0;
    D_0069FD8C__005150D4 = 0;
    D_0069FD90__005150D4 = 0;
    D_0069FD80__005150D4 = D_0067A4D8__005150D4;
    D_0069FD7C__005150D4 = D_0067A4D8__005150D4;
    D_0069FD60__005150D4 = D_006110C8__005150D4;
    D_0069FD74__005150D4 = D_0067A4D8__005150D4;
    D_0069FD78__005150D4 = D_0067A4D8__005150D4;
    D_0069FD94__005150D4 = D_0067A4D8__005150D4;
    D_0069FD98__005150D4 = 0;
    D_0069FD9C__005150D4 = 0;
    D_0069FDA0__005150D4 = 0;
    D_0069FDA4__005150D4 = 0;
    D_0069FDA8__005150D4 = D_0067A4D8__005150D4;
    D_0069FDAC__005150D4 = 0;
    D_0069FDB0__005150D4 = 0;
    D_0069FDB4__005150D4 = 0;
    D_0069FDB8__005150D4 = 0;
    D_0069FDBC__005150D4 = D_0067A4D8__005150D4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00514908", func_005150D4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00514908", D_0067A4E0);
