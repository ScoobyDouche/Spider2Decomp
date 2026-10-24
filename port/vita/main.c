/* PS Vita entry: guest memory in ordinary allocations (see recomp.h, HOST),
 * the game loaded from the user's disc image, then the same start as on the
 * Linux host. Files: ux0:data/sm2/sm2.iso (the game disc), ux0:data/sm2/
 * for memory card saves, ux0:data/sm2/env.txt (optional: the host's SM2_*
 * debug switches, one NAME=value per line, e.g. an SM2_PAD button script). */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/power.h>
#include <psp2/io/stat.h>
#include "recomp.h"
#include "host/start.h"
#include "video.h"

int _newlib_heap_size_user = 160 * 1024 * 1024;
unsigned int sceUserMainThreadStackSize = 4 * 1024 * 1024;

#define RAM_SIZE 0x02000000u

static void fpu_like_ee(void) {
    /* the EE FPU flushes denormals: FPSCR.FZ (and default NaN) */
    unsigned x;
    __asm__ volatile("vmrs %0, fpscr" : "=r"(x));
    x |= (1u << 24) | (1u << 25);
    __asm__ volatile("vmsr fpscr, %0" : : "r"(x));
}

/* The debug switches the host takes from its environment. */
static void load_env(const char *path) {
    FILE *f = fopen(path, "r");
    if (!f) return;
    char line[512];
    while (fgets(line, sizeof line, f)) {
        line[strcspn(line, "\r\n")] = 0;
        char *eq = strchr(line, '=');
        if (line[0] == '#' || !eq) continue;
        *eq = 0;
        setenv(line, eq + 1, 1);
        fprintf(stderr, "env %s=%s\n", line, eq + 1);
    }
    fclose(f);
}

int main(void) {
    /* everything the port prints, for reading back over FTP */
    sceIoMkdir("ux0:data/sm2", 0777);
    if (freopen("ux0:data/sm2/log.txt", "w", stderr)) setvbuf(stderr, NULL, _IONBF, 0);
    fprintf(stderr, "Spider-Man 2 Vita port starting\n");
    load_env("ux0:data/sm2/env.txt");
    scePowerSetArmClockFrequency(444);
    scePowerSetBusClockFrequency(222);
    scePowerSetGpuClockFrequency(222);
    scePowerSetGpuXbarClockFrequency(166);
    fpu_like_ee();
    video_init();

    u8 *ram = calloc(1, RAM_SIZE), *spr = calloc(1, 0x4000), *regs = calloc(1, 0x10000);
    u8 *vumem = calloc(1, 0x10000), *gsregs = calloc(1, 0x2000);
    if (!ram || !spr || !regs || !vumem || !gsregs) { video_fatal("out of memory"); return 1; }
    static const u8 mirrors[] = { 0x00, 0x20, 0x30, 0x80, 0xA0 };
    for (unsigned k = 0; k < sizeof mirrors; k++) { ee_lut[mirrors[k]] = ram; ee_lut[mirrors[k] + 1] = ram + 0x01000000; }
    ee_lut[0x70] = spr;
    ee_lut[0x10] = ee_lut[0xB0] = regs;
    ee_lut[0x11] = vumem;
    ee_lut[0x12] = ee_lut[0xB2] = gsregs;
    sm2_memory_ready();

    sm2_iso_path = "ux0:data/sm2/sm2.iso";
    sm2_data_dir = "ux0:data/sm2";
    if (!sm2_load_game()) { video_fatal("put the game's disc image at ux0:data/sm2/sm2.iso"); return 1; }
    fprintf(stderr, "game loaded from the disc image, starting\n");
    sm2_start();
    sceKernelExitProcess(0);
    return 0;
}
