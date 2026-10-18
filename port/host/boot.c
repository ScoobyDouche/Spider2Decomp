/* Boot the recompiled game on a 32-bit Linux host (bring-up before the Vita).
 *
 * Maps EE memory at its own addresses, loads the game image, does what
 * _start (asm/cod/handwritten.s) does and calls the recompiled main. EE
 * kernel calls are implemented in ee_kernel(); every new syscall number is
 * logged so the next missing piece is obvious.
 *
 *   boot IMAGE
 */
#define _GNU_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <unistd.h>
#include <signal.h>
#include <xmmintrin.h>
#include "recomp.h"

#define RAM_SIZE 0x02000000u
#define LOW 0x00010000u
#define BSS_START 0x00680600u   /* D_00680600 */
#define BSS_END 0x006B9CB0u     /* D_6B9CB0 */
#define STACK_SIZE 0x10000u

void rc_func_0059BCD0(void);    /* libc / kernel library init */
void rc_func_00595F60(void);    /* FlushCache(0) */
void rc_func_0040F258(void);    /* main */

static void map_fixed(void *at, size_t len, int fd, off_t off) {
    void *p = mmap(at, len, PROT_READ | PROT_WRITE,
                   MAP_FIXED | (fd >= 0 ? MAP_SHARED : MAP_PRIVATE | MAP_ANONYMOUS), fd, off);
    if (p != at) { perror("mmap"); exit(2); }
}

static void on_segv(int sig, siginfo_t *si, void *uc) {
    char buf[96];
    int n = snprintf(buf, sizeof buf, "SIGSEGV at %08x (ra %08x)\n",
                     (unsigned)(uintptr_t)si->si_addr, (unsigned)R(31));
    (void)sig; (void)uc;
    write(2, buf, n);
    _exit(3);
}

/* -- EE kernel ------------------------------------------------------------ */

static u32 heap_start, heap_end, stack_top;
static u32 imr;
static u32 sif_reg[32];

typedef struct { int used; s32 count, max; } Sema;
static Sema sema[256];

static int seen[512];

static void ret(s64 v) { R(2) = (u64)v; }

static void ee_kernel(u32 addr) {
    s32 n = (s32)(u32)R(3);
    u32 a0 = (u32)R(4), a1 = (u32)R(5), a2 = (u32)R(6);
    if (!seen[(n + 256) & 511]++)
        fprintf(stderr, "syscall %s0x%02X at %08X (a0 %08X a1 %08X a2 %08X)\n",
                n < 0 ? "-" : "", n < 0 ? -n : n, addr, a0, a1, a2);
    switch (n < 0 ? -n : n) {
    case 0x3C:                                  /* SetupThread(gp, stack, size, args, root) */
        stack_top = (a1 == 0xFFFFFFFFu ? RAM_SIZE : a1 + a2) - 0x10;
        ret(stack_top);
        return;
    case 0x3D:                                  /* SetupHeap(start, size) */
        heap_start = a0;
        heap_end = a1 == 0xFFFFFFFFu ? stack_top - STACK_SIZE : a0 + a1;
        ret(heap_end);
        return;
    case 0x3E: ret(heap_end); return;            /* EndOfHeap */
    case 0x64: case 0x68: ret(0); return;        /* FlushCache, iFlushCache */
    case 0x7F: ret(RAM_SIZE); return;            /* GetMemorySize */
    case 0x02: ret(0); return;                   /* SetGsCrt */
    case 0x70: ret(imr); return;                 /* GsGetIMR */
    case 0x71: imr = a0; ret(0); return;         /* GsPutIMR */
    case 0x10: case 0x12: { static int id = 1; ret(id++); return; }   /* Add{Intc,Dmac}Handler */
    case 0x11: case 0x13: case 0x14: case 0x15: case 0x16: case 0x17: ret(1); return;
    case 0x2F: ret(1); return;                   /* GetThreadId: the main thread */
    case 0x29: ret(0); return;                   /* ChangeThreadPriority */
    case 0x40: {                                 /* CreateSema(param) */
        for (int i = 1; i < 256; i++) if (!sema[i].used) {
            sema[i].used = 1;
            sema[i].count = MEM(s32, a0 + 4);     /* init_count */
            sema[i].max = MEM(s32, a0 + 8);       /* max_count */
            ret(i);
            return;
        }
        ret(-1);
        return;
    }
    case 0x41: if (a0 < 256) sema[a0].used = 0; ret(a0); return;
    case 0x42: case 0x43:                        /* (i)SignalSema */
        if (a0 < 256) sema[a0].count++;
        ret(a0);
        return;
    case 0x44:                                   /* WaitSema */
        if (a0 < 256 && sema[a0].count > 0) { sema[a0].count--; ret(a0); return; }
        fprintf(stderr, "WaitSema(%d) would block forever (single thread)\n", a0);
        exit(4);
    case 0x45: case 0x46:                        /* (i)PollSema */
        if (a0 < 256 && sema[a0].count > 0) { sema[a0].count--; ret(a0); return; }
        ret(-1);
        return;
    case 0x79: sif_reg[a0 & 31] = a1; ret(1); return;     /* SifSetReg */
    case 0x7A: ret(sif_reg[a0 & 31]); return;              /* SifGetReg */
    case 0x76: ret(-1); return;                  /* SifDmaStat: done */
    case 0x77: case 0x78: ret(1); return;        /* SifSetDma / SifSetDChain */
    case 0x7C: case 0x7D: case 0x7E: ret(0); return;
    }
    ret(0);
}

int main(int argc, char **argv) {
    if (argc < 2) { fprintf(stderr, "usage: boot IMAGE\n"); return 2; }
    struct sigaction sa;
    memset(&sa, 0, sizeof sa);
    sa.sa_sigaction = on_segv;
    sa.sa_flags = SA_SIGINFO;
    sigaction(SIGSEGV, &sa, 0);
    _mm_setcsr(_mm_getcsr() | 0x8040);           /* EE FPU: denormals are zero */

    int fd = memfd_create("eeram", 0);
    if (fd < 0 || ftruncate(fd, RAM_SIZE)) { perror("memfd"); return 2; }
    map_fixed((void *)(uintptr_t)LOW, RAM_SIZE - LOW, fd, LOW);
    map_fixed((void *)(uintptr_t)(0x20000000u + LOW), RAM_SIZE - LOW, fd, LOW);
    map_fixed((void *)(uintptr_t)(0x30000000u + LOW), RAM_SIZE - LOW, fd, LOW);
    map_fixed((void *)0x70000000, 0x4000, -1, 0);
    map_fixed((void *)0x10000000, 0x10000, -1, 0);
    map_fixed((void *)0x11000000, 0x10000, -1, 0);
    map_fixed((void *)0x12000000, 0x2000, -1, 0);
    map_fixed((void *)0xB0000000, 0x10000, -1, 0);    /* uncached mirrors of the registers */
    map_fixed((void *)0xB2000000, 0x2000, -1, 0);
    FILE *f = fopen(argv[1], "rb");
    if (!f) { perror(argv[1]); return 2; }
    if (!fread((void *)0x00100000, 1, RAM_SIZE - 0x00100000, f)) return 2;
    fclose(f);

    ee_syscall_hook = ee_kernel;
    memset(&ee, 0, sizeof ee);
    ee.vf[0][3] = 1.0f;
    ee.q = 1.0f;

    /* _start */
    memset((void *)BSS_START, 0, BSS_END - BSS_START);
    R(28) = 0x006885F0;                          /* gp = D_006885F0 */
    R(3) = 0x3C; R(4) = 0x006885F0; R(5) = 0xFFFFFFFFu; R(6) = 0x10000; R(7) = 0x0069B140;
    ee_kernel(0x00100160);
    R(29) = R(2);
    R(3) = 0x3D; R(4) = BSS_END; R(5) = 0xFFFFFFFFu;
    ee_kernel(0x00100178);
    fprintf(stderr, "stack %08X, heap %08X-%08X\n", (u32)R(29), heap_start, heap_end);
    rc_func_0059BCD0();
    R(4) = 0;
    rc_func_00595F60();
    R(4) = MEM(u32, 0x0069B140);
    R(5) = 0x0069B144;
    fprintf(stderr, "main(%d)\n", (int)R(4));
    rc_func_0040F258();
    fprintf(stderr, "main returned %d\n", (int)(s32)R(2));
    return 0;
}
