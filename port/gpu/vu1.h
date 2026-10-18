#ifndef VU1_H
#define VU1_H
#include <stdint.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef int32_t s32;
typedef uint64_t u64;

typedef union { float f[4]; u32 u[4]; s32 s[4]; } Vec;

typedef struct {
    Vec vf[32];
    u16 vi[16];
    Vec acc;
    u32 i;                      /* I register (LOI) */
    u32 q, p;                   /* Q and P as visible now */
    u32 mac, status, clip;      /* flags as visible now (4-cycle latency below) */
    u32 r;                      /* random */
    u32 top, itop;              /* from VIF1 double buffering */
    u32 pc;                     /* next instruction (index), for MSCNT */
    u64 cycle;
    struct { u64 at; u32 mac, status, clip; int what; } fl[8];   /* pending flag updates */
    int nfl;
    u64 q_at, p_at;             /* cycles when the pending Q / P land */
    u32 q_next, p_next;
    u32 status_next_sticky;
    _Alignas(16) u8 mem[0x4000];
    _Alignas(16) u8 micro[0x4000];
} VU1;

extern VU1 vu1;

/* Run from instruction PC until the E bit; XGKICKs go to gif_path1(). */
void vu1_run(u32 pc);

#endif
