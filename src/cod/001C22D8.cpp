#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 29/29 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_001C12CC__001C22D8(void *, s32, s32, s32, s32, s32, s32, f32, s32, s32) __asm__("func_001C12CC");
extern "C" s32 * func_00304E0C__001C22D8(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" void func_003B23C4__001C22D8(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001C22D8(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__001C22D8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001C22D8(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK D_006307B8__001C22D8 __asm__("D_006307B8");
extern "C" M2C_UNK D_00631668__001C22D8 __asm__("D_00631668");
extern "C" M2C_UNK D_00631680__001C22D8 __asm__("D_00631680");

extern "C" void func_001C22D8(void *arg0, void *arg1) {
    M2C_UNK sp10[8];
    M2C_UNK sp30[4];
    M2C_UNK sp40[4];
    M2C_UNK *var_5;
    s32 (*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_5_3;

    M2C_FIELD(arg0, void **, 0x74) = arg1;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x18) & 0x01000000) {
        var_5 = &D_00631668__001C22D8;
    } else {
        var_5 = &D_00631680__001C22D8;
    }
    func_003B2608__001C22D8(sp10, (s32) var_5, 1);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), s8 *, 0xD8) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
        temp_3_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x24C);
        if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x248), temp_5) != 0) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            temp_3_5 = *temp_2_2;
            temp_5_2 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0x254);
            if (func_00304E0C__001C22D8(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x250), temp_5_2), M2C_FIELD(arg0, void **, 0x74) + 0xD8, 0, 0, 0) != NULL) {
                temp_5_3 = M2C_FIELD(arg0, void **, 0x74) + 0xD8;
                if (temp_5_3 != sp10) {
                    func_003B23C4__001C22D8(sp10, temp_5_3);
                }
            }
        }
    }
    func_00457AB0__001C22D8((s32) sp30, (s32) sp10, -1);
    func_00457AB0__001C22D8((s32) sp40, (s32) &D_006307B8__001C22D8, -1);
    func_001C12CC__001C22D8(arg0, (s32) sp30, 7, (s32) sp40, 0, 0, 0, 1.0f, 1, 0);
    func_00457DD0__001C22D8((s32) sp40, 2);
    func_00457DD0__001C22D8((s32) sp30, 2);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    M2C_FIELD(temp_2_3, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x68) & 0xFBFFFFFF);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C22D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.87 */
/* hand repair: virtual calls get the live a1 (caller's, p's vtable, or the last call's function pointer) + caller a2/a3 */
extern "C" f32 D_00631690__001C2498 __asm__("D_00631690");
extern "C" void func_001C0DE8__001C2498(void *) __asm__("func_001C0DE8");
extern "C" void func_002FCA18__001C2498(void *, s32) __asm__("func_002FCA18");
extern "C" s32 func_00302E54__001C2498(void *) __asm__("func_00302E54");
extern "C" void func_00314594__001C2498(void *, f32) __asm__("func_00314594");
typedef u8 *(*fn_001C2498)(void *, s32, s32, s32);

static inline u8 *vc_001C2498(u8 *o, s32 vto, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    return ((fn_001C2498)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}
/* a call through $5: the function pointer stays in a1 afterwards */
static inline u8 *vc5_001C2498(u8 *o, s32 slot, s32 a2, s32 a3, s32 *r5) {
    u8 *vt = *(u8 **)o;
    s32 fp = *(s32 *)(vt + slot + 4);
    *r5 = fp;
    return ((fn_001C2498)fp)(o + *(s16 *)(vt + slot), fp, a2, a3);
}

extern "C" void func_001C2498(u8 *p, s32 r5, s32 r6, s32 r7) {
    if (*(u32 *)(vc_001C2498(p, 0x10, 0x68, r5, r6, r7) + 8) & 0x200) {
        u8 *o = vc_001C2498(p, 0x10, 0x60, r5, r6, r7);
        if (*(s8 *)(p + 0x79) != 0) *(u32 *)(o + 0x18) |= 0x2000000;
        else *(u32 *)(o + 0x18) &= 0xFDFFFFFF;
        o = vc_001C2498(p, 0x10, 0x60, r5, r6, r7);
        if (*(s8 *)(p + 0x7A) != 0) *(u32 *)(o + 0x18) |= 0x200;
        else *(u32 *)(o + 0x18) &= ~0x200u;
    }
    func_001C0DE8__001C2498(p);
    if (*(s32 *)(vc_001C2498(p, 0x10, 0x60, r5, r6, r7) + 0x44) != 0) {
        if (*(s32 *)(*(u8 **)(vc_001C2498(p, 0x10, 0x60, r5, r6, r7) + 0x44) + 0xC) == 3) {
            *(u8 *)(*(u8 **)(vc_001C2498(p, 0x10, 0x60, r5, r6, r7) + 0x44) + 0x1EE5) = 0;
            r5 = *(s32 *)(p + 0x10);
            *(u8 *)(*(u8 **)(vc_001C2498(p, 0x10, 0x60, r5, r6, r7) + 0x44) + 0x1EE7) = 0;
        }
    }
    u8 *q = vc_001C2498(p, 0x10, 0x68, r5, r6, r7);
    if (vc5_001C2498(q, 0x228, r6, r7, &r5) == 0) return;
    func_00314594__001C2498(vc_001C2498(p, 0x10, 0x68, r5, r6, r7), D_00631690__001C2498);
    q = vc_001C2498(p, 0x10, 0x68, r5, r6, r7);
    u8 *a = vc5_001C2498(q, 0x230, r6, r7, &r5);
    q = vc_001C2498(p, 0x10, 0x68, r5, r6, r7);
    u8 *b = vc5_001C2498(q, 0x230, r6, r7, &r5);
    func_002FCA18__001C2498(a, func_00302E54__001C2498(b));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C2498);
#endif

/* m2c --context */
extern "C" void func_001C0E4C__001C26A8(void *) __asm__("func_001C0E4C");
struct func_001C26A8_V1B { char pad[16]; };
struct func_001C26A8_V1 : func_001C26A8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V2B { char pad[16]; };
struct func_001C26A8_V2 : func_001C26A8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V3B { char pad[16]; };
struct func_001C26A8_V3 : func_001C26A8_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V4B { char pad[16]; };
struct func_001C26A8_V4 : func_001C26A8_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V5B { char pad[16]; };
struct func_001C26A8_V5 : func_001C26A8_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V6B { char pad[16]; };
struct func_001C26A8_V6 : func_001C26A8_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V7B { char pad[16]; };
struct func_001C26A8_V7 : func_001C26A8_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001C26A8_V8B { char pad[16]; };
struct func_001C26A8_V8 : func_001C26A8_V8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" void func_001C26A8(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_5;

    func_001C0E4C__001C26A8(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(((func_001C26A8_V1 *)arg0)->f(), s32 *, 0x44) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(M2C_FIELD(((func_001C26A8_V2 *)arg0)->f(), void **, 0x44), s32 *, 0xC) == 3) {
            M2C_FIELD(M2C_FIELD(((func_001C26A8_V3 *)arg0)->f(), void **, 0x44), s8 *, 0x1EE5) = 1;
            temp_5 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(M2C_FIELD(((func_001C26A8_V4 *)arg0)->f(), void **, 0x44), s8 *, 0x1EE7) = 1;
        }
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68)), s32 *, 8) & 0x200) {
        temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(((func_001C26A8_V5 *)arg0)->f(), s32 *, 0x18) & 0x02000000) {
            M2C_FIELD(arg0, s8 *, 0x79) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x79) = 0;
        }
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = ((func_001C26A8_V6 *)arg0)->f();
        M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFDFFFFFF);
        temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(((func_001C26A8_V7 *)arg0)->f(), s32 *, 0x18) & 0x200) {
            M2C_FIELD(arg0, s8 *, 0x7A) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x7A) = 0;
        }
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = ((func_001C26A8_V8 *)arg0)->f();
        M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & ~0x200);
    }
    M2C_FIELD(arg0, s8 *, 0x78) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 944/944 seeds, cover 0.95; arm 24/24 states, cover 0.48 (drafted by LLM) */
extern "C" s32 func_00106CC4__001C2828(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0A84__001C2828(void *) __asm__("func_001C0A84");
extern "C" void func_00314594__001C2828(void *, f32) __asm__("func_00314594");
extern "C" f32 D_00631694__001C2828 __asm__("D_00631694");

extern "C" void func_001C2828(void *arg0)
{
    u8 *p = (u8 *)arg0;
    u8 *vt;
    u8 *obj;
    u8 *other;
    u8 *entry;
    u8 *adjusted;
    s32 value;
    s32 result;

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(p + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(obj + *(s16 *)(vt + 0x470), 0xD);

    other = *(u8 **)(p + 0x2C);
    obj = *(u8 **)(other + 0x04);
    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(obj + *(s16 *)(vt + 0x470), 0xD);

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x00);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));

    if (other == *(u8 **)(p + 0x2C)) {
        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
        vt = *(u8 **)(obj + 0x00);
        ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));

        if (*(s8 *)(p + 0x30) != 0) {
            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
            entry = *(u8 **)(obj + 0x00) + 0x298;
            adjusted = obj + *(s16 *)(entry + 0x00);

            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
            vt = *(u8 **)(obj + 0x00);
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));
            vt = *(u8 **)(other + 0x00);
            value = ((s32 (*)(void *))*(u32 *)(vt + 0x294))(other + *(s16 *)(vt + 0x290));
            value = ((s32 (*)(void *, s32))*(u32 *)(entry + 0x04))(adjusted, value);

            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
            func_00106CC4__001C2828(obj, value + 0x80, 0xC, *(s8 *)(p + 0x31) ? 0xA05 : 0x205, 0, 0, 0, 0, 1);

            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
            vt = *(u8 **)(obj + 0x00);
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));
            result = func_00106CC4__001C2828(other, value + 0x100, 0xC, *(s8 *)(p + 0x31) ? 0xA05 : 0x205, 0, 0, 0, 0, 1);

            if (result != 0) {
                vt = *(u8 **)(p + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
                vt = *(u8 **)(obj + 0x00);
                other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));
                func_00314594__001C2828(*(void **)(other + 0x04), D_00631694__001C2828);
            }

            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
            vt = *(u8 **)(obj + 0x00);
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));
            obj = *(u8 **)(other + 0x04);
            vt = *(u8 **)(obj + 0x00);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x2AC))(obj + *(s16 *)(vt + 0x2A8), 0x1B);
        } else {
            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
            vt = *(u8 **)(obj + 0x00);
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x2B4))(obj + *(s16 *)(vt + 0x2B0), 1, 0);
        }
    }

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
    if (*(u8 **)(obj + 0x44) != 0) {
        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
        other = *(u8 **)(obj + 0x44);
        if (*(s32 *)(other + 0x0C) == 3) {
            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
            other = *(u8 **)(obj + 0x44);
            *(s8 *)(other + 0x1EE7) = 0;
        }
    }

    vt = *(u8 **)(p + 0x10);
    *(s8 *)(p + 0x30) = 0;
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
    if (*(s8 *)(p + 0x32) != 0) {
        *(s32 *)(obj + 0x18) |= 0x200;
    } else {
        *(s32 *)(obj + 0x18) &= ~0x200;
    }

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60));
    if (*(s8 *)(p + 0x33) != 0) {
        *(s32 *)(obj + 0x18) |= 0x02000000;
    } else {
        *(s32 *)(obj + 0x18) &= ~0x02000000;
    }

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(p + *(s16 *)(vt + 0x68));
    if (*(s32 *)(obj + 0x08) & 0x4000) {
        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(p + *(s16 *)(vt + 0x68));
        if (*(s8 *)(p + 0x34) != 0) {
            *(s32 *)(obj + 0x08) |= 0x4000;
        } else {
            *(s32 *)(obj + 0x08) &= ~0x4000;
        }
    }

    func_001C0A84__001C2828(p);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C2828);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001C22D8", D_00631698);

INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C2C44);

INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C36E8);

/* ghidra */
typedef void code(...);
extern "C" u8 D_00634338;
extern "C" void * func_001C09C8__001C3DA0(s32, s32) __asm__("func_001C09C8");

extern "C" s32 func_001C3DA0(s32 param_1, s32 arg1) {
  int iVar1;
  
  func_001C09C8__001C3DA0(param_1, arg1);
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x2d) = 0;
  *(u8 *)(iVar1 + 0x2e) = 0;
  *(u8 *)(iVar1 + 0x2c) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_00634338;
  return param_1;
}
