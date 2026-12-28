#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 60/60 seeds, cover 0.99; arm 24/24 states, cover 0.98 (structured inputs; own address tested as the literal 0x49BC78)
 */
extern "C" void func_0050A2D0__0049BC78(void *, void *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__0049BC78(void *, void *, void *) __asm__("func_0050A2F4");
extern "C" u8 *D_005E20C0__0049BC78 __asm__("D_005E20C0");
extern "C" u8 D_005E24D0__0049BC78[] __asm__("D_005E24D0");
extern "C" s32 D_005E2984__0049BC78 __asm__("D_005E2984");
extern "C" s32 D_006091B8__0049BC78 __asm__("D_006091B8");
extern "C" u8 D_006091C0__0049BC78[] __asm__("D_006091C0");
extern "C" u8 D_00609230__0049BC78[] __asm__("D_00609230");
extern "C" s32 D_006093A0__0049BC78 __asm__("D_006093A0");
extern "C" f32 D_006093A4__0049BC78 __asm__("D_006093A4");
extern "C" f32 D_006093A8__0049BC78 __asm__("D_006093A8");
extern "C" f32 D_006093AC__0049BC78 __asm__("D_006093AC");
extern "C" s32 D_006093B0__0049BC78 __asm__("D_006093B0");
extern "C" s32 D_006093B4__0049BC78 __asm__("D_006093B4");
extern "C" s32 D_0060A954__0049BC78 __asm__("D_0060A954");
extern "C" u64 D_0060AA10__0049BC78 __asm__("D_0060AA10");
extern "C" u32 D_00611D5C__0049BC78 __asm__("D_00611D5C");
extern "C" u8 *D_00611FFC__0049BC78 __asm__("D_00611FFC");
extern "C" u8 *D_00612040__0049BC78 __asm__("D_00612040");
extern "C" f32 D_006725EC__0049BC78 __asm__("D_006725EC");
extern "C" f32 D_006725F0__0049BC78 __asm__("D_006725F0");
extern "C" u8 D_006742B8__0049BC78[] __asm__("D_006742B8");

extern "C" void func_0049BC78(void *arg0, void *arg1)
{
    u8 *volatile *cursor = (u8 *volatile *)arg0;
    u8 *obj = (u8 *)arg1;
    u8 *state;
    u8 *packet;
    u8 *data;
    u8 *p;
    s32 skip = 0;
    s32 start;
    s32 end;
    u32 count;

    if (*(s32 *)(obj + 0x00) & 1) {
        state = *(u8 **)(D_005E20C0__0049BC78 + 0x50);
        if (!*(s8 *)(state + 0x4FF9) && !*(s8 *)(state + 0x4FF8))
            skip = 1;
    }

    start = *(s32 *)(D_006742B8__0049BC78 + 0x00);
    end = *(s32 *)(D_006742B8__0049BC78 + 0x04);

    if (start != D_0060A954__0049BC78) {
        D_0060A954__0049BC78 = start;
        *(volatile u32 *)(*cursor + 0x00) = 0x30000000U |
                                            (((u32)end - (u32)start) >> 4);
        *(volatile s32 *)(*cursor + 0x04) = start;
        *(volatile s32 *)(*cursor + 0x08) = 0;
        *(volatile s32 *)(*cursor + 0x0C) = 0;
        *cursor = *cursor + 0x10;
    }

    packet = *cursor;
    *cursor = packet + 0x10;
    *(volatile s32 *)(packet + 0x10) = 0x01000101;
    *cursor = packet + 0x14;
    *(volatile s32 *)(packet + 0x14) = 0x11000000;
    *cursor = packet + 0x18;
    *(volatile u32 *)(packet + 0x18) = 0x14000000U |
                                       ((u32)*(s32 *)(D_006742B8__0049BC78 + 0x08) >> 3);
    *cursor = packet + 0x1C;
    data = packet + 0x20;

    if (*(void **)(D_00612040__0049BC78 + 0x0C) != (void *)func_0049BC78) {
        u8 *texture;
        u8 *context;
        u8 *table;
        s32 index;
        s32 enabled;
        s64 mask;
        f32 scale;
        f32 x;
        f32 y;
        f32 z;
        f32 w;
        u16 size;

        *(volatile s32 *)(packet + 0x1C) = 0x6C07002A;
        scale = D_006725EC__0049BC78;
        *cursor = packet + 0x90;

        texture = *(u8 **)(obj + 0x04);
        z = *(f32 *)(D_006091C0__0049BC78 + 0x30);
        size = *(u16 *)(texture + 0x5E);
        x = *(f32 *)(D_006091C0__0049BC78 + 0x3C);
        y = EE_DIV(scale, (f32)size);

        *(f32 *)(packet + 0x40) = x;
        *(f32 *)(packet + 0x44) = y;
        *(f32 *)(packet + 0x48) = z;
        *(f32 *)(packet + 0x4C) = 0.0f;

        w = *(f32 *)(D_005E24D0__0049BC78 + 0x0C) + *(f32 *)(D_00609230__0049BC78 + 0x0C);
        x = *(f32 *)(D_005E24D0__0049BC78 + 0x00) + *(f32 *)(D_00609230__0049BC78 + 0x00);
        y = *(f32 *)(D_005E24D0__0049BC78 + 0x04) + *(f32 *)(D_00609230__0049BC78 + 0x04);
        z = *(f32 *)(D_005E24D0__0049BC78 + 0x08) + *(f32 *)(D_00609230__0049BC78 + 0x08);

        *(f32 *)(packet + 0x50) = x;
        *(f32 *)(packet + 0x54) = y;
        *(f32 *)(packet + 0x58) = z;
        context = D_00611FFC__0049BC78;
        index = D_006091B8__0049BC78;
        *(f32 *)(packet + 0x5C) = w;

        mask = (s64)(s32)(1U << (index & 31));
        table = *(u8 **)(context + 0x3CC);

        if ((*(s64 *)(table + 0x00) & mask) == mask) {
            state = *(u8 **)(D_005E20C0__0049BC78 + 0x50);

            if (*(s8 *)(state + 0x4FF9) || *(s8 *)(state + 0x4FF8)) {
                *(f32 *)(data + 0x50) = 0.0f;
                *(f32 *)(data + 0x54) = 0.0f;
                *(f32 *)(data + 0x58) = 0.0f;
                *(f32 *)(data + 0x5C) = 0.0f;
                *(f32 *)(data + 0x40) = 0.0f;
                *(f32 *)(data + 0x44) = 0.0f;
                *(f32 *)(data + 0x48) = 0.0f;
                *(f32 *)(data + 0x4C) = 0.0f;
            } else {
                u8 *entry;
                f32 ratio;

                table = *(u8 **)(D_00611FFC__0049BC78 + 0x3CC);
                entry = *(u8 **)(table + ((u32)D_006091B8__0049BC78 << 2) + 0x08);

                w = *(f32 *)(entry + 0x1C);
                z = *(f32 *)(entry + 0x18);
                y = *(f32 *)(entry + 0x14);
                x = *(f32 *)(entry + 0x10);
                ratio = EE_DIV(w - z, y - x);

                *(f32 *)(data + 0x50) = x;
                *(f32 *)(data + 0x54) = ratio;
                *(f32 *)(data + 0x58) = 0.0f;
                *(f32 *)(data + 0x5C) = w;
                *(f32 *)(data + 0x40) = *(f32 *)(entry + 0x00);
                *(f32 *)(data + 0x44) = *(f32 *)(entry + 0x04);
                *(f32 *)(data + 0x48) = *(f32 *)(entry + 0x08);
                *(f32 *)(data + 0x4C) = *(f32 *)(entry + 0x0C);
            }
        }

        x = D_006093A4__0049BC78;
        y = D_006093A8__0049BC78;
        x = x * x;
        enabled = D_005E2984__0049BC78;
        *(f32 *)(data + 0x68) = y;
        *(f32 *)(data + 0x60) = x;
        *(f32 *)(data + 0x64) = enabled ? D_006093AC__0049BC78 : D_006725F0__0049BC78;
    } else {
        *(volatile s32 *)(packet + 0x1C) = 0x6C02002A;
        *cursor = packet + 0x40;
    }

    if (!skip) {
        u8 *texture = *(u8 **)(obj + 0x04);
        u8 *secondary = *(u8 **)(D_00611FFC__0049BC78 + 0x1E8);
        u8 *primary = texture;
        u64 threshold;
        s32 flags;
        s64 first;
        s32 field5;
        s32 field6;
        s32 high;
        u32 levels;

        if (*(s32 *)(secondary + 0x00) & 0x400) {
            threshold = D_0060AA10__0049BC78;
            if (*(u64 *)(texture + 0x08) >= threshold)
                goto write_texture;
            secondary = 0;
        } else {
            threshold = D_0060AA10__0049BC78;
            if (*(u64 *)(texture + 0x08) >= threshold &&
                *(u64 *)(secondary + 0x08) >= threshold)
                goto write_texture;
        }

        flags = *(s32 *)(texture + 0x00);

        if ((flags & 0xFF) == 0x0D) {
            u32 divisor = (u32)*(s32 *)(texture + 0x68);
            u32 frame = D_00611D5C__0049BC78 % divisor;
            u8 *frames = *(u8 **)(texture + 0x6C);

            primary = *(u8 **)(frames + (frame << 2));
            flags = *(s32 *)(primary + 0x00);
        }

        if ((flags & 0xFF) == 0x0E) {
            primary = *(u8 **)(primary + 0x68);
            flags = *(s32 *)(primary + 0x00);
        }

        threshold = D_0060AA10__0049BC78;

        if (secondary) {
            if (*(u64 *)(primary + 0x08) >= threshold &&
                *(u64 *)(secondary + 0x08) >= threshold)
                goto write_texture;

            if ((flags & 0x400) &&
                (!*(s32 *)(primary + 0x44) || (flags & 0x800))) {
                func_0050A2D0__0049BC78(arg0, secondary);
            } else {
                func_0050A2F4__0049BC78(arg0, primary, secondary);
            }
        } else {
            if (*(u64 *)(primary + 0x08) >= threshold)
                goto write_texture;

            if ((flags & 0x400) &&
                (!*(s32 *)(primary + 0x44) || (flags & 0x800)))
                goto write_texture;

            func_0050A2D0__0049BC78(arg0, primary);
        }

    write_texture:
        first = *(s64 *)(texture + 0x20);
        field5 = D_006093B0__0049BC78;
        *(s64 *)(data + 0x00) = first;
        field6 = D_006093B4__0049BC78;
        levels = (u32)*(s32 *)(texture + 0x38) - 1U;
        high = D_006093A0__0049BC78;

        *(u64 *)(data + 0x08) = ((u64)levels << 2) |
                                ((u64)(s64)field5 << 5) |
                                ((u64)(s64)field6 << 6) |
                                ((u64)(s64)high << 32);
        *(s64 *)(data + 0x10) = *(s64 *)(texture + 0x28);
        *(s64 *)(data + 0x18) = *(s64 *)(texture + 0x30);
    }

    p = *cursor;
    while ((u32)p & 0x0F) {
        *(volatile s32 *)(p + 0x00) = 0;
        p += 4;
        *cursor = p;
    }

    count = (((u32)*cursor - (u32)packet) >> 4) - 1U;

    if (count) {
        *(s64 *)(packet + 0x08) = 0;
        *(u64 *)(packet + 0x00) = (u64)(count | 0x10000000U);
    } else {
        *cursor = packet;
    }

    {
        s32 tag = *(s32 *)(obj + 0x64) | 0x30000000;
        u8 *dst = *cursor;
        s32 address = *(s32 *)(obj + 0x60);

        *(volatile s32 *)(dst + 0x00) = tag;
        *(volatile s32 *)(*cursor + 0x04) = address;
        *(volatile s32 *)(*cursor + 0x08) = 0;
        *(volatile s32 *)(*cursor + 0x0C) = 0;
        *cursor = *cursor + 0x10;
        *(volatile s32 *)0x700003D0 = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049BC78", func_0049BC78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0049C304 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_00611ED8__0049C304 __asm__("D_00611ED8");
extern "C" int D_00611EDC__0049C304 __asm__("D_00611EDC");
extern "C" void func_0051A0E8__0049C304(u32, u32, s32 *) __asm__("func_0051A0E8");

extern "C" void func_0049BC78__p0049C304() __asm__("func_0049BC78");
extern "C" void func_0049C304(s64 param_1) {
  u32 *puVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_20 = *(u32 *)(_frame + 0x0);
  u32 &uStack_1c = *(u32 *)(_frame + 0x4);
  
  puVar1 = (u32 *)param_1;
  uStack_20 = 0;
  uStack_1c = *puVar1 & 1;
  D_00611ED8__0049C304 = D_00611ED8__0049C304 + (u32)(u16)puVar1[10] * 10;
  D_00611EDC__0049C304 = D_00611EDC__0049C304 + (u32)(u16)puVar1[10] * 0x14;
  func_0051A0E8__0049C304(((s32)func_0049BC78__p0049C304),param_1,&uStack_20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049BC78", func_0049C304);
#endif

struct Name_0049C378 { u32 hash; s8 str[28]; };
struct ObjB_0049C378 { s32 a; };
struct ObjV_0049C378 : ObjB_0049C378 { virtual void v0(); virtual Name_0049C378 GetName(); };
struct Obj_0049C378 : ObjV_0049C378 { s32 id; };
extern "C" s32 D_006110D4__0049C378 __asm__("D_006110D4");
extern "C" s8 D_00612050__0049C378 __asm__("D_00612050");
extern "C" void func_004D2E74__0049C378(void *, Name_0049C378 *, Obj_0049C378 *) __asm__("func_004D2E74");
static inline void reg__0049C378(void *list, Obj_0049C378 *o) {
    o->id = D_006110D4__0049C378;
    D_006110D4__0049C378++;
    Name_0049C378 n = o->GetName();
    func_004D2E74__0049C378(list, &n, o);
}
extern "C" void func_0049C378(Obj_0049C378 *o) { reg__0049C378(&D_00612050__0049C378, o); }

extern "C" void func_0049C3E4(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0049BC78", D_006725F8);
