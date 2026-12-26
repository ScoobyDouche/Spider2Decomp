#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 240/240 seeds, cover 1.00; arm 24/24 states, cover 0.94 (drafted by LLM) */
extern "C" s32 D_00611F78__004982EC __asm__("D_00611F78");
extern "C" f32 D_00672550__004982EC __asm__("D_00672550");
extern "C" u8 *D_00611FFC__004982EC __asm__("D_00611FFC");
extern "C" s32 D_00609310__004982EC __asm__("D_00609310");
extern "C" void func_00579568__004982EC(u8 *, u8 *, u8 *) __asm__("func_00579568");

extern "C" void func_004982EC(u8 *obj, u8 *out)
{
    u8 frame[0x70] __attribute__((aligned(16)));
    s32 index = D_00611F78__004982EC;
    u8 *base = *(u8 **)(obj + 0x8);
    u8 *table = *(u8 **)(base + 0x50);
    s64 mask = (s64)(s32)(1U << (index & 31));
    s32 active = 0;
    s32 i;

    if ((*(s64 *)(table + 0x0) & mask) == mask) {
        u8 *entry = *(u8 **)(table + 0x8 + ((u32)index << 2));
        if (*(f32 *)(entry + 0xC) != D_00672550__004982EC)
            active = 1;
    }

    if (active) {
        *(s32 *)(out + 0x0) = 1;
        base = *(u8 **)(obj + 0x8);

        for (i = 0; i < 0x40; i += 0x10) {
            s64 lo = *(s64 *)(base + i);
            s64 hi = *(s64 *)(base + i + 0x8);
            *(s64 *)(frame + 0x10 + i) = lo;
            *(s64 *)(frame + 0x18 + i) = hi;
        }

        u8 *data = *(u8 **)(obj + 0xC);
        f32 one = D_00672550__004982EC;

        *(f32 *)(frame + 0x50) = *(f32 *)(data + 0x20);
        *(f32 *)(frame + 0x54) = *(f32 *)(data + 0x24);
        *(f32 *)(frame + 0x58) = *(f32 *)(data + 0x28);
        *(f32 *)(frame + 0x5C) = *(f32 *)(data + 0x2C);
        *(f32 *)(frame + 0x5C) = one;

        func_00579568__004982EC(frame + 0x60, frame + 0x10, frame + 0x50);

        f32 x = *(f32 *)(frame + 0x60);
        f32 y = *(f32 *)(frame + 0x64);
        f32 z = *(f32 *)(frame + 0x68);
        f32 w = *(f32 *)(frame + 0x6C);

        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = y;
        *(f32 *)(frame + 0x28) = z;
        *(f32 *)(frame + 0x2C) = w;
        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(frame + 0x08) = z;
        *(f32 *)(frame + 0x0C) = w;

        u8 *matrix = D_00611FFC__004982EC;
        *(f32 *)(frame + 0x2C) = one;

        func_00579568__004982EC(frame + 0x30, matrix + 0x80, frame + 0x20);

        data = *(u8 **)(obj + 0xC);
        z = *(f32 *)(frame + 0x38);
        x = *(f32 *)(frame + 0x30);
        y = *(f32 *)(frame + 0x34);
        w = *(f32 *)(frame + 0x3C);

        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(frame + 0x0C) = w;
        *(f32 *)(frame + 0x10) = x;
        *(f32 *)(frame + 0x14) = y;
        *(f32 *)(frame + 0x18) = z;
        *(f32 *)(frame + 0x1C) = w;
        *(f32 *)(frame + 0x08) = z;

        *(f32 *)(out + 0x4) = *(f32 *)(data + 0x30) + z;
    } else {
        *(s32 *)(out + 0x0) = 0;

        u8 *owner = *(u8 **)(obj + 0x10);
        u8 *entry = *(u8 **)(owner + 0x1C);
        u32 value;

        if (entry) {
            u16 id = *(u16 *)(entry + 0x10);
            value = ((u32)D_00609310__004982EC << 16) | id | 0x80000000U;
        } else {
            entry = *(u8 **)(owner + 0x24);
            value = ((u32)D_00609310__004982EC << 16) |
                    *(u16 *)(entry + 0x10) | 0x80000000U;
        }

        *(u32 *)(out + 0x4) = value;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_004982EC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_004984F0);

struct Name_004993B4 { u32 hash; s8 str[28]; };
struct ObjB_004993B4 { s32 a; };
struct ObjV_004993B4 : ObjB_004993B4 { virtual void v0(); virtual Name_004993B4 GetName(); };
struct Obj_004993B4 : ObjV_004993B4 { s32 id; };
extern "C" s32 D_006110D4__004993B4 __asm__("D_006110D4");
extern "C" s8 D_00612050__004993B4 __asm__("D_00612050");
extern "C" void func_004D2E74__004993B4(void *, Name_004993B4 *, Obj_004993B4 *) __asm__("func_004D2E74");
static inline void reg__004993B4(void *list, Obj_004993B4 *o) {
    o->id = D_006110D4__004993B4;
    D_006110D4__004993B4++;
    Name_004993B4 n = o->GetName();
    func_004D2E74__004993B4(list, &n, o);
}
extern "C" void func_004993B4(Obj_004993B4 *o) { reg__004993B4(&D_00612050__004993B4, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004982EC", D_00672568);

#ifdef NON_MATCHING
/* equivalent: eq 215/215 seeds, cover 0.90; arm 24/24 states, cover 0.99 (drafted by LLM) */
extern "C" s32 D_00611F78__00499420 __asm__("D_00611F78");
extern "C" u8 *D_00611FFC__00499420 __asm__("D_00611FFC");
extern "C" void func_00579568__00499420(void *, void *, void *) __asm__("func_00579568");

extern "C" void func_00499420(u8 *a0, u8 *a1) {
    s32 idx = D_00611F78__00499420;
    u8 *p = *(u8 **)(*(u8 **)(a0 + 0x8) + 0x50);
    u64 mask = (u64)(s64)(s32)((u32)1 << (idx & 31));
    s32 flag = 0;

    if ((*(u64 *)p & mask) == mask) {
        u8 *entry = *(u8 **)(p + (s32)((u32)idx << 2) + 0x8);
        if (*(f32 *)(entry + 0xC) != 1.0f) {
            flag = 1;
        }
    }

    if (flag == 0) {
        u8 *p10 = *(u8 **)(a0 + 0x10);
        if (*(s32 *)(p10 + 0x20) != 2) {
            *(s32 *)(a1 + 0x0) = 0;
            *(u32 *)(a1 + 0x4) = *(u32 *)(a0 + 0x10);
            return;
        }
    }

    u8 raw_frame[0x80];
    u8 *sp = (u8 *)(((u32)raw_frame + 15U) & ~15U);

    *(s32 *)(a1 + 0x0) = 1;

    u8 *mat = *(u8 **)(a0 + 0x8);
    s32 i;
    for (i = 0; i < 16; i++) {
        *(s32 *)(sp + 0x10 + i * 4) = *(s32 *)(mat + i * 4);
    }

    u8 *pC = *(u8 **)(a0 + 0xC);
    *(f32 *)(sp + 0x50) = *(f32 *)(pC + 0x20);
    *(f32 *)(sp + 0x54) = *(f32 *)(pC + 0x24);
    *(f32 *)(sp + 0x58) = *(f32 *)(pC + 0x28);
    *(f32 *)(sp + 0x5C) = 1.0f;

    func_00579568__00499420(sp + 0x60, sp + 0x10, sp + 0x50);

    f32 x = *(f32 *)(sp + 0x60);
    f32 y = *(f32 *)(sp + 0x64);
    f32 z = *(f32 *)(sp + 0x68);
    f32 w = *(f32 *)(sp + 0x6C);

    *(f32 *)(sp + 0x20) = x;
    *(f32 *)(sp + 0x24) = y;
    *(f32 *)(sp + 0x28) = z;
    *(f32 *)(sp + 0x2C) = 1.0f;

    *(f32 *)(sp + 0x00) = x;
    *(f32 *)(sp + 0x04) = y;
    *(f32 *)(sp + 0x08) = z;
    *(f32 *)(sp + 0x0C) = w;

    func_00579568__00499420(sp + 0x30, D_00611FFC__00499420 + 0x80, sp + 0x20);

    u8 *pC2 = *(u8 **)(a0 + 0xC);
    *(f32 *)(a1 + 0x4) = *(f32 *)(pC2 + 0x30) + *(f32 *)(sp + 0x38);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_00499420);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_004995EC);

struct Name_0049A020 { u32 hash; s8 str[28]; };
struct ObjB_0049A020 { s32 a; };
struct ObjV_0049A020 : ObjB_0049A020 { virtual void v0(); virtual Name_0049A020 GetName(); };
struct Obj_0049A020 : ObjV_0049A020 { s32 id; };
extern "C" s32 D_006110D4__0049A020 __asm__("D_006110D4");
extern "C" s8 D_00612050__0049A020 __asm__("D_00612050");
extern "C" void func_004D2E74__0049A020(void *, Name_0049A020 *, Obj_0049A020 *) __asm__("func_004D2E74");
static inline void reg__0049A020(void *list, Obj_0049A020 *o) {
    o->id = D_006110D4__0049A020;
    D_006110D4__0049A020++;
    Name_0049A020 n = o->GetName();
    func_004D2E74__0049A020(list, &n, o);
}
extern "C" void func_0049A020(Obj_0049A020 *o) { reg__0049A020(&D_00612050__0049A020, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004982EC", D_00672598);
