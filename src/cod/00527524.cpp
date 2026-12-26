#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__00527524(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527524 __asm__("D_0067B520");

extern "C" void func_00527524(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527524;
    if (temp_5 != 0) {
        func_003C7EF0__00527524(arg0, temp_5);
    }
}

extern "C" int func_00527554(void) {
    return 1163087184;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_00527560(u8 *a, u8 *b) {
    u128 p = M2C_PMULTH(*(u128 *)(a + 0x10), *(u128 *)(a + 0x20));
    *(u128 *)(b + 0x20) = p;
    *(u128 *)(b + 0x10) = p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527560);
#endif

extern "C" M2C_UNK func_003C7EF0__00527578(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527578 __asm__("D_0067B520");

extern "C" void func_00527578(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527578;
    if (temp_5 != 0) {
        func_003C7EF0__00527578(arg0, temp_5);
    }
}

extern "C" int func_005275A8(void) {
    return 1145130320;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_005275B4(u8 *a, u8 *b) {
    u128 p = M2C_PMULTH(*(u128 *)(a + 0x10), *(u128 *)(a + 0x20));
    *(u128 *)(b + 0x10) = M2C_PADDSH(*(u128 *)(b + 0x10), p);
    *(u128 *)(b + 0x20) = M2C_PADDSH(*(u128 *)(b + 0x20), p);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_005275B4);
#endif

extern "C" M2C_UNK func_003C7EF0__005275DC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__005275DC __asm__("D_0067B520");

extern "C" void func_005275DC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__005275DC;
    if (temp_5 != 0) {
        func_003C7EF0__005275DC(arg0, temp_5);
    }
}

extern "C" int func_0052760C(void) {
    return 1447120208;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_00527618(u8 *a, u8 *b) {
    u128 p = M2C_PMULTH(*(u128 *)(a + 0x10), *(u128 *)(a + 0x20));
    *(u128 *)(b + 0x20) = M2C_PSUBSH(*(u128 *)(b + 0x20), p);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527618);
#endif

extern "C" M2C_UNK func_003C7EF0__00527634(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527634 __asm__("D_0067B520");

extern "C" void func_00527634(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527634;
    if (temp_5 != 0) {
        func_003C7EF0__00527634(arg0, temp_5);
    }
}

extern "C" int func_00527664(void) {
    return 1347636560;
}

#ifdef NON_MATCHING
/* equivalent: eq 145/145 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u32 func_0059FDF0__00527670(f32) __asm__("func_0059FDF0");
extern "C" u32 func_005838A0__00527670(u32) __asm__("func_005838A0");
extern "C" u32 func_00583BB8__00527670(u32) __asm__("func_00583BB8");
extern "C" u32 func_0059F368__00527670(u32, u32) __asm__("func_0059F368");
extern "C" f32 func_0059FB00__00527670(u32) __asm__("func_0059FB00");

union Quad_00527670 {
    s64 d[2];
    s16 h[8];
} __attribute__((aligned(16)));

extern "C" void func_00527670(s32 unused, u8 *p)
{
    f32 x;
    f32 y;
    f32 z;
    f32 a;
    f32 b;
    f32 c;
    u32 t;
    u32 u;
    Quad_00527670 q;

    z = (f32)*(s16 *)(p + 0x16);
    x = (f32)*(s16 *)(p + 0x12);
    y = (f32)*(s16 *)(p + 0x14);

    t = func_0059FDF0__00527670(z);
    u = func_0059FDF0__00527670(x);
    u = func_005838A0__00527670(u);
    t = func_0059F368__00527670(t, u);
    u = func_0059FDF0__00527670(y);
    u = func_00583BB8__00527670(u);
    t = func_0059F368__00527670(t, u);
    a = func_0059FB00__00527670(t);

    t = func_0059FDF0__00527670(z);
    u = func_0059FDF0__00527670(x);
    u = func_00583BB8__00527670(u);
    t = func_0059F368__00527670(t, u);
    u = func_0059FDF0__00527670(y);
    u = func_00583BB8__00527670(u);
    t = func_0059F368__00527670(t, u);
    b = func_0059FB00__00527670(t);

    t = func_0059FDF0__00527670(z);
    u = func_0059FDF0__00527670(y);
    u = func_005838A0__00527670(u);
    t = func_0059F368__00527670(t, u);
    c = func_0059FB00__00527670(t);

    z = (f32)*(s16 *)(p + 0x26);
    x = (f32)*(s16 *)(p + 0x22);
    q.d[0] = *(s64 *)(p + 0x10);
    q.d[1] = 0;
    q.h[0] = (s16)(s32)a;
    y = (f32)*(s16 *)(p + 0x24);
    q.h[1] = (s16)(s32)b;
    q.h[2] = (s16)(s32)c;
    *(s64 *)(p + 0x10) = q.d[0];
    *(s64 *)(p + 0x18) = q.d[1];

    t = func_0059FDF0__00527670(z);
    u = func_0059FDF0__00527670(x);
    u = func_005838A0__00527670(u);
    t = func_0059F368__00527670(t, u);
    u = func_0059FDF0__00527670(y);
    u = func_00583BB8__00527670(u);
    t = func_0059F368__00527670(t, u);
    a = func_0059FB00__00527670(t);

    t = func_0059FDF0__00527670(z);
    u = func_0059FDF0__00527670(x);
    u = func_00583BB8__00527670(u);
    t = func_0059F368__00527670(t, u);
    u = func_0059FDF0__00527670(y);
    u = func_00583BB8__00527670(u);
    t = func_0059F368__00527670(t, u);
    b = func_0059FB00__00527670(t);

    t = func_0059FDF0__00527670(z);
    u = func_0059FDF0__00527670(y);
    u = func_005838A0__00527670(u);
    t = func_0059F368__00527670(t, u);
    c = func_0059FB00__00527670(t);

    q.d[0] = *(s64 *)(p + 0x20);
    q.d[1] = 0;
    q.h[0] = (s16)(s32)a;
    q.h[1] = (s16)(s32)b;
    q.h[2] = (s16)(s32)c;
    *(s64 *)(p + 0x20) = q.d[0];
    *(s64 *)(p + 0x28) = q.d[1];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527670);
#endif

extern "C" M2C_UNK func_003C7EF0__0052795C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__0052795C __asm__("D_0067B520");

extern "C" void func_0052795C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__0052795C;
    if (temp_5 != 0) {
        func_003C7EF0__0052795C(arg0, temp_5);
    }
}

extern "C" int func_0052798C(void) {
    return 1329810768;
}

#ifdef NON_MATCHING
/* equivalent: eq 147/147 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" s32 func_005838A0__00527998(s32) __asm__("func_005838A0");
extern "C" s32 func_00583BB8__00527998(s32) __asm__("func_00583BB8");
extern "C" s32 func_0059F368__00527998(s32, s32) __asm__("func_0059F368");
extern "C" f32 func_0059FB00__00527998(s32) __asm__("func_0059FB00");
extern "C" s32 func_0059FDF0__00527998(f32) __asm__("func_0059FDF0");

extern "C" void func_00527998(s32, u8 *p)
{
    f32 height;
    f32 angle;
    f32 radius;
    f32 x;
    f32 z;
    s32 a;
    s32 b;
    u32 w0;
    u32 w1;

    height = (f32)*(s16 *)(p + 0x14);
    radius = height * (f32)*(s16 *)(p + 0x16);
    angle = (f32)*(s16 *)(p + 0x12);

    a = func_0059FDF0__00527998(radius);
    b = func_0059FDF0__00527998(angle);
    b = func_005838A0__00527998(b);
    a = func_0059F368__00527998(a, b);
    x = func_0059FB00__00527998(a);

    a = func_0059FDF0__00527998(radius);
    b = func_0059FDF0__00527998(angle);
    b = func_00583BB8__00527998(b);
    a = func_0059F368__00527998(a, b);
    z = func_0059FB00__00527998(a);

    w0 = ((u32)(u16)(s32)height << 16) | (u16)(s32)x;
    w1 = (*(u32 *)(p + 0x14) & 0xFFFF0000U) | (u16)(s32)z;

    height = (f32)*(s16 *)(p + 0x24);
    radius = height * (f32)*(s16 *)(p + 0x26);
    angle = (f32)*(s16 *)(p + 0x22);

    *(s32 *)(p + 0x10) = (s32)w0;
    *(s32 *)(p + 0x14) = (s32)w1;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;

    a = func_0059FDF0__00527998(radius);
    b = func_0059FDF0__00527998(angle);
    b = func_005838A0__00527998(b);
    a = func_0059F368__00527998(a, b);
    x = func_0059FB00__00527998(a);

    a = func_0059FDF0__00527998(radius);
    b = func_0059FDF0__00527998(angle);
    b = func_00583BB8__00527998(b);
    a = func_0059F368__00527998(a, b);
    z = func_0059FB00__00527998(a);

    w0 = ((u32)(u16)(s32)height << 16) | (u16)(s32)x;
    w1 = (*(u32 *)(p + 0x24) & 0xFFFF0000U) | (u16)(s32)z;

    *(s32 *)(p + 0x20) = (s32)w0;
    *(s32 *)(p + 0x24) = (s32)w1;
    *(s32 *)(p + 0x28) = 0;
    *(s32 *)(p + 0x2C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527998);
#endif

extern "C" M2C_UNK func_003C7EF0__00527BA4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527BA4 __asm__("D_0067B520");

extern "C" void func_00527BA4(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527BA4;
    if (temp_5 != 0) {
        func_003C7EF0__00527BA4(arg0, temp_5);
    }
}

extern "C" int func_00527BD4(void) {
    return 1145127248;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_00527BE0(u8 *a, u8 *b) {
    u128 p = M2C_PMULTH(*(u128 *)(a + 0x10), *(u128 *)(a + 0x20));
    *(u128 *)b = M2C_PADDSH(*(u128 *)b, p);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527BE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 152/152 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_00526B30__00527BFC(void *, s32) __asm__("func_00526B30");
extern "C" void func_00528058__00527BFC(void *) __asm__("func_00528058");
extern "C" void func_005280F4__00527BFC(void *) __asm__("func_005280F4");
extern "C" void func_005281C8__00527BFC(void *) __asm__("func_005281C8");
extern "C" void func_00528250__00527BFC(void *) __asm__("func_00528250");
extern "C" u8 D_0067C2B8__00527BFC[] __asm__("D_0067C2B8");
extern "C" s32 D_0061237C__00527BFC __asm__("D_0061237C");
extern "C" u8 D_006B98A0__00527BFC[] __asm__("D_006B98A0");

extern "C" void *func_00527BFC(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *table;
    s32 *entry;
    s32 old28;
    s32 value;
    u32 i;

    func_00528250__00527BFC(self);
    table = self + 0x24;
    old28 = *(s32 *)(self + 0x28);
    *(u8 **)(self + 0x0) = D_0067C2B8__00527BFC;
    *(s32 *)(self + 0x28) = D_0061237C__00527BFC + old28;

    i = 0;
    do {
        entry = (s32 *)(*(u8 **)(table + 0x4) + i * 4);
        i++;
        if (entry != 0) {
            value = D_0061237C__00527BFC + *entry;
            *entry = value;
            func_00526B30__00527BFC((void *)value, old28);
        }
    } while (!(*(u32 *)table - 1 < i));

    *(s32 *)(self + 0x30) = D_0061237C__00527BFC + *(s32 *)(self + 0x30);
    table = self + 0x2C;

    i = 0;
    do {
        entry = (s32 *)(*(u8 **)(table + 0x4) + i * 4);
        i++;
        if (entry != 0) {
            value = D_0061237C__00527BFC + *entry;
            *entry = value;
            func_00526B30__00527BFC((void *)value, old28);
        }
    } while (!(*(u32 *)table - 1 < i));

    func_005280F4__00527BFC(self + 0xF4);
    func_005281C8__00527BFC(self + 0x180);
    func_00528058__00527BFC(self + 0x200);
    func_00526B30__00527BFC(D_006B98A0__00527BFC, old28);
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527524", func_00527BFC);
#endif
