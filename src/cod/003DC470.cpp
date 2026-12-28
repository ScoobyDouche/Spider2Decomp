#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
static inline s32 neg_003DC470(f32 x) { union { f32 f; u32 u; } v; v.f = x; return v.u >> 31; }
static inline f32 hi_003DC470(f32 a, f32 b) { return b > a ? b : a; }
extern "C" f32 D_00661200__003DC470[] __asm__("D_00661200");
extern "C" f32 D_00661210__003DC470[] __asm__("D_00661210");
struct Box_003DC470 { f32 ext[4], m[3][4]; };
static inline s32 box_003DC470(u8 *e, Box_003DC470 *b) {
    s32 i, j;
    switch (*e & 0x7F) {
    case 7: case 8:
        for (j = 0; j < 3; j++) for (i = 0; i < 3; i++) b->m[j][i] = *(f32 *)(e + 0x18 + j * 4 + i * 12);
        for (i = 0; i < 3; i++) b->ext[i] = *(f32 *)(e + 0x3C + i * 4);
        return 1;
    case 6:
        for (j = 0; j < 3; j++) for (i = 0; i < 3; i++) b->m[j][i] = (f32)*(s16 *)(e + 0x16 + j * 2 + i * 6) * D_00661210__003DC470[i];
        for (i = 0; i < 3; i++) b->ext[i] = (f32)*(u16 *)(e + 0x28 + i * 2) * D_00661200__003DC470[i];
        return 1;
    case 5:
        for (i = 0; i < 3; i++) b->ext[i] = *(f32 *)(e + 0x18 + i * 4);
        return 0;
    case 4:
        for (i = 0; i < 3; i++) b->ext[i] = (f32)*(u16 *)(e + 0x16 + i * 2) * D_00661200__003DC470[i];
        return 0;
    }
    return 0;
}
static inline void turn_003DC470(Box_003DC470 *b, f32 *v) {
    f32 x = v[0], y = v[1], z = v[2];
    s32 i;
    for (i = 0; i < 3; i++) v[i] = b->m[0][i] * x + b->m[1][i] * y + b->m[2][i] * z;
}
extern "C" f32 D_00666680__003DC470[] __asm__("D_00666680");
extern "C" s32 func_003DC470(u8 *e, f32 *a, f32 *c) {
    Box_003DC470 b;
    f32 d[3], g[3], s[3], x[3], v[3], w[3], in[3];
    f32 *eps = D_00666680__003DC470, *n = b.ext;
    s32 i, out = 0, rot;
    if (*(u16 *)(e + 0x14) & 1) return 0;
    rot = box_003DC470(e, &b);
    for (i = 0; i < 3; i++) { f32 o = *(f32 *)(e + 4 + i * 4); d[i] = o - a[i]; g[i] = c[i] - o; }
    if (rot) { turn_003DC470(&b, g); turn_003DC470(&b, d); }
    for (i = 0; i < 3; i++) {
        in[i] = n[i] - fabsf(d[i]);
        out |= neg_003DC470(hi_003DC470(hi_003DC470(in[i], n[i] - fabsf(g[i])), d[i] * g[i]) - eps[i]);
    }
    if (out) return 0;
    for (i = 0; i < 3; i++) { s[i] = g[i] + d[i]; v[i] = eps[i] - n[i]; }
    x[0] = d[1] * s[2] - s[1] * d[2];
    x[1] = d[2] * s[0] - s[2] * d[0];
    x[2] = d[0] * s[1] - s[0] * d[1];
    for (i = 0; i < 3; i++) { s[i] = fabsf(s[i]); x[i] = fabsf(x[i]); }
    w[0] = n[1] * s[2] - x[0] - s[1] * v[2];
    w[1] = n[2] * s[0] - x[1] - s[2] * v[0];
    w[2] = n[0] * s[1] - x[2] - s[0] * v[1];
    for (i = 0; i < 3; i++) out |= neg_003DC470(w[i] - eps[i]);
    if (out) return 0;
    for (i = 0; i < 3; i++) out |= neg_003DC470(in[i] - eps[i]);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DC470", func_003DC470);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 D_00666680__003DC914[] __asm__("D_00666680");
static inline s32 neg_003DC914(f32 x) { union { f32 f; u32 u; } v; v.f = x; return v.u >> 31; }
static inline f32 hi_003DC914(f32 a, f32 b) { return b > a ? b : a; }
extern "C" s32 func_003DC914(f32 *a, f32 *b, f32 *c, f32 *m) {
    f32 d[3], e[3], p[3], q[3], n[3], s[3], x[3], v[3], w[3], eps[3];
    s32 i, out = 0;
    for (i = 0; i < 3; i++) { eps[i] = D_00666680__003DC914[i]; d[i] = b[i] - c[i]; e[i] = c[i] - a[i]; }
    for (i = 0; i < 3; i++) {
        f32 c0 = 0.0f + m[i * 3], c1 = 0.0f + m[i * 3 + 1], c2 = 0.0f + m[i * 3 + 2];
        p[i] = c0 * d[0] + c1 * d[1] + c2 * d[2];
        q[i] = c0 * e[0] + c1 * e[1] + c2 * e[2];
        n[i] = c0 * c0 + c1 * c1 + c2 * c2;
        f32 t = hi_003DC914(n[i] - fabsf(q[i]), n[i] - fabsf(p[i]));
        out |= neg_003DC914(hi_003DC914(t, q[i] * p[i]) - eps[i]);
    }
    if (out) return 0;
    for (i = 0; i < 3; i++) { s[i] = p[i] + q[i]; v[i] = eps[i] - n[i]; }
    x[0] = q[1] * s[2] - s[1] * q[2];
    x[1] = q[2] * s[0] - s[2] * q[0];
    x[2] = q[0] * s[1] - s[0] * q[1];
    for (i = 0; i < 3; i++) { s[i] = fabsf(s[i]); x[i] = fabsf(x[i]); }
    w[0] = n[1] * s[2] - x[0] - s[1] * v[2];
    w[1] = n[2] * s[0] - x[1] - s[2] * v[0];
    w[2] = n[0] * s[1] - x[2] - s[0] * v[1];
    for (i = 0; i < 3; i++) out |= neg_003DC914(w[i] - eps[i]);
    return !out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DC470", func_003DC914);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003DCAB0 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_006864E0__003DCAB0 __asm__("D_006864E0");
extern "C" float D_006864E8__003DCAB0 __asm__("D_006864E8");
extern "C" float D_006864E4__003DCAB0 __asm__("D_006864E4");
extern "C" s32 func_003DBA28__003DCAB0(s32, s32, s32, s32, s32, s32, s32) __asm__("func_003DBA28");

extern "C" void func_003DCAB0(float param_1,s32 param_2,float *param_3,s32 param_4, s32 param_5) {
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  float &fStack_28 = *(float *)(_frame + 0x8);
  float &fStack_20 = *(float *)(_frame + 0x10);
  float &fStack_1c = *(float *)(_frame + 0x14);
  float &fStack_18 = *(float *)(_frame + 0x18);
  
  fStack_20 = param_1 * D_006864E0__003DCAB0;
  fStack_18 = param_1 * D_006864E8__003DCAB0;
  fStack_30 = *param_3 - fStack_20;
  fStack_1c = param_1 * D_006864E4__003DCAB0;
  fStack_28 = param_3[2] - fStack_18;
  fStack_2c = param_3[1] - fStack_1c;
  func_003DBA28__003DCAB0(param_2,param_3,&fStack_30,param_4,param_5,0,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DC470", func_003DCAB0);
#endif
