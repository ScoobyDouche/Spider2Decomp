/* Boot the recompiled game on a 32-bit Linux host (bring-up before the Vita).
 *
 * Maps EE memory at its own addresses, loads the game image, does what
 * _start (asm/cod/handwritten.s) does and calls the recompiled main. The EE
 * kernel is port/host/kernel.c, the replaced libraries port/host/hle.c.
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
#include "kernel.h"

#define RAM_SIZE 0x02000000u
#define LOW 0x00010000u
#define BSS_START 0x00680600u   /* D_00680600 */
#define BSS_END 0x006B9CB0u     /* D_6B9CB0 */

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

    kernel_init();
    memset(&ee, 0, sizeof ee);
    ee.vf[0][3] = 1.0f;
    ee.q = 1.0f;

    /* _start */
    memset((void *)BSS_START, 0, BSS_END - BSS_START);
    R(28) = 0x006885F0;                          /* gp = D_006885F0 */
    R(4) = 0x006885F0; R(5) = 0xFFFFFFFFu; R(6) = 0x10000; R(7) = 0x0069B140;
    kernel_call(0x3C, 0x00100160);              /* SetupThread */
    R(29) = R(2);
    R(4) = BSS_END; R(5) = 0xFFFFFFFFu;
    kernel_call(0x3D, 0x00100178);              /* SetupHeap */
    fprintf(stderr, "stack %08X, heap %08X-%08X\n", (u32)R(29), kernel_heap_start(), kernel_heap_end());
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
