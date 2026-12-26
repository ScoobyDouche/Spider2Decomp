#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 946/946 seeds, cover 0.92; arm 24/24 states, cover 0.31 (drafted by LLM) */
extern "C" f32 D_006316B8__001C3DE0 __asm__("D_006316B8");
extern "C" f32 D_006316BC__001C3DE0 __asm__("D_006316BC");
extern "C" s32 func_00106CC4__001C3DE0(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0A84__001C3DE0(void *) __asm__("func_001C0A84");
extern "C" void func_0030B168__001C3DE0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__001C3DE0(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C0D0__001C3DE0(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_00314594__001C3DE0(void *, f32) __asm__("func_00314594");
extern "C" void func_00314DEC__001C3DE0(void *, s32) __asm__("func_00314DEC");
extern "C" u8 *func_003244C0__001C3DE0(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__001C3DE0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001C3DE0(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_0044A650__001C3DE0(void *, void *, void *, f32) __asm__("func_0044A650");

extern "C" void func_001C3DE0(void *arg0)
{
    struct Frame {
        u8 temp[0x20];
        f32 matrix[16];
    } frame;
    u8 *self = (u8 *)arg0;
    u8 *vt;
    u8 *obj;
    u8 *other;
    u8 *node;
    u8 *data;
    u8 *entry;
    u8 *adjusted;
    u8 *dest;
    u8 *selected;
    s32 value;
    s32 i;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)obj;
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));

    if (other) {
        vt = *(u8 **)(self + 0x10);
        node = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)obj;
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));
        func_00314DEC__001C3DE0(node, *(s32 *)(*(u8 **)(other + 0x04) + 0x38));
    }

    if (*(s8 *)(self + 0x2C) == 0) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        vt = *(u8 **)obj;
        other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));

        if (other) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)obj;
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));
            node = *(u8 **)(other + 0x04);

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            entry = *(u8 **)obj + 0x298;
            adjusted = obj + *(s16 *)entry;

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)obj;
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));
            vt = *(u8 **)other;
            value = ((s32 (*)(void *))*(u32 *)(vt + 0x294))(other + *(s16 *)(vt + 0x290));
            data = ((u8 *(*)(void *, s32))*(u32 *)(entry + 0x04))(adjusted, value);

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));

            if (*(s32 *)(obj + 0x04) & 4) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
                func_003B239C__001C3DE0(frame.temp);
                func_003B2608__001C3DE0(frame.temp, data + 0x20, 0x2C);
                selected = func_003244C0__001C3DE0(obj, frame.temp, 1);
            } else {
                vt = *(u8 **)(self + 0x10);
                selected = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            }

            if (!selected) {
                vt = *(u8 **)(self + 0x10);
                selected = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            }

            func_0030C0D0__001C3DE0(node, selected);
            func_0044A650__001C3DE0(frame.matrix, data + 0x160, data + 0x16C, D_006316B8__001C3DE0);

            dest = *(u8 **)(node + 0x0C);
            for (i = 0; i < 16; i++) {
                *(f32 *)(dest + i * 4) = frame.matrix[i];
            }

            func_0030B168__001C3DE0(node, 0);
            func_0030B1E4__001C3DE0(node);

            vt = *(u8 **)node;
            ((void (*)(void *))*(u32 *)(vt + 0x5C))(node + *(s16 *)(vt + 0x58));

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            func_00106CC4__001C3DE0(obj, data + 0x80, 0xC, 0x205, 0, 0, 0, 0, 1);

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)obj;
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));

            if (func_00106CC4__001C3DE0(other, data + 0x100, 0xC, 0x205, 0, 0, 0, 0, 1)) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                vt = *(u8 **)obj;
                other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));
                func_00314594__001C3DE0(*(u8 **)(other + 0x04), D_006316BC__001C3DE0);
            }

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)obj;
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x284))(obj + *(s16 *)(vt + 0x280));
            *(s32 *)(other + 0x1C) &= ~0x2000;
        }
    } else {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(obj + *(s16 *)(vt + 0x470), 0xD);
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

    if (*(s8 *)(self + 0x2D)) {
        *(s32 *)(obj + 0x18) |= 0x200;
    } else {
        *(s32 *)(obj + 0x18) &= ~0x200;
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

    if (*(s8 *)(self + 0x2E)) {
        *(s32 *)(obj + 0x18) |= 0x02000000;
    } else {
        *(s32 *)(obj + 0x18) &= ~0x02000000;
    }

    func_001C0A84__001C3DE0(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C3DE0", func_001C3DE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_001C0AB0__001C42C0(void *) __asm__("func_001C0AB0");
extern "C" f32 *func_00159BD0__001C42C0(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159C7C__001C42C0(void *) __asm__("func_00159C7C");
extern "C" f32 *func_00159CD4__001C42C0(void *) __asm__("func_00159CD4");
extern "C" s32 func_00106CC4__001C42C0(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0030CE74__001C42C0(void *, void *) __asm__("func_0030CE74");
extern "C" void func_00314594__001C42C0(void *, f32) __asm__("func_00314594");
extern "C" void func_00448F88__001C42C0(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_003FC2C8__001C42C0(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" void func_0030C9E8__001C42C0(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00319CA8__001C42C0(void *, s32) __asm__("func_00319CA8");
extern "C" void func_00314A98__001C42C0(void *, s32) __asm__("func_00314A98");
extern "C" void func_003FC198__001C42C0(void *) __asm__("func_003FC198");
extern "C" f32 D_00681F50__001C42C0[] __asm__("D_00681F50");
extern "C" f32 D_00681F60__001C42C0[] __asm__("D_00681F60");
extern "C" f32 D_006316C0__001C42C0 __asm__("D_006316C0");
extern "C" f32 D_006316C4__001C42C0 __asm__("D_006316C4");

static inline u8 *get_001C42C0(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline u8 *part_001C42C0(u8 *self, s32 slot) {
    return get_001C42C0(self, *(u8 **)(self + 0x10), slot);
}
static inline u8 *body_001C42C0(u8 *self) {
    u8 *o = part_001C42C0(self, 0x60);
    return get_001C42C0(o, *(u8 **)o, 0x280);
}
static inline void set_001C42C0(f32 *to, f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
extern "C" void func_001C42C0(u8 *self) {
    struct {
        f32 ray[28];
        f32 m[16];
        f32 a[4];
        f32 b[4];
    } f;
    f32 *home = (f32 *)(self + 0x30);
    f32 *v;
    f32 *w;
    f32 *u;
    f32 reach, t;
    u8 *o;
    u8 *q;
    u8 *entry;
    u8 *info;
    u8 *node;

    func_001C0AB0__001C42C0(self);
    set_001C42C0(home, func_00159BD0__001C42C0(self));
    set_001C42C0(f.ray, D_00681F60__001C42C0);
    set_001C42C0(f.ray + 3, D_00681F60__001C42C0);
    set_001C42C0(f.ray + 6, D_00681F60__001C42C0);
    set_001C42C0(f.ray + 9, D_00681F50__001C42C0);
    set_001C42C0(f.ray + 12, D_00681F60__001C42C0);
    set_001C42C0(f.ray + 15, D_00681F50__001C42C0);
    ((s32 *)f.ray)[18] = 0;
    ((s32 *)f.ray)[19] = 0;
    ((s32 *)f.ray)[20] = 0;
    ((s32 *)f.ray)[22] = 0;
    ((s32 *)f.ray)[23] = 0;
    ((s32 *)f.ray)[24] = 0;

    o = part_001C42C0(self, 0x60);
    entry = *(u8 **)o + 0x298;
    o += *(s16 *)entry;
    q = body_001C42C0(self);
    q = get_001C42C0(q, *(u8 **)q, 0x290);
    info = ((u8 *(*)(void *, void *))*(u32 *)(entry + 4))(o, q);
    func_00106CC4__001C42C0(part_001C42C0(self, 0x60), info + 0xA0, 0xD, 0x201, 0, 0, 0, 0, 1);
    node = *(u8 **)(body_001C42C0(self) + 4);
    func_0030CE74__001C42C0(node, 0);
    if (func_00106CC4__001C42C0(body_001C42C0(self), info + 0x120, 0xD, 0x201, 0, 0, 0, 0, 1) != 0)
        func_00314594__001C42C0(*(void **)(body_001C42C0(self) + 4), 0.0f);

    reach = D_006316C0__001C42C0;
    v = func_00159CD4__001C42C0(self);
    f.a[0] = -v[0];
    f.a[1] = -v[1];
    f.a[2] = -v[2];
    u = func_00159C7C__001C42C0(self);
    w = func_00159BD0__001C42C0(self);
    v = func_00159CD4__001C42C0(self);
    t = *(f32 *)(info + 0x178);
    f.b[0] = w[0] + t * v[0];
    f.b[1] = w[1] + t * v[1];
    f.b[2] = w[2] + t * v[2];
    func_00448F88__001C42C0(f.m, f.a, u, f.b);
    w = func_00159BD0__001C42C0(self);
    v = func_00159CD4__001C42C0(self);
    f.ray[0] = w[0] - v[0];
    f.ray[1] = w[1] - v[1];
    f.ray[2] = w[2] - v[2];
    v = func_00159CD4__001C42C0(self);
    f.ray[3] = f.m[12] + v[0] * reach;
    f.ray[4] = f.m[13] + v[1] * reach;
    f.ray[5] = f.m[14] + v[2] * reach;
    if (func_003FC2C8__001C42C0(f.ray, 0x4003, 0, 0) != 0) {
        f32 x = f.ray[0] - f.ray[6];
        f32 y = f.ray[1] - f.ray[7];
        f32 z = f.ray[2] - f.ray[8];
        f32 k = EE_RSQRT(D_006316C4__001C42C0, x * x + y * y + z * z) * reach;
        f.ray[3] = f.ray[6] + x * k;
        f.ray[4] = f.ray[7] + y * k;
        f.ray[5] = f.ray[8] + z * k;
        f.ray[4] = func_00159BD0__001C42C0(self)[1];
        v = func_00159CD4__001C42C0(self);
        t = *(f32 *)(info + 0x178) + reach;
        f.b[0] = f.ray[3] - t * v[0];
        f.b[1] = f.ray[4] - t * v[1];
        f.b[2] = f.ray[5] - t * v[2];
        set_001C42C0(home, f.b);
        set_001C42C0(f.m + 12, f.ray + 3);
    }
    func_0030C9E8__001C42C0(node, f.m);
    q = *(u8 **)(body_001C42C0(self) + 4);
    entry = *(u8 **)q;
    ((void (*)(void *, s32))*(u32 *)(entry + 0x2AC))(q + *(s16 *)(entry + 0x2A8), 0x1C);
    q = body_001C42C0(self);
    *(s32 *)(q + 0x1C) |= 0x2000;
    func_00319CA8__001C42C0(*(void **)(body_001C42C0(self) + 4), 1);
    q = *(u8 **)(body_001C42C0(self) + 4);
    get_001C42C0(q, *(u8 **)q, 0x520);
    *(s8 *)(self + 0x2C) = 0;
    o = part_001C42C0(self, 0x60);
    *(s8 *)(self + 0x2D) = (*(s32 *)(o + 0x18) & 0x200) != 0;
    o = part_001C42C0(self, 0x60);
    *(s32 *)(o + 0x18) &= -0x201;
    o = part_001C42C0(self, 0x60);
    *(s8 *)(self + 0x2E) = (*(s32 *)(o + 0x18) & 0x2000000) != 0;
    o = part_001C42C0(self, 0x60);
    *(s32 *)(o + 0x18) &= 0xFDFFFFFF;
    o = part_001C42C0(self, 0x68);
    q = body_001C42C0(self);
    func_00314A98__001C42C0(o, *(s32 *)(*(u8 **)(q + 4) + 0x38));
    func_003FC198__001C42C0(f.ray);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C3DE0", func_001C42C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.91; ARM 24/24 states, cover 0.60 */
/* ghidra */
struct code_001C4A28 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_006316C8__001C4A28 __asm__("D_006316C8");
extern "C" float D_006316CC__001C4A28 __asm__("D_006316CC");
extern "C" float D_006316D0__001C4A28 __asm__("D_006316D0");
extern "C" void func_001596C4__001C4A28(s32, float) __asm__("func_001596C4");
extern "C" s32 func_00159BD0__001C4A28(void *) __asm__("func_00159BD0");
extern "C" void func_002FCA18__001C4A28(void *, s32) __asm__("func_002FCA18");
extern "C" s32 func_00302E54__001C4A28(void *) __asm__("func_00302E54");
extern "C" void func_0030CCD8__001C4A28(s32, float *) __asm__("func_0030CCD8");
extern "C" void func_00314DEC__001C4A28(int, int) __asm__("func_00314DEC");

struct func_001C4A28_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_001C4A28_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_001C4A28_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_001C4A28_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_001C4A28_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_001C4A28_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual s32 f(); };
struct func_001C4A28_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual s32 f(); };
struct func_001C4A28_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual s32 f(); };
struct func_001C4A28_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual s32 f(); };
struct func_001C4A28_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void f(s32); };
struct func_001C4A28_GV11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual s32 f(); };
struct func_001C4A28_GV12 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
struct func_001C4A28_GV13 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual s32 f(); };
struct func_001C4A28_GV14 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void f(s32, s32); };
extern "C" s32 func_001C4A28(float param_1,s32 param_2) {
  int iVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  s32 uVar5;
  s32 lVar6;
  s32 lVar7;
  s32 uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  float &fStack_40 = *(float *)(_frame + 0x10);
  float &fStack_3c = *(float *)(_frame + 0x14);
  float &fStack_38 = *(float *)(_frame + 0x18);
  
  func_001596C4__001C4A28(param_2,param_1);
  iVar1 = func_00159BD0__001C4A28(param_2);
  iVar9 = (int)param_2;
  *(u32 *)(iVar9 + 0x34) = *(u32 *)(iVar1 + 4);
  pfVar2 = (float *)func_00159BD0__001C4A28(param_2);
  fVar14 = *(float *)(iVar9 + 0x38) - pfVar2[2];
  fVar11 = *(float *)(iVar9 + 0x34) - pfVar2[1];
  fVar12 = *(float *)(iVar9 + 0x30) - *pfVar2;
  fVar13 = sqrtf(fVar12 * fVar12 + fVar11 * fVar11 + fVar14 * fVar14);
  if (D_006316C8__001C4A28 < fVar13) {
    fVar10 = D_006316CC__001C4A28 / fVar13;
    fStack_4c = param_1 * D_006316D0__001C4A28;
    if (fVar13 < fStack_4c) {
      fStack_4c = fVar13;
    }
    fStack_50 = fStack_4c * (fVar12 * fVar10);
    fStack_48 = fStack_4c * (fVar14 * fVar10);
    fStack_4c = fStack_4c * (fVar11 * fVar10);
    uVar8 = (**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 0x6c))
                      (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x68));
    pfVar2 = (float *)func_00159BD0__001C4A28(param_2);
    fStack_40 = *pfVar2 + fStack_50;
    fStack_3c = pfVar2[1] + fStack_4c;
    fStack_38 = pfVar2[2] + fStack_48;
    func_0030CCD8__001C4A28(uVar8,&fStack_40);
    piVar3 = (int *)(**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 0x6c))
                              (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x68));
    (**(code_001C4A28 **)(*piVar3 + 0x51c))
              (param_1,(int)piVar3 + (int)*(short *)(*piVar3 + 0x518),&fStack_50);
    piVar3 = (int *)(**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 0x6c))
                              (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x68));
    lVar6 = ((func_001C4A28_GV1 *)(piVar3))->f();
    iVar1 = *(int *)(iVar9 + 0x10);
    if (lVar6 == 0) goto LAB_001c4c84;
    piVar3 = (int *)(**(code_001C4A28 **)(iVar1 + 0x6c))(iVar9 + *(short *)(iVar1 + 0x68));
    iVar4 = ((func_001C4A28_GV2 *)(piVar3))->f();
    iVar1 = *(int *)(iVar9 + 0x10);
    if ((*(u32 *)(iVar4 + 0xc) & 0x1000) == 0) goto LAB_001c4c84;
    piVar3 = (int *)(**(code_001C4A28 **)(iVar1 + 0x6c))(iVar9 + *(short *)(iVar1 + 0x68));
    uVar8 = ((func_001C4A28_GV3 *)(piVar3))->f();
    piVar3 = (int *)(**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 0x6c))
                              (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x68));
    uVar5 = ((func_001C4A28_GV4 *)(piVar3))->f();
    uVar5 = func_00302E54__001C4A28(uVar5);
    func_002FCA18__001C4A28(uVar8,uVar5);
  }
  iVar1 = *(int *)(iVar9 + 0x10);
LAB_001c4c84:
  piVar3 = (int *)(**(code_001C4A28 **)(iVar1 + 0x6c))(iVar9 + *(short *)(iVar1 + 0x68));
  lVar6 = ((func_001C4A28_GV5 *)(piVar3))->f(0xd);
  piVar3 = (int *)(**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 100))
                            (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x60));
  lVar7 = ((func_001C4A28_GV6 *)(piVar3))->f();
  if (lVar7 != 0) {
    piVar3 = (int *)(**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 100))
                              (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x60));
    iVar1 = ((func_001C4A28_GV7 *)(piVar3))->f();
    *(u32 *)(iVar1 + 0x1c) = *(u32 *)(iVar1 + 0x1c) | 0x2000;
    if (lVar6 != 0) {
      piVar3 = (int *)(**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 100))
                                (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x60));
      iVar1 = ((func_001C4A28_GV8 *)(piVar3))->f();
      *(u32 *)(iVar1 + 0x1c) = *(u32 *)(iVar1 + 0x1c) & 0xffffdfff;
      piVar3 = (int *)(**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 100))
                                (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x60));
      iVar4 = ((func_001C4A28_GV9 *)(piVar3))->f();
      iVar1 = **(int **)(iVar4 + 4);
      ((func_001C4A28_GV10 *)(*(int **)(iVar4 + 4)))->f(0xd);
      piVar3 = (int *)(**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 100))
                                (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x60));
      iVar4 = ((func_001C4A28_GV11 *)(piVar3))->f();
      iVar1 = **(int **)(iVar4 + 4);
      ((func_001C4A28_GV12 *)(*(int **)(iVar4 + 4)))->f(0x1d);
      uVar8 = (**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 0x6c))
                        (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x68));
      piVar3 = (int *)(**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 100))
                                (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x60));
      iVar1 = ((func_001C4A28_GV13 *)(piVar3))->f();
      func_00314DEC__001C4A28(uVar8,*(u32 *)(*(int *)(iVar1 + 4) + 0x38));
      piVar3 = (int *)(**(code_001C4A28 **)(*(int *)(iVar9 + 0x10) + 100))
                                (iVar9 + *(short *)(*(int *)(iVar9 + 0x10) + 0x60));
      ((func_001C4A28_GV14 *)(piVar3))->f(1, 0);
      *(u8 *)(iVar9 + 0x2c) = 1;
    }
  }
  return lVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C3DE0", func_001C4A28);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C09C8__001C4E80(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00634270__001C4E80 __asm__("D_00634270");
extern "C" M2C_UNK D_00681F50__001C4E80 __asm__("D_00681F50");

extern "C" void *func_001C4E80(void *arg0, s32 arg1) {
    void *temp_5;

    func_001C09C8__001C4E80(arg0, arg1);
    M2C_SFIELD(arg0, s8 *, 0x40) = 0;
    M2C_SFIELD(arg0, s32 *, 0x48) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_00634270__001C4E80;
    temp_5 = arg0 + 0x2C;
    M2C_SFIELD(arg0, f32 *, 0x2C) = (f32) M2C_SFIELD(&D_00681F50__001C4E80, f32 *, 0);
    M2C_SFIELD(temp_5, f32 *, 4) = (f32) M2C_SFIELD(&D_00681F50__001C4E80, f32 *, 4);
    M2C_SFIELD(temp_5, f32 *, 8) = (f32) M2C_SFIELD(&D_00681F50__001C4E80, f32 *, 8);
    M2C_SFIELD(arg0, f32 *, 0x44) = 1.0f;
    M2C_SFIELD(arg0, f32 *, 0x38) = 1.0f;
    M2C_SFIELD(arg0, s32 *, 0x3C) = 0;
    M2C_SFIELD(arg0, s8 *, 0x40) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C3DE0", func_001C4E80);
#endif
