/* liquid_f.irx, Treyarch's IOP streaming module (SIF RPC sid 0x4C495144 'LIQD'),
 * answered on the host. Reads complete at once from the disc image; their
 * completions reach the EE through the next status block (fno 0x1021), which
 * the EE client polls (func_0057644C) and where it finds each request's
 * callback.
 *
 * EE client: segment 00570BAC. Calls:
 *   0x25   open file: send name[0x60], mode bytes at 0x60/0x61; recv[0] = handle
 *   0x22   open stream: recv[0] = stream index (low byte of every request id)
 *   0x1028 read (no reply): send {0 id, 4 file, 8 EE dest, C size, 10 file offset,
 *          14 ?, 18 callback, 1C callback arg, 22 priority}
 *   0x1021 status: recv = 16 streams x 0x110 {0 slot order[4] (-1 ends), 10 slot[4] x 0x40}
 *          slot {0 id, C callback, 1C bytes, 30 callback arg, 34 retire, 35 finished,
 *                36 valid, 37/38/39 error kinds}
 *   0x1042 start the sound upload job {4 ?, 8 ?, C size?, 10 ?}; 0x43 poll it (recv[0] != 0: done);
 *          0x1041 cancel it
 *   0x1026 close file, 0x1029 cancel request, 0x27 ?, 0x1044 sound state block (in/out) */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include "recomp.h"
#include "iso.h"
#include "kernel.h"

#define PTR(a) HOST(a)

typedef struct { int used; u32 lsn, size; } LFile;
typedef struct { u32 id, cb, arg, dest, off, bytes, err; } LDone;

static LFile files[64];
static int nstreams;
static LDone done[16][64];
static int ndone[16];
static int trace = -1;

static void tr(const char *fmt, ...) {
    if (trace < 0) trace = getenv("SM2_TRACE_LIQD") != NULL;
    if (!trace) return;
    va_list ap;
    va_start(ap, fmt);
    vfprintf(stderr, fmt, ap);
    va_end(ap);
}

static int disc_read(u32 lsn, u32 off, u8 *dst, u32 n) {
    u8 sec[2048];
    u32 done_ = 0;
    while (done_ < n) {
        u32 p = off + done_, o = p % 2048, k = 2048 - o;
        if (k > n - done_) k = n - done_;
        if (!o && n - done_ >= 2048) {                     /* whole sectors straight in */
            u32 cnt = (n - done_) / 2048;
            if (!iso_read(lsn + p / 2048, cnt, dst + done_)) return 0;
            done_ += cnt * 2048;
            continue;
        }
        if (!iso_read(lsn + p / 2048, 1, sec)) return 0;
        memcpy(dst + done_, sec + o, k);
        done_ += k;
    }
    return 1;
}

static void open_file(u32 send, u32 recv) {
    char name[0x61];
    memcpy(name, PTR(send), 0x60);
    name[0x60] = 0;
    const char *p = name;
    if (!strncmp(p, "cdrom0:", 7)) p += 7;
    if (!strncmp(p, "host0:", 6)) p += 6;
    s32 h = -1;
    for (int i = 1; i < 64; i++) if (!files[i].used) {
        if (iso_find(p, &files[i].lsn, &files[i].size)) { files[i].used = 1; h = i; }
        break;
    }
    tr("LIQD open(%s) -> %d (lsn %u size %u)\n", name, h, h > 0 ? files[h].lsn : 0, h > 0 ? files[h].size : 0);
    if (recv) MEM(s32, recv) = h;
}

static void read_req(u32 s) {
    u32 id = MEM(u32, s), fh = MEM(u32, s + 4), dest = MEM(u32, s + 8), size = MEM(u32, s + 0xC);
    u32 off = MEM(u32, s + 0x10), cb = MEM(u32, s + 0x18), arg = MEM(u32, s + 0x1C);
    u32 st = id & 0xFF, bytes = size, err = 0;
    if (fh >= 64 || !files[fh].used) {
        err = 0x37;
        bytes = 0;
    } else {
        LFile *f = &files[fh];
        if (off >= f->size) bytes = 0;
        else if (bytes > f->size - off) bytes = f->size - off;
        if (bytes && !disc_read(f->lsn, off, PTR(dest), bytes)) err = 0x37;
        else if (bytes != size) err = 0x39;                /* short read: the EE takes the count */
    }
    tr("LIQD read id %08X file %u off %08X size %X -> %08X%s cb %08X\n", id, fh, off, size, dest,
       err ? " ERR" : "", cb);
    if (st >= 16 || ndone[st] >= 64) { fprintf(stderr, "LIQD: completion queue full (stream %u)\n", st); return; }
    done[st][ndone[st]++] = (LDone){ id, cb, arg, dest, off, bytes, err };
}

/* One status block: each finished request is reported once (four per stream
 * per block); the EE retires it from its pending ring and runs the callback. */
static void status(u32 recv) {
    memset(PTR(recv), 0, 16 * 0x110);
    for (int st = 0; st < 16; st++) {
        u32 b = recv + st * 0x110;
        int n = ndone[st] < 4 ? ndone[st] : 4;
        for (int j = 0; j < 4; j++) MEM(s32, b + j * 4) = j < n ? j : -1;
        for (int j = 0; j < n; j++) {
            LDone *d = &done[st][j];
            u32 sl = b + 0x10 + j * 0x40;
            MEM(u32, sl + 0x00) = d->id;
            MEM(u32, sl + 0x08) = d->dest;
            MEM(u32, sl + 0x0C) = d->cb;
            MEM(u32, sl + 0x14) = d->off;
            MEM(u32, sl + 0x1C) = d->bytes;
            MEM(u32, sl + 0x30) = d->arg;
            MEM(u8, sl + 0x34) = 1;
            MEM(u8, sl + 0x35) = 1;
            MEM(u8, sl + 0x36) = 1;
            if (d->err) MEM(u8, sl + d->err) = 1;           /* 0x37 failed, 0x39 short */
        }
        memmove(done[st], done[st] + n, (ndone[st] - n) * sizeof(LDone));
        ndone[st] -= n;
    }
}

/* The sound driver's per-frame exchange (fno 0x1044, EE side func_0057346C).
 * send: 0 key-off[2], 8 key-on[2] (24 voice bits per SPU2 core), 0x20 voices[48] x 0x14,
 *       0x3E0 stream commands[16] x 0x1C {0 cmd (1 start, 4 play, 5 stop; one-shot, the EE
 *       clears it next frame), 1 loop, 3 channels, 4 first voice, C disc offset, 10 bytes}.
 * reply at +0x5A0: 8 ENDX[2], 0x10 voices[2][24] x 0x1C {C envelope != 0},
 *       0x550 stream state[16] (3 ready/playing, 5 finished).
 * There is no SPU2: streams report ready at once and finish after their length
 * (2-channel ADPCM at 48 kHz, 16 bytes = 28 samples), their voices then end. */
static u32 snd_end[16];
static u8 snd_v[16], snd_ch[16];

static void snd_voices(u32 r, int v, int ch, int ended) {
    for (int i = 0; i < ch && v + i < 48; i++) {
        int c = (v + i) / 24, b = (v + i) % 24;
        if (ended) MEM(u32, r + 8 + c * 4) |= 1u << b;
        else MEM(u32, r + 8 + c * 4) &= ~(1u << b);
        MEM(u16, r + 0x1C + c * 0x2A0 + b * 0x1C) = 1;
    }
}

static void snd_block(u32 send, u32 recv) {
    u32 r = recv + 0x5A0, now = kernel_vblank_count;
    for (int s = 0; s < 16; s++) {
        u32 c = send + 0x3E0 + s * 0x1C;
        int ch = MEM(u8, c + 3) ? MEM(u8, c + 3) : 1, v = MEM(u8, c + 4);
        switch (MEM(u8, c)) {
        case 1:
            snd_v[s] = v; snd_ch[s] = ch;
            MEM(u8, r + 0x550 + s) = 3;
            snd_end[s] = 0;
            snd_voices(r, v, ch, 0);
            break;
        case 4:
            if (!MEM(u8, c + 1)) {
                u64 smp = (u64)MEM(u32, c + 16) / ch / 16 * 28;
                snd_end[s] = now + 1 + (u32)(smp * 60 / 48000);
            }
            break;
        case 5:
            MEM(u8, r + 0x550 + s) = 5;
            snd_end[s] = 0;
            snd_voices(r, v, ch, 1);
            break;
        }
        if (snd_end[s] && (s32)(now - snd_end[s]) >= 0) {
            tr("LIQD stream %d finished\n", s);
            MEM(u8, r + 0x550 + s) = 5;
            snd_end[s] = 0;
            snd_voices(r, snd_v[s], snd_ch[s], 1);
        }
    }
}

/* Returns 1 if recv was filled (or must be left alone). */
int liqd_call(u32 fno, u32 send, u32 ssize, u32 recv, u32 rsize) {
    switch (fno) {
    case 0x25: open_file(send, recv); return 1;
    case 0x22:
        tr("LIQD open stream %d (%08X %08X %u)\n", nstreams, MEM(u32, send), MEM(u32, send + 4), MEM(u8, send + 8));
        if (recv) { memset(PTR(recv), 0, rsize); MEM(s32, recv) = nstreams < 16 ? nstreams++ : -1; }
        return 1;
    case 0x1028: read_req(send); return 1;
    case 0x1021: if (recv && rsize >= 16 * 0x110) status(recv); return 1;
    case 0x1042:                                           /* start the (single) sound upload job */
        tr("LIQD sound job %08X %08X %08X %08X\n", MEM(u32, send + 4), MEM(u32, send + 8),
           MEM(u32, send + 12), MEM(u32, send + 16));
        return 1;
    case 0x43:                                             /* job finished? no SPU2 yet: at once */
        if (recv) { memset(PTR(recv), 0, rsize); MEM(u32, recv) = 1; }
        return 1;
    case 0x1026: {
        u32 fh = MEM(u32, send);
        tr("LIQD close file %u\n", fh);
        if (fh < 64) files[fh].used = 0;
        return 1;
    }
    case 0x1044: {                                         /* sound state block (in/out, one buffer) */
        static int n;
        if (recv && rsize >= 0xB00) snd_block(send, recv);
        if (getenv("SM2_TRACE_SND")) {
            if (n == 0) fprintf(stderr, "SND call send %08X/%u recv %08X/%u\n", send, ssize, recv, rsize);
            for (int s = 0; s < 16; s++) {
                u32 c = send + 0x3E0 + s * 0x1C;
                if (MEM(u8, c)) fprintf(stderr, "SND %d stream %d cmd %u loop %u ch %u voice %u %08X %08X %08X\n", n, s,
                    MEM(u8, c), MEM(u8, c + 1), MEM(u8, c + 3), MEM(u8, c + 4), MEM(u32, c + 8), MEM(u32, c + 12), MEM(u32, c + 16));
            }
        }
        if (getenv("SM2_TRACE_SND") && (++n % 60) == 0) {
            fprintf(stderr, "SND block:");
            for (u32 o = 0; o < ssize; o += 4) if (MEM(u32, send + o)) fprintf(stderr, " %03X=%08X", o, MEM(u32, send + o));
            fprintf(stderr, "\n");
        }
        return 1;
    }
    default:
        tr("LIQD fno 0x%X send %u recv %u: %08X %08X %08X %08X\n", fno, ssize, rsize,
           MEM(u32, send), MEM(u32, send + 4), MEM(u32, send + 8), MEM(u32, send + 12));
        if (recv && recv != send) memset(PTR(recv), 0, rsize);
        return 1;
    }
}
