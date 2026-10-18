/* Boot the recompiled game on a 32-bit Linux host (bring-up before the Vita).
 *
 * Sets up guest memory, loads the game and starts it (start.c). The EE
 * kernel is port/host/kernel.c, the replaced libraries port/host/hle.c.
 *
 *   boot DISC.iso            the game from the disc image
 *   boot IMAGE.rom [DISC]    a prepared RAM image (baserom/SLUS_207.76.rom)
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
#include "start.h"

#define RAM_SIZE 0x02000000u
#define LOW 0x00010000u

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
    if (argc < 2) { fprintf(stderr, "usage: boot DISC.iso | IMAGE.rom [DISC.iso]\n"); return 2; }
    struct sigaction sa;
    memset(&sa, 0, sizeof sa);
    sa.sa_sigaction = on_segv;
    sa.sa_flags = SA_SIGINFO;
    sigaction(SIGSEGV, &sa, 0);
    _mm_setcsr(_mm_getcsr() | 0x8040);           /* EE FPU: denormals are zero */

    if (getenv("SM2_IDENTITY")) {
        /* guest addresses = host addresses (handy in gdb) */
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
        for (int i = 0; i < 256; i++) ee_lut[i] = (u8 *)(uintptr_t)((u32)i << 24);
    } else {
        /* as on the Vita: guest memory in ordinary allocations */
        u8 *ram = calloc(1, RAM_SIZE), *spr = calloc(1, 0x4000), *regs = calloc(1, 0x10000);
        u8 *vumem = calloc(1, 0x10000), *gsregs = calloc(1, 0x2000);
        if (!ram || !spr || !regs || !vumem || !gsregs) { perror("calloc"); return 2; }
        static const u8 mirrors[] = { 0x00, 0x20, 0x30, 0x80, 0xA0 };   /* cached, uncached, accel., kseg0/1 */
        for (unsigned k = 0; k < sizeof mirrors; k++) { ee_lut[mirrors[k]] = ram; ee_lut[mirrors[k] + 1] = ram + 0x01000000; }
        ee_lut[0x70] = spr;
        ee_lut[0x10] = ee_lut[0xB0] = regs;
        ee_lut[0x11] = vumem;
        ee_lut[0x12] = ee_lut[0xB2] = gsregs;
    }
    sm2_memory_ready();
    if (argc > 2) sm2_iso_path = argv[2];
    if (strstr(argv[1], ".rom")) {                       /* a prepared image of the game in RAM */
        FILE *f = fopen(argv[1], "rb");
        if (!f) { perror(argv[1]); return 2; }
        if (!fread(HOST(0x00100000), 1, RAM_SIZE - 0x00100000, f)) return 2;
        fclose(f);
    } else {
        sm2_iso_path = argv[1];
        if (!sm2_load_game()) return 2;
    }
    sm2_start();
    return 0;
}
