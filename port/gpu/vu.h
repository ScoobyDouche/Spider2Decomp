#ifndef VU_H
#define VU_H
#include <stdint.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef int32_t s32;
typedef uint64_t u64;

typedef union { float f[4]; u32 u[4]; s32 s[4]; } Vec;

/* One vector unit in micro mode. VU0: 4 KB code and data, shares its
 * registers with the EE's COP2 (macro mode); VU1: 16 KB each, XGKICKs to
 * the GIF. MEM/MICRO point at the unit's memories. */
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
    /* Cycle times are 32-bit (cheap on the Vita's ARM) and compared by difference: what is
     * pending is never more than a few dozen cycles ahead, so wrapping is harmless. */
    u32 cycle;
    struct { u32 at, mac, status, clip; } fl[8];   /* pending flag updates */
    int nfl;
    int pend;                   /* something pending: 1 flags, 2 Q, 4 P */
    u32 q_at, p_at;             /* cycles when the pending Q / P land */
    u32 q_next, p_next;
    u32 mac_l, stat_l, clip_l;  /* flags after every issued instruction */
    u32 vf_ready[32][4];        /* cycle each field's pending write lands */
    u32 vf_last[32];            /* the latest of them */
    u8 *mem, *micro;
    u32 qmask, imask;           /* data qwords - 1, instructions - 1 */
    int id;
} VU;

extern VU vu0, vu1;

/* Run from instruction PC until the E bit; VU1's XGKICKs go to gif_path1(). */
void vu_run(VU *u, u32 pc);
/* The interpreter, from PC with a branch to BRANCH pending (-1: none) and,
 * if ENDING, one more instruction to go; then vu_finish. */
void vu_interp(VU *u, u32 pc, int branch, int ending);
void vu_finish(VU *u);
#define vu1_run(pc) vu_run(&vu1, (pc))

#endif
