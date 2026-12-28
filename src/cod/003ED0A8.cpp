#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 647/647 seeds, cover 1.00; arm 24/24 states, cover 0.98 (drafted by LLM) */
extern "C" void func_0030AD58__003ED0A8(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__003ED0A8(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003ED0A8(void *) __asm__("func_0030B1E4");
extern "C" u8 *func_00449A54__003ED0A8(void *) __asm__("func_00449A54");
extern "C" s32 D_005E53E4__003ED0A8 __asm__("D_005E53E4");
extern "C" f32 D_00661BB8__003ED0A8 __asm__("D_00661BB8");
extern "C" u8 D_006863C0__003ED0A8[] __asm__("D_006863C0");

extern "C" void func_003ED0A8(void *arg0, void *arg1)
{
    u8 *obj = (u8 *)arg0;
    u8 *other = (u8 *)arg1;
    u8 *src;
    u8 *dst;
    u8 *vt;
    s32 i;

    if (*(s32 *)(obj + 0x04) & 0x00400000)
        return;

    if (*(s32 *)(obj + 0x3C) != 0) {
        u8 *m = D_006863C0__003ED0A8;
        u8 *parent;
        u8 *left;
        u8 *right;
        f32 a[16];
        f32 b[16];
        f32 result[16];
        s32 j;

        if (D_005E53E4__003ED0A8 == 0) {
            f32 one = D_00661BB8__003ED0A8;
            *(s32 *)(m + 0x04) = 0;
            *(f32 *)(m + 0x00) = one;
            *(f32 *)(m + 0x3C) = one;
            D_005E53E4__003ED0A8 = 1;
            *(s32 *)(m + 0x08) = 0;
            *(s32 *)(m + 0x0C) = 0;
            *(s32 *)(m + 0x10) = 0;
            *(f32 *)(m + 0x14) = one;
            *(s32 *)(m + 0x18) = 0;
            *(s32 *)(m + 0x1C) = 0;
            *(s32 *)(m + 0x20) = 0;
            *(s32 *)(m + 0x24) = 0;
            *(f32 *)(m + 0x28) = one;
            *(s32 *)(m + 0x2C) = 0;
            *(s32 *)(m + 0x30) = 0;
            *(s32 *)(m + 0x34) = 0;
            *(s32 *)(m + 0x38) = 0;
        }

        if (*(s32 *)(other + 0x08) & 0x10000000)
            func_0030AD58__003ED0A8(other);

        parent = *(u8 **)(obj + 0x3C);
        right = *(u8 **)(other + 0x30);

        if (*(s32 *)(parent + 0x08) & 0x10000000)
            func_0030AD58__003ED0A8(parent);

        left = func_00449A54__003ED0A8(*(u8 **)(parent + 0x30));

        for (i = 0; i < 16; ++i)
            a[i] = *(f32 *)(left + i * 4);
        for (i = 0; i < 16; ++i)
            b[i] = *(f32 *)(right + i * 4);

        for (j = 0; j < 16; j += 4) {
            for (i = 0; i < 4; ++i) {
                f32 acc = a[i] * b[j];
                acc = acc + a[4 + i] * b[j + 1];
                acc = acc + a[8 + i] * b[j + 2];
                if (j == 12)
                    acc = acc + a[12 + i] * b[j + 3];
                result[j + i] = acc;
            }
        }

        for (i = 0; i < 16; ++i)
            *(f32 *)(m + i * 4) = result[i];

        *(s32 *)(m + 0x0C) = 0;
        *(s32 *)(m + 0x1C) = 0;
        f32 one = D_00661BB8__003ED0A8;
        *(s32 *)(m + 0x2C) = 0;
        *(f32 *)(m + 0x3C) = one;
        src = m;
    } else {
        if (*(s32 *)(other + 0x08) & 0x10000000)
            func_0030AD58__003ED0A8(other);

        src = *(u8 **)(other + 0x30);
    }

    dst = *(u8 **)(obj + 0x0C);
    for (i = 0; i < 0x40; i += 4)
        *(f32 *)(dst + i) = *(f32 *)(src + i);

    func_0030B168__003ED0A8(obj, 0);
    func_0030B1E4__003ED0A8(obj);

    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(obj + *(s16 *)(vt + 0x58));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003ED0A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0030AD58__003ED3E8(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__003ED3E8(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003ED3E8(void *) __asm__("func_0030B1E4");
extern "C" s32 func_00328DC0__003ED3E8(void *, s32, s32) __asm__("func_00328DC0");
extern "C" void func_003B239C__003ED3E8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003ED3E8(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003F5C70__003ED3E8(void *, void *, void *, void *) __asm__("func_003F5C70");
extern "C" void func_003F5DD8__003ED3E8(s32, s32, s32, s32) __asm__("func_003F5DD8");
extern "C" s32 D_005E5440__003ED3E8 __asm__("D_005E5440");
extern "C" M2C_UNK D_006617F0__003ED3E8 __asm__("D_006617F0");

extern "C" void func_003ED3E8(void *arg0, s32 arg1) {
    s64 sp[2];
    M2C_UNK sp10[8];
    s32 temp_16_2;
    s32 temp_16_3;
    void *temp_10;
    void *temp_11;
    void *temp_16;
    void *temp_18;
    void *temp_18_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003ED3E8(arg0);
    }
    temp_16 = M2C_FIELD(arg0, void **, 0x30);
    temp_18 = (u8 *)temp_16 + 0x20;
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003ED3E8(arg0);
    }
    {
        u8 *m2 = *(u8 **)((u8 *)arg0 + 0x30);
        f32 *vv = (f32 *)sp;
        f32 *q = (f32 *)temp_18;
        vv[0] = q[0] + *(f32 *)(m2 + 0x30);
        vv[2] = q[2] + *(f32 *)(m2 + 0x38);
        vv[1] = q[1] + *(f32 *)(m2 + 0x34);
    }
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003ED3E8(arg0);
    }
    temp_18_2 = M2C_FIELD(arg0, void **, 0x30) + 0x10;
    if (arg1 != 0) {
        func_003B239C__003ED3E8(sp10);
        func_003B2608__003ED3E8(sp10, (s32) &D_006617F0__003ED3E8, 0x2C);
        temp_2 = func_00328DC0__003ED3E8(sp10, 2, 0);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003ED3E8(temp_2);
        }
        temp_3 = M2C_FIELD(temp_2, void **, 0x30);
        temp_2_2 = M2C_FIELD(arg0, void **, 0xC);
        temp_6 = temp_3 + 0x10;
        temp_7 = temp_2_2 + 0x10;
        temp_9 = temp_3 + 0x20;
        M2C_FIELD(temp_2_2, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0);
        temp_8 = temp_2_2 + 0x20;
        temp_10 = temp_3 + 0x30;
        temp_11 = temp_2_2 + 0x30;
        M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
        M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
        M2C_FIELD(temp_2_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
        M2C_FIELD(temp_2_2, f32 *, 0x10) = (f32) M2C_FIELD(temp_3, f32 *, 0x10);
        M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
        M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
        M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
        M2C_FIELD(temp_2_2, f32 *, 0x20) = (f32) M2C_FIELD(temp_3, f32 *, 0x20);
        M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
        M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_9, f32 *, 0xC);
        M2C_FIELD(temp_2_2, f32 *, 0x30) = (f32) M2C_FIELD(temp_3, f32 *, 0x30);
        M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
        M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
        M2C_FIELD(temp_11, f32 *, 0xC) = (f32) M2C_FIELD(temp_10, f32 *, 0xC);
        func_0030B168__003ED3E8(arg0, 0);
        func_0030B1E4__003ED3E8(arg0);
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x5C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x58));
        temp_16_2 = D_005E5440__003ED3E8;
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003ED3E8(arg0);
        }
        func_003F5DD8__003ED3E8(temp_16_2, (s32) (M2C_FIELD(arg0, void **, 0x30) + 0x30), (s32) sp, (s32) temp_18_2);
        return;
    }
    temp_16_3 = D_005E5440__003ED3E8;
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003ED3E8(arg0);
    }
    func_003F5C70__003ED3E8((void *) temp_16_3, M2C_FIELD(arg0, void **, 0x30) + 0x30, sp, temp_18_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003ED3E8);
#endif

extern "C" M2C_UNK func_0030AD58__003ED63C(void *) __asm__("func_0030AD58");

extern "C" void func_003ED63C(void *arg0, void *arg1, void *arg2) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    if (arg1 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003ED63C(arg0);
        }
        temp_2 = M2C_FIELD(arg0, void **, 0x30);
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0x20);
        temp_2_2 = temp_2 + 0x20;
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    }
    if (arg2 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003ED63C(arg0);
        }
        temp_2_3 = M2C_FIELD(arg0, void **, 0x30);
        M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(temp_2_3, f32 *, 0x10);
        temp_2_4 = temp_2_3 + 0x10;
        M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
        M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0030AD58__003ED6F4(void *) __asm__("func_0030AD58");
extern "C" f32 func_00584C20__003ED6F4(f32) __asm__("func_00584C20");

extern "C" f32 func_003ED6F4(void *arg0) {
    f32 var_f0;
    f32 var_f12;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003ED6F4(arg0);
    }
    var_f12 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), f32 *, 0x24);
    var_f0 = -1.0f;
    if ((var_f12 < -1.0f) || (var_f0 = 1.0f, (var_f12 > 1.0f))) {
        var_f12 = var_f0;
    }
    return func_00584C20__003ED6F4(var_f12);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003ED6F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 311/311 seeds, cover 1.00; arm 24/24 states, cover 0.22 (drafted by LLM) */
extern "C" void func_0030AD58__003ED778(void *) __asm__("func_0030AD58");
extern "C" void *func_003108AC__003ED778(void *) __asm__("func_003108AC");
extern "C" f32 func_003FBF60__003ED778(void *) __asm__("func_003FBF60");
extern "C" u8 *D_005E2710__003ED778 __asm__("D_005E2710");
extern "C" f32 D_005E53EC__003ED778 __asm__("D_005E53EC");
extern "C" s32 D_005E53F0__003ED778 __asm__("D_005E53F0");
extern "C" f32 D_00661BC4__003ED778 __asm__("D_00661BC4");
extern "C" f32 D_00661BC8__003ED778 __asm__("D_00661BC8");
extern "C" f32 D_00661BCC__003ED778 __asm__("D_00661BCC");
extern "C" f32 D_00661BD0__003ED778 __asm__("D_00661BD0");
extern "C" f32 D_00661BD4__003ED778 __asm__("D_00661BD4");
extern "C" f32 D_00661BD8__003ED778 __asm__("D_00661BD8");

extern "C" f32 func_003ED778(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *obj = *(u8 **)(self + 0xA0);

    if (obj != 0) {
        u8 *vt = *(u8 **)(obj + 0x08);
        return ((f32 (*)(void *))*(u32 *)(vt + 0x84))(
            obj + *(s16 *)(vt + 0x80));
    }

    u8 *current = *(u8 **)(D_005E2710__003ED778 + 0x1C8);
    if (*(u32 *)(current + 0x08) & 0x10000000)
        func_0030AD58__003ED778(current);

    f32 height = *(f32 *)(*(u8 **)(current + 0x30) + 0x34);
    void *other = func_003108AC__003ED778(*(u8 **)(D_005E2710__003ED778 + 0x1C8));

    if (D_005E53F0__003ED778 == 0 || other == 0 || !(D_00661BC4__003ED778 < height))
        return D_00661BD8__003ED778;

    f32 value = func_003FBF60__003ED778(other);
    f32 t = EE_DIV((height - D_00661BC8__003ED778) - value, D_005E53EC__003ED778);

    if (*(u32 *)(self + 0x08) & 0x10000000)
        func_0030AD58__003ED778(self);

    f32 weight = *(f32 *)(*(u8 **)(self + 0x30) + 0x24) * D_00661BCC__003ED778;

    if (weight < 0.0f)
        weight = 0.0f;
    else if (D_00661BD0__003ED778 < weight)
        weight = D_00661BD0__003ED778;

    if (t < 0.0f)
        t = 0.0f;
    else if (D_00661BD0__003ED778 < t)
        t = D_00661BD0__003ED778;

    weight = weight * (D_00661BD0__003ED778 - t);
    return weight * D_00661BD4__003ED778 + (D_00661BD0__003ED778 - weight) * D_00661BD8__003ED778;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003ED778);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" float func_003ED6F4__003ED964(void) __asm__("func_003ED6F4");
extern "C" float func_00583CB0__003ED964(float) __asm__("func_00583CB0");
extern "C" float func_00584030__003ED964(float) __asm__("func_00584030");
extern "C" float D_00686400__003ED964 __asm__("D_00686400");
extern "C" s32 D_005E53F4__003ED964 __asm__("D_005E53F4");

extern "C" float func_003ED964(void) {
    float a = M2C_ABS(func_003ED6F4__003ED964());
    if (D_005E53F4__003ED964 == 0) {
        D_00686400__003ED964 = func_00583CB0__003ED964(0.75f);
        D_005E53F4__003ED964 = 1;
    }
    float s = func_00584030__003ED964(D_00686400__003ED964 - a);
    if (s < 0.75f) {
        s = 0.75f;
    }
    float r = func_00583CB0__003ED964(EE_SQRT(1.5625f * s));
    return (r + r) + 9.999999747e-05f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003ED964);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 166/166 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u8 D_00661BE8__003EDA20[] __asm__("D_00661BE8");

extern "C" void func_003B2608__003EDA20(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_0058B900__003EDA20(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003EDA20(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003EDA20(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003EDA20(void *) __asm__("func_0058F980");
extern "C" s32 func_004F9108__003EDA20(void *) __asm__("func_004F9108");
extern "C" void *func_003C7EA0__003EDA20(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0033E188__003EDA20(void *, void *, s32) __asm__("func_0033E188");

extern "C" void func_003EDA20(void *arg0)
{
    u64 frame[8];
    u8 *base = (u8 *)frame;
    u8 *p;
    s32 i;
    u32 hash;
    u32 rotated;
    s32 c;
    s32 handle;
    void *obj;

    func_003B2608__003EDA20(base, D_00661BE8__003EDA20, 2);

    for (i = 3; i >= 0; --i)
        *(u64 *)(base + 0x20 + i * 8) = 0;

    *(s32 *)(base + 0x20) = 0;
    p = base;

    while (*(s8 *)p != 0) {
        hash = (u32)*(s32 *)(base + 0x20);
        rotated = (hash << 5) | (hash >> 27);

        if (func_0058B900__003EDA20(*(s8 *)p))
            c = func_0058B948__003EDA20(*(s8 *)p);
        else
            c = *(s8 *)p;

        *(s32 *)(base + 0x20) = (s32)(rotated ^ (u32)c);
        ++p;
    }

    func_0058C688__003EDA20(base + 0x24, base, 0x1B);
    func_0058F980__003EDA20(base + 0x24);
    handle = func_004F9108__003EDA20(base + 0x20);
    obj = func_003C7EA0__003EDA20(0x1AC);
    *(s32 *)((u8 *)arg0 + 0xA0) = func_0033E188__003EDA20(obj, arg0, handle);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003EDA20);
#endif

/* m2c --context */
struct func_003EDB38_V1B { char pad[8]; };
struct func_003EDB38_V1 : func_003EDB38_V1B { virtual ~func_003EDB38_V1(); };
extern "C" void func_003EDB38(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 8);
        delete (func_003EDB38_V1 *)temp_6;
    }
    M2C_FIELD(arg0, void **, 0xA0) = NULL;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003ECF80__003EDB7C(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_003ECF80");
extern "C" void func_003EF638__003EDB7C(void *, void *, void *, void *, void *, void *, void *, s32) __asm__("func_003EF638");
extern "C" u8 D_00664E90__003EDB7C __asm__("D_00664E90");
extern "C" f32 D_006865E0__003EDB7C[16] __asm__("D_006865E0");
extern "C" f32 D_00661BF0__003EDB7C __asm__("D_00661BF0");

extern "C" u8 *func_003EDB7C(u8 *p, s32 arg1, s32 arg2, s32 parg3, s32 parg4, s32 parg5, s32 parg6, s32 parg7) {
    func_003ECF80__003EDB7C(p, 0, arg1, parg3, parg4, parg5, parg6, parg7);
    *(void **)p = &D_00664E90__003EDB7C;
    f32 *d = (f32 *)(p + 0xE0);
    f32 *s = D_006865E0__003EDB7C;
    f32 one = D_00661BF0__003EDB7C;
    s32 i;
    for (i = 0; i < 16; i++) d[i] = s[i];
    *(f32 *)(p + 0x120) = one;
    *(f32 *)(p + 0x15C) = one;
    *(s32 *)(p + 0x16C) = arg2;
    *(s32 *)(p + 0x124) = 0;
    *(s32 *)(p + 0x128) = 0;
    *(s32 *)(p + 0x12C) = 0;
    *(s32 *)(p + 0x130) = 0;
    *(f32 *)(p + 0x134) = one;
    *(s32 *)(p + 0x138) = 0;
    *(s32 *)(p + 0x13C) = 0;
    *(s32 *)(p + 0x140) = 0;
    *(s32 *)(p + 0x144) = 0;
    *(f32 *)(p + 0x148) = one;
    *(s32 *)(p + 0x14C) = 0;
    *(s32 *)(p + 0x150) = 0;
    *(s32 *)(p + 0x154) = 0;
    *(s32 *)(p + 0x158) = 0;
    *(s8 *)(p + 0x168) = 0;
    *(s8 *)(p + 0x169) = 0;
    *(s8 *)(p + 0x180) = 0;
    u8 *e = p + 0x184;
    for (i = 0; i < 4; i++) {
        func_003EF638__003EDB7C(e, p + 0x100, p + 0xF0, (u8 *)s + 0x20, p + 0x110, (u8 *)s + 0x30, &D_00661BF0__003EDB7C, parg7);
        e += 0x1C;
    }
    u8 *vt = *(u8 **)p;
    ((void (*)(void *))*(void **)(vt + 0x574))(p + *(s16 *)(vt + 0x570));
    return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003EDB7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003ED0A8__003EDD10(void *, s32) __asm__("func_003ED0A8");
extern "C" f32 D_006865E0__003EDD10[16] __asm__("D_006865E0");

extern "C" u32 func_003EDD10(u8 *arg0, s32 arg1) {
    u32 m = *(u32 *)(arg0 + 4) & 0x400000;
    if (m != 0) return m;
    func_003ED0A8__003EDD10(arg0, arg1);
    *(s8 *)(arg0 + 0x180) = 0;
    *(s8 *)(arg0 + 0x169) = 0;
    f32 *d = (f32 *)(arg0 + 0xE0);
    f32 *s = D_006865E0__003EDD10;
    s32 i;
    for (i = 0; i < 16; i++) d[i] = s[i];
    return (u32)s;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003EDD10);
#endif
