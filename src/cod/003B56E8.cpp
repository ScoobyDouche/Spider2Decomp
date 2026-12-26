#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003C7EF0__003B56E8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0065F830__003B56E8 __asm__("D_0065F830");
extern "C" M2C_UNK D_0065F8E0__003B56E8 __asm__("D_0065F8E0");
extern "C" M2C_UNK D_0065F990__003B56E8 __asm__("D_0065F990");
extern "C" M2C_UNK D_0065FA40__003B56E8 __asm__("D_0065FA40");
extern "C" M2C_UNK D_0065FAF0__003B56E8 __asm__("D_0065FAF0");
extern "C" M2C_UNK D_0065FBA0__003B56E8 __asm__("D_0065FBA0");
extern "C" M2C_UNK D_0065FC50__003B56E8 __asm__("D_0065FC50");
extern "C" M2C_UNK D_0065FCE8__003B56E8 __asm__("D_0065FCE8");

extern "C" void func_003B56E8(void *arg0, s32 arg1) {
    s32 temp_5;

    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &D_0065FCE8__003B56E8;
    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &D_0065F830__003B56E8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_0065F8E0__003B56E8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &D_0065F990__003B56E8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_0065FA40__003B56E8;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_0065FAF0__003B56E8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_0065FBA0__003B56E8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0065FC50__003B56E8;
    if (temp_5 != 0) {
        func_003C7EF0__003B56E8(arg0, temp_5);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B56E8", func_003B56E8);
#endif

struct Unk003B576C_0;
struct Unk003B576C_0 {
    int f0;
    char pad4[0x4];
    int f8;
    char padC[0x4];
    int f10;
    char pad14[0x4];
    int f18;
    char pad1C[0x4];
    int f20;
    char pad24[0x4];
    int f28;
    char pad2C[0x4];
    int f30;
    char pad34[0x4];
    int f38;
    char pad3C[0x4];
    int f40;
};

extern "C" void func_003B576C(Unk003B576C_0* a4) {
    a4->f0 = 0;
    a4->f8 = 0;
    a4->f10 = 0;
    a4->f18 = 0;
    a4->f20 = 0;
    a4->f28 = 0;
    a4->f30 = 0;
    a4->f38 = 0;
    a4->f40 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct P3B5794 { s32 x, y; };
struct S3B5794 { s32 a; P3B5794 b; P3B5794 c[7]; };
extern "C" void func_003B5794(S3B5794 *p, s32 a) {
    p->a = a;
    p->b.y = a;
    p->b.y = p->a;
    s32 v = p->a;
    for (s32 i = 0; i < 7; i++) p->c[i].y = v;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B56E8", func_003B5794);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 112/112 seeds, cover 0.91; arm 24/24 states, cover 0.81 (drafted by LLM) */
extern "C" void func_003B57E4(void *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 *obj = (u8 *)self;
    u8 *list;
    u8 *entry;
    s32 i;
    s32 offset;
    s32 delta;
    s32 value;

    *(s32 *)(obj + 0x50) = a1;
    *(s32 *)(obj + 0x58) = a3;
    *(s32 *)(obj + 0x5C) = a4;
    *(s32 *)(obj + 0x60) = a5;
    *(s32 *)(obj + 0x54) = a2;

    if (a2 == 0)
        return;

    for (list = obj + 0x10; list != obj + 0x50; list += 8) {
        i = 0;
        offset = 0;
        if (*(volatile u16 *)(list + 4) != 0) {
            do {
                entry = (u8 *)*(volatile s32 *)list + offset;
                delta = *(volatile s32 *)(obj + 0x54);
                ++i;
                offset += 0x28;
                value = *(volatile s32 *)(entry + 0x24);
                *(volatile s32 *)(entry + 0x24) = (s32)((u32)delta + (u32)value);
            } while (i < *(volatile u16 *)(list + 4));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B56E8", func_003B57E4);
#endif

struct A3B { s32 *data; u16 n; };
extern "C" void func_003B5A68(A3B *a, s32 v) {
u32 i = 0; if (a->n != 0) { do { s32 *d = a->data; s32 *p = &d[(u16)i]; if (*p == 0) { *p = v; return; } i++; } while ((s32)i < a->n); }
}

struct A3B2 { s32 *data; u16 n; };
extern "C" void func_003B5AB4(A3B2 *a, s32 v) {
u32 i = 0; if (a->n != 0) { do { s32 *d = a->data; s32 *p = &d[(u16)i]; if (*p == v) { *p = 0; return; } i++; } while ((s32)i < a->n); }
}

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 0.94 */
extern "C" s32 func_003B5B7C__003B5B00(s32, s32, s32) __asm__("func_003B5B7C");
extern "C" s32 func_003B5E14__003B5B00(s32, s32, void *, void *) __asm__("func_003B5E14");

extern "C" s32 func_003B5B00(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 sp[2];
    sp[1] = 0;
    sp[0] = 0;
    if (func_003B5E14__003B5B00(arg0, arg1, &sp[0], &sp[1]) == 0) return 0;
    if (arg2 != 0) *arg2 = *(s32 *)(sp[1] + 0x24);
    return func_003B5B7C__003B5B00(sp[0], sp[1], arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B56E8", func_003B5B00);
#endif

extern "C" s32 func_003B5B7C(u8 *arg0, u8 *arg1, s32 *arg2) {
    s32 r = *(s32 *)(arg0 + 0x54) + *(s32 *)(arg1 + 0x20);
    if (arg2 != NULL) *arg2 = *(s32 *)(arg0 + 0x50);
    return r;
}

extern "C" s32 func_003B5BEC__003B5B9C(void *, s32, s32, s32 *, s32 *) __asm__("func_003B5BEC");
extern "C" s32 func_003B5DC0__003B5B9C(s32, s32, s32) __asm__("func_003B5DC0");

extern "C" s32 func_003B5B9C(void *param_1, s32 param_2, s32 param_3) {
    s32 a = 0;
    s32 r = 0;
    s32 b = 0;
    if (func_003B5BEC__003B5B9C(param_1, param_2, param_3, &a, &b) != 0) {
        r = func_003B5DC0__003B5B9C(a, b, 0);
    }
    return r;
}
