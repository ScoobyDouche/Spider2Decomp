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
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));

extern "C" float sqrtf(float);

/* EE FPU max.s / min.s */
#define M2C_MAXF(a, b) ((a) > (b) ? (a) : (b))
#define M2C_MINF(a, b) ((a) < (b) ? (a) : (b))

/* COP0 register read (inline asm in the game; $9 is the Count timer) */
#define M2C_MFC0(n) ({ u32 _v; __asm__ volatile("mfc0\t%0,$" #n : "=r"(_v)); _v; })

/* ldl/ldr + sdl/sdr: an 8-byte struct copy at alignment below 8 */
typedef struct { int w[2]; } M2C_U64;
#define M2C_ULD(lvalue) (*(M2C_U64 *)&(lvalue))
#define M2C_UFIELD(expr, offset) (*(M2C_U64 *)((s8 *)(expr) + (offset)))
template <int N> struct M2C_UBYTES { int w[N / 4]; };
#define M2C_UCOPY(dst, doff, src, soff, n) \
    (*(M2C_UBYTES<n> *)((s8 *)(dst) + (doff)) = *(M2C_UBYTES<n> *)((s8 *)(src) + (soff)))

#define M2C_FIELD(expr, type, offset) (*(type)((s8 *)(expr) + (offset)))

#endif /* M2C_MACROS_H */
