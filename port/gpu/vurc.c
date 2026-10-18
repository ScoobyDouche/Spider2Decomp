/* Running translated VU1 microprograms (see vurc.h).
 *
 * SM2_VUDUMP=1: for every distinct program run, write the micro memory to
 *   build/vu/<entry>_<hash>.bin, for tools/vurc.py.
 * SM2_VURC_CHECK=1: run each translated program, then the interpreter from
 *   the same starting state, and report where they differ. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include "vu_impl.h"
#include "vurc.h"

__attribute__((weak)) const VurcProg vurc_progs[1];
__attribute__((weak)) const int vurc_count;

static int dump = -1, check, off;
/* Programs found per entry point, until an instruction in LO..HI changes. */
static struct { int valid; u16 lo, hi; const VurcProg *p; u64 hash; } slot[2048];
static u16 live[2048];                  /* entries with a valid slot */
static int nlive;

static void fnv32(u64 *h, u32 x) {
    for (int k = 0; k < 4; k++) *h = (*h ^ ((x >> (8 * k)) & 0xFF)) * 1099511628211ull;
}

/* The program at ENTRY: hash of the instructions reachable from it. Paths
 * end at an E bit (its delay slot included) and after unconditional
 * branches (their delay slots included); branch targets and the return
 * points of BAL/JALR are followed; JR targets are not known here. */
static u64 walk(const u32 *w, u32 imask, u32 entry, u16 *plo, u16 *phi) {
    static u8 inc[2048], seen[2048];
    static u32 stack[4096];
    memset(inc, 0, imask + 1);
    memset(seen, 0, imask + 1);
    int sp = 0;
    stack[sp++] = entry & imask;
    while (sp) {
        u32 pc = stack[--sp];
        for (;;) {
            pc &= imask;
            if (seen[pc]) break;
            seen[pc] = inc[pc] = 1;
            u32 lo = w[pc * 2], up = w[pc * 2 + 1];
            if (up & 0x40000000) { inc[(pc + 1) & imask] = 1; break; }
            if (vu_is_branch(lo, up)) {
                u32 op = lo >> 25;
                if (op != 0x24 && op != 0x25 && sp < 4096) stack[sp++] = (pc + 1 + s11(lo)) & imask;
                if ((op == 0x21 || op == 0x25) && sp < 4096) stack[sp++] = (pc + 2) & imask;
                if (op == 0x20 || op == 0x21 || op == 0x24 || op == 0x25) { inc[(pc + 1) & imask] = 1; break; }
            }
            pc++;
        }
    }
    u64 h = 14695981039346656037ull;
    *plo = (u16)imask; *phi = 0;
    for (u32 pc = 0; pc <= imask; pc++)
        if (inc[pc]) {
            fnv32(&h, pc); fnv32(&h, w[pc * 2]); fnv32(&h, w[pc * 2 + 1]);
            if (pc < *plo) *plo = (u16)pc;
            *phi = (u16)pc;
        }
    return h;
}

static const VurcProg *find(u32 pc, u64 hash) {
    int lo = 0, hi = vurc_count - 1;
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        const VurcProg *p = &vurc_progs[mid];
        if (p->pc == pc && p->hash == hash) return p;
        if (p->pc < pc || (p->pc == pc && p->hash < hash)) lo = mid + 1;
        else hi = mid - 1;
    }
    return NULL;
}

static void dump_image(VU *u, u32 pc, u64 hash) {
    mkdir("build/vu", 0777);
    char path[64];
    snprintf(path, sizeof path, "build/vu/%04u_%016llx.bin", pc, (unsigned long long)hash);
    struct stat st;
    if (!stat(path, &st)) return;
    FILE *f = fopen(path, "wb");
    if (f) { fwrite(u->micro, 8, u->imask + 1, f); fclose(f); }
}

static void compare(const VU *a, const u8 *amem, const VU *b, const u8 *bmem, u32 pc, u64 hash) {
    static int reports;
    if (reports > 20) return;
    char what[256] = "";
    if (memcmp(a->vf, b->vf, sizeof a->vf)) {
        for (int r = 0; r < 32; r++)
            if (memcmp(&a->vf[r], &b->vf[r], 16)) { snprintf(what, sizeof what, "vf%d", r); break; }
    } else if (memcmp(a->vi, b->vi, sizeof a->vi)) strcpy(what, "vi");
    else if (memcmp(&a->acc, &b->acc, 16)) strcpy(what, "acc");
    else if (a->q != b->q || a->p != b->p || a->i != b->i) strcpy(what, "q/p/i");
    else if (a->cycle != b->cycle) snprintf(what, sizeof what, "cycle %llu vs %llu", (unsigned long long)a->cycle, (unsigned long long)b->cycle);
    else if (a->pc != b->pc) strcpy(what, "pc");
    else if (memcmp(amem, bmem, (a->qmask + 1) * 16)) strcpy(what, "data memory");
    if (!what[0]) return;
    reports++;
    fprintf(stderr, "[vurc] %04u_%016llx differs: %s\n", pc, (unsigned long long)hash, what);
}

void vurc_written(VU *u, u32 inst) {
    if (u->id != 1) return;
    for (int i = 0; i < nlive;) {
        u16 e = live[i];
        if (inst >= slot[e].lo && inst <= slot[e].hi) { slot[e].valid = 0; live[i] = live[--nlive]; }
        else i++;
    }
}

int vurc_run(VU *u, u32 pc) {
    if (u->id != 1) return 0;
    if (dump < 0) {
        dump = getenv("SM2_VUDUMP") != NULL;
        check = getenv("SM2_VURC_CHECK") != NULL;
        off = getenv("SM2_NOVURC") != NULL;
    }
    if (off) return 0;
    pc &= u->imask;
    if (!slot[pc].valid) {
        slot[pc].valid = 1;
        live[nlive++] = (u16)pc;
        slot[pc].hash = walk((const u32 *)u->micro, u->imask, pc, &slot[pc].lo, &slot[pc].hi);
        slot[pc].p = find(pc, slot[pc].hash);
        if (dump) dump_image(u, pc, slot[pc].hash);
    }
    const VurcProg *p = slot[pc].p;
    if (!p) return 0;
    if (!check) { p->run(u); return 1; }

    static VU before, after;
    static u8 mem0[0x4000], mem1[0x4000];
    u32 n = (u->qmask + 1) * 16;
    before = *u;
    memcpy(mem0, u->mem, n);
    vu_nokick = 1;
    p->run(u);
    vu_nokick = 0;
    after = *u;
    memcpy(mem1, u->mem, n);
    *u = before;
    memcpy(u->mem, mem0, n);
    vu_interp(u, pc, -1, 0);
    compare(&after, mem1, u, u->mem, pc, slot[pc].hash);
    return 1;
}
