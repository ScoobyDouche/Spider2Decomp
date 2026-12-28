#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0049AB94(...);
extern "C" u32 D_006725B8__0049AB94 __asm__("D_006725B8");

extern "C" s32 func_0049AB94(s32 param_1,void *param_2) {
  *(u32 *)((int)param_2 + 4) = D_006725B8__0049AB94;
  *(u32 *)param_2 = 1;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049AB94", func_0049AB94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 821/821 seeds, cover 0.99; arm 24/24 states, cover 0.62 (drafted by LLM) */
extern "C" void func_0050A2D0__0049ABB0(void *, void *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__0049ABB0(void *, void *, void *) __asm__("func_0050A2F4");
extern "C" void func_0050A324__0049ABB0(void *, void *, void *, void *) __asm__("func_0050A324");
extern "C" u8 D_005C9D40__0049ABB0[] __asm__("D_005C9D40");
extern "C" u8 D_005CB650__0049ABB0[] __asm__("D_005CB650");
extern "C" f32 D_00609344__0049ABB0 __asm__("D_00609344");
extern "C" f32 D_00609348__0049ABB0 __asm__("D_00609348");
extern "C" u8 D_00609350__0049ABB0[] __asm__("D_00609350");
extern "C" u8 D_00609360__0049ABB0[] __asm__("D_00609360");
extern "C" u8 *D_0060A954__0049ABB0 __asm__("D_0060A954");
extern "C" u64 D_0060AA10__0049ABB0 __asm__("D_0060AA10");
extern "C" s32 D_006110D0__0049ABB0 __asm__("D_006110D0");
extern "C" u32 D_00611D5C__0049ABB0 __asm__("D_00611D5C");
extern "C" s32 D_00611F80__0049ABB0 __asm__("D_00611F80");
extern "C" u8 *D_00611FFC__0049ABB0 __asm__("D_00611FFC");
extern "C" f32 D_006725BC__0049ABB0 __asm__("D_006725BC");
extern "C" f32 D_006725C0__0049ABB0 __asm__("D_006725C0");
extern "C" f32 D_006725C4__0049ABB0 __asm__("D_006725C4");
extern "C" u32 D_006742E8__0049ABB0 __asm__("D_006742E8");

extern "C" void func_0049ABB0(void *arg0, void *arg1)
{
    u8 *obj = (u8 *)arg0;
    u8 **cursor = (u8 **)arg1;
    u8 *start;
    u8 *packet;
    u8 *data;
    u8 *state;
    u8 *material;
    u8 *a;
    u8 *b;
    u8 *c;
    u8 *p;
    u8 *src;
    s32 ticks;
    s32 index;
    u32 flagsA;
    u32 flagsB;
    u32 count;
    u32 chunk;
    u32 address;
    u64 mask;
    u64 stamp;
    f32 time;
    f32 x;
    f32 y;
    s32 ix;
    s32 iy;
    s32 i;

    if (D_0060A954__0049ABB0 != D_005C9D40__0049ABB0) {
        D_0060A954__0049ABB0 = D_005C9D40__0049ABB0;
        *(u32 *)(*cursor + 0x00) =
            0x30000000U | (((u32)D_005CB650__0049ABB0 - (u32)D_005C9D40__0049ABB0) >> 4);
        *(u8 **)(*cursor + 0x04) = D_005C9D40__0049ABB0;
        *(s32 *)(*cursor + 0x08) = 0;
        *(s32 *)(*cursor + 0x0C) = 0;
        *cursor += 0x10;
    }

    start = *cursor;
    *cursor = start + 0x10;
    *(s32 *)(start + 0x10) = 0;
    *cursor = start + 0x14;
    *(s32 *)(start + 0x14) = 0;
    *cursor = start + 0x18;
    *(u32 *)(start + 0x18) = 0x01000101;
    *cursor = start + 0x1C;
    *(u32 *)(start + 0x1C) = 0x11000000;
    *cursor = start + 0x20;

    ticks = D_006110D0__0049ABB0;
    time = (f32)ticks;
    if (ticks < 0)
        time = time + D_006725BC__0049ABB0;

    *(s32 *)(start + 0x20) = 0;
    *(s32 *)(start + 0x24) = 0;
    *(s32 *)(start + 0x28) = 0;
    *(u32 *)(start + 0x2C) = 0x6C07002A;
    time = time * D_006725C0__0049ABB0;

    packet = *cursor;
    *cursor = packet + 0x80;
    data = packet + 0x10;

    x = D_00609344__0049ABB0 * time;
    y = D_00609348__0049ABB0 * time;
    index = D_00611F80__0049ABB0;
    mask = (u64)(s64)(s32)(1U << (index & 31));
    x = x * D_006725C4__0049ABB0;
    y = y * D_006725C4__0049ABB0;
    ix = (s32)x;
    iy = (s32)y;
    x = x - (f32)ix;
    y = y - (f32)iy;
    *(f32 *)(data + 0x40) = x;
    *(f32 *)(data + 0x44) = y;

    *(f32 *)(packet + 0x60) = *(f32 *)(D_00609360__0049ABB0 + 0x00);
    *(f32 *)(packet + 0x64) = *(f32 *)(D_00609360__0049ABB0 + 0x04);
    *(f32 *)(packet + 0x68) = *(f32 *)(D_00609360__0049ABB0 + 0x08);
    *(f32 *)(packet + 0x6C) = *(f32 *)(D_00609360__0049ABB0 + 0x0C);
    *(f32 *)(packet + 0x70) = *(f32 *)(D_00609350__0049ABB0 + 0x00);
    *(f32 *)(packet + 0x74) = *(f32 *)(D_00609350__0049ABB0 + 0x04);
    *(f32 *)(packet + 0x78) = *(f32 *)(D_00609350__0049ABB0 + 0x08);
    *(f32 *)(packet + 0x7C) = *(f32 *)(D_00609350__0049ABB0 + 0x0C);

    state = *(u8 **)(*(u8 **)(obj + 0x08) + 0x50);
    if ((*(u64 *)(state + 0x00) & mask) == mask)
        D_00611D5C__0049ABB0 = *(u32 *)(state + 0x08 + (u32)index * 4);
    else
        D_00611D5C__0049ABB0 = *(u32 *)(D_00611FFC__0049ABB0 + 0x3C8);

    material = *(u8 **)(obj + 0x10);
    a = *(u8 **)(material + 0x1C);
    b = *(u8 **)(material + 0x24);
    c = *(u8 **)(D_00611FFC__0049ABB0 + 0x1E8);

    if (*(u32 *)(c + 0x00) & 0x400)
        c = 0;

    stamp = D_0060AA10__0049ABB0;
    if (*(u64 *)(a + 0x08) < stamp ||
        *(u64 *)(b + 0x08) < stamp ||
        (c && *(u64 *)(c + 0x08) < stamp)) {
        flagsA = *(u32 *)(a + 0x00);
        if ((flagsA & 0xFF) == 0x0D) {
            p = *(u8 **)(a + 0x6C);
            a = *(u8 **)(p + (D_00611D5C__0049ABB0 % *(u32 *)(a + 0x68)) * 4);
            flagsA = *(u32 *)(a + 0x00);
        }

        flagsB = *(u32 *)(b + 0x00);
        if ((flagsA & 0xFF) == 0x0E) {
            a = *(u8 **)(a + 0x68);
            flagsA = *(u32 *)(a + 0x00);
        }

        if ((flagsB & 0xFF) == 0x0D) {
            p = *(u8 **)(b + 0x6C);
            b = *(u8 **)(p + (D_00611D5C__0049ABB0 % *(u32 *)(b + 0x68)) * 4);
            flagsB = *(u32 *)(b + 0x00);
        }
        if ((flagsB & 0xFF) == 0x0E) {
            b = *(u8 **)(b + 0x68);
            flagsB = *(u32 *)(b + 0x00);
        }

        stamp = D_0060AA10__0049ABB0;
        if (*(u64 *)(a + 0x08) < stamp ||
            *(u64 *)(b + 0x08) < stamp ||
            (c && *(u64 *)(c + 0x08) < stamp)) {
            if ((flagsA & 0x400) &&
                (*(s32 *)(a + 0x44) == 0 || (flagsA & 0x800)))
                a = 0;
            if ((flagsB & 0x400) &&
                (*(s32 *)(b + 0x44) == 0 || (flagsB & 0x800)))
                b = 0;

            if (a) {
                if (b) {
                    if (c)
                        func_0050A324__0049ABB0(arg1, a, b, c);
                    else
                        func_0050A2F4__0049ABB0(arg1, a, b);
                } else {
                    if (c)
                        func_0050A2F4__0049ABB0(arg1, a, c);
                    else
                        func_0050A2D0__0049ABB0(arg1, a);
                }
            } else {
                if (b) {
                    if (c)
                        func_0050A2F4__0049ABB0(arg1, b, c);
                    else
                        func_0050A2D0__0049ABB0(arg1, b);
                } else if (c) {
                    func_0050A2D0__0049ABB0(arg1, c);
                }
            }
        }
    }

    for (i = 0; i < 2; ++i) {
        material = *(u8 **)(obj + 0x10);
        src = *(u8 **)(material + 0x1C + i * 8);
        if (*(u8 *)(src + 0x00) == 0x0D) {
            p = *(u8 **)(src + 0x6C);
            src = *(u8 **)(p + (D_00611D5C__0049ABB0 % *(u32 *)(src + 0x68)) * 4);
        }
        p = data + i * 0x20;
        *(u64 *)(p + 0x00) = *(u64 *)(src + 0x20);
        *(u64 *)(p + 0x08) = 0x60;
        *(u64 *)(p + 0x10) = *(u64 *)(src + 0x28);
        *(u64 *)(p + 0x18) = *(u64 *)(src + 0x30);
    }

    p = *cursor;
    *(u32 *)(p + 0x00) = 0x14000000U | (D_006742E8__0049ABB0 >> 3);
    p += 4;
    *cursor = p;
    while ((u32)p & 0x0F) {
        *(s32 *)(p + 0x00) = 0;
        p += 4;
        *cursor = p;
    }

    count = (((u32)*cursor - (u32)start) >> 4) - 1;
    if (count != 0) {
        *(u64 *)(start + 0x08) = 0;
        *(u64 *)(start + 0x00) = (u64)(0x10000000U | count);
    } else {
        *cursor = start;
    }

    p = *(u8 **)(obj + 0x0C);
    count = *(u32 *)(p + 0x04);
    address = *(u32 *)(p + 0x00);
    while (count != 0) {
        chunk = count > 0x7FFFU ? 0x7FFFU : count;
        count -= chunk;
        *(u32 *)(*cursor + 0x00) = 0x30000000U | chunk;
        *(u32 *)(*cursor + 0x04) = address;
        address += chunk << 4;
        *(s32 *)(*cursor + 0x08) = 0;
        *(s32 *)(*cursor + 0x0C) = 0;
        *cursor += 0x10;
    }

    *(volatile s32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049AB94", func_0049ABB0);
#endif

extern "C" void func_0049B2A0(void *arg0, void *arg1) {
    f32 temp_f1;

    temp_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x44);
    if (temp_f1 != 0.0f) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg1, f32 *, 4) = temp_f1;
    goto block_5;
block_4:
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x14);
block_5:
    M2C_FIELD(arg1, s32 *, 0) = 1;
    return;
}

struct Name_0049B2D4 { u32 hash; s8 str[28]; };
struct ObjB_0049B2D4 { s32 a; };
struct ObjV_0049B2D4 : ObjB_0049B2D4 { virtual void v0(); virtual Name_0049B2D4 GetName(); };
struct Obj_0049B2D4 : ObjV_0049B2D4 { s32 id; };
extern "C" s32 D_006110D4__0049B2D4 __asm__("D_006110D4");
extern "C" s8 D_00612050__0049B2D4 __asm__("D_00612050");
extern "C" void func_004D2E74__0049B2D4(void *, Name_0049B2D4 *, Obj_0049B2D4 *) __asm__("func_004D2E74");
static inline void reg__0049B2D4(void *list, Obj_0049B2D4 *o) {
    o->id = D_006110D4__0049B2D4;
    D_006110D4__0049B2D4++;
    Name_0049B2D4 n = o->GetName();
    func_004D2E74__0049B2D4(list, &n, o);
}
extern "C" void func_0049B2D4(Obj_0049B2D4 *o) { reg__0049B2D4(&D_00612050__0049B2D4, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/0049AB94", D_006725C8);
