#ifndef M2C_MACROS_H
#define M2C_MACROS_H

/* What m2c's --valid-syntax output needs to compile. Functions still written
 * in this style were decompiled automatically (tools/m2c_batch.py); replace
 * the field macros with real struct types when cleaning one up. */

#ifndef NULL
#define NULL 0
#endif

typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
extern "C" float sqrtf(float);

/* Ghidra's ABS: abs.s on a float, a compare and negate on an int */
static inline float M2C_ABS(float x) { return x < 0.0f ? -x : x; }
static inline s32 M2C_ABS(s32 x) { return x < 0 ? -x : x; }

/* EE FPU max.s / min.s */
#define M2C_MAXF(a, b) ((a) > (b) ? (a) : (b))
#define M2C_MINF(a, b) ((a) < (b) ? (a) : (b))

/* The EE FPU has no infinity or NaN: a result past the range and x / 0 are +-3.4028235e38.
 * ARM gives inf/NaN, which then spread. Plain arithmetic on the PS2 build. */
#ifdef SM2_PORT
static inline float EE_CLAMP(float x) {
    union { float f; unsigned int u; } v;
    v.f = x;
    if ((v.u & 0x7F800000) == 0x7F800000) v.u = (v.u & 0x80000000) | 0x7F7FFFFF;
    if (!(v.u & 0x7F800000)) v.u &= 0x80000000;      /* g++ folds x * 1.0f to x: a denormal stays one (func_00426244) */
    return v.f;
}
static inline float EE_DIV(float a, float b) {
    union { float f; unsigned int u; } x, y;
    x.f = a; y.f = b;
    if (!(y.u & 0x7F800000)) { x.u = ((x.u ^ y.u) & 0x80000000) | 0x7F7FFFFF; return x.f; }   /* zero or a denormal */
    return EE_CLAMP(a / b);
}
/* max.s / min.s copy their second operand when the two are equal (two denormals are): the first one here.
 * ee-gcc turns `a > b ? a : b` into max.s b, a */
static inline float EE_MAXF(float a, float b) { return b > a ? b : a; }
static inline float EE_MINF(float a, float b) { return b < a ? b : a; }
/* max.s fs, ft exactly: fs if it compares greater (a denormal as 0), else ft, bits copied (func_0051A648) */
static inline float EE_MAXS(float s, float t) {
    union { float f; unsigned int u; } x, y;
    x.f = s; y.f = t;
    if (!(x.u & 0x7F800000)) x.u &= 0x80000000;
    if (!(y.u & 0x7F800000)) y.u &= 0x80000000;
    return x.f > y.f ? s : t;
}
static inline float EE_MINS(float s, float t) {
    union { float f; unsigned int u; } x, y;
    x.f = s; y.f = t;
    if (!(x.u & 0x7F800000)) x.u &= 0x80000000;
    if (!(y.u & 0x7F800000)) y.u &= 0x80000000;
    return x.f < y.f ? s : t;
}
#define EE_SQRT(x) __builtin_sqrtf(__builtin_fabsf(x))                  /* sqrt.s takes the absolute value */
/* rsqrt.s, what gcc 2.9 makes of a / sqrtf(b): b zero gives the maximum with b's sign, whatever a's is */
static inline float EE_RSQRT(float a, float b) {
    union { float f; unsigned int u; } y;
    y.f = b;
    if (!(y.u & 0x7F800000)) { y.u = (y.u & 0x80000000) | 0x7F7FFFFF; return y.f; }
    return EE_CLAMP(a / __builtin_sqrtf(__builtin_fabsf(b)));
}
#else
#define EE_CLAMP(x) (x)
#define EE_DIV(a, b) ((a) / (b))
static inline float EE_MAXF(float a, float b) { return a > b ? a : b; }
static inline float EE_MINF(float a, float b) { return a < b ? a : b; }
/* max.s fs, ft as written: gcc takes max as commutative and may swap them, which picks the other operand
 * when the two compare equal (two denormals) */
static inline float EE_MAXS(float s, float t) { float d; __asm__("max.s %0, %1, %2" : "=f"(d) : "f"(s), "f"(t)); return d; }
static inline float EE_MINS(float s, float t) { float d; __asm__("min.s %0, %1, %2" : "=f"(d) : "f"(s), "f"(t)); return d; }
#define EE_SQRT(x) sqrtf(x)
#define EE_RSQRT(a, b) ((a) / sqrtf(b))
#endif

/* lwl/lwr (swl/swr as an lvalue): a 4-byte access at alignment below 4 */
struct M2C_UW { int w; } __attribute__((packed));
#define M2C_UNALIGNED32(x) (((M2C_UW *)&(x))->w)

/* ldl/ldr + sdl/sdr: an 8-byte struct copy at alignment below 8 */
#ifdef SM2_PORT
#define M2C_PACKED __attribute__((packed))      /* ARM: ldm/ldrd need the alignment the type claims (func_003EAD40) */
#else
#define M2C_PACKED
#endif
typedef struct { int w[2]; } M2C_PACKED M2C_U64;
#define M2C_ULD(lvalue) (*(M2C_U64 *)&(lvalue))
#define M2C_UFIELD(expr, offset) (*(M2C_U64 *)((s8 *)(expr) + (offset)))
template <int N> struct M2C_UBYTES { int w[N / 4]; } M2C_PACKED;
#define M2C_UCOPY(dst, doff, src, soff, n) \
    (*(M2C_UBYTES<n> *)((s8 *)(dst) + (doff)) = *(M2C_UBYTES<n> *)((s8 *)(src) + (soff)))

#ifdef SM2_PORT
/* A port's stand-ins for the EE-only pieces above: a 128-bit value with the
 * MMI lane operations written out, sync as a compiler barrier, and the COP0
 * Count timer from the host (sm2_port_cycles). */
struct u128 {
    u32 w[4];
    u128() {}
    template <typename T> u128(T v) { u64 x = (u64)(s64)v; w[0] = (u32)x; w[1] = (u32)(x >> 32); w[2] = w[3] = (s64)v < 0 ? ~0u : 0; }
    template <typename T> operator T() const { return (T)(((u64)w[1] << 32) | w[0]); }
    u16 h(int i) const { return (u16)(w[i >> 1] >> ((i & 1) * 16)); }
    void set_h(int i, u16 v) { w[i >> 1] = (w[i >> 1] & ~(0xFFFFu << ((i & 1) * 16))) | ((u32)v << ((i & 1) * 16)); }
    u8 b(int i) const { return (u8)(w[i >> 2] >> ((i & 3) * 8)); }
    void set_b(int i, u8 v) { w[i >> 2] = (w[i >> 2] & ~(0xFFu << ((i & 3) * 8))) | ((u32)v << ((i & 3) * 8)); }
};
typedef u128 s128;
/* ee-gcc treats fabsf as a builtin without a declaration; g++ needs one. */
#ifndef fabsf
#define fabsf __builtin_fabsf
#endif
static inline u128 m2c_w4(u32 a, u32 b, u32 c, u32 d) { u128 r; r.w[0] = a; r.w[1] = b; r.w[2] = c; r.w[3] = d; return r; }
static inline u128 M2C_PEXTLW(u128 s, u128 t) { return m2c_w4(t.w[0], s.w[0], t.w[1], s.w[1]); }
static inline u128 M2C_PEXTUW(u128 s, u128 t) { return m2c_w4(t.w[2], s.w[2], t.w[3], s.w[3]); }
static inline u128 M2C_PCPYLD(u128 s, u128 t) { return m2c_w4(t.w[0], t.w[1], s.w[0], s.w[1]); }
static inline u128 M2C_PCPYUD(u128 s, u128 t) { return m2c_w4(s.w[2], s.w[3], t.w[2], t.w[3]); }
static inline u128 M2C_PXOR(u128 s, u128 t) { return m2c_w4(s.w[0] ^ t.w[0], s.w[1] ^ t.w[1], s.w[2] ^ t.w[2], s.w[3] ^ t.w[3]); }
static inline u128 M2C_PAND(u128 s, u128 t) { return m2c_w4(s.w[0] & t.w[0], s.w[1] & t.w[1], s.w[2] & t.w[2], s.w[3] & t.w[3]); }
static inline u128 M2C_POR(u128 s, u128 t) { return m2c_w4(s.w[0] | t.w[0], s.w[1] | t.w[1], s.w[2] | t.w[2], s.w[3] | t.w[3]); }
static inline u128 M2C_PNOR(u128 s, u128 t) { return m2c_w4(~(s.w[0] | t.w[0]), ~(s.w[1] | t.w[1]), ~(s.w[2] | t.w[2]), ~(s.w[3] | t.w[3])); }
static inline u128 M2C_PADDW(u128 s, u128 t) { return m2c_w4(s.w[0] + t.w[0], s.w[1] + t.w[1], s.w[2] + t.w[2], s.w[3] + t.w[3]); }
static inline u128 M2C_PSUBW(u128 s, u128 t) { return m2c_w4(s.w[0] - t.w[0], s.w[1] - t.w[1], s.w[2] - t.w[2], s.w[3] - t.w[3]); }
static inline u128 M2C_PCGTW(u128 s, u128 t) {
    u128 r; for (int i = 0; i < 4; i++) r.w[i] = (s32)s.w[i] > (s32)t.w[i] ? ~0u : 0; return r; }
static inline u128 M2C_PEXTLH(u128 s, u128 t) {
    u128 r; for (int i = 0; i < 4; i++) { r.set_h(2 * i, t.h(i)); r.set_h(2 * i + 1, s.h(i)); } return r; }
static inline u128 M2C_PEXTLB(u128 s, u128 t) {
    u128 r; for (int i = 0; i < 8; i++) { r.set_b(2 * i, t.b(i)); r.set_b(2 * i + 1, s.b(i)); } return r; }
static inline s16 m2c_sat16(s32 v) { return v > 32767 ? 32767 : v < -32768 ? -32768 : (s16)v; }
static inline u128 M2C_PADDSH(u128 s, u128 t) {
    u128 r; for (int i = 0; i < 8; i++) r.set_h(i, m2c_sat16((s16)s.h(i) + (s16)t.h(i))); return r; }
static inline u128 M2C_PSUBSH(u128 s, u128 t) {
    u128 r; for (int i = 0; i < 8; i++) r.set_h(i, m2c_sat16((s16)s.h(i) - (s16)t.h(i))); return r; }
/* pmulth's rd: the even halfword products as words (lo/hi, which get all eight, aren't modeled) */
static inline u128 M2C_PMULTH(u128 s, u128 t) {
    u128 r; for (int i = 0; i < 4; i++) r.w[i] = (u32)((s32)(s16)s.h(2 * i) * (s16)t.h(2 * i)); return r; }
static inline u128 M2C_PCPYH(u128 t) {
    u128 r; for (int i = 0; i < 4; i++) { r.set_h(i, t.h(0)); r.set_h(4 + i, t.h(4)); } return r; }
#define M2C_PSRLW(t, sa) ({ u128 _t = (t); m2c_w4(_t.w[0] >> (sa), _t.w[1] >> (sa), _t.w[2] >> (sa), _t.w[3] >> (sa)); })
#define M2C_PSLLW(t, sa) ({ u128 _t = (t); m2c_w4(_t.w[0] << (sa), _t.w[1] << (sa), _t.w[2] << (sa), _t.w[3] << (sa)); })
#define M2C_PSRAW(t, sa) ({ u128 _t = (t); m2c_w4((s32)_t.w[0] >> (sa), (s32)_t.w[1] >> (sa), (s32)_t.w[2] >> (sa), (s32)_t.w[3] >> (sa)); })
#define M2C_MMI_H(t, expr) ({ u128 _t = (t), _r; for (int _i = 0; _i < 8; _i++) { u16 h = _t.h(_i); _r.set_h(_i, expr); } _r; })
#define M2C_PSRLH(t, sa) M2C_MMI_H(t, (u16)(h >> (sa)))
#define M2C_PSLLH(t, sa) M2C_MMI_H(t, (u16)(h << (sa)))
#define M2C_PSRAH(t, sa) M2C_MMI_H(t, (u16)((s16)h >> (sa)))

#define M2C_SYNC() __asm__ volatile("" ::: "memory")
extern "C" u32 sm2_port_cycles(void);
#define M2C_MFC0(n) sm2_port_cycles()
/* VU0 inline asm (lqc2 / vcallms / cfc2) on the port's VU0 state (port/runtime.c) */
extern "C" void sm2_port_vu0_lqc2(int vf, const void *src);
extern "C" void sm2_port_vu0_callms(u32 addr);
extern "C" u32 sm2_port_vu0_cfc2(int reg);
extern "C" void sm2_port_vu0_ctc2(int reg, u32 v);
extern "C" void sm2_port_vu0_sqc2(int vf, void *dst);
extern "C" void sm2_port_vu0_op(u32 w);
#define M2C_EI() M2C_SYNC()     /* the port has no interrupts to mask */
#define M2C_DI() M2C_SYNC()
#else
/* sync (inline asm in the game) */
#define M2C_SYNC() __asm__ volatile("sync")
/* interrupts on / off (inline asm in the game) */
#define M2C_EI() __asm__ volatile("ei")
#define M2C_DI() __asm__ volatile("di")

/* COP0 register read (inline asm in the game; $9 is the Count timer) */
#define M2C_MFC0(n) ({ u32 _v; __asm__ volatile("mfc0\t%0,$" #n : "=r"(_v)); _v; })

typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));

/* EE MMI ops (inline asm in the game: quadword packing, DMA tags) */
#define M2C_MMI(op, s, t) \
    ({ u128 _r; __asm__(op "\t%0,%z1,%z2" : "=r"(_r) : "rJ"(s), "rJ"(t)); _r; })
#define M2C_PEXTLW(s, t) M2C_MMI("pextlw", s, t)
#define M2C_PEXTUW(s, t) M2C_MMI("pextuw", s, t)
#define M2C_PCPYLD(s, t) M2C_MMI("pcpyld", s, t)
#define M2C_PCPYUD(s, t) M2C_MMI("pcpyud", s, t)
#define M2C_PXOR(s, t) M2C_MMI("pxor", s, t)
#define M2C_PAND(s, t) M2C_MMI("pand", s, t)
#define M2C_POR(s, t) M2C_MMI("por", s, t)
#define M2C_PNOR(s, t) M2C_MMI("pnor", s, t)
#define M2C_PEXTLH(s, t) M2C_MMI("pextlh", s, t)
#define M2C_PEXTLB(s, t) M2C_MMI("pextlb", s, t)
#define M2C_PADDSH(s, t) M2C_MMI("paddsh", s, t)
#define M2C_PSUBSH(s, t) M2C_MMI("psubsh", s, t)
#define M2C_PCGTW(s, t) M2C_MMI("pcgtw", s, t)
#define M2C_PADDW(s, t) M2C_MMI("paddw", s, t)
#define M2C_PSUBW(s, t) M2C_MMI("psubw", s, t)
#define M2C_PMULTH(s, t) \
    ({ u128 _r; __asm__("pmulth\t%0,%1,%2" : "=r"(_r) : "r"(s), "r"(t) : "hi", "lo"); _r; })
#define M2C_PCPYH(t) ({ u128 _r; __asm__("pcpyh\t%0,%1" : "=r"(_r) : "r"(t)); _r; })
#define M2C_MMI_SH(op, t, sa) ({ u128 _r; __asm__(op "\t%0,%1,%2" : "=r"(_r) : "r"(t), "i"(sa)); _r; })
#define M2C_PSRLW(t, sa) M2C_MMI_SH("psrlw", t, sa)
#define M2C_PSLLW(t, sa) M2C_MMI_SH("psllw", t, sa)
#define M2C_PSRAW(t, sa) M2C_MMI_SH("psraw", t, sa)
#define M2C_PSRLH(t, sa) M2C_MMI_SH("psrlh", t, sa)
#define M2C_PSLLH(t, sa) M2C_MMI_SH("psllh", t, sa)
#define M2C_PSRAH(t, sa) M2C_MMI_SH("psrah", t, sa)

#endif /* SM2_PORT */

/* VU0 inline asm with one GPR result (qmfc2/cfc2), from tools/m2c_ee.py */
#define M2C_ASM_OUT(T, stmt...) ({ T _o; stmt; _o; })
#define M2C_ASM_INOUT(T, init, stmt...) ({ T _o = (init); stmt; _o; })

#define M2C_FIELD(expr, type, offset) (*(type)((s8 *)(expr) + (offset)))

/* A field as a member of a struct: gcc 2.9's alias analysis takes a store
   to a struct member through a pointer to miss a fixed scalar (a global),
   so a global load can move above it, as in the game's code; through
   M2C_FIELD's cast it can't. */
template <class P> struct M2C_D;
template <class T> struct M2C_D<T *> { typedef T t; };
template <class P, int O> struct M2C_S { char p[O]; typename M2C_D<P>::t v; };
template <class P> struct M2C_S<P, 0> { typename M2C_D<P>::t v; };
#define M2C_SFIELD(expr, type, offset) (((M2C_S<type, (offset)> *)(expr))->v)

#endif /* M2C_MACROS_H */
