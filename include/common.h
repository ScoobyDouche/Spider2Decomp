#ifndef COMMON_H
#define COMMON_H

#include "include_asm.h"

#if !defined(M2CTX) && !defined(PERMUTER)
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
typedef signed long s64;
typedef unsigned long u64;
typedef float f32;
typedef double f64;

#endif /* COMMON_H */
