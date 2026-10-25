/* VU0/VU1 in micro mode: an interpreter for the microprograms the game uploads
 * (VU1: VIF1 MPG, started by MSCAL/MSCNT; VU0: written by the EE, started by VCALLMS).
 *
 * Semantics kept from the hardware where microcode can see them:
 * - upper and lower run in parallel: the lower reads registers before the
 *   upper writes, and the upper wins when both write one register;
 * - MAC/status/clip flags become readable 4 cycles after the instruction that
 *   set them, and VF reads stall until the fields they read are ready (per
 *   field: a stall that is not on the hardware lets later flags land before an
 *   FSAND and changes a loop exit); ACC feeds MADD/MSUB without a stall;
 * - Q lands 7 (DIV, SQRT) or 13 (RSQRT) cycles after issue, P after the EFU
 *   latency; reading them earlier gives the old value;
 * - floats: no inf/NaN (clamped to +-max), denormals are zero, rounding
 *   toward zero.
 * Not modelled: integer-register branch hazards, M/D/T bits.
 *
 * The instruction semantics are in vu_impl.h; VU1 programs translated to C
 * ahead of time (vurc.c, tools/vurc.py) run instead of this interpreter
 * when the micro memory matches one of them. */
#include <fenv.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "vu_impl.h"
#include "vurc.h"

static _Alignas(16) u8 vu0_mem[0x1000], vu0_micro[0x1000], vu1_mem[0x4000], vu1_micro[0x4000];
/* VF0 is (0, 0, 0, 1) and nothing writes it */
VU vu0 = { .vf[0].f = { 0, 0, 0, 1 }, .mem = vu0_mem, .micro = vu0_micro, .qmask = 0xFF, .imask = 0x1FF, .id = 0 };
VU vu1 = { .vf[0].f = { 0, 0, 0, 1 }, .mem = vu1_mem, .micro = vu1_micro, .qmask = 0x3FF, .imask = 0x7FF, .id = 1 };
int vu_nokick;

void vu_interp(VU *v, u32 pc, int branch, int ending) {
    for (long n = 0; n < 4000000; n++) {
        pc &= v->imask;
        u32 lo = ((u32 *)v->micro)[pc * 2], up = ((u32 *)v->micro)[pc * 2 + 1];
        int jump = vu_step(v, lo, up, pc);
        v->vf[0].u[0] = 0; v->vf[0].u[1] = 0; v->vf[0].u[2] = 0; v->vf[0].u[3] = 0x3F800000;
        if (ending) { v->pc = (pc + 1) & v->imask; break; }
        if (up & 0x40000000) ending = 1;                 /* E bit: one more (delay slot) */
        u32 next = pc + 1;
        if (branch >= 0) { next = (u32)branch; branch = -1; }
        if (jump >= 0) branch = jump;
        pc = next;
    }
    vu_finish(v);
}

void vu_finish(VU *v) {
    /* Pending results land before the next program (VIF waits for VU1 idle). */
    v->cycle += 64;
    pipes_land(v);
}

/* SM2_VUPROF: VU1 cycles and runs by entry point, the top ones every 2^28 cycles. */
static void prof(u32 pc, u64 cycles) {
    static int on = -1;
    static u64 cyc[0x800], total;
    static u32 runs[0x800];
    if (on < 0) on = getenv("SM2_VUPROF") != NULL;
    if (!on) return;
    cyc[pc & 0x7FF] += cycles; runs[pc & 0x7FF]++;
    if ((total += cycles) < (1u << 28)) return;
    fprintf(stderr, "[vuprof] %llu cycles:", (unsigned long long)total);
    for (int k = 0; k < 6; k++) {
        int best = 0;
        for (int i = 1; i < 0x800; i++) if (cyc[i] > cyc[best]) best = i;
        if (!cyc[best]) break;
        fprintf(stderr, "  %03X %u%% %u runs %llu/run", best, (unsigned)(cyc[best] * 100 / total), runs[best],
                (unsigned long long)(cyc[best] / runs[best]));
        cyc[best] = 0;
    }
    fprintf(stderr, "\n");
    memset(cyc, 0, sizeof cyc); memset(runs, 0, sizeof runs); total = 0;
}

void vu_run(VU *u, u32 pc) {
    int old = fegetround();
    u32 c0 = u->cycle;
    fesetround(FE_TOWARDZERO);
    int tr = vurc_run(u, pc);
    if (!tr) vu_interp(u, pc, -1, 0);
    fesetround(old);
    u32 n = u->cycle - c0;
    if (u->id == 1) { prof(pc, n); if (!tr) gpu_stats.vu1_icycles += n; }
    if (n > 500000) {                                   /* far beyond any real program: a loop gone wrong */
        static int reports;
        if (reports++ < 50) fprintf(stderr, "[vu] long run: VU%d program at %03X, %u cycles (%s)\n", u->id, pc, n,
                                    tr ? "translated" : "interpreter");
    }
}
