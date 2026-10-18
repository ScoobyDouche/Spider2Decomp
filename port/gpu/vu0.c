/* VCALLMS: VU0 micro code runs on the registers the EE's macro-mode COP2
 * uses, so they are copied into the VU0 unit for the call and back after.
 * (The EE waits for VU0 at its next COP2 instruction; running the program to
 * completion at once gives the same result.) */
#include <string.h>
#include "recomp.h"
#include "gpu.h"

static void vu0_call(u32 pc) {
    VU *u = &vu0;
    memcpy(u->vf, ee.vf, sizeof u->vf);
    for (int k = 0; k < 16; k++) u->vi[k] = (u16)ee.vi[k];
    memcpy(&u->acc, ee.vacc, 16);
    memcpy(&u->q, &ee.q, 4);
    u->status = u->stat_l = ee.vc[16];
    u->mac = u->mac_l = ee.vc[17];
    u->clip = u->clip_l = ee.vc[18];
    u->r = ee.vc[20];
    u->i = ee.vc[21];
    vu_run(u, pc);
    memcpy(ee.vf, u->vf, sizeof u->vf);
    for (int k = 1; k < 16; k++) ee.vi[k] = u->vi[k];
    memcpy(ee.vacc, &u->acc, 16);
    memcpy(&ee.q, &u->q, 4);
    ee.vc[16] = u->status;
    ee.vc[17] = u->mac;
    ee.vc[18] = u->clip;
    ee.vc[20] = u->r;
    ee.vc[21] = u->i;
    ee.vc[26] = u->pc;                                  /* TPC */
}

__attribute__((constructor)) static void vu0_init(void) { ee_vcallms_hook = vu0_call; }
