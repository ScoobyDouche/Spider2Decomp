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
#include "start.h"
#include <stdlib.h>
#include <time.h>

#define A(n) ((u32)R(4 + (n)))
#define RET(v) (R(2) = (u64)(s64)(s32)(v))
#define PTR(a) HOST(a)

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

/* sceSifAddCmdHandler(cmd, func, data): the host IOP sends no SIF commands. */
void rc_func_00598890(void) { TRACE("sceSifAddCmdHandler(%08X, %08X)\n", A(0), A(1)); }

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

int liqd_call(u32 fno, u32 send, u32 ssize, u32 recv, u32 rsize);   /* liqd.c */
void pad_rpc(u32 sid, u32 fno, u32 send, u32 recv, u32 rsize);       /* pad.c */

/* sceSifCallRpc(cd, fno, mode, send, ssize, recv, rsize, end_func, end_param) */
void rc_func_00599530(void) {
    u32 cd = A(0), fno = A(1), send = A(3), ssize = A(4), recv = A(5), rsize = A(6), end = A(7);
    static int seen[64][64];
    u32 sid = sid_of(cd);
    if (!seen[sid & 63][fno & 63]++)
        TRACE("sceSifCallRpc(sid %08X, fno %u, send %08X/%u, recv %08X/%u)\n", sid, fno, send, ssize, recv, rsize);
    if (sid == 0x4C495144) liqd_call(fno, send, ssize, recv, rsize);
    else if (sid == 0x80000100 || sid == 0x80000101) pad_rpc(sid, fno, send, recv, rsize);
    else if (recv && rsize) memset(PTR(recv), 0, rsize);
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
        opened = iso_open(sm2_iso_path);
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


/* The game's wait for the next frame: run the per-frame hook, then wait for
 * the VBlank handler to clear D_0060A99C. As the game spins, but sleeping
 * between interrupt polls instead of burning the CPU. */
void rc_func_005176C8(void);
void rc_func_00504648(void) {
    rc_func_005176C8();
    u32 cb = MEM(u32, 0x00612024);
    if (cb) { R(4) = MEM(u32, 0x00612028); ee_dispatch(cb, 0x00504668); }
    while (MEM(u32, 0x0060A99C)) {
        struct timespec d = { 0, 250000 };
        nanosleep(&d, NULL);
        ee_irq_pending = 1;
        ee_irq_poll();
    }
}

/* -- stdio (fileio over SIF): sceOpen / sceClose / sceLseek / sceRead / sceWrite --
 * cdrom0: reads the disc image, rom0:ROMVER is a US console's BIOS version,
 * mc0:/mc1: are files under ./memcard/. */
#include <stdlib.h>
#include <sys/stat.h>

typedef struct { int used, kind; u32 lsn, size, pos; FILE *f; const char *data; } Fd;
static Fd fds[32];
static const char romver[] = "0220A20060905";   /* SCPH-75001-style US BIOS */

static int fd_new(void) {
    for (int i = 3; i < 32; i++) if (!fds[i].used) { memset(&fds[i], 0, sizeof fds[i]); fds[i].used = 1; return i; }
    return -1;
}

void rc_func_0059A150(void) {                                             /* sceOpen(path, flags) */
    const char *path = PTR(A(0));
    u32 flags = A(1);
    int fd = fd_new();
    if (fd < 0) { RET(-24); return; }
    if (!strncmp(path, "rom0:ROMVER", 11)) {
        fds[fd].kind = 1; fds[fd].data = romver; fds[fd].size = sizeof romver - 1;
    } else if (!strncmp(path, "cdrom0:", 7) || !strncmp(path, "cdrom:", 6)) {
        const char *p = strchr(path, ':') + 1;
        if (!iso_find(p, &fds[fd].lsn, &fds[fd].size)) { fds[fd].used = 0; RET(-2); TRACE("sceOpen(%s): not on disc\n", path); return; }
        fds[fd].kind = 2;
    } else if (!strncmp(path, "mc0:", 4) || !strncmp(path, "mc1:", 4)) {
        char host[512];
        const char *mode = (flags & 0x200) ? "w+b" : (flags & 3) ? "r+b" : "rb";   /* O_CREAT, write */
        int base = snprintf(host, sizeof host, "%s/memcard", sm2_data_dir);
        mkdir(host, 0777);
        snprintf(host + base, sizeof host - base, "/%s", path + 4 + (path[4] == '/'));
        for (char *c = host + base + 1; *c; c++) if (*c == '/' && c[1]) { *c = 0; mkdir(host, 0777); *c = '/'; }
        fds[fd].f = fopen(host, mode);
        if (!fds[fd].f) { fds[fd].used = 0; RET(-2); TRACE("sceOpen(%s): no file\n", path); return; }
        fds[fd].kind = 3;
    } else {
        TRACE("sceOpen(%s): unknown device\n", path);
        fds[fd].used = 0;
        RET(-19);
        return;
    }
    TRACE("sceOpen(%s) -> %d\n", path, fd);
    RET(fd);
}

void rc_func_0059A3E0(void) {                                             /* sceClose(fd) */
    u32 fd = A(0);
    if (fd < 32 && fds[fd].used) { if (fds[fd].f) fclose(fds[fd].f); fds[fd].used = 0; RET(0); return; }
    RET(-9);
}

void rc_func_0059A558(void) {                                             /* sceLseek(fd, off, whence) */
    u32 fd = A(0);
    s32 off = (s32)A(1), wh = (s32)A(2);
    if (fd >= 32 || !fds[fd].used) { RET(-9); return; }
    Fd *f = &fds[fd];
    if (f->kind == 3) { fseek(f->f, off, wh); RET(ftell(f->f)); return; }
    s32 base = wh == 0 ? 0 : wh == 1 ? (s32)f->pos : (s32)f->size;
    f->pos = (u32)(base + off);
    RET(f->pos);
}

void rc_func_0059A798(void) {                                             /* sceRead(fd, buf, n) */
    u32 fd = A(0), buf = A(1), n = A(2);
    if (fd >= 32 || !fds[fd].used) { RET(-9); return; }
    Fd *f = &fds[fd];
    if (f->kind == 3) { RET(fread(PTR(buf), 1, n, f->f)); return; }
    if (f->pos >= f->size) { RET(0); return; }
    if (n > f->size - f->pos) n = f->size - f->pos;
    if (f->kind == 1) memcpy(PTR(buf), f->data + f->pos, n);
    else {                                                                 /* disc: via whole sectors */
        u8 sec[2048];
        u32 done = 0;
        while (done < n) {
            u32 p = f->pos + done, o = p % 2048, k = 2048 - o;
            if (k > n - done) k = n - done;
            iso_read(f->lsn + p / 2048, 1, sec);
            memcpy((u8 *)PTR(buf) + done, sec + o, k);
            done += k;
        }
    }
    f->pos += n;
    RET(n);
}

void rc_func_0059AA08(void) {                                             /* sceWrite(fd, buf, n) */
    u32 fd = A(0), buf = A(1), n = A(2);
    if (fd == 1 || fd == 2) { fwrite(PTR(buf), 1, n, stderr); RET(n); return; }   /* stdout/stderr */
    if (fd < 32 && fds[fd].used && fds[fd].kind == 3) { RET(fwrite(PTR(buf), 1, n, fds[fd].f)); return; }
    RET(-9);
}


