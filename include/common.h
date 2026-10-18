#ifndef COMMON_H
#define COMMON_H

#include "include_asm.h"

#if !defined(M2CTX) && !defined(PERMUTER) && !defined(SM2_PORT)
/* Jump-table targets must be global: the tables still live in the shared
 * .rodata blob, not next to their function. (splat regenerates labels.inc,
 * so the override lives here.) */
__asm__(
    ".purgem jlabel\n"
    ".macro jlabel label, visibility=global\n"
    "    .\\visibility \\label\n"
    "    \\label:\n"
    ".endm\n"
);
#endif

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
#ifdef SM2_PORT
/* The EE's long is 64-bit; a 32-bit port's isn't. */
typedef signed long long s64;
typedef unsigned long long u64;
#else
typedef signed long s64;
typedef unsigned long u64;
#endif
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL 0
#endif

#endif /* COMMON_H */
