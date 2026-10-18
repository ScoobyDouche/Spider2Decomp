/* DMA source chains and the VIF command stream, as far as the port needs
 * them: walking a channel's transfer (normal or chain mode, tags as on the
 * EE DMAC) and parsing VIF1 codes. For now it reports the VIFcodes with the
 * interrupt bit (the game paces its VIF1 queue on those interrupts); the
 * renderer will consume UNPACK/MSCAL/DIRECT from the same walk. */
#include <stdio.h>
#include <string.h>
#include "recomp.h"
#include "vif.h"

typedef struct {
    u32 wl, cl;             /* STCYCL */
    u32 need;               /* data words still owed to the current command */
    int irqs;               /* VIFcodes with the I bit */
} VifState;

static u32 unpack_words(u32 code, const VifState *v) {
    u32 cmd = (code >> 24) & 0x7F, num = (code >> 16) & 0xFF;
    u32 vl = cmd & 3, vn = (cmd >> 2) & 3;
    if (num == 0) num = 256;
    u32 n = num;
    if (v->wl > v->cl && v->wl) n = v->cl * (num / v->wl) + (num % v->wl < v->cl ? num % v->wl : v->cl);
    u32 bits = n * (vn + 1) * (32 >> vl);
    return (bits + 31) / 32;
}

static void vif_words(VifState *v, const u32 *w, u32 count) {
    for (u32 i = 0; i < count; i++) {
        if (v->need) { v->need--; continue; }
        u32 code = w[i], cmd = (code >> 24) & 0x7F, imm = code & 0xFFFF;
        if (code >> 31) v->irqs++;
        switch (cmd) {
        case 0x01: v->cl = imm & 0xFF; v->wl = (imm >> 8) & 0xFF; break;       /* STCYCL */
        case 0x20: v->need = 1; break;                                          /* STMASK */
        case 0x30: case 0x31: v->need = 4; break;                              /* STROW/STCOL */
        case 0x4A: { u32 n = (code >> 16) & 0xFF; v->need = (n ? n : 256) * 2; break; }   /* MPG */
        case 0x50: case 0x51: v->need = (imm ? imm : 65536) * 4; break;        /* DIRECT(HL) */
        default:
            if (cmd >= 0x60) v->need = unpack_words(code, v);                   /* UNPACK */
        }
    }
}

/* Walk the transfer a channel was started with; returns the VIF interrupt
 * count (chain mode follows tags; TTE sends each tag's upper half to the VIF). */
int vif_transfer(u32 madr, u32 qwc, u32 tadr, u32 chcr) {
    VifState v;
    memset(&v, 0, sizeof v);
    madr &= 0x01FFFFF0u;
    if (((chcr >> 2) & 3) == 0) {                                           /* normal */
        vif_words(&v, (u32 *)(uintptr_t)madr, qwc * 4);
        return v.irqs;
    }
    u32 stack[2], sp = 0;
    if (qwc) vif_words(&v, (u32 *)(uintptr_t)madr, qwc * 4);               /* leftover from a stop */
    for (int guard = 0; guard < 100000; guard++) {
        u32 *tag = (u32 *)(uintptr_t)(tadr & 0x01FFFFF0u);
        u32 n = tag[0] & 0xFFFF, id = (tag[0] >> 28) & 7, addr = tag[1] & 0x01FFFFF0u;
        int end = 0;
        if (chcr & 0x40) vif_words(&v, tag + 2, 2);                          /* TTE */
        u32 data = tadr + 16;
        switch (id) {
        case 0: data = addr; end = 1; break;                                 /* refe */
        case 1: tadr = data + n * 16; break;                                 /* cnt */
        case 2: tadr = addr; break;                                          /* next */
        case 3: case 4: data = addr; tadr += 16; break;                      /* ref, refs */
        case 5: if (sp < 2) stack[sp++] = data + n * 16; tadr = addr; break; /* call */
        case 6: if (sp) tadr = stack[--sp]; else end = 1; break;             /* ret */
        case 7: end = 1; break;                                              /* end */
        }
        vif_words(&v, (u32 *)(uintptr_t)(data & 0x01FFFFF0u), n * 4);
        if (end || ((tag[0] >> 31) && (chcr & 0x80))) break;                  /* TIE + IRQ */
    }
    return v.irqs;
}
