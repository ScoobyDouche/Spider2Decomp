/* Start the game, on any host once guest memory exists (ee_lut set up):
 * load SLUS_207.76 from the disc image into guest RAM, do what _start
 * (asm/cod/handwritten.s) does and call the recompiled main. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "recomp.h"
#include "kernel.h"
#include "iso.h"
#include "start.h"
#include "gpu/gpu.h"

#define BSS_START 0x00680600u   /* D_00680600 */
#define BSS_END 0x006B9CB0u     /* D_6B9CB0 */

const char *sm2_iso_path = "Spider-Man 2 (USA).iso";
const char *sm2_data_dir = ".";

void rc_func_0059BCD0(void);    /* libc / kernel library init */
void rc_func_00595F60(void);    /* FlushCache(0) */
void rc_func_0040F258(void);    /* main */

static u32 le32(const u8 *p) { return p[0] | p[1] << 8 | p[2] << 16 | (u32)p[3] << 24; }
static u32 le16(const u8 *p) { return p[0] | p[1] << 8; }

/* Read LEN bytes at OFF of the file at LSN on the disc. */
static int disc_bytes(u32 lsn, u32 off, void *dst, u32 len) {
    u8 sec[2048];
    u8 *d = dst;
    while (len) {
        u32 o = off % 2048, k = 2048 - o;
        if (k > len) k = len;
        if (!iso_read(lsn + off / 2048, 1, sec)) return 0;
        memcpy(d, sec + o, k);
        d += k; off += k; len -= k;
    }
    return 1;
}

void sm2_memory_ready(void) {
    /* the EE reaches the VU memories at their hardware addresses */
    vu0.micro = gpu_host(0x11000000); vu0.mem = gpu_host(0x11004000);
    vu1.micro = gpu_host(0x11008000); vu1.mem = gpu_host(0x1100C000);
}

int sm2_load_game(void) {
    u32 lsn, size;
    if (!iso_open(sm2_iso_path)) { fprintf(stderr, "can't open disc image %s\n", sm2_iso_path); return 0; }
    if (!iso_find("SLUS_207.76", &lsn, &size)) { fprintf(stderr, "SLUS_207.76 not on the disc\n"); return 0; }
    u8 eh[52], ph[32];
    if (!disc_bytes(lsn, 0, eh, sizeof eh) || memcmp(eh, "\177ELF", 4)) return 0;
    u32 phoff = le32(eh + 28), phentsize = le16(eh + 42), phnum = le16(eh + 44);
    for (u32 i = 0; i < phnum; i++) {
        if (!disc_bytes(lsn, phoff + i * phentsize, ph, sizeof ph)) return 0;
        if (le32(ph) != 1) continue;                                    /* PT_LOAD */
        u32 off = le32(ph + 4), vaddr = le32(ph + 8), filesz = le32(ph + 16), memsz = le32(ph + 20);
        if (!disc_bytes(lsn, off, HOST(vaddr), filesz)) return 0;
        memset((u8 *)HOST(vaddr) + filesz, 0, memsz - filesz);
    }
    return 1;
}

void sm2_start(void) {
    kernel_init();
    memset(&ee, 0, sizeof ee);
    ee.vf[0][3] = 1.0f;
    ee.q = 1.0f;

    /* _start */
    memset(HOST(BSS_START), 0, BSS_END - BSS_START);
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
}
