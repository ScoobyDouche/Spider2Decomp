#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_00350C94__0035F488(void *) __asm__("func_00350C94");
extern "C" s32 func_00352E78__0035F488(s32, f32) __asm__("func_00352E78");
extern "C" void func_0035F858__0035F488(void *, s32) __asm__("func_0035F858");
extern "C" void func_0035FAEC__0035F488(void *) __asm__("func_0035FAEC");
extern "C" M2C_UNK D_00652A30__0035F488 __asm__("D_00652A30");

extern "C" void func_0035F488(void *arg0, s32 arg1) {
    s32 temp_5;
    void *temp_16;

    if ((M2C_FIELD(arg0, s8 *, 0x396C) != 0) && (temp_5 = M2C_FIELD(arg0, s32 *, 0x3968), ((temp_5 < (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x3964) << 2)), s32 *, 0x38A0) - 8)) != 0)) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C) == 7)) {
        func_0035F858__0035F488(arg0, temp_5 + 1);
        func_00352E78__0035F488((s32) &D_00652A30__0035F488, 1.0f);
    } else {
        temp_16 = M2C_FIELD(arg0, void **, 0xC);
        func_00350C94__0035F488(arg0);
        if (temp_16 != M2C_FIELD(arg0, void **, 0xC)) {
            func_00352E78__0035F488((s32) &D_00652A30__0035F488, 1.0f);
        }
    }
    func_0035FAEC__0035F488(arg0);
}

/* m2c --context */
extern "C" void *D_005E20C4__0035F550 __asm__("D_005E20C4");

struct func_0035F550_V1B { char pad[60]; };
struct func_0035F550_V1 : func_0035F550_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0035F550() {
    void *temp_2;

    temp_2 = M2C_FIELD(D_005E20C4__0035F550, void **, 0x3C);
    ((func_0035F550_V1 *)D_005E20C4__0035F550)->f(1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* m2c --context */
extern "C" s32 func_00421BDC__0035F584(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__0035F584(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0035F584(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0035F584(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s64 sp[2];
    s32 *temp_3;
    s32 temp_16;
    s32 temp_2;
    void *temp_2_2;

    temp_3 = arg0 + 0x38A0 + (arg5 * 4);
    temp_2 = *temp_3;
    *temp_3 = temp_2 + 1;
    temp_16 = (temp_2 * 0x18) + (arg5 * 0xB40);
    temp_2_2 = arg0 + temp_16;
    M2C_FIELD(temp_2_2, s32 *, 0x60) = arg2;
    M2C_FIELD(temp_2_2, s32 *, 0x64) = arg3;
    M2C_FIELD(temp_2_2, s32 *, 0x68) = arg4;
    if (arg4 == 6) {
        func_00457AB0__0035F584((s32) sp, arg1, -1);
        M2C_FIELD((arg0 + temp_16), s32 *, 0x74) = func_00421BDC__0035F584(sp, NULL, 0);
        func_00457DD0__0035F584((s32) sp, 2);
    } else {
        func_00457AB0__0035F584((s32) sp, arg1, -1);
        M2C_FIELD((arg0 + temp_16), s32 *, 0x6C) = func_00421BDC__0035F584(sp, NULL, 0);
        func_00457DD0__0035F584((s32) sp, 2);
    }
    if ((u32) (arg4 - 1) < 2U) {
        func_00457AB0__0035F584((s32) sp, arg6, -1);
        M2C_FIELD((arg0 + ((temp_2 * 0x18) + (arg5 * 0xB40))), s32 *, 0x70) = func_00421BDC__0035F584(sp, NULL, 0);
        func_00457DD0__0035F584((s32) sp, 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035F584);
#endif

/* m2c --context */
extern "C" void func_0035F858__0035F6E8(void *, s32) __asm__("func_0035F858");
extern "C" void func_0035F6E8(void *arg0, s32 arg1) {
    M2C_UNK var_5;
    void *temp_2;
    void *temp_6;

    var_5 = 0;
    M2C_FIELD(arg0, s32 *, 0x3964) = arg1;
    switch (arg1) {
    case 1:
        var_5 = 0x50;
        break;
    case 4:
        var_5 = 0x54;
        break;
    case 2:
        var_5 = 0x51;
        break;
    case 3:
        var_5 = 0x53;
        break;
    }
    temp_6 = M2C_FIELD(arg0, void **, 0x3954);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0xEC)((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 0xE8), var_5);
    func_0035F858__0035F6E8(arg0, 0);
    s32 sm2_b27 = M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x38A0) >= 9;
    if (sm2_b27) {
        M2C_FIELD(arg0, s8 *, 0x396C) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x396C) = 0;
}

extern "C" void func_0035F7B4(s32 *arg0) { s32 i; for (i = 4; i >= 0; i--) arg0[i + 0xE28] = 0; }

extern "C" s32 func_0035F7E0(s32 arg0, s32 arg1) {
    arg1 *= 0x18;
    arg0 += arg1;
    return M2C_FIELD(arg0, s32 *, 0x60);
}

struct E_0035F7F4 { s32 a[6]; };
struct P_0035F7F4 { char pad[0x60]; E_0035F7F4 e[1]; };
extern "C" s32 func_0035FBA8__0035F7F4(P_0035F7F4 *, E_0035F7F4 *, s32, s32, s32, s32, s32, s32) __asm__("func_0035FBA8");
extern "C" u32 func_0035F7F4(P_0035F7F4 *p, s32 i, u32 *out, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
  *out = func_0035FBA8__0035F7F4(p, &p->e[i], i, arg3, arg4, arg5, arg6, arg7);
  return *(u32 *)(i * 0xc + (char *)p + 0x38f4);
}

#ifdef NON_MATCHING
/* equivalent: eq 311/311 seeds, cover 0.84; arm 24/24 states, cover 0.17 (drafted by LLM) */
extern "C" s32 func_00457AB0__0035F858(void *, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_0035FBA8__0035F858(void *, void *, s32) __asm__("func_0035FBA8");

extern "C" void func_0035F858(void *self, s32 offset)
{
    u8 *p = (u8 *)self;
    struct {
        u8 buf[0x10];
        union {
            s32 w;
            u8 b[4];
        } color;
        s32 offset;
        u8 *listA;
        u8 *listB;
    } f;
    u8 *node;

    f.offset = offset;
    node = (u8 *)*(u32 *)p;
    *(s32 *)(p + 0x3968) = offset;

    if (node != 0) {
        f.listA = p + 0x38B4;
        f.listB = p + 0x38D4;
        do {
            s32 index = *(s32 *)(p + 0x3964);
            s32 n = *(s32 *)(node + 0x1C);
            s32 k = n + f.offset;
            u8 *obj;
            u8 *vt;

            if (k < *(s32 *)(p + index * 4 + 0x38A0)) {
                s32 row = k * 0x18;
                s32 result;

                func_00457AB0__0035F858(f.buf, *(s32 *)(p + (row + index * 0xB40) + 0x60), -1);
                obj = (u8 *)*(u32 *)(f.listA + n * 4);
                vt = (u8 *)*(u32 *)(obj + 0x4C);
                ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), f.buf);

                result = func_0035FBA8__0035F858(p, p + (*(s32 *)(p + 0x3964) * 0xB40 + 0x60) + row, n);

                obj = (u8 *)*(u32 *)(f.listB + n * 4);
                vt = (u8 *)*(u32 *)(obj + 0x4C);
                if (result != 0) {
                    f.color.b[0] = 0x0C;
                    f.color.b[1] = 0xD9;
                    f.color.b[2] = 0x14;
                } else {
                    f.color.b[0] = 0x3F;
                    f.color.b[1] = 0xD0;
                    f.color.b[2] = 0xE6;
                }
                f.color.b[3] = 0xFF;
                ((void (*)(void *, s32))*(u32 *)(vt + 0x124))(obj + *(s16 *)(vt + 0x120), f.color.w);

                func_00457AB0__0035F858(f.buf, *(s32 *)(p + n * 0xC + 0x38F4), -1);
                obj = (u8 *)*(u32 *)(p + 0x38D4 + n * 4);
                vt = (u8 *)*(u32 *)(obj + 0x4C);
                ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), f.buf);

                obj = (u8 *)*(u32 *)(p + 0x38D4 + n * 4);
                vt = (u8 *)*(u32 *)(obj + 0x4C);
                ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 1);

                obj = (u8 *)*(u32 *)(p + 0x38B4 + n * 4);
                vt = (u8 *)*(u32 *)(obj + 0x4C);
                ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 1);

                vt = (u8 *)*(u32 *)(node + 0x40);
                ((void (*)(void *, s32))*(u32 *)(vt + 0x4C))(node + *(s16 *)(vt + 0x48), 0);
            } else {
                obj = (u8 *)*(u32 *)(f.listB + n * 4);
                vt = (u8 *)*(u32 *)(obj + 0x4C);
                ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);

                obj = (u8 *)*(u32 *)(f.listA + n * 4);
                vt = (u8 *)*(u32 *)(obj + 0x4C);
                ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);

                vt = (u8 *)*(u32 *)(node + 0x40);
                ((void (*)(void *, s32))*(u32 *)(vt + 0x4C))(node + *(s16 *)(vt + 0x48), 1);
            }
            node = (u8 *)*(u32 *)node;
        } while (node != 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035F858);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 194/194 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" void func_00354B60__0035FAEC(void *, s32, s32) __asm__("func_00354B60");
extern "C" void func_00457AB0__0035FAEC(void *, s32, s32) __asm__("func_00457AB0");
extern "C" u8 *D_005E20C4__0035FAEC __asm__("D_005E20C4");

extern "C" void func_0035FAEC(u8 *a0) {
    u8 *g = D_005E20C4__0035FAEC;
    u8 *vt = *(u8 **)(g + 0x3C);
    s16 adj = *(s16 *)(vt + 0xA8);
    void *r = ((void *(*)(void *))(*(void **)(vt + 0xAC)))(g + adj);
    s32 idx = *(s32 *)(*(u8 **)(a0 + 0xC) + 0x1C);
    func_00354B60__0035FAEC(r, idx, idx * 0x14 + 0x14);
    s32 idx2 = *(s32 *)(*(u8 **)(a0 + 0xC) + 0x1C) + *(s32 *)(a0 + 0x3968);
    s32 off = idx2 * 0x18 + *(s32 *)(a0 + 0x3964) * 0xB40;
    u8 buf[16];
    func_00457AB0__0035FAEC(buf, *(s32 *)(a0 + off + 0x64), -1);
    u8 *obj = *(u8 **)(a0 + 0x3958);
    u8 *vt2 = *(u8 **)(obj + 0x4C);
    s16 adj2 = *(s16 *)(vt2 + 0x290);
    ((void (*)(void *, void *, s32, f32))(*(void **)(vt2 + 0x294)))(obj + adj2, buf, 0x1E0, -1.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035FAEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_00360434__0035FBA8(void *, s32, s32) __asm__("func_00360434");
extern "C" u8 * func_0038D450__0035FBA8(void *, s32) __asm__("func_0038D450");
extern "C" void func_00457AB0__0035FBA8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457D84__0035FBA8(void *, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__0035FBA8(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__0035FBA8(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457E60__0035FBA8(void *, void *) __asm__("func_00457E60");
extern "C" void func_00458338__0035FBA8(void *, void *, void *) __asm__("func_00458338");
extern "C" void func_004583F4__0035FBA8(void *, void *, void *) __asm__("func_004583F4");
extern "C" void func_0058C908__0035FBA8(void *, void *, s32) __asm__("func_0058C908");
extern "C" s32 D_005E244C__0035FBA8 __asm__("D_005E244C");
extern "C" u8 *D_00608314__0035FBA8 __asm__("D_00608314");
extern "C" u8 D_00651CD0__0035FBA8[] __asm__("D_00651CD0");
extern "C" u8 D_00651CE0__0035FBA8[] __asm__("D_00651CE0");
extern "C" u8 D_00651EF0__0035FBA8[] __asm__("D_00651EF0");
extern "C" u8 D_00652030__0035FBA8[] __asm__("D_00652030");
extern "C" u8 D_00652048__0035FBA8[] __asm__("D_00652048");
extern "C" f32 D_006539C8__0035FBA8 __asm__("D_006539C8");
extern "C" f32 D_006539CC__0035FBA8 __asm__("D_006539CC");
extern "C" f32 D_006539D0__0035FBA8 __asm__("D_006539D0");
extern "C" f32 D_006539D4__0035FBA8 __asm__("D_006539D4");
extern "C" f32 D_006539D8__0035FBA8 __asm__("D_006539D8");
#define P_0035FBA8(o, at) (*(u8 **)((o) + (at)))
#define W_0035FBA8(o, at) (*(s32 *)((o) + (at)))
#define F_0035FBA8(o, at) (*(f32 *)((o) + (at)))
struct Text_0035FBA8 { s32 w[4]; };
/* `to' = `a' followed by the next digit of a number that has been moved up by it */
static inline void digit_0035FBA8(Text_0035FBA8 *to, Text_0035FBA8 *a, Text_0035FBA8 *digit, f32 n) {
    func_00457D84__0035FBA8(digit, (s32)n % 10);
    func_00458338__0035FBA8(to, a, digit);
}
static inline u8 *words_0035FBA8(s32 id) { return func_0038D450__0035FBA8(P_0035FBA8(D_00608314__0035FBA8, 0x100), id); }
static inline void print_0035FBA8(u8 *slot, s32 id, s32 n) {
    u8 line[0xE0] __attribute__((aligned(16)));
    func_0058C908__0035FBA8(line, words_0035FBA8(id), n);
    func_00457E60__0035FBA8(slot, line);
}
static inline void drop_0035FBA8(Text_0035FBA8 *t) { func_00457DD0__0035FBA8(t, 2); }
/* writes how far a goal has come, after its kind and the language; 1 when that is far enough */
extern "C" s32 func_0035FBA8(u8 *self, u8 *goal, s32 line) {
    s32 metric = D_005E244C__0035FBA8 != 0, n = (s32)*(f32 *)P_0035FBA8(goal, 0xC), all;
    u8 *point = (u32)(D_005E244C__0035FBA8 - 3) < 3 ? D_00651CD0__0035FBA8 : D_00652048__0035FBA8;
    u8 *slot = self + (line * 12 + 0x38F4), *unit;
    f32 f;

    switch (W_0035FBA8(goal, 8)) {
    case 0: {
        Text_0035FBA8 t;
        func_00457D84__0035FBA8(&t, n);
        func_00457E14__0035FBA8(slot, &t);
        drop_0035FBA8(&t);
        break;
    }
    case 1: {
        Text_0035FBA8 t, a, b, c, d;
        all = (s32)*(f32 *)P_0035FBA8(goal, 0x10);
        func_00457D84__0035FBA8(&b, n);
        func_00457AB0__0035FBA8(&c, D_00652030__0035FBA8, -1);
        func_00458338__0035FBA8(&a, &b, &c);
        func_00457D84__0035FBA8(&d, all);
        func_00458338__0035FBA8(&t, &a, &d);
        func_00457E14__0035FBA8(slot, &t);
        drop_0035FBA8(&t); drop_0035FBA8(&d); drop_0035FBA8(&a); drop_0035FBA8(&c); drop_0035FBA8(&b);
        return !(n < all);
    }
    case 2:
        print_0035FBA8(slot, 0x10, n);
        return !(n < (s32)*(f32 *)P_0035FBA8(goal, 0x10));
    case 3:
        func_00457E60__0035FBA8(slot, words_0035FBA8(n != 0 ? 0x55 : 0x56));
        return n != 0;
    case 4:
        func_00360434__0035FBA8(self, n, line);
        break;
    case 5:
        print_0035FBA8(slot, 0x57, n);
        break;
    case 6:
        func_00457E60__0035FBA8(slot, P_0035FBA8(goal, 0x14));
        break;
    case 7:
        if (metric)
            print_0035FBA8(slot, 0x59, (s32)((f32)n * D_006539C8__0035FBA8));
        else
            print_0035FBA8(slot, 0x58, n);
        break;
    case 8:
        if (metric)
            print_0035FBA8(slot, 0x5B, (s32)((f32)n * D_006539CC__0035FBA8));
        else
            print_0035FBA8(slot, 0x5A, n);
        break;
    case 9: {
        Text_0035FBA8 t, two, one, whole, number, d1, d2;
        f = *(f32 *)P_0035FBA8(goal, 0xC);
        func_00457D84__0035FBA8(&number, n);
        func_004583F4__0035FBA8(&whole, &number, point);
        digit_0035FBA8(&one, &whole, &d1, f * D_006539D0__0035FBA8);
        digit_0035FBA8(&two, &one, &d2, f * D_006539D4__0035FBA8);
        func_004583F4__0035FBA8(&t, &two, D_00651EF0__0035FBA8);
        func_00457E14__0035FBA8(slot, &t);
        drop_0035FBA8(&t); drop_0035FBA8(&two); drop_0035FBA8(&d2); drop_0035FBA8(&one); drop_0035FBA8(&d1); drop_0035FBA8(&whole); drop_0035FBA8(&number);
        break;
    }
    case 10: {
        Text_0035FBA8 t, four, three, two, one, whole, number, d1, d2, d3, last;
        f = *(f32 *)P_0035FBA8(goal, 0xC);
        unit = words_0035FBA8(0x5C);
        if (metric)
            f = f * D_006539C8__0035FBA8;
        func_00457D84__0035FBA8(&number, (s32)f);
        func_004583F4__0035FBA8(&whole, &number, point);
        digit_0035FBA8(&one, &whole, &d1, f * D_006539D0__0035FBA8);
        digit_0035FBA8(&two, &one, &d2, f * D_006539D4__0035FBA8);
        digit_0035FBA8(&three, &two, &d3, f * D_006539D8__0035FBA8);
        func_004583F4__0035FBA8(&four, &three, D_00651CE0__0035FBA8);
        func_00457AB0__0035FBA8(&last, unit, -1);
        func_00458338__0035FBA8(&t, &four, &last);
        func_00457E14__0035FBA8(slot, &t);
        drop_0035FBA8(&t); drop_0035FBA8(&last); drop_0035FBA8(&four); drop_0035FBA8(&three); drop_0035FBA8(&d3); drop_0035FBA8(&two); drop_0035FBA8(&d2);
        drop_0035FBA8(&one); drop_0035FBA8(&d1); drop_0035FBA8(&whole); drop_0035FBA8(&number);
        break;
    }
    case 11: {
        Text_0035FBA8 t, two, one, whole, number, d1, d2, d3;
        f = *(f32 *)P_0035FBA8(goal, 0xC);
        func_00457D84__0035FBA8(&number, n);
        func_004583F4__0035FBA8(&whole, &number, point);
        digit_0035FBA8(&one, &whole, &d1, f * D_006539D0__0035FBA8);
        digit_0035FBA8(&two, &one, &d2, f * D_006539D4__0035FBA8);
        digit_0035FBA8(&t, &two, &d3, f * D_006539D8__0035FBA8);
        func_00457E14__0035FBA8(slot, &t);
        drop_0035FBA8(&t); drop_0035FBA8(&d3); drop_0035FBA8(&two); drop_0035FBA8(&d2); drop_0035FBA8(&one); drop_0035FBA8(&d1); drop_0035FBA8(&whole); drop_0035FBA8(&number);
        break;
    }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035FBA8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0035F488", D_00653A10);
