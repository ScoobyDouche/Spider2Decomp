#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" f32 func_00315A64__00319F50(void *) __asm__("func_00315A64");
extern "C" s32 func_0040FE40__00319F50(void *) __asm__("func_0040FE40");
extern "C" f32 func_00319F50(void *arg0) {
    f32 var_f0;
    s32 temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x800) {
        return 5.5f;
    }
    temp_2 = func_0040FE40__00319F50(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24);
    if (temp_2 != 0) {
        temp_2_2 = *(s32 *)temp_2;
        var_f0 = M2C_FIELD(temp_2_2, f32 (**)(s32), 0x364)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x360));
    } else {
        var_f0 = func_00315A64__00319F50(arg0);
    }
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x200000)) {
        return var_f0;
    }
    return var_f0 * 0.6f;
}

#ifdef NON_MATCHING
/* equivalent: eq 105/105 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00319FF4(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_00685628__00319FF4 __asm__("D_00685628");

extern "C" s32 *func_00319FF4(void *arg0, void *arg1) {
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3_2;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_3 & 0x800) {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00319FF4(arg1);
        }
        temp_3_2 = M2C_FIELD(arg1, void **, 0x30);
        temp_4 = temp_3_2 + 0x30;
        temp_2 = temp_3_2 + 0x20;
        M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(temp_3_2, f32 *, 0x30) + (M2C_FIELD(temp_3_2, f32 *, 0x20) * 1.5f));
        M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(temp_4, f32 *, 8) + (M2C_FIELD(temp_2, f32 *, 8) * 1.5f));
        M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_4, f32 *, 4) + (M2C_FIELD(temp_2, f32 *, 4) * 1.5f));
    } else if (temp_3 & 0x200000) {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00319FF4(arg1);
        }
        temp_2_2 = M2C_FIELD(arg1, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(temp_2_2, f32 *, 0x30) + M2C_FIELD(&D_00685628__00319FF4, f32 *, 0));
        M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(temp_2_3, f32 *, 8) + M2C_FIELD(&D_00685628__00319FF4, f32 *, 8));
        M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_2_3, f32 *, 4) + M2C_FIELD(&D_00685628__00319FF4, f32 *, 4));
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00319FF4(arg1);
        }
        temp_2_4 = M2C_FIELD(arg1, void **, 0x30);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_4, f32 *, 0x30);
        temp_2_5 = temp_2_4 + 0x30;
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00319F50", func_00319FF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0031A258__0031A154(void *, s32, f32, f32) __asm__("func_0031A258");
extern "C" s32 func_0040FE40__0031A154(void *) __asm__("func_0040FE40");
extern "C" void func_0031A154(void *arg0, f32 fparg0, f32 fparg1) {
    if (func_0040FE40__0031A154(M2C_FIELD(arg0, s32 *, 0xD0) + 0x24) != 0) {
        func_0031A258__0031A154(arg0, 0, fparg0, fparg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00319F50", func_0031A154);
#endif

struct T_0031A1B0 { u8 b[0x50]; };
extern "C" M2C_UNK func_00323204__0031A1B0(T_0031A1B0 *, s32) __asm__("func_00323204");
extern "C" T_0031A1B0 D_00684560__0031A1B0[32] __asm__("D_00684560");

extern "C" void func_0031A1B0(void) {
    T_0031A1B0 *p;
    if (D_00684560__0031A1B0 != NULL) {
        p = D_00684560__0031A1B0 + 32;
        while (p != D_00684560__0031A1B0) {
            --p;
            func_00323204__0031A1B0(p, 0);
        }
    }
}

struct T_0031A204 { u8 b[0x10]; };
extern "C" M2C_UNK func_003236B0__0031A204(T_0031A204 *, s32) __asm__("func_003236B0");
extern "C" T_0031A204 D_00684F60__0031A204[32] __asm__("D_00684F60");

extern "C" void func_0031A204(void) {
    T_0031A204 *p;
    if (D_00684F60__0031A204 != NULL) {
        p = D_00684F60__0031A204 + 32;
        while (p != D_00684F60__0031A204) {
            --p;
            func_003236B0__0031A204(p, 0);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 D_005E1BD8__0031A258 __asm__("D_005E1BD8");
extern "C" s32 D_005E1BDC__0031A258 __asm__("D_005E1BDC");
extern "C" f32 D_00649040__0031A258[] __asm__("D_00649040");
extern "C" u8 D_00684560__0031A258[] __asm__("D_00684560");
extern "C" u8 D_00684F60__0031A258[] __asm__("D_00684F60");

extern "C" void func_0030AD58__0031A258(void *) __asm__("func_0030AD58");
extern "C" s32 func_0030FE14__0031A258(void *) __asm__("func_0030FE14");
extern "C" s32 func_0030FEA0__0031A258(void *) __asm__("func_0030FEA0");
extern "C" s32 func_0030FEEC__0031A258(void *) __asm__("func_0030FEEC");
extern "C" f32 func_0030FF38__0031A258(void *) __asm__("func_0030FF38");
extern "C" f32 func_0030FF80__0031A258(void *) __asm__("func_0030FF80");
extern "C" void func_0031A1B0__0031A258(void) __asm__("func_0031A1B0");
extern "C" void func_0031A204__0031A258(void) __asm__("func_0031A204");
extern "C" s32 *func_00323144__0031A258(void *) __asm__("func_00323144");
extern "C" void func_0032324C__0031A258(void *, s32, s32, void *, f32, f32) __asm__("func_0032324C");
extern "C" void func_003232B8__0031A258(void *) __asm__("func_003232B8");
extern "C" void *func_00323628__0031A258(void *) __asm__("func_00323628");
extern "C" void func_003236F8__0031A258(void *, void *, void *, f32) __asm__("func_003236F8");
extern "C" void func_0032370C__0031A258(void *) __asm__("func_0032370C");
extern "C" void func_0058C9F8__0031A258(void (*)(void)) __asm__("func_0058C9F8");

extern "C" void func_0031A258(void *arg0, s32 arg1, f32 arg2, f32 arg3)
{
    struct Frame {
        u8 *node;
        u8 pad04[0x0C];
        u8 *end;
        u8 pad14[0x0C];
        s32 value;
        u8 *matrix;
    } frame;

    u8 *self = (u8 *)arg0;
    u8 *table = (u8 *)arg1;
    u8 *list;
    u8 *vt;
    u8 *obj;
    u8 *entry;
    u8 *dst;
    u8 *src;
    s32 count0;
    s32 count8;
    s32 param;
    s32 type;
    s32 value;
    s32 i;
    s32 j;
    f32 scale;
    f32 weight;
    f32 factor;
    f32 a[16];
    f32 b[16];
    f32 result[16];

    list = *(u8 **)(self + 0xD4);
    if (!list)
        return;

    u8 *head = *(u8 **)(list + 0x04);
    if (*(u8 **)(head + 0x00) == head)
        return;

    if (*(s32 *)(self + 0x08) & 0x10000000)
        func_0030AD58__0031A258(self);

    vt = *(u8 **)(self + 0x00);
    count0 = 0;
    count8 = 0;
    frame.matrix = *(u8 **)(self + 0x30);
    param = *(s16 *)(self + 0xAE);
    frame.value = ((s32 (*)(void *))*(u32 *)(vt + 0x38C))(
        self + *(s16 *)(vt + 0x388));

    vt = *(u8 **)(self + 0x00);
    factor = ((f32 (*)(void *))*(u32 *)(vt + 0x39C))(
        self + *(s16 *)(vt + 0x398));

    list = *(u8 **)(self + 0xD4);
    scale = arg3 * factor;
    frame.node = *(u8 **)(*(u8 **)(list + 0x04) + 0x00);
    frame.end = *(u8 **)(list + 0x04);

    if (!D_005E1BD8__0031A258) {
        for (i = 0; i < 32; i++)
            func_00323144__0031A258(D_00684560__0031A258 + i * 0x50);
        D_005E1BD8__0031A258 = 1;
        func_0058C9F8__0031A258(func_0031A1B0__0031A258);
    }

    if (!D_005E1BDC__0031A258) {
        for (i = 0; i < 32; i++)
            func_00323628__0031A258(D_00684F60__0031A258 + i * 0x10);
        D_005E1BDC__0031A258 = 1;
        func_0058C9F8__0031A258(func_0031A204__0031A258);
    }

    while (frame.node != frame.end) {
        obj = *(u8 **)(frame.node + 0x08);

        if ((*(s32 *)(obj + 0x08) & 0x20) &&
            !func_0030FE14__0031A258(*(void **)(obj + 0x7C))) {
            frame.node = *(u8 **)(frame.node + 0x00);
            continue;
        }

        if (table)
            frame.value = *(s32 *)(table + *(u8 *)(obj + 0x5B) * 4);

        weight = scale;
        if (*(s32 *)(obj + 0x08) & 0x20) {
            if (func_0030FEA0__0031A258(*(void **)(obj + 0x7C))) {
                weight = weight * func_0030FF38__0031A258(*(void **)(obj + 0x7C));
            } else if (func_0030FEEC__0031A258(*(void **)(obj + 0x7C))) {
                weight = weight * func_0030FF80__0031A258(*(void **)(obj + 0x7C));
            }
        }

        vt = *(u8 **)(obj + 0x00);
        dst = 0;
        type = ((s32 (*)(void *))*(u32 *)(vt + 0x8C))(
            obj + *(s16 *)(vt + 0x88));

        if (type == 0) {
            if (count0 < 32) {
                entry = D_00684560__0031A258 + count0 * 0x50;
                count0++;

                vt = *(u8 **)(obj + 0x00);
                value = ((s32 (*)(void *))*(u32 *)(vt + 0x354))(
                    obj + *(s16 *)(vt + 0x350));

                vt = *(u8 **)(obj + 0x00);
                factor = ((f32 (*)(void *))*(u32 *)(vt + 0x3BC))(
                    obj + *(s16 *)(vt + 0x3B8));

                func_0032324C__0031A258(entry, value, param, &frame.value, factor, weight);
                dst = *(u8 **)(entry + 0x00);
            }
        } else if (type == 8) {
            if (count8 < 32) {
                entry = D_00684F60__0031A258 + count8 * 0x10;
                count8++;
                func_003236F8__0031A258(entry, obj, &frame.value, weight);
                dst = *(u8 **)(entry + 0x00);
            }
        }

        if (dst) {
            if (*(s32 *)(obj + 0x08) & 0x10000000)
                func_0030AD58__0031A258(obj);

            src = *(u8 **)(obj + 0x30);

            for (i = 0; i < 16; i++)
                a[i] = *(f32 *)(frame.matrix + i * 4);
            for (i = 0; i < 16; i++)
                b[i] = *(f32 *)(src + i * 4);

            for (i = 0; i < 16; i += 4) {
                for (j = 0; j < 4; j++) {
                    f32 acc = a[j] * b[i];
                    acc = acc + a[4 + j] * b[i + 1];
                    acc = acc + a[8 + j] * b[i + 2];
                    if (i == 12)
                        acc = acc + a[12 + j] * b[i + 3];
                    result[i + j] = acc;
                }
            }

            for (i = 0; i < 16; i++)
                *(f32 *)(dst + i * 4) = result[i];

            *(s32 *)(dst + 0x0C) = 0;
            *(s32 *)(dst + 0x1C) = 0;
            factor = D_00649040__0031A258[0];
            *(s32 *)(dst + 0x2C) = 0;
            *(f32 *)(dst + 0x3C) = factor;
        }

        frame.node = *(u8 **)(frame.node + 0x00);
    }

    for (i = 0; i < count0; i++)
        func_003232B8__0031A258(D_00684560__0031A258 + i * 0x50);

    for (i = 0; i < count8; i++)
        func_0032370C__0031A258(D_00684F60__0031A258 + i * 0x10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00319F50", func_0031A258);
#endif

extern "C" void func_00318840(void);

extern "C" void func_0031A66C(void) {
    func_00318840();
}

extern "C" M2C_UNK func_003189EC();

extern "C" void func_0031A688(void) {
    func_003189EC();
}

extern "C" M2C_UNK func_00318B98();

extern "C" void func_0031A6A4(void) {
    func_00318B98();
}

extern "C" M2C_UNK func_00318D44();

extern "C" void func_0031A6C0(void) {
    func_00318D44();
}

extern "C" M2C_UNK func_00318EF0();

extern "C" void func_0031A6DC(void) {
    func_00318EF0();
}

extern "C" M2C_UNK func_0031909C();

extern "C" void func_0031A6F8(void) {
    func_0031909C();
}

extern "C" M2C_UNK func_0030D9E4();

extern "C" void func_0031A714(void) {
    func_0030D9E4();
}
