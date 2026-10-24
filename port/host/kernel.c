/* The EE kernel for the native port: syscalls by number ($v1), threads,
 * semaphores, interrupt handlers.
 *
 * Guest threads run on host threads, one at a time: the running one holds
 * the baton, and switches happen only inside kernel calls, where the
 * register context `ee` is saved and the next thread's restored. VBlank
 * interrupts (INTC 2 start, 3 end) fire at 60 Hz of host time, delivered at
 * kernel calls or while every thread waits. */
#define _GNU_SOURCE
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "recomp.h"
#include "kernel.h"
#include "gpu/gpu.h"

#define MAX_THREADS 64
#define MAX_SEMAS 256
#define MAX_HANDLERS 32
#define INT_STACK_SIZE 0x4000

enum { T_FREE, T_DORMANT, T_READY, T_WAIT_SEMA, T_SLEEP, T_DELAY };

typedef struct {
    int state, prio, wakeups, sema;
    u32 entry, stack, stack_size, gp, arg;
    u64 delay_until;
    EECtx ctx;
    pthread_t host;
    pthread_cond_t go;
    int started;
} Thread;

typedef struct { int used; s32 count, max; } Sema;
typedef struct { int used, cause; u32 fn, arg; } Handler;

static Thread th[MAX_THREADS];
static Sema sema[MAX_SEMAS];
static Handler intc[MAX_HANDLERS], dmac[MAX_HANDLERS];
typedef struct { int used; u64 due; u32 fn, arg, time; } Alarm;
static Alarm alarms[64];
static int cur = 1;                     /* running thread */
static pthread_mutex_t big = PTHREAD_MUTEX_INITIALIZER;
static u32 heap_start, heap_end, stack_top;
static u32 imr, intc_mask = 0xFFFFFFFF;
static u32 sif_reg[32];
static u32 int_stack;                   /* guest stack for interrupt handlers */
static u64 next_vblank;
static int in_interrupt;
u32 kernel_vblank_count;

static u64 now_us(void) {
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (u64)t.tv_sec * 1000000 + t.tv_nsec / 1000;
}

static void ret(s64 v) { R(2) = (u64)v; }

/* -- interrupts ------------------------------------------------------------- */

static void run_handlers(Handler *h, int cause) {
    EECtx saved = ee;
    in_interrupt = 1;
    for (int i = 0; i < MAX_HANDLERS; i++) {
        if (!h[i].used || h[i].cause != cause) continue;
        R(4) = (u32)cause;
        R(5) = h[i].arg;
        R(29) = int_stack;
        R(28) = th[cur].gp ? th[cur].gp : (u32)saved.r[28];
        ee_dispatch(h[i].fn, 0);
    }
    in_interrupt = 0;
    ee = saved;
}

/* Alarm handlers due: handler(id, time, arg), on the interrupt stack. */
static void run_alarms(u64 t) {
    for (int i = 1; i < 64; i++) {
        if (!alarms[i].used || t < alarms[i].due) continue;
        alarms[i].used = 0;
        EECtx saved = ee;
        in_interrupt = 1;
        R(4) = i; R(5) = alarms[i].time; R(6) = alarms[i].arg;
        R(29) = int_stack;
        ee_dispatch(alarms[i].fn, 0);
        in_interrupt = 0;
        ee = saved;
    }
}

/* -- DMA controller ----------------------------------------------------------- */
/* The channel registers are plain memory here: a transfer the game started
 * (CHCR.STR) is carried out at the next kernel call, then its completion
 * interrupt runs. Scratchpad transfers copy; the rest only complete for now
 * (VIF1/GIF packets are where the renderer will take over). */

static const u32 dma_base[10] = { 0x10008000, 0x10009000, 0x1000A000, 0x1000B000, 0x1000B400,
                                  0x1000C000, 0x1000C400, 0x1000C800, 0x1000D000, 0x1000D400 };
static u32 dmac_enabled = 0xFFFFFFFF;
u32 kernel_dma_count[10];
void (*kernel_dma_hook)(int ch, u32 madr, u32 qwc, u32 tadr, u32 chcr);
void (*kernel_vsync_hook)(void);

static void dma_spr(int ch, u32 b) {
    u32 madr = MEM(u32, b + 0x10) & 0x01FFFFF0u, qwc = MEM(u32, b + 0x20) & 0xFFFF;
    u32 sadr = MEM(u32, b + 0x80) & 0x3FF0;
    u8 *ram = HOST(madr), *spr = HOST(0x70000000u + sadr);
    if (ch == 8) memcpy(ram, spr, qwc * 16); else memcpy(spr, ram, qwc * 16);
    MEM(u32, b + 0x10) = madr + qwc * 16;
    MEM(u32, b + 0x80) = sadr + qwc * 16;
    MEM(u32, b + 0x20) = 0;
}

static u32 dma_pending;                 /* completion interrupts not yet delivered */
static int vif1_irqs;                   /* VIF1 interrupts (I bit) not yet delivered */

/* A VIF1 I-bit stall: run the VIF1 interrupt handlers now when interrupts are on (they
 * restart VIF1, so the transfer then goes on); the handler's EI must not outlive it. */
static int vif1_irq_now(void) {
    if (in_interrupt || !(ee_cop0_status & 0x10000) || !(intc_mask & (1 << 5))) return 0;
    u32 status = ee_cop0_status;
    run_handlers(intc, 5);
    ee_cop0_status = status;
    return 1;
}

static pthread_cond_t idle_cv = PTHREAD_COND_INITIALIZER;   /* GPU worker events wake an idle kernel */
static int fbrst_seen;                  /* the VIF1 handler restarted VIF1 */

static void gpu_event(void) {
    ee_irq_pending = 1;
    pthread_cond_signal(&idle_cv);
}

/* The worker's VIF1 stalled on I bits: run the game's VIF1 handlers (they restart it, or
 * nobody would). Returns how many. */
static int vif1_irqs_run(void) {
    int n = __atomic_exchange_n(&gpuq_vif1_irqs, 0, __ATOMIC_ACQUIRE);
    for (int k = 0; k < n; k++) {
        fbrst_seen = 0;
        if (intc_mask & (1 << 5)) {
            u32 status = ee_cop0_status;
            run_handlers(intc, 5);
            ee_cop0_status = status;
        }
        if (!fbrst_seen) gpuq_resume();
    }
    return n;
}

/* A new VIF1 transfer while the worker still has the last one: wait for it, as the game
 * expects (the hardware finishes a frame's drawing early in the next one, so all its VIF1
 * interrupts - which start texture uploads from a list the game is about to reset - come
 * before the next transfer). Not when the handlers can't run now. */
static void vif1_idle(void) {
    if (in_interrupt || !(ee_cop0_status & 0x10000)) return;
    while (__atomic_load_n(&gpuq_inflight[1], __ATOMIC_ACQUIRE) > 0) {
        if (vif1_irqs_run()) continue;
        struct timespec d = { 0, 20000 };
        nanosleep(&d, NULL);
    }
}

/* Carry out a started transfer now (VIF1 and GIF: queue it for the GPU worker, which
 * clears STR when done); its interrupt comes at the next delivery point. */
static void dma_run(int ch) {
    u32 b = dma_base[ch];
    u32 chcr = MEM(u32, b);
    kernel_dma_count[ch]++;
    if ((ch == 1 || ch == 2) && gpuq_on) {
        if (ch == 1) vif1_idle();
        gpuq_dma(ch, b, MEM(u32, b + 0x10), MEM(u32, b + 0x20), MEM(u32, b + 0x30), chcr);
        return;
    }
    if (ch == 8 || ch == 9) dma_spr(ch, b);
    else if (ch == 1) vif1_irqs += vif1_transfer(MEM(u32, b + 0x10), MEM(u32, b + 0x20), MEM(u32, b + 0x30), chcr);
    else if (ch == 0 && !(kernel_dma_count[0] & 0xFF)) fprintf(stderr, "VIF0 DMA not handled yet\n");
    else if (ch == 2) gif_transfer(MEM(u32, b + 0x10), MEM(u32, b + 0x20), MEM(u32, b + 0x30), chcr);
    if (ch != 8 && ch != 9 && kernel_dma_hook) kernel_dma_hook(ch, MEM(u32, b + 0x10), MEM(u32, b + 0x20), MEM(u32, b + 0x30), chcr);
    MEM(u32, b) = chcr & ~0x100u;
    MEM(u32, b + 0x20) = 0;
    MEM(u32, 0x1000E010) |= 1u << ch;                     /* D_STAT: channel done */
    dma_pending |= 1u << ch;
    ee_irq_pending = 1;
}

static void poll_dma(void) {
    for (int ch = 0; ch < 10; ch++)
        if ((MEM(u32, dma_base[ch]) & 0x100) && !gpuq_inflight[ch]) {   /* started by code that bypassed ee_hw */
            static u32 late[10];
            if (!(late[ch]++ & 0x3FF)) fprintf(stderr, "[dma] channel %d started outside ee_hw (%u times)\n", ch, late[ch]);
            dma_run(ch);
        }
    while (vif1_irqs > 0) {
        vif1_irqs--;
        if (intc_mask & (1 << 5)) run_handlers(intc, 5);
    }
    vif1_irqs_run();
    dma_pending |= __atomic_exchange_n(&gpuq_done, 0, __ATOMIC_ACQUIRE);
    for (int ch = 0; ch < 10; ch++)
        if (dma_pending & (1u << ch)) {
            dma_pending &= ~(1u << ch);
            if (dmac_enabled & (1u << ch)) run_handlers(dmac, ch);
        }
}

/* Hardware register accesses from recompiled code (ee_hw_hook). */
static int hw_access(u32 a, u64 *v, int size, int write) {
    u32 p = a & 0x1FFFFFFF;
    if (p < 0x10000000 || p >= 0x12002000) return 0;
    if (!write) return 0;                                  /* reads: the register memory */
    if (p == 0x1000E010) {                                 /* D_STAT: clear / toggle mask */
        u32 w = (u32)*v, old = __atomic_load_n(&MEM(u32, 0x1000E010), __ATOMIC_ACQUIRE), nw;
        do nw = ((old & 0xFFFF) & ~(w & 0xFFFF)) | ((old ^ w) & 0xFFFF0000);   /* (the GPU worker sets bits) */
        while (!__atomic_compare_exchange_n(&MEM(u32, 0x1000E010), &old, nw, 0, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE));
        return 1;
    }
    if (p == 0x10003C10 && (*v & 8) && gpuq_on) {         /* VIF1_FBRST.STC: VIF1 goes on */
        fbrst_seen = 1;
        gpuq_resume();
    }
    for (int ch = 0; ch < 10; ch++)
        if (p == dma_base[ch]) {
            MEM(u32, p) = (u32)*v;
            if (*v & 0x100) dma_run(ch);
            return 1;
        }
    return 0;
}

/* Deliver the alarms and VBlanks that are due (VBlank start then end). */
static void poll_interrupts(void) {
    u64 t = now_us();
    if (in_interrupt || !(ee_cop0_status & 0x10000)) return;    /* DI'd */
    poll_dma();
    run_alarms(t);
    if (t < next_vblank) return;
    next_vblank = t + 16667;
    kernel_vblank_count++;
    if (kernel_vsync_hook) kernel_vsync_hook();
    if (kernel_vblank_count % 120 == 0) {
        fprintf(stderr, "[status] vblank %u  dma vif0 %u vif1 %u gif %u ipu %u/%u spr %u/%u\n", kernel_vblank_count,
                kernel_dma_count[0], kernel_dma_count[1], kernel_dma_count[2], kernel_dma_count[3],
                kernel_dma_count[4], kernel_dma_count[8], kernel_dma_count[9]);
    }
    if (intc_mask & (1 << 2)) run_handlers(intc, 2);
    if (intc_mask & (1 << 3)) run_handlers(intc, 3);
}

/* -- scheduling ------------------------------------------------------------- */

static int pick(int exclude_self) {
    int best = -1;
    u64 t = now_us();
    for (int k = 1; k <= MAX_THREADS; k++) {
        int i = (cur + k - 1) % MAX_THREADS + 1;    /* round robin from the next one */
        if (i >= MAX_THREADS) continue;
        Thread *p = &th[i];
        if (p->state == T_DELAY && t >= p->delay_until) p->state = T_READY;
        if (p->state != T_READY || (exclude_self && i == cur)) continue;
        if (best < 0 || p->prio < th[best].prio) best = i;
    }
    return best;
}

static void *thread_main(void *arg);

/* Hand the baton to the next ready thread (blocking until this one is
 * ready and chosen again). `yield`: let others of any priority run first. */
static void schedule(int yield) {
    for (;;) {
        poll_interrupts();
        int next = pick(yield);
        if (next < 0 && th[cur].state == T_READY) return;      /* nobody else: keep going */
        if (next < 0) {                                         /* all waiting: idle until a VBlank */
            u64 t = now_us();                                   /* (or a GPU worker event, 2 ms at most) */
            if (next_vblank > t && !ee_irq_pending) {
                u64 until = next_vblank < t + 2000 ? next_vblank : t + 2000;
                struct timespec d;
                clock_gettime(CLOCK_REALTIME, &d);
                u64 ns = (u64)d.tv_nsec + (until - t) * 1000;
                d.tv_sec += (time_t)(ns / 1000000000u); d.tv_nsec = (long)(ns % 1000000000u);
                pthread_cond_timedwait(&idle_cv, &big, &d);
            }
            continue;
        }
        if (next == cur) return;
        int me = cur;
        th[me].ctx = ee;
        cur = next;
        if (!th[next].started) {
            th[next].started = 1;
            /* recompiled call chains run deep: big host stacks, smaller if refused */
            int rc = -1;
            for (size_t st = 2u << 20; st >= 256u << 10 && rc; st >>= 1) {
                pthread_attr_t at;
                pthread_attr_init(&at);
                pthread_attr_setstacksize(&at, st);
                rc = pthread_create(&th[next].host, &at, thread_main, (void *)(intptr_t)next);
                pthread_attr_destroy(&at);
                if (rc) fprintf(stderr, "host thread for EE thread %d, %u KB stack: error %d\n", next, (unsigned)(st >> 10), rc);
            }
            if (rc) { fprintf(stderr, "can't create a host thread\n"); abort(); }
        } else {
            pthread_cond_signal(&th[next].go);
        }
        while (cur != me) pthread_cond_wait(&th[me].go, &big);
        ee = th[me].ctx;
        if (th[me].state == T_READY) return;
        yield = 0;
    }
}

/* The running thread is done: pass the baton on and end its host thread. */
static void exit_thread(void) {
    int next;
    th[cur].state = T_DORMANT;
    if (cur == 1) {
        fprintf(stderr, "main thread exited\n");
        exit(0);
    }
    while ((next = pick(1)) < 0) {
        pthread_mutex_unlock(&big);
        struct timespec d = { 0, 1000000 };
        nanosleep(&d, NULL);
        pthread_mutex_lock(&big);
        poll_interrupts();
    }
    cur = next;
    if (!th[next].started) {
        th[next].started = 1;
        pthread_create(&th[next].host, NULL, thread_main, (void *)(intptr_t)next);
    } else {
        pthread_cond_signal(&th[next].go);
    }
    pthread_mutex_unlock(&big);
    pthread_exit(NULL);
}

static void *thread_main(void *arg) {
    int id = (int)(intptr_t)arg;
    pthread_mutex_lock(&big);
    while (cur != id) pthread_cond_wait(&th[id].go, &big);
    fprintf(stderr, "thread %d running\n", id);
    memset(&ee, 0, sizeof ee);
    ee.vf[0][3] = 1.0f;
    ee.q = 1.0f;
    R(4) = th[id].arg;
    R(28) = th[id].gp;
    R(29) = (th[id].stack + th[id].stack_size - 0x40) & ~15u;
    R(31) = 0;
    ee_dispatch(th[id].entry, 0);
    exit_thread();              /* returned from its entry: ExitThread */
    return NULL;
}

/* -- syscalls --------------------------------------------------------------- */

static int seen[512];

static void syscall(u32 addr) {
    s32 n = (s32)(u32)R(3);
    int num = n < 0 ? -n : n;
    u32 a0 = (u32)R(4), a1 = (u32)R(5), a2 = (u32)R(6);
    if (!seen[num & 511]++)
        fprintf(stderr, "syscall %s0x%02X at %08X (a0 %08X a1 %08X a2 %08X)\n",
                n < 0 ? "-" : "", num, addr, a0, a1, a2);
    poll_interrupts();
    switch (num) {
    case 0x3C:                                  /* SetupThread(gp, stack, size, args, root) */
        stack_top = (a1 == 0xFFFFFFFFu ? 0x02000000u : a1 + a2) - 0x10;
        th[1].state = T_READY;
        th[1].prio = 0;
        th[1].gp = a0;
        th[1].started = 1;
        ret(stack_top);
        return;
    case 0x3D:                                  /* SetupHeap(start, size) */
        heap_start = a0;
        heap_end = a1 == 0xFFFFFFFFu ? stack_top - 0x10000 - INT_STACK_SIZE : a0 + a1;
        int_stack = heap_end + INT_STACK_SIZE - 0x40;
        ret(heap_end);
        return;
    case 0x3E: ret(heap_end); return;           /* EndOfHeap */
    case 0x64: case 0x68: ret(0); return;       /* FlushCache */
    case 0x7F: ret(0x02000000); return;         /* GetMemorySize */
    case 0x02: ret(0); return;                  /* SetGsCrt */
    case 0x70: ret(imr); return;                /* GsGetIMR */
    case 0x71: imr = a0; ret(0); return;        /* GsPutIMR */

    case 0x10: case 0x12: {                     /* Add{Intc,Dmac}Handler(cause, fn, next, arg) */
        Handler *h = num == 0x10 ? intc : dmac;
        for (int i = 1; i < MAX_HANDLERS; i++) if (!h[i].used) {
            h[i].used = 1; h[i].cause = a0; h[i].fn = a1; h[i].arg = (u32)R(7);
            fprintf(stderr, "Add%sHandler(cause %u, %08X, arg %08X) -> %d\n", num == 0x10 ? "Intc" : "Dmac", a0, a1, h[i].arg, i);
            ret(i);
            return;
        }
        ret(-1);
        return;
    }
    case 0x11: case 0x13: {                     /* Remove{Intc,Dmac}Handler(cause, id) */
        Handler *h = num == 0x11 ? intc : dmac;
        if (a1 < MAX_HANDLERS) h[a1].used = 0;
        ret(0);
        return;
    }
    case 0x14: intc_mask |= 1u << (a0 & 31); ret(1); return;    /* EnableIntc */
    case 0x15: intc_mask &= ~(1u << (a0 & 31)); ret(1); return; /* DisableIntc */
    case 0x16: dmac_enabled |= 1u << (a0 & 31); ret(1); return;     /* EnableDmac */
    case 0x17: dmac_enabled &= ~(1u << (a0 & 31)); ret(1); return;  /* DisableDmac */

    case 0x20: {                                /* CreateThread(ThreadParam *) */
        for (int i = 2; i < MAX_THREADS; i++) if (th[i].state == T_FREE) {
            Thread *p = &th[i];
            pthread_cond_t go = p->go;                  /* keep the initialised condition */
            memset(p, 0, sizeof *p);
            p->go = go;
            p->state = T_DORMANT;
            p->entry = MEM(u32, a0 + 4);
            p->stack = MEM(u32, a0 + 8);
            p->stack_size = MEM(u32, a0 + 12);
            p->gp = MEM(u32, a0 + 16);
            p->prio = MEM(s32, a0 + 20);
            fprintf(stderr, "CreateThread %d: entry %08X prio %d\n", i, p->entry, p->prio);
            ret(i);
            return;
        }
        ret(-1);
        return;
    }
    case 0x21: if (a0 < MAX_THREADS) th[a0].state = T_FREE; ret(0); return;    /* DeleteThread */
    case 0x22:                                  /* StartThread(id, arg) */
        if (a0 < MAX_THREADS && th[a0].state == T_DORMANT) {
            th[a0].state = T_READY;
            th[a0].arg = a1;
            th[a0].started = 0;
            ret(0);
            if (th[a0].prio < th[cur].prio) schedule(0);
            return;
        }
        ret(-1);
        return;
    case 0x23: exit_thread(); return;           /* ExitThread */
    case 0x24: exit_thread(); return;           /* ExitDeleteThread */
    case 0x25: if (a0 < MAX_THREADS) th[a0].state = T_DORMANT; ret(0); return;  /* TerminateThread */
    case 0x29: case 0x2A:                       /* ChangeThreadPriority(id, prio) */
        if (a0 == 0) a0 = cur;
        if (a0 < MAX_THREADS) th[a0].prio = (int)a1;
        ret(0);
        return;
    case 0x2B: case 0x2C:                       /* RotateThreadReadyQueue: yield */
        ret(0);
        if (!in_interrupt) schedule(1);
        return;
    case 0x2F: ret(cur); return;                /* GetThreadId */
    case 0x30: case 0x31:                       /* ReferThreadStatus(id, ee_thread_status_t *) */
        if (a0 == 0) a0 = cur;
        if (a0 >= MAX_THREADS || th[a0].state == T_FREE) { ret(-1); return; }
        {
            Thread *p = &th[a0];
            u32 st = p->state == T_DORMANT ? 0x10 : p->state == T_READY ? (a0 == (u32)cur ? 1 : 2) : 4;
            if (a1) {
                MEM(u32, a1) = st;
                MEM(u32, a1 + 4) = p->entry;
                MEM(u32, a1 + 8) = p->stack;
                MEM(u32, a1 + 12) = p->stack_size;
                MEM(u32, a1 + 16) = p->gp;
                MEM(s32, a1 + 20) = p->prio;
                MEM(s32, a1 + 24) = p->prio;
                MEM(u32, a1 + 28) = 0;
                MEM(u32, a1 + 32) = 0;
                MEM(u32, a1 + 36) = p->state == T_WAIT_SEMA ? 2 : p->state == T_SLEEP ? 1 : 0;
                MEM(u32, a1 + 40) = p->state == T_WAIT_SEMA ? (u32)p->sema : 0;
                MEM(u32, a1 + 44) = p->wakeups;
            }
            ret(st);
        }
        return;
    case 0x32:                                  /* SleepThread */
        if (th[cur].wakeups > 0) { th[cur].wakeups--; ret(cur); return; }
        th[cur].state = T_SLEEP;
        schedule(0);
        ret(cur);
        return;
    case 0x33: case 0x34:                       /* (i)WakeupThread(id) */
        if (a0 < MAX_THREADS) {
            if (th[a0].state == T_SLEEP) th[a0].state = T_READY;
            else th[a0].wakeups++;
        }
        ret(0);
        return;
    case 0x35: case 0x36:                       /* (i)CancelWakeupThread */
        if (a0 == 0) a0 = cur;
        if (a0 < MAX_THREADS) { ret(th[a0].wakeups); th[a0].wakeups = 0; return; }
        ret(0);
        return;
    case 0x37: case 0x38: case 0x39: case 0x3A: ret(0); return;   /* Suspend/Resume */

    case 0x40: {                                /* CreateSema(param) */
        for (int i = 1; i < MAX_SEMAS; i++) if (!sema[i].used) {
            sema[i].used = 1;
            sema[i].count = MEM(s32, a0 + 8);     /* ee_sema_t: count, max_count, init_count */
            sema[i].max = MEM(s32, a0 + 4);
            ret(i);
            return;
        }
        ret(-1);
        return;
    }
    case 0x41: if (a0 < MAX_SEMAS) sema[a0].used = 0; ret(a0); return;
    case 0x42: case 0x43:                       /* (i)SignalSema */
        if (getenv("SM2_TRACE_SEMA")) fprintf(stderr, "  t%d Signal(%u) count %d\n", cur, a0, a0 < MAX_SEMAS ? sema[a0].count : -1);
        if (a0 < MAX_SEMAS) {
            for (int i = 1; i < MAX_THREADS; i++)
                if (th[i].state == T_WAIT_SEMA && th[i].sema == (int)a0) {
                    th[i].state = T_READY;
                    ret(a0);
                    if (num == 0x42 && th[i].prio < th[cur].prio) schedule(0);
                    return;
                }
            sema[a0].count++;
        }
        ret(a0);
        return;
    case 0x44:                                  /* WaitSema */
        if (getenv("SM2_TRACE_SEMA")) fprintf(stderr, "  t%d Wait(%u) count %d\n", cur, a0, a0 < MAX_SEMAS ? sema[a0].count : -1);
        if (a0 < MAX_SEMAS && sema[a0].count > 0) { sema[a0].count--; ret(a0); return; }
        th[cur].state = T_WAIT_SEMA;
        th[cur].sema = a0;
        schedule(0);
        ret(a0);
        return;
    case 0x45: case 0x46:                       /* (i)PollSema */
        if (a0 < MAX_SEMAS && sema[a0].count > 0) { sema[a0].count--; ret(a0); return; }
        ret(-1);
        return;
    case 0x47: case 0x48:                       /* (i)ReferSemaStatus(id, info) */
        if (a0 < MAX_SEMAS && a1) {
            MEM(s32, a1) = sema[a0].count;
            MEM(s32, a1 + 4) = sema[a0].max;
            MEM(s32, a1 + 8) = sema[a0].count;
        }
        ret(a0);
        return;

    case 0xFE: {                                /* (i)SetAlarm(hsyncs, handler, arg) */
        for (int i = 1; i < 64; i++) if (!alarms[i].used) {
            alarms[i].used = 1;
            alarms[i].due = now_us() + (u64)(a0 & 0xFFFF) * 64;     /* ~15.7 kHz hsync */
            alarms[i].fn = a1; alarms[i].arg = a2; alarms[i].time = a0 & 0xFFFF;
            ret(i);
            return;
        }
        ret(-1);
        return;
    }
    case 0xFF: if (a0 < 64) alarms[a0].used = 0; ret(0); return;   /* (i)ReleaseAlarm */
    case 0x79: sif_reg[a0 & 31] = a1; ret(1); return;     /* SifSetReg */
    case 0x7A: ret(sif_reg[a0 & 31]); return;              /* SifGetReg */
    case 0x76: ret(-1); return;                 /* SifDmaStat: done */
    case 0x77: case 0x78: ret(1); return;       /* SifSetDma / SifSetDChain */
    case 0x7C: case 0x7D: case 0x7E: ret(0); return;
    }
    ret(0);
}

/* Raises ee_irq_pending every millisecond, so loops reach poll_interrupts. */
static void *irq_timer(void *arg) {
    (void)arg;
    for (;;) {
        struct timespec d = { 0, 1000000 };
        nanosleep(&d, NULL);
        ee_irq_pending = 1;
    }
    return NULL;
}

void kernel_init(void) {
    pthread_t t;
    ee_syscall_hook = syscall;
    ee_hw_hook = hw_access;
    ee_irq_hook = poll_interrupts;
    vif1_irq_hook = vif1_irq_now;
    gpuq_notify = gpu_event;
    gpuq_init();                        /* (replaces vif1_irq_hook with its own) */
    /* the main thread's too: zeroed memory is only a valid condition variable on glibc */
    for (int i = 0; i < MAX_THREADS; i++) pthread_cond_init(&th[i].go, NULL);
    pthread_create(&t, NULL, irq_timer, NULL);
    next_vblank = now_us() + 16667;
    pthread_mutex_lock(&big);
}

/* The host code calls these with the context set up as for the syscall. */
void kernel_call(u32 number, u32 addr) {
    R(3) = number;
    syscall(addr);
}

void kernel_delay(u32 usec) {           /* a guest thread waits usec (DelayThread) */
    th[cur].state = T_DELAY;
    th[cur].delay_until = now_us() + usec;
    schedule(0);
}

u32 kernel_heap_start(void) { return heap_start; }
u32 kernel_heap_end(void) { return heap_end; }
