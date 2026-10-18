/* EE DMAC source transfers: normal mode, or chain mode following tags. */
#include "gpu.h"

#define HOST(a) ((const u32 *)(uintptr_t)((a) & 0x01FFFFF0u))
#define SPR(a) ((const u32 *)(uintptr_t)(0x70000000u + ((a) & 0x3FF0u)))

static const u32 *src(u32 addr) {
    return (addr & 0x80000000u) ? SPR(addr) : HOST(addr);     /* SPR bit: scratchpad */
}

void dma_walk(u32 madr, u32 qwc, u32 tadr, u32 chcr, DmaSink sink, int tte) {
    qwc &= 0xFFFF;
    if (((chcr >> 2) & 3) == 0) {                              /* normal */
        sink(src(madr), qwc * 4);
        return;
    }
    u32 stack[2], sp = 0;
    if (qwc) sink(src(madr), qwc * 4);                         /* leftover from a stop */
    for (int guard = 0; guard < 1000000; guard++) {
        const u32 *tag = src(tadr);
        u32 n = tag[0] & 0xFFFF, id = (tag[0] >> 28) & 7, addr = tag[1];
        int end = 0;
        if (tte) sink(tag + 2, 2);
        u32 data = tadr + 16;
        switch (id) {
        case 0: data = addr; end = 1; break;                   /* refe */
        case 1: tadr = data + n * 16; break;                   /* cnt */
        case 2: tadr = addr; break;                            /* next */
        case 3: case 4: data = addr; tadr += 16; break;        /* ref, refs */
        case 5: if (sp < 2) stack[sp++] = data + n * 16; tadr = addr; break;   /* call */
        case 6: if (sp) tadr = stack[--sp]; else end = 1; break;              /* ret */
        case 7: end = 1; break;                                /* end */
        }
        if (n) sink(src(data), n * 4);
        if (end || ((tag[0] >> 31) && (chcr & 0x80))) break;    /* TIE + IRQ */
    }
}
