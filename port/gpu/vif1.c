/* VIF1: decodes the VIFcode stream into VU1 memory (UNPACK), microprogram
 * memory (MPG), VU1 runs (MSCAL/MSCNT) and PATH2 GIF data (DIRECT).
 * The stream is continuous across DMA tags, so a command's data is gathered
 * until complete (DIRECT data is passed on as it comes). */
#include <stdio.h>
#include <string.h>
#include "gpu.h"
#include "vurc.h"

GpuStats gpu_stats;

void gpu_perf_tick(u32 vblank, u32 flips) {
    static u64 t0, vu0, gs0, gl0, runs0, cyc0, prims0, kicks0, kus0, icyc0;
    static u32 f0;
    if (vblank % 120) return;
    GpuStats *s = &gpu_stats;
    u64 t = gpu_now_us(), dt = t - t0;
    u32 nf = flips - f0 ? flips - f0 : 1;
    if (t0 && dt)
        fprintf(stderr, "[perf] vblank %u: %.1f game fps; vu1 %u%% (with kicks), gs %u%% (kicks %u%%), gl thread %u%%; per frame: "
                "vu1 %llu runs %lluk cycles (%u%% interpreted), %llu kicks, %llu prims\n", vblank,
                (flips - f0) * 1e6 / (double)dt, (unsigned)((s->vu_us - vu0) * 100 / dt),
                (unsigned)((s->gs_us - gs0) * 100 / dt), (unsigned)((s->kick_us - kus0) * 100 / dt),
                (unsigned)((s->gl_us - gl0) * 100 / dt),
                (unsigned long long)((s->vu1_runs - runs0) / nf), (unsigned long long)((s->vu1_cycles - cyc0) / nf / 1000),
                (unsigned)(s->vu1_cycles - cyc0 ? (s->vu1_icycles - icyc0) * 100 / (s->vu1_cycles - cyc0) : 0),
                (unsigned long long)((s->kicks - kicks0) / nf), (unsigned long long)((s->prims - prims0) / nf));
    t0 = t; vu0 = s->vu_us; gs0 = s->gs_us; gl0 = s->gl_us; f0 = flips;
    runs0 = s->vu1_runs; cyc0 = s->vu1_cycles; prims0 = s->prims; kicks0 = s->kicks; kus0 = s->kick_us; icyc0 = s->vu1_icycles;
}

static struct {
    u32 cl, wl, mode, mask, row[4], col[4];
    u32 base, ofst, tops, itops, dbf, mark;
    u32 code;                   /* command whose data is being gathered */
    u32 need, have;             /* data words owed / gathered */
    u32 direct;                 /* DIRECT words still to pass on */
    u32 buf[1024 + 16];
    int irq;                    /* the command has the I bit */
    int mskpath3;               /* PATH3 (GIF DMA) held back */
    int irqs;
} V = { .cl = 1, .wl = 1 };

int (*vif1_irq_hook)(void);
void (*vif1_path3_hook)(void);
int vif1_path3_masked(void) { return V.mskpath3; }

/* A command is complete. With the I bit, VIF1 stalls here until the game's
 * interrupt handler restarts it (VIF1_FBRST.STC): the handler runs now, so what it
 * starts (SM2 kicks the next PATH3 texture upload) comes before the rest of the chain. */
static void done(void) {
    if (!V.irq) return;
    V.irq = 0;
    if (!vif1_irq_hook || !vif1_irq_hook()) V.irqs++;               /* interrupts off: deliver later */
}

static u32 unpack_words(u32 code) {
    u32 cmd = (code >> 24) & 0x7F, num = (code >> 16) & 0xFF;
    u32 vl = cmd & 3, vn = (cmd >> 2) & 3;
    if (!num) num = 256;
    u32 n = num;
    if (V.wl > V.cl) n = V.cl * (num / V.wl) + (num % V.wl < V.cl ? num % V.wl : V.cl);
    u32 bits = n * (vn + 1) * (32 >> vl);
    if (vn == 3 && vl == 3) bits = n * 16;                      /* V4-5 */
    return (bits + 31) / 32;
}

static void do_unpack(u32 code, const u32 *data) {
    u32 cmd = (code >> 24) & 0x7F, num = (code >> 16) & 0xFF, imm = code & 0xFFFF;
    u32 vl = cmd & 3, vn = (cmd >> 2) & 3, masked = (cmd >> 4) & 1, usn = (imm >> 14) & 1;
    u32 addr = imm & 0x3FF;
    if (imm & 0x8000) addr += V.tops;
    if (!num) num = 256;
    u32 wl = V.wl ? V.wl : 1, cl = V.cl ? V.cl : 1;
    const u8 *b = (const u8 *)data;
    u32 bitpos = 0, esize = (vn == 3 && vl == 3) ? 16 : (32 >> vl);
    gpu_stats.unpacks++;
    extern int gs_log;
    if (gs_log) fprintf(stderr, "[vif] UNPACK %02X num %u addr %03X%s%s cl %u wl %u mode %u mask %08X row %08X %08X %08X %08X\n",
                        cmd, num, imm & 0x3FF, imm & 0x8000 ? "+tops" : "", usn ? " usn" : "", V.cl, V.wl, V.mode,
                        V.mask, V.row[0], V.row[1], V.row[2], V.row[3]);
    if (gs_log && cmd == 0x6C && num == 14) {
        const float *f = (const float *)data;
        for (u32 k = 0; k < 14; k++) fprintf(stderr, "[vif]   %2u: %g %g %g %g\n", k, f[k*4], f[k*4+1], f[k*4+2], f[k*4+3]);
    }
    for (u32 i = 0; i < num; i++) {
        u32 dst, fromdata;
        if (cl >= wl) { dst = addr + (i / wl) * cl + (i % wl); fromdata = 1; }
        else { dst = addr + i; fromdata = (i % wl) < cl; }
        u32 *q = (u32 *)(vu1.mem + ((dst & 0x3FF) << 4));
        u32 val[4] = { 0, 0, 0, 0 };
        if (fromdata) {
            u32 e[4] = { 0, 0, 0, 0 };
            u32 ncomp = (vn == 3 && vl == 3) ? 1 : vn + 1;
            for (u32 c = 0; c < ncomp; c++) {
                u32 byte = bitpos / 8, x;
                if (esize == 32) memcpy(&x, b + byte, 4);
                else if (esize == 16) { u16 h; memcpy(&h, b + byte, 2); x = usn ? h : (u32)(int16_t)h; }
                else { u8 c8 = b[byte]; x = usn ? c8 : (u32)(int8_t)c8; }
                e[c] = x;
                bitpos += esize;
            }
            if (vn == 3 && vl == 3) {                                   /* V4-5: RGBA5551 */
                u32 h = e[0] & 0xFFFF;
                val[0] = (h & 0x1F) << 3; val[1] = ((h >> 5) & 0x1F) << 3;
                val[2] = ((h >> 10) & 0x1F) << 3; val[3] = ((h >> 15) & 1) << 7;
            } else if (vn == 0) { val[0] = val[1] = val[2] = val[3] = e[0]; }
            else if (vn == 1) { val[0] = e[0]; val[1] = e[1]; val[2] = e[0]; val[3] = e[1]; }
            else if (vn == 2) { val[0] = e[0]; val[1] = e[1]; val[2] = e[2]; val[3] = q[3]; }
            else { val[0] = e[0]; val[1] = e[1]; val[2] = e[2]; val[3] = e[3]; }
        }
        u32 cp = (i % wl) < 3 ? (i % wl) : 3;
        for (int c = 0; c < 4; c++) {
            u32 m = masked ? (V.mask >> (cp * 8 + c * 2)) & 3 : 0;
            if (!fromdata && m == 0) m = 1;                             /* filling write: row */
            switch (m) {
            case 0:
                if (V.mode == 1) q[c] = val[c] + V.row[c];
                else if (V.mode == 2) { V.row[c] += val[c]; q[c] = V.row[c]; }
                else q[c] = val[c];
                break;
            case 1: q[c] = V.row[c]; break;
            case 2: q[c] = V.col[cp]; break;
            default: break;                                             /* write protect */
            }
        }
    }
}

static void vu_start(int cont, u32 pc) {
    vu1.top = V.tops;
    vu1.itop = V.itops;
    V.dbf ^= 1;
    V.tops = V.base + (V.dbf ? V.ofst : 0);
    gpu_stats.vu1_runs++;
    u32 c0 = vu1.cycle;
    u64 t0 = gpu_now_us();
    vu1_run(cont ? vu1.pc : pc);
    gpu_stats.vu_us += gpu_now_us() - t0;
    gpu_stats.vu1_cycles += (u32)(vu1.cycle - c0);
}

static void execute(u32 code, const u32 *d) {
    u32 cmd = (code >> 24) & 0x7F;
    if (cmd >= 0x60) { do_unpack(code, d); return; }
    switch (cmd) {
    case 0x20: V.mask = d[0]; break;                                    /* STMASK */
    case 0x30: memcpy(V.row, d, 16); break;                             /* STROW */
    case 0x31: memcpy(V.col, d, 16); break;                             /* STCOL */
    case 0x4A: {                                                        /* MPG */
        u32 n = (code >> 16) & 0xFF, at = code & 0xFFFF;
        if (!n) n = 256;
        for (u32 i = 0; i < n; i++) {
            u8 *m = vu1.micro + (((at + i) & 0x7FF) << 3);
            if (!memcmp(m, d + i * 2, 8)) continue;    /* the same code again: nothing changes */
            memcpy(m, d + i * 2, 8);
            vurc_written(&vu1, (at + i) & 0x7FF);
        }
        gpu_stats.mpg++;
        break;
    }
    }
}

static void words(const u32 *w, u32 count) {
    for (u32 i = 0; i < count;) {
        if (V.direct) {                                                 /* DIRECT data straight to the GIF */
            u32 k = count - i < V.direct ? count - i : V.direct;
            gif_path2(w + i, k);
            V.direct -= k;
            i += k;
            if (!V.direct) done();
            continue;
        }
        if (V.need) {
            u32 k = count - i < V.need ? count - i : V.need;
            memcpy(V.buf + V.have, w + i, k * 4);
            V.have += k; V.need -= k; i += k;
            if (!V.need) { execute(V.code, V.buf); done(); }
            continue;
        }
        u32 code = w[i++], cmd = (code >> 24) & 0x7F, imm = code & 0xFFFF;
        V.irq = code >> 31;
        V.code = code; V.have = 0;
        switch (cmd) {
        case 0x00: break;                                               /* NOP */
        case 0x01: V.cl = imm & 0xFF; V.wl = (imm >> 8) & 0xFF; break;  /* STCYCL */
        case 0x02: V.ofst = imm & 0x3FF; V.dbf = 0; V.tops = V.base; break;   /* OFFSET */
        case 0x03: V.base = imm & 0x3FF; break;                         /* BASE */
        case 0x04: V.itops = imm & 0x3FF; break;                        /* ITOP */
        case 0x05: V.mode = imm & 3; break;                             /* STMOD */
        case 0x06:                                                      /* MSKPATH3 */
            V.mskpath3 = (imm >> 15) & 1;
            if (!V.mskpath3 && vif1_path3_hook) vif1_path3_hook();
            break;
        case 0x07: V.mark = imm; break;                                 /* MARK */
        case 0x10: case 0x11: case 0x13: break;                         /* FLUSHE/FLUSH/FLUSHA */
        case 0x14: case 0x15: vu_start(0, imm); break;                  /* MSCAL/MSCALF */
        case 0x17: vu_start(1, 0); break;                               /* MSCNT */
        case 0x20: V.need = 1; break;                                   /* STMASK */
        case 0x30: case 0x31: V.need = 4; break;                        /* STROW/STCOL */
        case 0x4A: { u32 n = (code >> 16) & 0xFF; V.need = (n ? n : 256) * 2; break; }   /* MPG */
        case 0x50: case 0x51:                                           /* DIRECT/DIRECTHL */
            V.direct = (imm ? imm : 65536) * 4;
            gpu_stats.directs++;
            break;
        default:
            if (cmd >= 0x60) V.need = unpack_words(code);
        }
        if (V.need > 1024 + 16) V.need = 1024 + 16;                     /* corrupt stream guard */
        if (!V.need && cmd >= 0x60) execute(code, V.buf);
        if (!V.need && !V.direct) done();
    }
}

int vif1_transfer(u32 madr, u32 qwc, u32 tadr, u32 chcr) {
    V.irqs = 0;
    { extern int gs_log; if (gs_log) fprintf(stderr, "[dma] VIF1 kick %08X qwc %u tadr %08X chcr %08X\n", madr, qwc, tadr, chcr); }
    dma_walk(madr, qwc, tadr, chcr, words, (chcr & 0x40) != 0);
    return V.irqs;
}
