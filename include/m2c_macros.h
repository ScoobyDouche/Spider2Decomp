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

#define M2C_FIELD(expr, type, offset) (*(type)((s8 *)(expr) + (offset)))

#endif /* M2C_MACROS_H */
