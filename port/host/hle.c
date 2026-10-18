/* Library functions the port replaces outright (they override the weak
 * recompiled versions). Arguments are in the EE registers: $a0-$a3 = R(4)-R(7),
 * $t0-$t3 = R(8)-R(11) (EABI), floats from $f12; results go in R(2).
 *
 * The IOP is gone: its services (CD, pad, sound, memory card) are answered
 * here, at the EE library calls that would have reached it. */
#include <stdio.h>
#include <string.h>
#include "recomp.h"
#include "iso.h"

#define A(n) ((u32)R(4 + (n)))
#define RET(v) (R(2) = (u64)(s64)(s32)(v))
#define PTR(a) ((void *)(uintptr_t)(u32)(a))

static int trace = 1;
#define TRACE(...) do { if (trace) fprintf(stderr, __VA_ARGS__); } while (0)

/* -- libkernel ---------------------------------------------------------------- */

/* Patches the BIOS kernel in place (scans 0x80000000-0x80080000). No BIOS here. */
void rc_func_0059BBC0(void) {}

/* -- SIF: the EE side of the IOP link --------------------------------------- */

void rc_func_00598D08(void) { TRACE("sceSifInitRpc\n"); }                 /* sceSifInitRpc */
void rc_func_0059B290(void) { TRACE("sceSifRebootIop(%s)\n", (char *)PTR(A(0))); RET(1); }
void rc_func_0059B2E0(void) { RET(1); }                                   /* sceSifSyncIop: done */
void rc_func_0059B0F0(void) {                                             /* sceSifLoadModule... */
    TRACE("load IOP module (%08X, %08X)\n", A(0), A(1));
    RET(1);
}

/* sceSifBindRpc(cd, sid, mode): connect to a (pretend) server at once.
 * SifRpcClientData: +0x10 command, +0x24 server. */
static struct { u32 cd, sid; } binds[64];
static int nbinds;

void rc_func_00599350(void) {
    u32 cd = A(0), sid = A(1);
    TRACE("sceSifBindRpc(%08X, sid %08X)\n", cd, sid);
    MEM(u32, cd + 0x24) = 0x00000100;           /* any non-null server */
    if (nbinds < 64) { binds[nbinds].cd = cd; binds[nbinds].sid = sid; nbinds++; }
    RET(0);
}

static u32 sid_of(u32 cd) {
    for (int i = 0; i < nbinds; i++) if (binds[i].cd == cd) return binds[i].sid;
    return 0;
}

/* sceSifCallRpc(cd, fno, mode, send, ssize, recv, rsize, end_func, end_param) */
void rc_func_00599530(void) {
    u32 cd = A(0), fno = A(1), send = A(3), ssize = A(4), recv = A(5), rsize = A(6), end = A(7);
    static int seen[64][64];
    u32 sid = sid_of(cd);
    if (!seen[sid & 63][fno & 63]++)
        TRACE("sceSifCallRpc(sid %08X, fno %u, send %08X/%u, recv %08X/%u)\n", sid, fno, send, ssize, recv, rsize);
    if (recv && rsize) memset(PTR(recv), 0, rsize);
    if (end) {
        u32 param = MEM(u32, (u32)R(29));       /* 9th argument: on the stack */
        R(4) = param;
        ee_dispatch(end, 0x00599530);
    }
    RET(0);
}

/* -- libcdvd: sector reads from the disc image --------------------------------- */

void rc_func_0057B678(void) {                                             /* sceCdInit(mode) */
    static int opened;
    if (!opened) {
        opened = iso_open("Spider-Man 2 (USA).iso");
        TRACE("sceCdInit: disc image %s\n", opened ? "open" : "MISSING");
    }
    RET(1);
}

void rc_func_0057BC90(void) { RET(1); }                                   /* sceCdMmode */

/* sceCdSearchFile(sceCdlFILE *fp, const char *name): {lsn, size, name[16], date[8]} */
void rc_func_0057AF00(void) {
    u32 fp = A(0), lsn, size;
    const char *name = PTR(A(1));
    int ok = iso_find(name, &lsn, &size);
    TRACE("sceCdSearchFile(%s) -> %s lsn %u size %u\n", name, ok ? "found" : "MISSING", ok ? lsn : 0, ok ? size : 0);
    if (ok) {
        const char *base = strrchr(name, '\\');
        MEM(u32, fp) = lsn;
        MEM(u32, fp + 4) = size;
        strncpy(PTR(fp + 8), base ? base + 1 : name, 16);
    }
    RET(ok);
}

/* sceCdRead(lsn, sectors, buf, mode) */
void rc_func_0057B960(void) {
    u32 lsn = A(0), n = A(1), buf = A(2);
    int ok = iso_read(lsn, n, PTR(buf));
    if (!ok) TRACE("sceCdRead(%u, %u) failed\n", lsn, n);
    RET(ok);
}

void rc_func_0057B410(void) { RET(0); }                                   /* sceCdSync: done */
void rc_func_0057B4B0(void) { RET(0); }                                   /* sceCdSyncS: done */

/* -- libgraph / libdma: the GS side ------------------------------------------- */

/* sceGsSyncPath-style wait until the VIF1/GIF DMA channels, VIF1 and VU1 are
 * idle. No PS2 graphics hardware: always idle. (Packets reach the renderer
 * where they're kicked off.) */
void rc_func_00578488(void) { RET(0); }

/* -- game ------------------------------------------------------------------- */

/* Plays the intro movie from MOVIES.PAK (IPU decoding, paced by IPU DMA
 * interrupts). Skipped until the port has an MPEG path. */
void rc_func_0038D708(void) { TRACE("intro movie skipped\n"); }
