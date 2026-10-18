/* VU1 microprograms translated to C ahead of time (tools/vurc.py writes
 * build/vurc/ from the micro memory images SM2_VUDUMP=1 runs capture).
 *
 * A program is an entry point and the instructions reachable from it
 * (vurc_walk; tools/vurc.py walks the same way): its key is the entry and a
 * hash of those instructions with their addresses, so it is found whatever
 * else the micro memory holds. */
#ifndef VURC_H
#define VURC_H
#include "vu.h"

typedef struct {
    u32 pc;
    u64 hash;                           /* FNV-1a 64 of (address, lower, upper) words, by address */
    void (*run)(VU *v);                 /* runs to the end (vu_finish included) */
} VurcProg;

extern const VurcProg vurc_progs[];     /* generated (build/vurc/index.c, sorted), or empty */
extern const int vurc_count;

int vurc_run(VU *u, u32 pc);            /* 1: ran the program to its end */
void vurc_written(VU *u, u32 inst);     /* instruction INST of U's micro memory changed */

#endif
