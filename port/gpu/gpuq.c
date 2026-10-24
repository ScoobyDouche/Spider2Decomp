/* The GPU worker: VIF1 and GIF DMA transfers (with the VU1 programs and GS work
 * they cause) and the display flip run on their own host thread, in the order
 * the game started them, while the game goes on - as on the PS2, where the EE
 * builds the next frame while VU1 and the GS draw this one.
 *
 * A started transfer keeps its channel busy (CHCR.STR) until the worker is done
 * with it; then the worker clears STR, sets the D_STAT bit and tells the kernel,
 * which runs the game's DMA completion handlers. A VIF1 I-bit stalls the worker
 * (still running the GIF transfers queued meanwhile: the game's VIF1 handler
 * starts one) until VIF1_FBRST.STC restarts it, as on the hardware.
 *
 * Off unless SM2_GPUWORKER=1: with it, textures still come out wrong now and then (the
 * game's texture uploads depend on VIF1 being done sooner than the worker manages; one
 * cause, MSKPATH3, is handled) and the Vita hung loading the city. Off, everything runs at
 * once on the game thread. */
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "gpu.h"

enum { Q_VIF1, Q_GIF, Q_RESUME, Q_PRESENT, Q_FENCE };
typedef struct { int type; u32 a, b, c, d, e; u64 x, y, z; unsigned seq; } Cmd;

#define QN 1024
static Cmd q[QN];
static unsigned qhead, qtail;            /* pop at head, push at tail */
static pthread_mutex_t qm = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t qcv = PTHREAD_COND_INITIALIZER, qspace = PTHREAD_COND_INITIALIZER;
static pthread_cond_t fence_cv = PTHREAD_COND_INITIALIZER;
static unsigned fences_done;

int gpuq_on;
volatile int gpuq_inflight[10];
volatile int gpuq_vif1_irqs;              /* I-bit stalls waiting for the game's handler */
volatile u32 gpuq_done;                   /* channels finished, completion handlers to run */
void (*gpuq_notify)(void);                /* the kernel: look at the above soon */

static void push(const Cmd *c) {
    pthread_mutex_lock(&qm);
    while (qtail - qhead == QN) pthread_cond_wait(&qspace, &qm);
    q[qtail % QN] = *c;
    q[qtail % QN].seq = qtail;
    qtail++;
    pthread_cond_signal(&qcv);
    pthread_mutex_unlock(&qm);
}

static void pop(Cmd *c) {
    pthread_mutex_lock(&qm);
    while (qhead == qtail) pthread_cond_wait(&qcv, &qm);
    *c = q[qhead++ % QN];
    pthread_cond_signal(&qspace);
    pthread_mutex_unlock(&qm);
}

/* A DMA channel's registers at guest address BASE: done. */
static void complete(int ch, u32 base) {
    volatile u32 *r = (volatile u32 *)gpu_host(base);
    r[0x20 / 4] = 0;                                             /* QWC */
    __atomic_fetch_and(&r[0], ~0x100u, __ATOMIC_RELEASE);        /* CHCR.STR */
    __atomic_fetch_or((volatile u32 *)gpu_host(0x1000E010u), 1u << ch, __ATOMIC_RELEASE);   /* D_STAT */
    __atomic_fetch_sub(&gpuq_inflight[ch], 1, __ATOMIC_RELEASE);
    __atomic_fetch_or(&gpuq_done, 1u << ch, __ATOMIC_RELEASE);
    if (gpuq_notify) gpuq_notify();
}

static void exec(const Cmd *c);

/* VIF1 transfers started while VIF1 was stalled (the DMA part of the stalled one can
 * be over on the hardware): run after it. GIF transfers while VIF1 masks PATH3
 * (MSKPATH3): run when it unmasks it, or after the transfer - before, they would
 * overwrite textures the rest of it still draws with. */
static Cmd masked[64];
static int nmasked;

static void path3_unmasked(void) {
    while (nmasked) {
        Cmd n = masked[0];
        memmove(masked, masked + 1, --nmasked * sizeof masked[0]);
        exec(&n);
    }
}

static Cmd later[64];
static int nlater;

/* VIF1 reached a VIFcode with the I bit: wait for the game to restart it. */
static int vif1_stall(void) {
    __atomic_fetch_add(&gpuq_vif1_irqs, 1, __ATOMIC_RELEASE);
    if (gpuq_notify) gpuq_notify();
    for (;;) {
        Cmd c;
        pop(&c);
        if (c.type == Q_RESUME) return 1;
        if (c.type == Q_VIF1 && nlater < 64) { later[nlater++] = c; continue; }
        if (c.type == Q_GIF && vif1_path3_masked() && nmasked < 64) { masked[nmasked++] = c; continue; }
        exec(&c);
    }
}

static void exec(const Cmd *c) {
    switch (c->type) {
    case Q_VIF1:
        if (vif1_transfer(c->a, c->b, c->c, c->d)) {
            static int once;
            if (!once++) fprintf(stderr, "[gpuq] VIF1 interrupt left over\n");
        }
        complete(1, c->e);
        path3_unmasked();
        while (nlater) {
            Cmd n = later[0];
            memmove(later, later + 1, --nlater * sizeof later[0]);
            exec(&n);
        }
        break;
    case Q_GIF:
        gif_transfer(c->a, c->b, c->c, c->d);
        complete(2, c->e);
        break;
    case Q_PRESENT:
        gsgl_vsync(c->x, c->y, c->z);
        break;
    case Q_FENCE:
        pthread_mutex_lock(&qm);
        fences_done++;
        pthread_cond_broadcast(&fence_cv);
        pthread_mutex_unlock(&qm);
        break;
    default: break;                                              /* a restart nobody waited for */
    }
}

static void *worker(void *arg) {
    (void)arg;
    for (;;) {
        Cmd c;
        pop(&c);
        exec(&c);
    }
    return NULL;
}

void gpuq_init(void) {
    if (!getenv("SM2_GPUWORKER")) return;
    pthread_t t;
    pthread_attr_t at;
    pthread_attr_init(&at);
    pthread_attr_setstacksize(&at, 1u << 20);
    if (pthread_create(&t, &at, worker, NULL)) { fprintf(stderr, "[gpuq] no worker thread: synchronous\n"); return; }
    pthread_attr_destroy(&at);
    vif1_irq_hook = vif1_stall;
    vif1_path3_hook = path3_unmasked;
    gpuq_on = 1;
    fprintf(stderr, "[gpuq] GPU work on its own thread\n");
}

void gpuq_dma(int ch, u32 base, u32 madr, u32 qwc, u32 tadr, u32 chcr) {
    Cmd c = { ch == 1 ? Q_VIF1 : Q_GIF, madr, qwc, tadr, chcr, base, 0, 0, 0 };
    __atomic_fetch_add(&gpuq_inflight[ch], 1, __ATOMIC_ACQUIRE);
    push(&c);
}

void gpuq_resume(void) {
    Cmd c = { Q_RESUME, 0, 0, 0, 0, 0, 0, 0, 0 };
    push(&c);
}

void gpuq_present(void) {
    volatile u64 *priv = (volatile u64 *)gpu_host(0x12000000u);
    u64 pmode = priv[0], dispfb, display;
    if (pmode & 2) { dispfb = priv[0x90 / 8]; display = priv[0xA0 / 8]; }
    else if (pmode & 1) { dispfb = priv[0x70 / 8]; display = priv[0x80 / 8]; }
    else return;
    if (!gpuq_on) { gsgl_vsync(pmode, dispfb, display); return; }
    Cmd c = { Q_PRESENT, 0, 0, 0, 0, 0, pmode, dispfb, display };
    push(&c);
}

/* Wait until the worker has done everything queued so far (debug paths that read
 * GS state from the game thread). Not while VIF1 is stalled on the game. */
void gpuq_drain(void) {
    if (!gpuq_on) return;
    if (__atomic_load_n(&gpuq_vif1_irqs, __ATOMIC_ACQUIRE)) return;
    Cmd c = { Q_FENCE, 0, 0, 0, 0, 0, 0, 0, 0 };
    pthread_mutex_lock(&qm);
    unsigned want = fences_done + 1;
    pthread_mutex_unlock(&qm);
    push(&c);
    pthread_mutex_lock(&qm);
    while ((int)(fences_done - want) < 0) pthread_cond_wait(&fence_cv, &qm);
    pthread_mutex_unlock(&qm);
}
