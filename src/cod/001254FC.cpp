#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00126988__ext() __asm__("func_00126988");

#ifdef NON_MATCHING
/* equivalent: eq 504/504 seeds, cover 0.75; arm 24/24 states, cover 0.11 (drafted by LLM) */
extern "C" s32 func_00124E9C__001254FC(void *, s32, f32) __asm__("func_00124E9C");
extern "C" void func_001254F4__001254FC(void) __asm__("func_001254F4");
extern "C" void func_0030AD58__001254FC(void *) __asm__("func_0030AD58");
extern "C" void func_003B239C__001254FC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001254FC(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001254FC(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FC7C__001254FC(void *) __asm__("func_0040FC7C");
extern "C" u8 *func_0040FDC8__001254FC(void *) __asm__("func_0040FDC8");
extern "C" void func_0058C9F8__001254FC(void (*)(void)) __asm__("func_0058C9F8");
extern "C" u8 D_005DECD8__001254FC[] __asm__("D_005DECD8");
extern "C" u8 D_005DECE8__001254FC[] __asm__("D_005DECE8");
extern "C" u8 D_005DECF0__001254FC[] __asm__("D_005DECF0");
extern "C" u8 D_005DF0E0__001254FC[] __asm__("D_005DF0E0");
extern "C" u8 D_005DF0E4__001254FC[] __asm__("D_005DF0E4");
extern "C" u8 D_005DF0F0__001254FC[] __asm__("D_005DF0F0");
extern "C" u8 D_005E2710__001254FC[] __asm__("D_005E2710");
extern "C" u8 D_006259C8__001254FC[] __asm__("D_006259C8");
extern "C" f32 D_00626DF4__001254FC __asm__("D_00626DF4");
extern "C" f32 D_00626DF8__001254FC __asm__("D_00626DF8");
extern "C" u8 D_00680B10__001254FC[] __asm__("D_00680B10");
extern "C" u8 D_00680B30__001254FC[] __asm__("D_00680B30");
extern "C" u8 D_00680B58__001254FC[] __asm__("D_00680B58");
extern "C" u8 D_00680B5C__001254FC[] __asm__("D_00680B5C");
extern "C" u8 D_00680D28__001254FC[] __asm__("D_00680D28");

extern "C" s32 func_001254FC(void *arg0, s32 arg1, f32 arg2)
{
    u8 *self = (u8 *)arg0;
    u8 *cur;
    u8 *end;
    u8 *vt;
    u8 *obj;
    u8 *sub;
    u8 *owner;
    u8 *mat;
    s32 mask;
    u8 team;
    struct {
        u8 *volatile node;
        u8 unused[12];
        u8 *volatile last;
    } iter;

    if (!func_00124E9C__001254FC(arg0, arg1, arg2))
        goto finish;

    {
        u8 *manager = *(u8 **)D_005E2710__001254FC;
        u8 *entries = *(u8 **)(manager + 0x50);
        end = *(u8 **)(entries + 4);
        cur = *(u8 **)entries;
    }

    while (cur != end) {
        u8 flags = *(u8 *)(cur + 0x24);
        if (!(flags & 0x80) && (flags & 0x10)) {
            vt = *(u8 **)(self + 0x7C);
            ((s32 (*)(void *, void *))*(u32 *)(vt + 0x1C))(
                self + *(s16 *)(vt + 0x18), cur);
        }
        cur += 0x50;
    }

    if (!*(s32 *)(D_005DECD8__001254FC + 8) && !*(s32 *)D_005DECF0__001254FC) {
        *(s32 *)(self + 0x6C) = 0;
        goto finish;
    }

    if (!*(s32 *)D_005DF0E0__001254FC) {
        func_003B2608__001254FC(D_00680B10__001254FC, D_006259C8__001254FC, 0x18);
        *(s32 *)D_005DF0E0__001254FC = 1;
    }

    if (!*(s32 *)D_005DF0E4__001254FC) {
        f32 zero = 0.0f;
        f32 one = D_00626DF4__001254FC;
        f32 hundred = D_00626DF8__001254FC;
        u8 *entry = D_00680B30__001254FC;
        u8 *position = D_00680D28__001254FC;
        u8 *source = D_00680B10__001254FC;
        f32 x;
        f32 y;
        f32 z;
        s32 id;

        func_003B239C__001254FC(entry);
        z = *(f32 *)(position + 8);
        y = *(f32 *)(position + 4);
        id = *(s32 *)D_005DF0F0__001254FC;
        x = *(f32 *)position;
        id = (s32)((u32)id + 1);
        *(f32 *)(entry + 0x34) = z;
        *(u8 *)(entry + 0x24) = 0x16;
        *(s32 *)D_005DF0F0__001254FC = id;
        *(s32 *)(entry + 0x20) = id;
        *(f32 *)(entry + 0x2C) = x;
        *(f32 *)(entry + 0x30) = y;
        *(f32 *)(entry + 0x3C) = hundred;
        *(f32 *)(entry + 0x44) = zero;
        *(f32 *)(entry + 0x48) = one;
        *(s32 *)(entry + 0x28) = 0;
        *(f32 *)(entry + 0x38) = one;
        *(f32 *)(entry + 0x40) = zero;

        if (source != entry)
            func_003B23C4__001254FC(entry, source);

        *(u8 *)(entry + 0x1F) = 0x18;
        *(s32 *)D_005DF0E4__001254FC = 1;
        func_0058C9F8__001254FC(func_001254F4__001254FC);
    }

    obj = func_0040FDC8__001254FC(self + 0x6C);
    if (obj) {
        vt = *(u8 **)obj;
        if (!((s32 (*)(void *))*(u32 *)(vt + 0x20C))(
                obj + *(s16 *)(vt + 0x208))) {
            *(s32 *)(self + 0x6C) = 0;
            obj = 0;
        }
    } else {
        *(s32 *)(self + 0x6C) = 0;
        obj = 0;
    }

    if (obj) {
        vt = *(u8 **)obj;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
            obj + *(s16 *)(vt + 0x210));
    }

    if (!obj || obj == *(u8 **)(self + 0x50))
        goto clear;

    if (!(*(s32 *)(obj + 0x18) & 1) || !*(u8 **)(obj + 4))
        goto clear;

    sub = *(u8 **)(obj + 4);
    vt = *(u8 **)sub;
    if (!((s32 (*)(void *, void *))*(u32 *)(vt + 0x84))(
            sub + *(s16 *)(vt + 0x80), sub))
        goto clear;

    sub = *(u8 **)(obj + 4);
    if (!(*(s32 *)(sub + 4) & 0x200))
        goto clear;

    owner = *(u8 **)(self + 0x50);
    mask = *(s32 *)(obj + 0x24);
    team = *(u8 *)(owner + 0x24);

    if (team == (mask & 0xFF) && team != 0)
        goto clear;

    if (!(*(s32 *)(owner + 0x28) & 0xFFFFFF00U & mask))
        goto clear;

    if (*(u8 *)(self + 0x24) & 0x80)
        goto clear;

    if (func_0040FC7C__001254FC(self + 0x28) == sub)
        return 1;

clear:
    *(s32 *)(self + 0x6C) = 0;

    cur = *(u8 **)D_005DECE8__001254FC;
    iter.last = 0;
    iter.node = cur;

    if (!cur)
        goto finish;

    do {
        cur = iter.node;
        if (cur == *(u8 **)(self + 0x50))
            goto advance;

        if (!(*(s32 *)(cur + 0x18) & 1) || !*(u8 **)(cur + 4))
            goto advance;

        sub = *(u8 **)(cur + 4);
        vt = *(u8 **)sub;
        if (!((s32 (*)(void *, void *))*(u32 *)(vt + 0x84))(
                sub + *(s16 *)(vt + 0x80), sub))
            goto advance;

        cur = iter.node;
        sub = *(u8 **)(cur + 4);
        if (!(*(s32 *)(sub + 4) & 0x200))
            goto advance;

        owner = *(u8 **)(self + 0x50);
        mask = *(s32 *)(cur + 0x24);
        team = *(u8 *)(owner + 0x24);

        if (team == (mask & 0xFF) && team != 0)
            goto advance;

        if (!(*(s32 *)(owner + 0x28) & 0xFFFFFF00U & mask))
            goto advance;

        cur = iter.node;
        *(s32 *)D_00680B58__001254FC = *(s32 *)(*(u8 **)(cur + 4) + 0x38);
        sub = *(u8 **)(cur + 4);

        if (*(s32 *)(sub + 8) & 0x10000000)
            func_0030AD58__001254FC(sub);

        mat = *(u8 **)(sub + 0x30);
        *(f32 *)D_00680B5C__001254FC = *(f32 *)(mat + 0x30);
        *(f32 *)(D_00680B5C__001254FC + 4) = *(f32 *)(mat + 0x34);
        *(f32 *)(D_00680B5C__001254FC + 8) = *(f32 *)(mat + 0x38);

        vt = *(u8 **)(self + 0x7C);
        if (((s32 (*)(void *, void *))*(u32 *)(vt + 0x1C))(
                self + *(s16 *)(vt + 0x18), D_00680B5C__001254FC - 0x2C)) {
            cur = iter.node;
            sub = *(u8 **)(cur + 4);
            *(s32 *)(self + 0x6C) = *(s32 *)(sub + 0x38);
            goto finish;
        }

advance:
        cur = iter.node;
        if (cur)
            iter.node = *(u8 **)(cur + 0xC);
    } while (iter.node != iter.last);

finish:
    return *(s8 *)(self + 0x74) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001254FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 179/179 seeds, cover 0.87 */
extern "C" s32 func_00124B70__00125994(void *, void *, void *, f32) __asm__("func_00124B70");
extern "C" void **func_00124FD8__00125994(void *) __asm__("func_00124FD8");
extern "C" M2C_UNK func_0030AD58__00125994(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_0030D28C__00125994(void *, f32 *, f32 *, f32 *) __asm__("func_0030D28C");
extern "C" s32 func_003108AC__00125994(void **) __asm__("func_003108AC");
extern "C" f32 func_00322E8C__00125994(f32 *, f32 *, f32 *, f32 *) __asm__("func_00322E8C");
extern "C" s32 func_00439C14__00125994(void *, void *, s32, M2C_UNK, f32 *, f32 *, M2C_UNK, void **, s32) __asm__("func_00439C14");
extern "C" M2C_UNK D_00680D28__00125994 __asm__("D_00680D28");

extern "C" s32 func_00125994(void *arg0, void *arg1, void **arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    void *sp60[4];
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_7_2)(void *, s32, M2C_UNK);
    f32 (*temp_5_2)(void *);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f22;
    f32 var_f3;
    s32 temp_17;
    s32 temp_18;
    s32 temp_23;
    s32 var_16;
    s32 var_17;
    void **temp_2;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    if (func_00124B70__00125994(arg0, (void *)arg1, (void *)arg2, (f32)fparg0) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x7C);
        var_f22 = 1.0f;
        if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x4C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x48)) == 0) && (arg2 != NULL)) {
            temp_3_2 = *arg2;
            if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0xAC)((void *)arg2 + M2C_FIELD(temp_3_2, s16 *, 0xA8)) != 0) {
                temp_3_3 = *arg2;
                if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x20C)((void *)arg2 + M2C_FIELD(temp_3_3, s16 *, 0x208)) != 0) {
                    temp_5 = M2C_FIELD(arg0, void ***, 0x50);
                    temp_3_4 = *temp_5;
                    if ((s32) (arg2) != (s32) (M2C_FIELD(temp_3_4, s32 (**)(void *, void **), 0x21C)((void *)temp_5 + M2C_FIELD(temp_3_4, s16 *, 0x218), temp_5))) {
                        temp_3_5 = *arg2;
                        temp_2 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x214)((void *)arg2 + M2C_FIELD(temp_3_5, s16 *, 0x210));
                        temp_3_6 = *temp_2;
                        temp_5_2 = M2C_FIELD(temp_3_6, f32 (**)(void *), 0x39C);
                        var_f22 = temp_5_2((void *)temp_2 + M2C_FIELD(temp_3_6, s16 *, 0x398));
                    }
                }
            }
        }
        temp_16 = M2C_FIELD(arg0, void **, 0x68);
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__00125994(temp_16);
        }
        temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
        temp_f2 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        spv10.x = temp_f2;
        temp_3_7 = M2C_FIELD(arg0, void **, 0x7C);
        temp_f21 = M2C_FIELD(arg0, f32 *, 0x54) + fparg0;
        spv10.y = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
        spv10.z = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
        temp_f0 = M2C_FIELD(&spv10.x, f32 *, 4);
        temp_f20 = M2C_FIELD(&spv10.x, f32 *, 8);
        temp_f20_2 = (temp_f2 * temp_f2) + (temp_f0 * temp_f0) + (temp_f20 * temp_f20);
        temp_23 = M2C_FIELD(temp_3_7, s32 (**)(void *), 0x4C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x48)) ^ 1;
        var_f3 = 0.0f;
        if ((temp_f21 * temp_f21) <= temp_f20_2) {
            spv40.x = M2C_FIELD(&D_00680D28__00125994, f32 *, 0);
            spv40.y = M2C_FIELD(&D_00680D28__00125994, f32 *, 4);
            spv40.z = M2C_FIELD(&D_00680D28__00125994, f32 *, 8);
            spv20.x = M2C_FIELD(&D_00680D28__00125994, f32 *, 0);
            spv20.y = M2C_FIELD(&D_00680D28__00125994, f32 *, 4);
            spv20.z = M2C_FIELD(&D_00680D28__00125994, f32 *, 8);
            spv30.x = M2C_FIELD(&D_00680D28__00125994, f32 *, 0);
            spv30.y = M2C_FIELD(&D_00680D28__00125994, f32 *, 4);
            spv30.z = M2C_FIELD(&D_00680D28__00125994, f32 *, 8);
            func_0030D28C__00125994(M2C_FIELD(arg0, void **, 0x68), &spv20.x, &spv30.x, &spv40.x);
            temp_3_8 = M2C_FIELD(arg0, void **, 0x7C);
            M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, f32 *, f32 *, f32 *), 0x34)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x30), &spv20.x, &spv30.x, &spv40.x);
            var_f3 = func_00322E8C__00125994(&spv20.x, &spv30.x, &spv40.x, &spv10.x);
        }
        if (var_f22 > 1.0f) {
            var_f22 = 1.0f;
        }
        if (fabsf(var_f3) <= (M2C_FIELD(arg0, f32 *, 0x80) * (((var_f22 * 0.5f) + 0.5f) * 0.5f))) {
            sp60[0] = NULL;
            var_16 = 0;
            temp_17 = func_003108AC__00125994(func_00124FD8__00125994(arg0));
            if (temp_23 != 0) {
                var_16 = temp_17 == 0;
            }
            if ((var_16 == 0) && (temp_23 != 0)) {
                temp_18 = (M2C_FIELD(func_00124FD8__00125994(arg0), s32 *, 4) & 0x4000) != 0;
                temp_2_4 = func_00124FD8__00125994(arg0);
                temp_3_9 = *temp_2_4;
                temp_7 = M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x3E4);
                temp_7((void *)temp_2_4 + M2C_FIELD(temp_3_9, s16 *, 0x3E0), 0, 0);
                temp_16_2 = M2C_FIELD(arg0, void **, 0x68);
                if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__00125994(temp_16_2);
                }
                var_16 = func_00439C14__00125994(M2C_FIELD(temp_16_2, void **, 0x30) + 0x30, arg1, temp_17, 0x20021, &spv20.x, &spv30.x, 0, sp60, 0);
                temp_2_5 = func_00124FD8__00125994(arg0);
                temp_3_10 = *temp_2_5;
                temp_7_2 = M2C_FIELD(temp_3_10, M2C_UNK (**)(void *, s32, M2C_UNK), 0x3E4);
                temp_7_2((void *)temp_2_5 + M2C_FIELD(temp_3_10, s16 *, 0x3E0), temp_18, 0);
            }
            var_17 = 0;
            if (var_16 != 0) {
                if (sp60[0] != NULL) {
                    if (sp60[0] != arg2) {
                        if (M2C_FIELD(sp60[0], s32 *, 8) & 0x10000000) {
                            func_0030AD58__00125994(sp60[0]);
                        }
                        temp_2_6 = M2C_FIELD(sp60[0], void **, 0x30);
                        temp_2_7 = temp_2_6 + 0x30;
                        temp_f0_2 = M2C_FIELD(temp_2_7, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
                        temp_f2_2 = M2C_FIELD(temp_2_6, f32 *, 0x30) - M2C_FIELD(arg1, f32 *, 0);
                        temp_f1 = M2C_FIELD(temp_2_7, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
                        spv50.x = temp_f2_2;
                        spv50.y = temp_f1;
                        spv50.z = temp_f0_2;
                        if (((temp_f2_2 * temp_f2_2) + (temp_f1 * temp_f1) + (temp_f0_2 * temp_f0_2)) < 0.0001f) {
                            goto block_27;
                        }
                    } else {
                        goto block_27;
                    }
                    goto block_28;
                }
                
                return 0;
            }
block_27:
            var_17 = 1;
block_28:
            return var_17;
        }
        goto block_29;
    }
block_29:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00125994);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 707/707 seeds, cover 0.94; arm 24/24 states, cover 0.57 */
/* m2c --context */
extern "C" s32 func_00124E14__00125DD4(s32, void *, f32) __asm__("func_00124E14");
extern "C" s32 func_00124FD8__00125DD4(void *) __asm__("func_00124FD8");
extern "C" void func_0030AD58__00125DD4(void *) __asm__("func_0030AD58");
extern "C" void * func_0030B618__00125DD4(void *) __asm__("func_0030B618");
extern "C" void func_0030D28C__00125DD4(void *, void *, void *, void *) __asm__("func_0030D28C");
extern "C" f32 func_00322E8C__00125DD4(s32, void *, void *, void *) __asm__("func_00322E8C");
extern "C" s32 func_00439C14__00125DD4(...) __asm__("func_00439C14");
extern "C" s32 func_003108AC__00125DD4(s32) __asm__("func_003108AC");
extern "C" M2C_UNK D_00680D28__00125DD4 __asm__("D_00680D28");

extern "C" s32 func_00125DD4(void *arg0, void *arg1, f32 fparg0) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    void * &sp60 = *(void * *)(_sm2f + 0x60);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_7_2)(void *, s32, M2C_UNK);
    f32 (*temp_5_2)(void *);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f22;
    f32 var_f3;
    s32 temp_17;
    s32 temp_21;
    s32 temp_22;
    s32 var_16;
    s32 var_18;
    void **temp_2;
    void **temp_2_6;
    void **temp_2_8;
    void **temp_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_7;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    if (func_00124E14__00125DD4((s32) arg0, arg1, fparg0) != 0) {
        if (arg1 != NULL) {
            temp_3 = M2C_FIELD(arg0, void **, 0x7C);
            var_f22 = 1.0f;
            if (M2C_FIELD(temp_3, s32 (**)(void *), 0x4C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x48)) == 0) {
                temp_3_2 = M2C_FIELD(arg1, void **, 0);
                if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0xAC)((void *)arg1 + M2C_FIELD(temp_3_2, s16 *, 0xA8)) != 0) {
                    temp_3_3 = M2C_FIELD(arg1, void **, 0);
                    if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x20C)((void *)arg1 + M2C_FIELD(temp_3_3, s16 *, 0x208)) != 0) {
                        temp_5 = M2C_FIELD(arg0, void ***, 0x50);
                        temp_3_4 = *temp_5;
                        if ((s32) (arg1) != (s32) (M2C_FIELD(temp_3_4, s32 (**)(void *, void **), 0x21C)((void *)temp_5 + M2C_FIELD(temp_3_4, s16 *, 0x218), temp_5))) {
                            temp_3_5 = M2C_FIELD(arg1, void **, 0);
                            temp_2 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x214)((void *)arg1 + M2C_FIELD(temp_3_5, s16 *, 0x210));
                            temp_3_6 = *temp_2;
                            temp_5_2 = M2C_FIELD(temp_3_6, f32 (**)(void *), 0x39C);
                            var_f22 = temp_5_2((void *)temp_2 + M2C_FIELD(temp_3_6, s16 *, 0x398));
                        }
                    }
                }
            }
            if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
                func_0030AD58__00125DD4(arg1);
            }
            temp_2_2 = M2C_FIELD(arg1, void **, 0x30);
            temp_16 = M2C_FIELD(arg0, void **, 0x68);
            sp10 = M2C_FIELD(temp_2_2, f32 *, 0x30);
            temp_2_3 = temp_2_2 + 0x30;
            M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
            M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
            if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                func_0030AD58__00125DD4(temp_16);
            }
            temp_2_4 = M2C_FIELD(temp_16, void **, 0x30);
            temp_2_5 = temp_2_4 + 0x30;
            temp_f20 = M2C_FIELD(&sp10, f32 *, 8) - M2C_FIELD(temp_2_5, f32 *, 8);
            temp_3_7 = M2C_FIELD(arg0, void **, 0x7C);
            temp_f1 = M2C_FIELD(&sp10, f32 *, 4) - M2C_FIELD(temp_2_5, f32 *, 4);
            temp_f0 = sp10 - M2C_FIELD(temp_2_4, f32 *, 0x30);
            sp28 = temp_f20;
            temp_f21 = M2C_FIELD(arg0, f32 *, 0x54) + fparg0;
            sp24 = temp_f1;
            sp20 = temp_f0;
            temp_22 = M2C_FIELD(temp_3_7, s32 (**)(void *), 0x4C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x48)) ^ 1;
            var_f3 = 0.0f;
            if ((temp_f21 * temp_f21) <= ((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f20 * temp_f20))) {
                sp50 = M2C_FIELD(&D_00680D28__00125DD4, f32 *, 0);
                sp54 = M2C_FIELD(&D_00680D28__00125DD4, f32 *, 4);
                sp58 = M2C_FIELD(&D_00680D28__00125DD4, f32 *, 8);
                sp30 = M2C_FIELD(&D_00680D28__00125DD4, f32 *, 0);
                sp34 = M2C_FIELD(&D_00680D28__00125DD4, f32 *, 4);
                sp38 = M2C_FIELD(&D_00680D28__00125DD4, f32 *, 8);
                sp40 = M2C_FIELD(&D_00680D28__00125DD4, f32 *, 0);
                sp44 = M2C_FIELD(&D_00680D28__00125DD4, f32 *, 4);
                sp48 = M2C_FIELD(&D_00680D28__00125DD4, f32 *, 8);
                func_0030D28C__00125DD4(M2C_FIELD(arg0, void **, 0x68), &sp30, &sp40, &sp50);
                temp_3_8 = M2C_FIELD(arg0, void **, 0x7C);
                M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, f32 *, f32 *, f32 *), 0x34)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x30), &sp30, &sp40, &sp50);
                var_f3 = func_00322E8C__00125DD4((s32) &sp30, &sp40, &sp50, &sp20);
            }
            if (var_f22 > 1.0f) {
                var_f22 = 1.0f;
            }
            if (fabsf(var_f3) <= (M2C_FIELD(arg0, f32 *, 0x80) * (((var_f22 * 0.5f) + 0.5f) * 0.5f))) {
                sp60 = NULL;
                var_16 = 0;
                temp_17 = func_003108AC__00125DD4(func_00124FD8__00125DD4(arg0));
                if (temp_22 != 0) {
                    var_16 = temp_17 == 0;
                }
                if (var_16 == 0) {
                    if (temp_22 != 0) {
                        temp_16_2 = M2C_FIELD(arg0, void **, 0x68);
                        if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
                            func_0030AD58__00125DD4(temp_16_2);
                        }
                        var_16 = func_00439C14__00125DD4(M2C_FIELD(temp_16_2, void **, 0x30) + 0x30, &sp10, temp_17, (void *)0x20001, &sp30, &sp40, NULL, NULL, 0);
                    }
                    if ((var_16 == 0) && (temp_22 != 0)) {
                        temp_21 = (M2C_FIELD(func_00124FD8__00125DD4(arg0), s32 *, 4) & 0x4000) != 0;
                        temp_2_6 = func_00124FD8__00125DD4(arg0);
                        temp_3_9 = *temp_2_6;
                        temp_7 = M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x3E4);
                        temp_7((void *)temp_2_6 + M2C_FIELD(temp_3_9, s16 *, 0x3E0), 0, 0);
                        temp_3_10 = M2C_FIELD(arg1, void **, 0);
                        var_18 = 0;
                        if (M2C_FIELD(temp_3_10, s32 (**)(void *), 0xAC)((void *)arg1 + M2C_FIELD(temp_3_10, s16 *, 0xA8)) != 0) {
                            var_18 = (M2C_FIELD(arg1, s32 *, 4) & 0x4000) != 0;
                        }
                        temp_3_11 = M2C_FIELD(arg1, void **, 0);
                        if (M2C_FIELD(temp_3_11, s32 (**)(void *), 0xAC)((void *)arg1 + M2C_FIELD(temp_3_11, s16 *, 0xA8)) != 0) {
                            temp_2_7 = M2C_FIELD(arg1, void **, 0);
                            M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, s32, M2C_UNK), 0x3E4)((void *)arg1 + M2C_FIELD(temp_2_7, s16 *, 0x3E0), 0, 0);
                        }
                        temp_16_3 = M2C_FIELD(arg0, void **, 0x68);
                        if (M2C_FIELD(temp_16_3, s32 *, 8) & 0x10000000) {
                            func_0030AD58__00125DD4(temp_16_3);
                        }
                        var_16 = func_00439C14__00125DD4(M2C_FIELD(temp_16_3, void **, 0x30) + 0x30, &sp10, temp_17, (void *)0x20020, &sp30, &sp40, NULL, &sp60, 0);
                        temp_2_8 = func_00124FD8__00125DD4(arg0);
                        temp_3_12 = *temp_2_8;
                        temp_7_2 = M2C_FIELD(temp_3_12, M2C_UNK (**)(void *, s32, M2C_UNK), 0x3E4);
                        temp_7_2((void *)temp_2_8 + M2C_FIELD(temp_3_12, s16 *, 0x3E0), temp_21, 0);
                        temp_3_13 = M2C_FIELD(arg1, void **, 0);
                        if (M2C_FIELD(temp_3_13, s32 (**)(void *), 0xAC)((void *)arg1 + M2C_FIELD(temp_3_13, s16 *, 0xA8)) != 0) {
                            temp_2_9 = M2C_FIELD(arg1, void **, 0);
                            M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, s32, M2C_UNK), 0x3E4)((void *)arg1 + M2C_FIELD(temp_2_9, s16 *, 0x3E0), var_18, 0);
                        }
                    }
                }
                if ((var_16 == 0) || (sp60 == arg1) || ((sp60 != NULL) && (M2C_FIELD(arg1, s32 *, 4) & 4) && (M2C_FIELD(sp60, s32 *, 4) & 0x8000) && (func_0030B618__00125DD4(sp60) == arg1))) {
                    return 1;
                }

                return 0;
            }
            goto block_40;
        }
block_40:

        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00125DD4);
#endif

extern "C" void func_001262F0(void) {
}

extern "C" void func_001262F8(void) {
}

struct sm2_b4 { char c[4]; };
extern "C" M2C_UNK func_00125274__00126300(void *, s32, s32, s32, void *) __asm__("func_00125274");

extern "C" void func_00126300(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    func_00125274__00126300(arg0, arg1, arg2, arg3, arg4);
    *(sm2_b4 *)&(M2C_FIELD(arg0, M2C_UNK *, 0x80)) = *(sm2_b4 *)&(M2C_FIELD(M2C_FIELD(arg4, void **, 4), M2C_UNK *, 0));
    M2C_FIELD(arg4, void **, 4) = (void *) (M2C_FIELD(arg4, void **, 4) + 4);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_0012484C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0012484C__00126350(void *, s32) __asm__("func_0012484C");
extern "C" M2C_UNK D_006278C0__00126350 __asm__("D_006278C0");

extern "C" void *func_00126350(void *arg0, s32 arg1) {
    func_0012484C__00126350(arg0, arg1);
    M2C_FIELD(arg0, f32 *, 0x5C) = 6.2831855f;
    M2C_FIELD(arg0, f32 *, 0x54) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = 30.0f;
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_006278C0__00126350;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126350);
#endif

extern "C" M2C_UNK func_001249B8__001263B4(void *, s32) __asm__("func_001249B8");
extern "C" M2C_UNK D_006278C0__001263B4 __asm__("D_006278C0");

extern "C" void func_001263B4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_006278C0__001263B4;
    func_001249B8__001263B4(arg0, arg1);
}

/* m2c --context */
extern "C" s32 func_00124E9C__001263DC(void *, s32, f32) __asm__("func_00124E9C");
extern "C" void *D_005E2710__001263DC __asm__("D_005E2710");

extern "C" s32 func_001263DC(void *arg0, s32 arg1, f32 fparg0) {
    s32 temp_18;
    u64 temp_3;
    void *temp_3_2;
    void *temp_4;
    void *var_16;

    if (func_00124E9C__001263DC(arg0, arg1, fparg0) != 0) {
        temp_4 = M2C_FIELD(D_005E2710__001263DC, void **, 0x50);
        temp_18 = M2C_FIELD(temp_4, s32 *, 4);
        var_16 = M2C_FIELD(temp_4, void **, 0);
        if ((s32) (var_16) != (s32) (temp_18)) {
            do {
                temp_3 = M2C_FIELD(var_16, u8 *, 0x24);
                if ((((u64) temp_3 >> 7) == 0) && (temp_3 & 0x20)) {
                    temp_3_2 = M2C_FIELD(arg0, void **, 0x7C);
                    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *), 0x1C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x18), var_16);
                }
                var_16 += 0x50;
            } while ((s32) (var_16) != (s32) (temp_18));
        }
    }
    return M2C_FIELD(arg0, s8 *, 0x74) != 0;
}

extern "C" void func_00126474(void) {
}

extern "C" void func_0012647C(void) {
}

extern "C" M2C_UNK func_00125274();

extern "C" void func_00126484(void) {
    func_00125274();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0013B144__001264A0(void *, s32) __asm__("func_0013B144");
extern "C" s32 D_005DF0F0__001264A0 __asm__("D_005DF0F0");
extern "C" M2C_UNK D_00628990__001264A0 __asm__("D_00628990");

extern "C" s32 *func_001264A0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00628990__001264A0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_0013B144__001264A0(arg0, 0xA);
    D_005DF0F0__001264A0 = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001264A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.87; audit 0.84 (m2c empty-loop off-by-one fixed) */
/* m2c --context */
extern "C" void func_001395AC__001264EC(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__001264EC(s32) __asm__("func_003C7EF0");
extern "C" s32 D_005DF0F0__001264EC __asm__("D_005DF0F0");
extern "C" M2C_UNK D_00628990__001264EC __asm__("D_00628990");

extern "C" void func_001264EC(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_6;
    s32 var_2;
    s32 var_3;
    u32 temp_5;

    temp_4 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00628990__001264EC;
    temp_3 = M2C_FIELD(arg0, s32 *, 4);
    for (var_2 = temp_4; var_2 != temp_3; var_2 += 0x50) {
        /* 0x50-byte elements, trivial destructor (the game's loop body is nops) */
    }
    M2C_FIELD(arg0, s32 *, 4) = temp_4;
    var_3 = M2C_FIELD(arg0, s32 *, 0);
    D_005DF0F0__001264EC = 0;
    for (; var_3 != temp_4; var_3 += 0x50) {
    }
    temp_6 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_6 != 0) {
        temp_5 = ((s32) ((M2C_FIELD(arg0, s32 *, 0xC) - temp_6) * 0xCCCCCCCD) >> 4) * 0x50;
        if (temp_5 >= 0x81U) {
            func_003C7EF0__001264EC(temp_6);
        } else {
            func_001395AC__001264EC((void *) temp_6, (s32) temp_5);
        }
    }
    if (arg1 & 1) {
        func_003C7EF0__001264EC((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001264EC);
#endif

extern "C" void func_001265E4(void *arg0, f32 fparg0)
{
  f32 temp_f1;
  f32 temp_f2;
  u32 temp_3;
  __typeof__((s8 *) arg0) xtmp_0 = (s8 *) arg0;
  void *var_4;
  temp_3 = *((s32 *) (xtmp_0 + 4));
  __typeof__((s8 *) arg0) xtmp_2 = (s8 *) arg0;
  var_4 = *((void **) (xtmp_2 + 0));
  if (((u32) var_4) != ((s32) temp_3))
  {
    do
    {
      if ((((u64) (*((s8 *) (((u8 *) var_4) + 0x24)))) >> 7) == 0)
      {
        __typeof__(*((f32 *) (((s8 *) var_4) + 0x44))) xtmp_2 = *((f32 *) (0x44 + ((u8 *) var_4)));
        *((f32 *) (((u8 *) var_4) + 0x44)) = (f32) (xtmp_2 + fparg0);
        __typeof__((*((f32 *) (0x40 + ((u8 *) var_4)))) * fparg0) xtmp_3 = (*((f32 *) (((u8 *) var_4) + 0x40))) * fparg0;
        __typeof__(*((f32 *) (((s8 *) var_4) + 0x3C))) xtmp_1 = *((f32 *) (((u8 *) var_4) + 0x3C));
        temp_f2 = xtmp_1 - xtmp_3;
        *((f32 *) (((u8 *) var_4) + 0x3C)) = temp_f2;
        if (0.0f > temp_f2)
        {
          *((f32 *) (0x3C + ((s8 *) var_4))) = 0.0f;
        }
        if ((0.0f >= (*((f32 *) (0x3C + ((s8 *) var_4))))) || (((temp_f1 = *((f32 *) (((u8 *) var_4) + 0x48)), temp_f1 >= 0.0f)) && ((*((f32 *) (0x44 + ((u8 *) var_4)))) > temp_f1)))
        {
          *((f32 *) (0x3C + ((s8 *) var_4))) = 0.0f;
          __typeof__(*((u8 *) (((u8 *) var_4) + 0x24))) xtmp_1 = *((s16 *) (0x24 + ((s8 *) var_4)));
          __typeof__(~0x7F) xtmp_2 = ~0x7F;
          *((u8 *) (((u8 *) var_4) + 0x24)) = (u32) (xtmp_1 | xtmp_2);
        }
      }
      var_4 += 0x50;
    }
    while (((s32) var_4) != ((u32) temp_3));
  }
}

/* m2c --context */
extern "C" M2C_UNK D_00680D28__00126698 __asm__("D_00680D28");

extern "C" s32 *func_00126698(void *arg0, void *arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    void *temp_10;
    void *temp_9;

    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    temp_9 = arg0 + 0x10;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_10 = arg0 + 0x1C;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x34) = fparg1;
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(&D_00680D28__00126698, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__00126698, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__00126698, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(&D_00680D28__00126698, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__00126698, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__00126698, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00126820();

extern "C" void *func_00126728(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_00126820();
    return arg0;
}

/* m2c --context */
extern "C" void func_003C7EF0__0012676C(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_005DF140__0012676C __asm__("D_005DF140");

extern "C" void func_0012676C(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_003C7EF0__0012676C(temp_4);
    }
    if (arg1 & 1) {
        M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005DF140__0012676C; sm2_s; }), void **, 4);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005DF140__0012676C; sm2_s; }), void **, 4) = arg0;
    }
}

extern "C" void **func_00126804__001267C4(void *) __asm__("func_00126804");

struct func_001267C4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" s32 func_001267C4(void *arg0) {
    void **temp_2;
    void *temp_3;

    temp_2 = func_00126804__001267C4(arg0);
    if (temp_2 == NULL) {
        goto block_2;
    }
    temp_3 = *temp_2;
    goto block_4;
block_2:
    return 0;
block_4:
    return ((func_001267C4_V1 *)temp_2)->f();
}

extern "C" M2C_UNK func_0040FDC8(s32);

extern "C" void func_00126804(s32 arg0) {
    func_0040FDC8(arg0 + 0x2C);
}

#ifdef NON_MATCHING
/* 2026-12-15: passes the pointer to free (was left over in $a0) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B23C4__00126820(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003C7EF0__00126820(void *) __asm__("func_003C7EF0");
extern "C" void *func_003C7EA0__00126820(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00126820__def(void *arg0, void *arg1) __asm__("func_00126820");
extern "C" void func_00126820__def(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;

    temp_3 = arg1 + 0x10;
    temp_4 = arg0 + 0x10;
    temp_6 = arg1 + 0x1C;
    temp_5 = arg0 + 0x1C;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
    if (M2C_FIELD(arg0, void **, 0xC) != NULL) {
        func_003C7EF0__00126820(M2C_FIELD(arg0, void **, 0xC));
    }
    M2C_FIELD(arg0, void **, 0xC) = NULL;
    if (M2C_FIELD(arg1, void **, 0xC) != NULL) {
        temp_2 = func_003C7EA0__00126820(0x20);
        func_003B23C4__00126820(temp_2, M2C_FIELD(arg1, void **, 0xC));
        M2C_FIELD(arg0, void **, 0xC) = temp_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126820);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
inline void *operator new(unsigned int, void *p) { return p; }
extern "C" void func_00126988__00126908(void *) __asm__("func_00126988");
struct E3 { u32 a, b, c; E3() { a = 0; b = 0; c = 0; } };
struct T { u32 x; E3 e[29]; E3 f[29]; T(u32 v) { x = v; func_00126988__00126908(this); } };
extern "C" T *func_00126908(T *p, u32 v) { return new (p) T(v); }
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126908);
#endif

extern "C" void func_00126988(void *arg0) {
    s32 var_2;
    void *var_4;

    M2C_FIELD(arg0, s32 *, 0x2BC) = 1;
    var_4 = arg0 + 0x160;
    var_2 = 0x1C;
    do {
        M2C_FIELD(var_4, s32 *, -0x15C) = 0;
        var_2 -= 1;
        M2C_FIELD(var_4, s32 *, -0x158) = 0;
        M2C_FIELD(var_4, s32 *, -0x154) = 0;
        M2C_FIELD(var_4, s32 *, 0) = 0;
        M2C_FIELD(var_4, s32 *, 4) = 0;
        M2C_FIELD(var_4, s32 *, 8) = 0;
        var_4 += 0xC;
    } while (var_2 >= 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.75 */
/* ghidra */
typedef void code_001269C4(...);
extern "C" int D_005DF138__001269C4 __asm__("D_005DF138");
extern "C" int D_005DF13C__001269C4 __asm__("D_005DF13C");
extern "C" void func_0012676C__001269C4(void *, s32) __asm__("func_0012676C");
extern "C" void func_001281B4__001269C4(int, u32, s32) __asm__("func_001281B4");
extern "C" void func_001395AC__001269C4(void *, s32) __asm__("func_001395AC");

extern "C" void func_001269C4__def(int param_1) __asm__("func_001269C4");
extern "C" void func_001269C4__def(int param_1) {
  int *piVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  u32 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u32* &puStack_a0 = *(u32* *)(_frame + 0x0);
  
  iVar3 = 0;
  iVar7 = 0;
  do {
    iVar8 = iVar7 + 1;
    piVar1 = *(int **)(iVar3 + param_1 + 4);
    if (piVar1 != (int *)0x0) {
      do {
        piVar6 = (int *)0x0;
        if (piVar1 != (int *)0x0) {
          puVar4 = (u32 *)piVar1[1];
          piVar6 = (int *)*piVar1;
          if (puVar4 == (u32 *)0x0) {
            puVar4 = (u32 *)piVar1[2];
          }
          *puVar4 = piVar6;
          iVar3 = *piVar1;
          if (iVar3 == 0) {
            iVar3 = piVar1[2];
          }
          *(int *)(iVar3 + 4) = piVar1[1];
          *(int *)(piVar1[2] + 8) = *(int *)(piVar1[2] + 8) + -1;
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar1[2] = 0;
        }
        if (piVar1 != (int *)0x0) {
          func_0012676C__001269C4(piVar1,3);
        }
        piVar1 = piVar6;
      } while (piVar6 != (int *)0x0);
    }
    piVar1 = *(int **)(iVar7 * 0xc + param_1 + 0x160);
    if (piVar1 != (int *)0x0) {
      do {
        piVar6 = (int *)0x0;
        if (piVar1 != (int *)0x0) {
          puVar4 = (u32 *)piVar1[1];
          piVar6 = (int *)*piVar1;
          if (puVar4 == (u32 *)0x0) {
            puVar4 = (u32 *)piVar1[2];
          }
          *puVar4 = piVar6;
          iVar3 = *piVar1;
          if (iVar3 == 0) {
            iVar3 = piVar1[2];
          }
          *(int *)(iVar3 + 4) = piVar1[1];
          *(int *)(piVar1[2] + 8) = *(int *)(piVar1[2] + 8) + -1;
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar1[2] = 0;
        }
        if (piVar1 != (int *)0x0) {
          func_0012676C__001269C4(piVar1,3);
        }
        piVar1 = piVar6;
      } while (piVar6 != (int *)0x0);
    }
    iVar3 = iVar8 * 0xc;
    iVar7 = iVar8;
  } while (iVar8 < 0x1d);
  func_001281B4__001269C4(param_1,0x10000,0);
  func_001281B4__001269C4(param_1,0x20000,0);
  func_001281B4__001269C4(param_1,0x40000,0);
  func_001281B4__001269C4(param_1,0x80000,0);
  func_001281B4__001269C4(param_1,0x100000,0);
  func_001281B4__001269C4(param_1,0x200000,0);
  func_001281B4__001269C4(param_1,0x400000,0);
  func_001281B4__001269C4(param_1,0x800000,0);
  func_001281B4__001269C4(param_1,0x1000000,0);
  func_001281B4__001269C4(param_1,0x2000000,0);
  func_001281B4__001269C4(param_1,0x4000000,0);
  func_001281B4__001269C4(param_1,0x8000000,0);
  func_001281B4__001269C4(param_1,0x10000000,0);
  func_001281B4__001269C4(param_1,0x20000000,0);
  func_001281B4__001269C4(param_1,0x40000000,0);
  func_001281B4__001269C4(param_1,0xffffffff80000000,0);
  if ((D_005DF138__001269C4 != 0) &&
     (puStack_a0 = (u32 *)**(int **)(D_005DF138__001269C4 + 4),
     puStack_a0 != *(u32 **)(D_005DF138__001269C4 + 4))) {
    do {
      if (puStack_a0[2] == param_1) {
        puVar4 = (u32 *)*puStack_a0;
        puVar2 = (u32 *)puStack_a0[1];
        *puVar2 = puVar4;
        puVar4[1] = puVar2;
        if (puStack_a0 != (u32 *)0x0) {
          func_001395AC__001269C4(puStack_a0,0xc);
        }
        puStack_a0 = puVar4;
      }
      else {
        puStack_a0 = (u32 *)*puStack_a0;
      }
    } while (puStack_a0 != *(u32 **)(D_005DF138__001269C4 + 4));
  }
  if (D_005DF13C__001269C4 == 0) {
    uVar5 = *(u32 *)(param_1 + 700);
  }
  else {
    puStack_a0 = (u32 *)**(int **)(D_005DF13C__001269C4 + 4);
    if (puStack_a0 != *(u32 **)(D_005DF13C__001269C4 + 4)) {
      do {
        if (puStack_a0[2] == param_1) {
          puVar4 = (u32 *)*puStack_a0;
          puVar2 = (u32 *)puStack_a0[1];
          *puVar2 = puVar4;
          puVar4[1] = puVar2;
          if (puStack_a0 != (u32 *)0x0) {
            func_001395AC__001269C4(puStack_a0,0xc);
          }
          puStack_a0 = puVar4;
        }
        else {
          puStack_a0 = (u32 *)*puStack_a0;
        }
      } while (puStack_a0 != *(u32 **)(D_005DF13C__001269C4 + 4));
    }
    uVar5 = *(u32 *)(param_1 + 700);
  }
  *(u32 *)(param_1 + 700) = uVar5 & 0xfffffff3;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001269C4);
#endif

extern "C" void func_001269C4__00126D50(void *) __asm__("func_001269C4");
extern "C" void func_003C7EF0__00126D50(s32, s32) __asm__("func_003C7EF0");

extern "C" void func_00126D50(s32 arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5;
    void *var_2;
    void *var_2_2;

    func_001269C4__00126D50(arg0);
    temp_3 = arg0 + 0x160;
    if (temp_3 != 0) {
        var_2 = arg0 + 0x2BC;
        if ((s32) (temp_3) != (s32) (var_2)) {
            do {
                var_2 -= 0xC;
                M2C_FIELD(var_2, s32 *, 0) = 0;
                M2C_FIELD(var_2, s32 *, 4) = 0;
                M2C_FIELD(var_2, s32 *, 8) = 0;
            } while ((s32) (temp_3) != (s32) (var_2));
        }
    }
    temp_3_2 = arg0 + 4;
    temp_5 = arg1 & 1;
    if (temp_3_2 != 0) {
        var_2_2 = arg0 + 0x160;
        if ((s32) (temp_3_2) != (s32) (var_2_2)) {
            do {
                var_2_2 -= 0xC;
                M2C_FIELD(var_2_2, s32 *, 0) = 0;
                M2C_FIELD(var_2_2, s32 *, 4) = 0;
                M2C_FIELD(var_2_2, s32 *, 8) = 0;
            } while ((s32) (temp_3_2) != (s32) (var_2_2));
        }
    }
    if (temp_5 != 0) {
        func_003C7EF0__00126D50(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.95; ARM not tested: no state finishes there */
/* m2c --context */
extern "C" s32 *func_00126DF8(u8 *arg0, s32 arg1) {
    s32 *best = NULL;
    u8 *e = arg0 + arg1 * 0xC;

    if (*(s32 *)(e + 0xC) != 0) {
        s32 *p = *(s32 **)(e + 4);
        best = p;
        if (p != NULL) {
            p = (s32 *) *p;
        }
        while (p != NULL) {
            if (M2C_FIELD(best, f32 *, 0x30) < M2C_FIELD(p, f32 *, 0x30)) {
                best = p;
            }
            p = (s32 *) *p;
        }
    }
    return best;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126DF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
extern "C" M2C_UNK *func_00126728__00126E8C(M2C_UNK *, void *, s32, M2C_UNK *) __asm__("func_00126728");
extern "C" M2C_UNK *func_00139810__00126E8C(M2C_UNK, void **, M2C_UNK *) __asm__("func_00139810");
extern "C" void *D_005DF138__00126E8C __asm__("D_005DF138");
extern "C" M2C_UNK D_005DF140__00126E8C __asm__("D_005DF140");

extern "C" s32 func_00126E8C(void *arg0, void *arg1, s32 arg2, M2C_UNK *arg3) {
    M2C_UNK *sp20;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_3;
    M2C_UNK *temp_2_4;
    M2C_UNK *temp_2_5;
    M2C_UNK *temp_2_6;
    M2C_UNK *temp_3_2;
    M2C_UNK *temp_3_5;
    M2C_UNK *temp_6;
    M2C_UNK *var_2_2;
    M2C_UNK *var_4;
    M2C_UNK *var_7;
    s32 temp_2_2;
    s32 var_2;
    s32 var_5;
    s32 var_6;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;

    var_6 = arg2;
    var_7 = arg3;
    if (M2C_FIELD(arg0, s32 *, 0x2BC) & 1) {
        if (M2C_FIELD(&D_005DF140__00126E8C, M2C_UNK **, 4) == NULL) {
            if ((M2C_FIELD(&D_005DF140__00126E8C, s32 *, 0x18) != 0) || (var_2_2 = NULL, (M2C_FIELD(&D_005DF140__00126E8C, s32 *, 0x14) <= 0))) {
                temp_3 = M2C_FIELD(M2C_FIELD(&D_005DF140__00126E8C, void **, 0x1C), void **, 4);
                temp_2 = M2C_FIELD(temp_3, M2C_UNK *(**)(void *, s32, s32, void *), 0xC)(M2C_FIELD(&D_005DF140__00126E8C, void **, 0x1C) + M2C_FIELD(temp_3, s16 *, 8), (M2C_FIELD(&D_005DF140__00126E8C, s32 *, 8) * M2C_FIELD(&D_005DF140__00126E8C, s32 *, 0x10)) + M2C_FIELD(&D_005DF140__00126E8C, s32 *, 0xC) + 4, M2C_FIELD(&D_005DF140__00126E8C, s32 *, 0xC), M2C_FIELD(&D_005DF140__00126E8C, void **, 0x1C));
                *temp_2 = M2C_FIELD(&D_005DF140__00126E8C, M2C_UNK **, 0);
                M2C_FIELD(&D_005DF140__00126E8C, M2C_UNK **, 0) = temp_2;
                var_6 = M2C_FIELD(&D_005DF140__00126E8C, s32 *, 8);
                var_7 = M2C_FIELD(&D_005DF140__00126E8C, M2C_UNK **, 4);
                temp_2_2 = M2C_FIELD(&D_005DF140__00126E8C, s32 *, 0x10) - 1;
                temp_3_2 = ((s32) temp_2 + 4 & (s32) (-M2C_FIELD(&D_005DF140__00126E8C, s32 *, 0xC))) + M2C_FIELD(&D_005DF140__00126E8C, s32 *, 0xC);
                var_4 = temp_3_2;
                if (temp_2_2 > 0) {
                    var_5 = temp_2_2;
                    do {
                        temp_2_3 = (M2C_UNK *) ((s32) var_4 + var_6);   /* byte stride */
                        var_5 -= 1;
                        *var_4 = temp_2_3;
                        var_4 = temp_2_3;
                    } while (var_5 != 0);
                }
                *var_4 = var_7;
                M2C_FIELD(&D_005DF140__00126E8C, M2C_UNK **, 4) = temp_3_2;
                M2C_FIELD(&D_005DF140__00126E8C, s32 *, 0x14) = (s32) (M2C_FIELD(&D_005DF140__00126E8C, s32 *, 0x14) + 1);
                goto block_8;
            }
        } else {
block_8:
            var_2_2 = M2C_FIELD(&D_005DF140__00126E8C, M2C_UNK **, 4);
            M2C_FIELD(&D_005DF140__00126E8C, M2C_UNK **, 4) = (M2C_UNK *) *var_2_2;
        }
        temp_6 = func_00126728__00126E8C(var_2_2, arg1, var_6, var_7);
        temp_3_3 = (M2C_FIELD(arg1, s32 *, 0x28) * 0xC) + arg0;
        temp_3_4 = temp_3_3 + 0x160;
        temp_2_4 = M2C_FIELD(temp_3_4, M2C_UNK **, 4);
        if (temp_2_4 != NULL) {
            *temp_2_4 = temp_6;
            M2C_FIELD(temp_6, M2C_UNK **, 0) = NULL;
            M2C_FIELD(temp_6, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(temp_3_4, M2C_UNK **, 4);
            goto block_17;
        }
        M2C_FIELD(temp_6, M2C_UNK **, 4) = NULL;
        M2C_FIELD(temp_6, M2C_UNK **, 0) = M2C_FIELD(temp_3_3, M2C_UNK **, 0x160);
        temp_2_5 = M2C_FIELD(temp_3_3, M2C_UNK **, 0x160);
        if (temp_2_5 != NULL) {
            M2C_FIELD(temp_2_5, M2C_UNK **, 4) = temp_6;
        }
        M2C_FIELD(temp_3_3, M2C_UNK **, 0x160) = temp_6;
        if (M2C_FIELD(temp_6, M2C_UNK **, 0) == NULL) {
block_17:
            M2C_FIELD(temp_3_4, M2C_UNK **, 4) = temp_6;
        }
        M2C_FIELD(temp_6, void **, 8) = temp_3_4;
        M2C_FIELD(temp_3_4, s32 *, 8) = (s32) (M2C_FIELD(temp_3_4, s32 *, 8) + 1);
        var_2 = 1;
        if (!(M2C_FIELD(arg0, s32 *, 0x2BC) & 4)) {
            sp20 = M2C_FIELD(D_005DF138__00126E8C, M2C_UNK **, 4);
            temp_2_6 = func_00139810__00126E8C(0xC, &D_005DF138__00126E8C, temp_6);
            if ((temp_2_6 + 8) != 0) {
                M2C_FIELD(temp_2_6, void **, 8) = arg0;
            }
            temp_3_5 = M2C_FIELD(sp20, M2C_UNK **, 4);
            M2C_FIELD(temp_2_6, M2C_UNK **, 0) = sp20;
            M2C_FIELD(temp_2_6, M2C_UNK **, 4) = temp_3_5;
            *temp_3_5 = temp_2_6;
            M2C_FIELD(sp20, M2C_UNK **, 4) = temp_2_6;
            M2C_FIELD(arg0, s32 *, 0x2BC) = (s32) (M2C_FIELD(arg0, s32 *, 0x2BC) | 4);
            return 1;
        }
        
        return var_2;
    }
    var_2 = 0;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00126E8C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001271C0__00127090(s32) __asm__("func_001271C0");
extern "C" void func_001395AC__00127090(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00127090(s32) __asm__("func_00139810");
extern "C" void *D_005DF138__00127090 __asm__("D_005DF138");
extern "C" void *D_005DF13C__00127090 __asm__("D_005DF13C");

extern "C" void func_00127090() {
    s32 *sp0;
    s32 *sp10;
    s32 *sp20;
    void *sp30;
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *temp_3;
    s32 *temp_3_2;
    s32 *temp_3_3;
    s32 temp_16;
    s32 temp_4;
    s32 temp_4_2;

    temp_3 = *M2C_FIELD(D_005DF138__00127090, s32 **, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(D_005DF138__00127090, s32 **, 4);
    sp10 = temp_2;
    if (temp_3 == temp_2) {
        goto block_9;
    }
loop_2:
    func_001271C0__00127090(M2C_FIELD(sp0, s32 *, 8));
    temp_4 = M2C_FIELD(sp0, s32 *, 8);
    M2C_FIELD(temp_4, s32 *, 0x2BC) = (s32) (M2C_FIELD(temp_4, s32 *, 0x2BC) & ~4);
    if (M2C_FIELD(M2C_FIELD(sp0, s32 *, 8), s32 *, 0x2BC) & 8) {
        goto block_6;
    }
    sp30 = M2C_FIELD(D_005DF13C__00127090, void **, 4);
    temp_2_2 = func_00139810__00127090(0xC);
    if ((temp_2_2 + 8) == 0) {
        goto block_5;
    }
    M2C_FIELD(temp_2_2, s32 *, 8) = (s32) M2C_FIELD(sp0, s32 *, 8);
block_5:
    temp_3_2 = M2C_FIELD(sp30, s32 **, 4);
    M2C_FIELD(temp_2_2, s32 *, 0) = (s32) sp30;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_3_2;
    *temp_3_2 = temp_2_2;
    M2C_FIELD(sp30, s32 **, 4) = temp_2_2;
    sp20 = temp_2_2;
    temp_4_2 = M2C_FIELD(sp0, s32 *, 8);
    M2C_FIELD(temp_4_2, s32 *, 0x2BC) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x2BC) | 8);
block_6:
    sp20 = sp0;
    temp_16 = M2C_FIELD(sp0, s32 *, 0);
    temp_2_3 = M2C_FIELD(sp0, s32 **, 4);
    *temp_2_3 = temp_16;
    M2C_FIELD(temp_16, s32 **, 4) = temp_2_3;
    if (sp0 == NULL) {
        goto block_8;
    }
    func_001395AC__00127090(sp0, 0xC);
block_8:
    sp10 = temp_16;
    sp0 = temp_16;
    temp_3_3 = M2C_FIELD(D_005DF138__00127090, s32 **, 4);
    sp10 = temp_3_3;
    if ((s32) (temp_16) != (s32) (temp_3_3)) {
        goto loop_2;
    }
block_9:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00127090);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
extern "C" M2C_UNK func_0012676C__001271C0(M2C_UNK *, M2C_UNK) __asm__("func_0012676C");
extern "C" s32 func_00126804__001271C0(M2C_UNK *, M2C_UNK *) __asm__("func_00126804");

extern "C" void func_001271C0(s32 arg0) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *temp_16;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    M2C_UNK *var_2;
    M2C_UNK *var_3;
    M2C_UNK *var_5;
    s32 var_18;
    void *temp_3_3;
    void *temp_3_4;

    var_18 = 0;
loop_1:
    if (M2C_FIELD(((var_18 * 0xC) + arg0), s32 *, 0x168) == 0) {
        goto block_24;
    }
    temp_3 = M2C_FIELD(((var_18 * 0xC) + arg0), M2C_UNK **, 0x160);
    sp10 = NULL;
    sp0 = temp_3;
    if (temp_3 == NULL) {
        goto block_24;
    }
loop_4:
    temp_16 = sp0;
    var_5 = NULL;
    if (temp_16 == NULL) {
        goto block_10;
    }
    var_2 = M2C_FIELD(temp_16, M2C_UNK **, 4);
    var_5 = M2C_FIELD(temp_16, M2C_UNK **, 0);
    if (var_2 != NULL) {
        goto block_7;
    }
    var_2 = M2C_FIELD(temp_16, M2C_UNK **, 8);
block_7:
    *var_2 = var_5;
    var_3 = M2C_FIELD(temp_16, M2C_UNK **, 0);
    if (var_3 != NULL) {
        goto block_9;
    }
    var_3 = M2C_FIELD(temp_16, M2C_UNK **, 8);
block_9:
    M2C_FIELD(var_3, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(temp_16, M2C_UNK **, 4);
    temp_3_2 = M2C_FIELD(temp_16, M2C_UNK **, 8);
    M2C_FIELD(temp_3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_3_2, s32 *, 8) - 1);
    M2C_FIELD(temp_16, M2C_UNK **, 0) = NULL;
    M2C_FIELD(temp_16, M2C_UNK **, 4) = NULL;
    M2C_FIELD(temp_16, M2C_UNK **, 8) = NULL;
block_10:
    sp0 = var_5;
    sp10 = var_5;
    if (func_00126804__001271C0(temp_16, var_5) == 0) {
        goto block_21;
    }
    temp_3_3 = (var_18 * 0xC) + arg0;
    temp_3_4 = temp_3_3 + 4;
    temp_2 = M2C_FIELD(temp_3_4, M2C_UNK **, 4);
    if (temp_2 == NULL) {
        goto block_13;
    }
    *temp_2 = temp_16;
    goto block_18;
block_13:
    M2C_FIELD(temp_16, M2C_UNK **, 4) = NULL;
    M2C_FIELD(temp_16, M2C_UNK **, 0) = M2C_FIELD(temp_3_3, M2C_UNK **, 4);
    temp_2_2 = M2C_FIELD(temp_3_3, M2C_UNK **, 4);
    if (temp_2_2 == NULL) {
        goto block_16;
    }
    M2C_FIELD(temp_2_2, M2C_UNK **, 4) = temp_16;
block_16:
    M2C_FIELD(temp_3_3, M2C_UNK **, 4) = temp_16;
    if (M2C_FIELD(temp_16, M2C_UNK **, 0) != NULL) {
        goto block_20;
    }
    goto block_19;
block_18:
    M2C_FIELD(temp_16, M2C_UNK **, 0) = NULL;
    M2C_FIELD(temp_16, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(temp_3_4, M2C_UNK **, 4);
block_19:
    M2C_FIELD(temp_3_4, M2C_UNK **, 4) = temp_16;
block_20:
    M2C_FIELD(temp_16, void **, 8) = temp_3_4;
    M2C_FIELD(temp_3_4, s32 *, 8) = (s32) (M2C_FIELD(temp_3_4, s32 *, 8) + 1);
    sp10 = temp_16;
    goto block_23;
block_21:
    if (temp_16 == NULL) {
        goto block_23;
    }
    func_0012676C__001271C0(temp_16, 3);
block_23:
    sp10 = NULL;
    if (sp0 != NULL) {
        goto loop_4;
    }
block_24:
    var_18 += 1;
    if (var_18 < 0x1D) {
        goto loop_1;
    }
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001271C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001273F4__00127344(s32) __asm__("func_001273F4");
extern "C" void func_001395AC__00127344(void *, s32) __asm__("func_001395AC");
extern "C" void *D_005DF13C__00127344 __asm__("D_005DF13C");

extern "C" void func_00127344() {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK **temp_2_2;
    M2C_UNK *temp_16;
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    s32 temp_4;

    temp_3 = *M2C_FIELD(D_005DF13C__00127344, M2C_UNK **, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(D_005DF13C__00127344, M2C_UNK **, 4);
    sp10 = temp_2;
    if (temp_3 == temp_2) {
        goto block_5;
    }
loop_2:
    func_001273F4__00127344(M2C_FIELD(sp0, s32 *, 8));
    temp_4 = M2C_FIELD(sp0, s32 *, 8);
    M2C_FIELD(temp_4, s32 *, 0x2BC) = (s32) (M2C_FIELD(temp_4, s32 *, 0x2BC) & ~8);
    sp20 = sp0;
    temp_16 = M2C_FIELD(sp0, M2C_UNK **, 0);
    temp_2_2 = M2C_FIELD(sp0, M2C_UNK ***, 4);
    *temp_2_2 = temp_16;
    M2C_FIELD(temp_16, M2C_UNK ***, 4) = temp_2_2;
    if (sp0 == NULL) {
        goto block_4;
    }
    func_001395AC__00127344(sp0, 0xC);
block_4:
    sp10 = temp_16;
    sp0 = temp_16;
    temp_3_2 = M2C_FIELD(D_005DF13C__00127344, M2C_UNK **, 4);
    sp10 = temp_3_2;
    if (temp_16 != temp_3_2) {
        goto loop_2;
    }
block_5:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_00127344);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* ghidra */
typedef void code__001273F4(...);
extern "C" void func_0012676C__001273F4(void *, s32) __asm__("func_0012676C");

extern "C" void func_001273F4(int param_1) {
  int *piVar1;
  int iVar2;
  u32 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar2 = 0;
  iVar4 = 0;
  while( true ) {
    iVar6 = iVar4 + 1;
    if (*(int *)(iVar2 + param_1 + 0xc) != 0) {
      piVar1 = *(int **)(iVar4 * 0xc + param_1 + 4);
      if (piVar1 != (int *)0x0) {
        do {
          piVar5 = (int *)0x0;
          if (piVar1 != (int *)0x0) {
            puVar3 = (u32 *)piVar1[1];
            piVar5 = (int *)*piVar1;
            if (puVar3 == (u32 *)0x0) {
              puVar3 = (u32 *)piVar1[2];
            }
            *puVar3 = piVar5;
            iVar2 = *piVar1;
            if (iVar2 == 0) {
              iVar2 = piVar1[2];
            }
            *(int *)(iVar2 + 4) = piVar1[1];
            *(int *)(piVar1[2] + 8) = *(int *)(piVar1[2] + 8) + -1;
            *piVar1 = 0;
            piVar1[1] = 0;
            piVar1[2] = 0;
          }
          if (piVar1 != (int *)0x0) {
            func_0012676C__001273F4(piVar1,3);
          }
          piVar1 = piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
    if (0x1c < iVar6) break;
    iVar2 = iVar6 * 0xc;
    iVar4 = iVar6;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001254FC", func_001273F4);
#endif

extern "C" M2C_UNK func_001269C4();

extern "C" void func_001274DC(void) {
    func_001269C4();
}

extern "C" M2C_UNK func_00126988__ext() __asm__("func_00126988");

extern "C" M2C_UNK func_00126988__001274F8(s32 *) __asm__("func_00126988");
extern "C" void func_001274F8(s32 *arg0, s32, s32 arg2) {
    *arg0 = arg2;
    func_00126988__001274F8(arg0);
}
