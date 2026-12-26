#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 226/226 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" s32 D_00611F78__0049A08C __asm__("D_00611F78");
extern "C" f32 D_006725A4__0049A08C __asm__("D_006725A4");
extern "C" u8 *D_00611FFC__0049A08C __asm__("D_00611FFC");
extern "C" s32 D_00609340__0049A08C __asm__("D_00609340");
extern "C" void func_00579568__0049A08C(u8 *, u8 *, u8 *) __asm__("func_00579568");

extern "C" void func_0049A08C(u8 *arg0, u8 *arg1)
{
    u8 frame[0x70] __attribute__((aligned(16)));
    s32 index = D_00611F78__0049A08C;
    u8 *p = *(u8 **)(arg0 + 0x08);
    u8 *table = *(u8 **)(p + 0x50);
    s64 mask = (s64)(s32)(1U << (index & 31));
    s32 active = 0;

    if ((*(s64 *)(table + 0x00) & mask) == mask) {
        u8 *entry = *(u8 **)(table + 0x08 + (u32)index * 4);
        if (*(f32 *)(entry + 0x0C) != D_006725A4__0049A08C)
            active = 1;
    }

    if (active) {
        s32 i;
        f32 one;
        f32 x, y, z, w;

        *(s32 *)(arg1 + 0x00) = 1;
        p = *(u8 **)(arg0 + 0x08);

        for (i = 0; i < 0x40; i += 0x10) {
            *(s64 *)(frame + 0x10 + i) = *(s64 *)(p + i);
            *(s64 *)(frame + 0x18 + i) = *(s64 *)(p + i + 0x08);
        }

        p = *(u8 **)(arg0 + 0x0C);
        one = D_006725A4__0049A08C;
        *(f32 *)(frame + 0x50) = *(f32 *)(p + 0x20);
        *(f32 *)(frame + 0x54) = *(f32 *)(p + 0x24);
        *(f32 *)(frame + 0x58) = *(f32 *)(p + 0x28);
        *(f32 *)(frame + 0x5C) = *(f32 *)(p + 0x2C);
        *(f32 *)(frame + 0x5C) = one;

        func_00579568__0049A08C(frame + 0x60, frame + 0x10, frame + 0x50);

        x = *(f32 *)(frame + 0x60);
        y = *(f32 *)(frame + 0x64);
        z = *(f32 *)(frame + 0x68);
        w = *(f32 *)(frame + 0x6C);

        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = y;
        *(f32 *)(frame + 0x28) = z;
        *(f32 *)(frame + 0x2C) = w;
        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(frame + 0x08) = z;
        *(f32 *)(frame + 0x0C) = w;
        *(f32 *)(frame + 0x2C) = one;

        func_00579568__0049A08C(frame + 0x30, D_00611FFC__0049A08C + 0x80, frame + 0x20);

        p = *(u8 **)(arg0 + 0x0C);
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

        *(f32 *)(arg1 + 0x04) = *(f32 *)(p + 0x30) + z;
    } else {
        u32 value;

        *(s32 *)(arg1 + 0x00) = 0;
        p = *(u8 **)(arg0 + 0x10);
        p = *(u8 **)(p + 0x1C);
        value = ((u32)D_00609340__0049A08C << 16) | *(u16 *)(p + 0x10);
        *(u32 *)(arg1 + 0x04) = value;

        p = *(u8 **)(arg0 + 0x10);
        if (0.0f < *(f32 *)(p + 0x34))
            *(u32 *)(arg1 + 0x04) = value | 0x80000000U;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049A08C", func_0049A08C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0049A08C", func_0049A284);

struct Name_0049AB28 { u32 hash; s8 str[28]; };
struct ObjB_0049AB28 { s32 a; };
struct ObjV_0049AB28 : ObjB_0049AB28 { virtual void v0(); virtual Name_0049AB28 GetName(); };
struct Obj_0049AB28 : ObjV_0049AB28 { s32 id; };
extern "C" s32 D_006110D4__0049AB28 __asm__("D_006110D4");
extern "C" s8 D_00612050__0049AB28 __asm__("D_00612050");
extern "C" void func_004D2E74__0049AB28(void *, Name_0049AB28 *, Obj_0049AB28 *) __asm__("func_004D2E74");
static inline void reg__0049AB28(void *list, Obj_0049AB28 *o) {
    o->id = D_006110D4__0049AB28;
    D_006110D4__0049AB28++;
    Name_0049AB28 n = o->GetName();
    func_004D2E74__0049AB28(list, &n, o);
}
extern "C" void func_0049AB28(Obj_0049AB28 *o) { reg__0049AB28(&D_00612050__0049AB28, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/0049A08C", D_006725B0);
