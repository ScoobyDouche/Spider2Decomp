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

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 func_00104244__001C2C44(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__001C2C44(void *, s32, f32) __asm__("func_00104808");
extern "C" s32 func_00106CC4__001C2C44(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" f32 *func_00159BD0__001C2C44(void *) __asm__("func_00159BD0");
extern "C" void func_001C0AB0__001C2C44(void *) __asm__("func_001C0AB0");
extern "C" void func_002FCA18__001C2C44(void *, s32) __asm__("func_002FCA18");
extern "C" void func_0030245C__001C2C44(void *, s32) __asm__("func_0030245C");
extern "C" s32 func_00302E54__001C2C44(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__001C2C44(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__001C2C44(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001C2C44(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__001C2C44(void *) __asm__("func_0030B3C0");
extern "C" void func_0030CCD8__001C2C44(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_00314594__001C2C44(void *, f32) __asm__("func_00314594");
extern "C" void func_003B2608__001C2C44(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_00419D04__001C2C44(void *) __asm__("func_00419D04");
extern "C" u8 D_00631698__001C2C44[] __asm__("D_00631698");
extern "C" f32 D_006316A0__001C2C44 __asm__("D_006316A0");
extern "C" f32 D_006316A4__001C2C44 __asm__("D_006316A4");
extern "C" f32 D_006316A8__001C2C44 __asm__("D_006316A8");
extern "C" f32 D_006316AC__001C2C44 __asm__("D_006316AC");
extern "C" f32 D_006316B0__001C2C44 __asm__("D_006316B0");

static inline u8 *call_001C2C44(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_001C2C44(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001C2C44(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void add_001C2C44(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_001C2C44(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_001C2C44(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_001C2C44(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001C2C44(o);
    return *(f32 **)(o + 0x30);
}
static inline void copy_001C2C44(s32 *to, s32 *from) {
    s32 i;
    for (i = 0; i < 16; i++) to[i] = from[i];
}
/* runs a clip almost to its end, leaving the body where it stood */
static inline void skip_001C2C44(u8 *clip, u8 *body, s32 *keep, u8 *self) {
    u8 *vt;
    f32 len;
    if (body[0x5A] & 1) func_0030B3C0__001C2C44(body);
    copy_001C2C44(keep, *(s32 **)(body + 0xC));
    vt = *(u8 **)(clip + 0x70);
    len = ((f32 (*)(void *))*(u32 *)(vt + 0x34))(clip + *(s16 *)(vt + 0x30));
    ((void (*)(void *, f32))*(u32 *)(vt + 0x1C))(clip + *(s16 *)(vt + 0x18), len - D_006316AC__001C2C44);
    func_00314594__001C2C44(self != 0 ? mine_001C2C44(self, 0x68) : body, D_006316B0__001C2C44);
}
static inline void back_001C2C44(u8 *body, s32 *keep) {
    copy_001C2C44(*(s32 **)(body + 0xC), keep);
    func_0030B168__001C2C44(body, 0);
    func_0030B1E4__001C2C44(body);
    call_001C2C44(body, 0x58);
}
/* a two-person move starts: places the other one and plays both clips */
extern "C" void func_001C2C44(u8 *self) {
    struct {
        f32 way[4];
        f32 v[24];
        s32 clip[2];
    } f __attribute__((aligned(16)));
    f32 *step = f.v + 4, *m, *p, x;
    u8 *it, *o, *info, *clip;
    s32 r;

    func_001C0AB0__001C2C44(self);
    it = *(u8 **)(*(u8 **)(self + 0x2C) + 4);
    o = mine_001C2C44(self, 0x60);
    info = (u8 *)with_001C2C44(o, 0x298, (s32)call_001C2C44(*(u8 **)(self + 0x2C), 0x290));
    m = place_001C2C44(it);
    p = func_00159BD0__001C2C44(self);
    f.way[0] = m[12] - p[0];
    f.way[2] = m[14] - p[2];
    f.way[1] = 0.0f;
    x = dot_001C2C44(f.way, f.way);
    if (D_006316A0__001C2C44 < x) times_001C2C44(f.way, f.way, EE_RSQRT(D_006316A4__001C2C44, x));
    if (call_001C2C44(it, 0x228) != 0 && (*(s32 *)(call_001C2C44(it, 0x230) + 0xC) & 0x80000)) {
        func_0030245C__001C2C44(call_001C2C44(it, 0x230), 0);
        o = call_001C2C44(it, 0x210);
        func_003B2608__001C2C44(f.v, D_00631698__001C2C44, 1);
        func_00106CC4__001C2C44(o, f.v, 0, 4, 0, 0, 0, 0, 1);
        func_00314594__001C2C44(it, D_006316A8__001C2C44);
    }
    p = func_00159BD0__001C2C44(self);
    times_001C2C44(step, f.way, *(f32 *)(info + 0x178));
    add_001C2C44(f.v, p, step);
    func_0030CCD8__001C2C44(it, f.v);
    if (call_001C2C44(it, 0x228) != 0 && call_001C2C44(mine_001C2C44(self, 0x68), 0x228) != 0
        && func_00302E54__001C2C44(call_001C2C44(mine_001C2C44(self, 0x68), 0x230)) != 0) {
        o = call_001C2C44(it, 0x230);
        r = func_00302E54__001C2C44(call_001C2C44(it, 0x230));
        func_002FCA18__001C2C44(o, r);
    }
    p = func_00159BD0__001C2C44(self);
    x = func_00104244__001C2C44(*(void **)(self + 0x2C), p, 0);
    func_00104808__001C2C44(*(void **)(self + 0x2C), 0, x);
    o = mine_001C2C44(self, 0x60);
    clip = mine_001C2C44(self, 0x60);
    x = func_00104244__001C2C44(clip, place_001C2C44(it) + 12, 0);
    func_00104808__001C2C44(o, 0, x);
    o = mine_001C2C44(self, 0x60);
    clip = *(u8 **)o;
    ((void (*)(void *, void *, s32, s32))*(u32 *)(clip + 0x2AC))(o + *(s16 *)(clip + 0x2A8), *(void **)(self + 0x2C), 0, self[0x31] != 0);
    if (func_00106CC4__001C2C44(mine_001C2C44(self, 0x60), info + 0x40, 0xD, 0x201, 0, 0, 0, 0, 1) != 0) {
        f.clip[0] = with_001C2C44(mine_001C2C44(self, 0x68), 0x488, 0xD);
        clip = func_00419D04__001C2C44(&f.clip[0]);
        if (self[0x31] != 0) {
            skip_001C2C44(clip, mine_001C2C44(self, 0x68), (s32 *)f.v + 8, self);
            back_001C2C44(mine_001C2C44(self, 0x68), (s32 *)f.v + 8);
        } else {
            func_00314594__001C2C44(mine_001C2C44(self, 0x68), D_006316A8__001C2C44);
        }
    }
    if (func_00106CC4__001C2C44(*(void **)(self + 0x2C), info + 0xE0, 0xD, 0x201, 0, 0, 0, 0, 1) != 0) {
        f.clip[1] = with_001C2C44(*(u8 **)(*(u8 **)(self + 0x2C) + 4), 0x488, 0xD);
        clip = func_00419D04__001C2C44(&f.clip[1]);
        if (self[0x31] != 0) {
            skip_001C2C44(clip, *(u8 **)(*(u8 **)(self + 0x2C) + 4), (s32 *)f.v, 0);
            back_001C2C44(*(u8 **)(*(u8 **)(self + 0x2C) + 4), (s32 *)f.v);
        } else {
            func_00314594__001C2C44(*(u8 **)(*(u8 **)(self + 0x2C) + 4), D_006316A8__001C2C44);
        }
    }
    if (*(s32 *)(mine_001C2C44(self, 0x60) + 0x44) != 0 && *(s32 *)(*(u8 **)(mine_001C2C44(self, 0x60) + 0x44) + 0xC) == 3) (*(u8 **)(mine_001C2C44(self, 0x60) + 0x44))[0x1EE7] = 1;
    self[0x32] = (*(s32 *)(mine_001C2C44(self, 0x60) + 0x18) & 0x200) != 0;
    *(s32 *)(mine_001C2C44(self, 0x60) + 0x18) &= ~0x200;
    self[0x33] = (*(s32 *)(mine_001C2C44(self, 0x60) + 0x18) & 0x2000000) != 0;
    *(s32 *)(mine_001C2C44(self, 0x60) + 0x18) &= ~0x2000000;
    self[0x34] = (*(s32 *)(mine_001C2C44(self, 0x68) + 8) & 0x4000) != 0;
    *(s32 *)(mine_001C2C44(self, 0x68) + 8) |= 0x4000;
    with_001C2C44(*(u8 **)(*(u8 **)(self + 0x2C) + 4), 0x2A8, 0x1A);
    self[0x30] = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C2C44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 func_00104244__001C36E8(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__001C36E8(void *, s32, f32) __asm__("func_00104808");
extern "C" void func_00104D80__001C36E8(void *, s32) __asm__("func_00104D80");
extern "C" void func_001596C4__001C36E8(void *, f32) __asm__("func_001596C4");
extern "C" void *func_00159BD0__001C36E8(void *) __asm__("func_00159BD0");
extern "C" void func_002FCA18__001C36E8(void *, s32) __asm__("func_002FCA18");
extern "C" void func_002FE224__001C36E8(void *, s32) __asm__("func_002FE224");
extern "C" s32 func_00302E54__001C36E8(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__001C36E8(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__001C36E8(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001C36E8(void *) __asm__("func_0030B1E4");
extern "C" u8 *func_0030B618__001C36E8(void *) __asm__("func_0030B618");
extern "C" void func_0030C0D0__001C36E8(void *, void *) __asm__("func_0030C0D0");
extern "C" u8 *func_003244C0__001C36E8(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__001C36E8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001C36E8(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_00449180__001C36E8(void *, void *, void *) __asm__("func_00449180");
extern "C" void func_0044A650__001C36E8(void *, void *, void *, f32) __asm__("func_0044A650");
extern "C" f32 D_006316B4__001C36E8 __asm__("D_006316B4");

static inline u8 *call_001C36E8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_001C36E8(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001C36E8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_001C36E8(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_001C36E8(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a body's matrix, brought up to date */
static inline f32 *place_001C36E8(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001C36E8(o);
    return *(f32 **)(o + 0x30);
}
static inline void size_001C36E8(f32 *v, u8 *o) {
    u8 *vt = *(u8 **)o;
    ((void (*)(f32 *, void *))*(u32 *)(vt + 0x3AC))(v, o + *(s16 *)(vt + 0x3A8));
}
struct Work_001C36E8 {
    union {
        f32 at[4];
        s32 name[4];
    } u;
    f32 v[4], d[4], m[16];
};
#define TARGET_001C36E8 call_001C36E8(mine_001C36E8(self, 0x60), 0x280)
/* picking up its target: into the hand it goes, or if it cannot, over to where it is */
extern "C" s32 func_001C36E8(u8 *self, f32 dt) {
    Work_001C36E8 f __attribute__((aligned(16)));
    u8 *a, *b, *w, *info, *thing, *hand, *up;
    f32 *m, x, y, z;
    s32 got, i;

    func_001596C4__001C36E8(self, dt);
    if (TARGET_001C36E8 != *(u8 **)(self + 0x2C)) return 1;
    got = with_001C36E8(mine_001C36E8(self, 0x68), 0x468, 0xD);
    if (got != 0) {
        a = mine_001C36E8(self, 0x60);
        w = *(u8 **)a + 0x298;
        a += *(s16 *)w;
        info = ((u8 *(*)(void *, void *))*(u32 *)(w + 4))(a, call_001C36E8(TARGET_001C36E8, 0x290));
        thing = *(u8 **)(TARGET_001C36E8 + 4);
        if (call_001C36E8(thing, 0x228) != 0) func_002FE224__001C36E8(call_001C36E8(thing, 0x230), 0);
        if (*(s32 *)(mine_001C36E8(self, 0x68) + 4) & 4) {
            a = mine_001C36E8(self, 0x68);
            func_003B239C__001C36E8(&f);
            func_003B2608__001C36E8(&f, info + 0x20, 0x2C);
            hand = func_003244C0__001C36E8(a, &f, 1);
        } else {
            hand = mine_001C36E8(self, 0x68);
        }
        if (hand == 0) hand = mine_001C36E8(self, 0x68);
        put_001C36E8(f.u.at, place_001C36E8(hand) + 12);
        up = func_0030B618__001C36E8(hand);
        if (up != 0) {                                       /* there and back, but without its scale */
            m = place_001C36E8(up);
            sub_001C36E8(f.d, f.u.at, m + 12);
            x = m[0] * f.d[0] + m[1] * f.d[1] + m[2] * f.d[2];
            y = m[4] * f.d[0] + m[5] * f.d[1] + m[6] * f.d[2];
            z = m[8] * f.d[0] + m[9] * f.d[1] + m[10] * f.d[2];
            f.v[0] = x;
            f.v[1] = y;
            f.v[2] = z;
            put_001C36E8(f.u.at, f.v);
            size_001C36E8(f.v, up);
            f.u.at[0] = f.u.at[0] * f.v[0];
            size_001C36E8(f.v, up);
            f.u.at[1] = f.u.at[1] * f.v[1];
            size_001C36E8(f.v, up);
            f.u.at[2] = f.u.at[2] * f.v[2];
            func_00449180__001C36E8(f.v, place_001C36E8(up), f.u.at);
            put_001C36E8(f.u.at, f.v);
        }
        func_0030C0D0__001C36E8(thing, hand);
        func_0044A650__001C36E8(f.m, info + 0x160, info + 0x16C, D_006316B4__001C36E8);
        m = *(f32 **)(thing + 0xC);
        for (i = 0; i < 16; i++) m[i] = f.m[i];
        func_0030B168__001C36E8(thing, 0);
        func_0030B1E4__001C36E8(thing);
        call_001C36E8(thing, 0x58);
        self[0x30] = 1;
    } else {
        thing = *(u8 **)(TARGET_001C36E8 + 4);
        if (call_001C36E8(thing, 0x228) != 0) {
            a = call_001C36E8(thing, 0x230);
            func_002FCA18__001C36E8(a, func_00302E54__001C36E8(call_001C36E8(thing, 0x230)));
        }
        func_00104D80__001C36E8(mine_001C36E8(self, 0x60), 1);
        func_00104D80__001C36E8(TARGET_001C36E8, 1);
        a = TARGET_001C36E8;
        b = TARGET_001C36E8;
        func_00104808__001C36E8(a, 0, func_00104244__001C36E8(b, func_00159BD0__001C36E8(self), 0));
        a = mine_001C36E8(self, 0x60);
        b = mine_001C36E8(self, 0x60);
        func_00104808__001C36E8(a, 0, func_00104244__001C36E8(b, place_001C36E8(thing) + 12, 0));
    }
    return got;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C22D8", func_001C36E8);
#endif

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
