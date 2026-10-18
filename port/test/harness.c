/* Differential-test harness for recompiled code (32-bit Linux host).
 *
 * Maps the EE's memory at its own addresses (RAM and its uncached mirrors,
 * scratchpad, hardware register pages as plain zeroed memory), loads the
 * game image, runs one recompiled function and dumps the result, so
 * tools/rc_test.py can compare it with tools/ee.py running the original code.
 *
 *   harness IMAGE SPEC OUT
 *   SPEC: text, "addr sp a0..a7 f12..f19(hex bits) seed heap heap_len"
 *   OUT:  binary, 32 GPR lo + 32 hi (u64), hi lo, 32 FPRs (u32), then RAM
 *         0x00100000-0x02000000 and the scratchpad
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

static void map_fixed(void *at, size_t len, int fd, off_t off) {
    void *p = mmap(at, len, PROT_READ | PROT_WRITE,
                   MAP_FIXED | (fd >= 0 ? MAP_SHARED : MAP_PRIVATE | MAP_ANONYMOUS), fd, off);
    if (p != at) { perror("mmap"); exit(2); }
}

static u32 rng;
static u32 xorshift(void) { rng ^= rng << 13; rng ^= rng >> 17; rng ^= rng << 5; return rng; }

/* as tools/rc_test.py heap_word: pointers into the heap, small ints, floats */
static const u32 floats[8] = { 0x3F800000, 0x40000000, 0x3F000000, 0xBF800000,
                               0x42C80000, 0x00000000, 0x3E800000, 0x41200000 };
static u32 heap_word(u32 x, u32 heap, u32 len) {
    u32 k = x & 3;
    if (k < 2) return heap + ((x >> 4) % (len / 16)) * 16;
    if (k == 2) return (x >> 8) & 15;
    return floats[(x >> 8) & 7];
}

/* A fault reports its address: below 0x10000 the test's inputs led into
 * memory this host can't map (tools/ee.py reads it as RAM). */
static void on_segv(int sig, siginfo_t *si, void *uc) {
    char buf[64];
    int n = snprintf(buf, sizeof buf, "segv %08x\n", (unsigned)(uintptr_t)si->si_addr);
    (void)sig; (void)uc;
    write(2, buf, n);
    _exit(3);
}

int main(int argc, char **argv) {
    struct sigaction sa;
    memset(&sa, 0, sizeof sa);
    sa.sa_sigaction = on_segv;
    sa.sa_flags = SA_SIGINFO;
    sigaction(SIGSEGV, &sa, 0);
    /* the EE FPU flushes denormals to zero (on the Vita: FPSCR.FZ) */
    _mm_setcsr(_mm_getcsr() | 0x8040);
    if (argc != 4) { fprintf(stderr, "usage: harness IMAGE SPEC OUT\n"); return 2; }
    int fd = memfd_create("eeram", 0);
    if (fd < 0 || ftruncate(fd, RAM_SIZE)) { perror("memfd"); return 2; }
    map_fixed((void *)(uintptr_t)LOW, RAM_SIZE - LOW, fd, LOW);
    map_fixed((void *)(uintptr_t)(0x20000000u + LOW), RAM_SIZE - LOW, fd, LOW);
    map_fixed((void *)(uintptr_t)(0x30000000u + LOW), RAM_SIZE - LOW, fd, LOW);
    map_fixed((void *)0x70000000, 0x4000, -1, 0);
    map_fixed((void *)0x10000000, 0x10000, -1, 0);
    map_fixed((void *)0x11000000, 0x10000, -1, 0);
    map_fixed((void *)0x12000000, 0x2000, -1, 0);
    for (int i = 0; i < 256; i++) ee_lut[i] = (u8 *)(uintptr_t)((u32)i << 24);   /* identity */

    FILE *f = fopen(argv[1], "rb");
    if (!f) { perror(argv[1]); return 2; }
    size_t n = fread((void *)0x00100000, 1, RAM_SIZE - 0x00100000, f);
    fclose(f);
    (void)n;

    unsigned addr, sp, a[8], fa[8], seed, heap, heap_len;
    f = fopen(argv[2], "r");
    if (!f || fscanf(f, "%x %x", &addr, &sp) != 2) { fprintf(stderr, "bad spec\n"); return 2; }
    for (int i = 0; i < 8; i++) if (fscanf(f, "%x", &a[i]) != 1) return 2;
    for (int i = 0; i < 8; i++) if (fscanf(f, "%x", &fa[i]) != 1) return 2;
    if (fscanf(f, "%x %x %x", &seed, &heap, &heap_len) != 3) return 2;
    fclose(f);

    rng = seed ? seed : 1;
    for (u32 p = heap; p < heap + heap_len; p += 4) MEM(u32, p) = heap_word(xorshift(), heap, heap_len);

    memset(&ee, 0, sizeof ee);
    ee.vf[0][3] = 1.0f;
    ee.q = 1.0f;
    for (int i = 0; i < 8; i++) R(4 + i) = a[i];
    for (int i = 0; i < 8; i++) ee.f[12 + i].u = fa[i];
    R(29) = sp;
    R(31) = 0x0FFFFFF0;
    ee_dispatch(addr, 0);

    FILE *o = fopen(argv[3], "wb");
    fwrite(ee.r, 8, 32, o);
    fwrite(ee.rh, 8, 32, o);
    fwrite(&ee.hi, 8, 1, o);
    fwrite(&ee.lo, 8, 1, o);
    for (int i = 0; i < 32; i++) fwrite(&ee.f[i].u, 4, 1, o);
    fwrite((void *)0x00100000, 1, RAM_SIZE - 0x00100000, o);
    fwrite((void *)0x70000000, 1, 0x4000, o);
    fclose(o);
    return 0;
}
