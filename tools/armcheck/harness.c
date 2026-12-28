/* ARM side of tools/armcheck.py: runs one decompiled function, built for the
 * port (SM2_PORT, Cortex-A9 hard-float), under qemu-arm on the states the PS2
 * original ran from in tools/eqcheck.py.
 *
 * The PS2's RAM sits at its own addresses (0x80000-0x2000000, plus the
 * scratchpad and a zeroed hardware window), mapped without PROT_EXEC: a call
 * out to game code (a direct call to a func_ symbol, which links at its PS2
 * address, or a call through a vtable or function pointer) faults on the
 * instruction fetch. The SIGSEGV handler logs it (pc, r0-r3, 8 stack words,
 * s0-s15 and the bytes behind each int argument), applies what the original's
 * matching call changed in memory, returns its result and resumes at lr.
 *
 *   harness BASE.bin SEEDS.bin OUT.bin      (TARGET is the function, -DTARGET=func_X)
 *
 * SEEDS.bin: u32 count, then per state: u32 ints[NINTS] (8 regs + the EE's stack args), u32 floats[16], u32 npages,
 *   {u32 addr, u8[4096]}*, u32 ncalls, {u32 v0, u32 f0, u32 nscr, {u32 addr, u32 len, u8[len]}*}*
 * OUT.bin per state: u32 status, fault_addr, fault_pc, r0, s0, u32 nlog, entries, u32 npages, {u32 addr, u8[4096]}*
 *   entry: u32 kind=0, pc, lr, r[4], stack[8], s[16], 12 x {u32 class, u32 len, u8[len]}
 *          u32 kind=1 (vcallms), addr, vi[16], vf[128]
 */
#define _GNU_SOURCE
#include <setjmp.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <ucontext.h>
#include <unistd.h>

#define RAM_LO 0x80000u
#define RAM_HI 0x2000000u
#define PAGE 4096u
#define SCRIBBLE 0x400u
#define MAX_LOG 4096

typedef uint32_t u32;
typedef uint8_t u8;

#ifndef NINTS
#define NINTS 12
#endif
#if NINTS == 16
#define ARG_BYTES "48"
#define MORE_ARGS "ldr r0, [r5, #48]\nstr r0, [sp, #32]\nldr r0, [r5, #52]\nstr r0, [sp, #36]\n" \
                  "ldr r0, [r5, #56]\nstr r0, [sp, #40]\nldr r0, [r5, #60]\nstr r0, [sp, #44]\n"
#else
#define ARG_BYTES "32"
#define MORE_ARGS ""
#endif

extern void TARGET(void);
void tramp(void *fn, const u32 *ints, const u32 *flts, u32 *out);
__asm__(".text\n.arm\n.global tramp\ntramp:\n"
        "push {r4-r8, lr}\n"
        "mov r4, r0\nmov r5, r1\nmov r6, r3\n"
        "mov r8, sp\nldr r7, =new_sp\nldr sp, [r7]\n"
        "vldmia r2, {s0-s15}\n"
        "sub sp, sp, #" ARG_BYTES "\n"            /* args 5 on, on ARM's stack (AAPCS: 4-byte slots) */
        "ldr r0, [r5, #16]\nstr r0, [sp]\nldr r0, [r5, #20]\nstr r0, [sp, #4]\n"
        "ldr r0, [r5, #24]\nstr r0, [sp, #8]\nldr r0, [r5, #28]\nstr r0, [sp, #12]\n"
        "ldr r0, [r5, #32]\nstr r0, [sp, #16]\nldr r0, [r5, #36]\nstr r0, [sp, #20]\n"
        "ldr r0, [r5, #40]\nstr r0, [sp, #24]\nldr r0, [r5, #44]\nstr r0, [sp, #28]\n"
        MORE_ARGS
        "ldm r5, {r0-r3}\n"
        "blx r4\n"
        "mov sp, r8\n"
        "str r0, [r6]\nvstr s0, [r6, #4]\n"
        "pop {r4-r8, pc}\n.ltorg\n");

struct call { u32 v0, f0, nscr; u32 *scr_addr, *scr_len; u8 **scr; };
static struct call *calls;
static u32 ncalls, call_i;
static FILE *out;
static sigjmp_buf jb;
static volatile u32 status, fault_addr, fault_pc;
#define STK_LO 0x68000000u
#define STK_LEN 0x100000u
static uintptr_t bin_lo = 0x60000000u;
uintptr_t new_sp = STK_LO + STK_LEN - 64;      /* the function runs on a stack of its own (tramp) */
static volatile int in_handler;
static size_t entry_start;
static u8 *logbuf;
static size_t loglen;
static u32 nlog;
static u32 vi[16];
static float vf[32][4];

static void lput(const void *p, size_t n) { memcpy(logbuf + loglen, p, n); loglen += n; }
static void lput32(u32 v) { lput(&v, 4); }

/* what an int argument points at: the PS2 map (0x400 bytes, as eqcheck hashes),
 * the function's own stack or the binary's own data (64 bytes) */
static void dump(u32 v) {
    if (v >= RAM_LO && v < RAM_HI) {
        u32 n = RAM_HI - v < SCRIBBLE ? RAM_HI - v : SCRIBBLE;
        lput32(1); lput32(n); lput((void *)(uintptr_t)v, n);
    } else if (v >= STK_LO && v <= STK_LO + STK_LEN - 64) {     /* (no v + 64: wraps for -1) */
        lput32(2); lput32(64); lput((void *)(uintptr_t)v, 64);
    } else if (v >= bin_lo && v <= (u32)(uintptr_t)sbrk(0) - 64) {
        lput32(3); lput32(64); lput((void *)(uintptr_t)v, 64);
    } else {
        lput32(0); lput32(0);
    }
}

struct vfp_sigframe { unsigned long magic, size; struct { unsigned long long fpregs[32]; unsigned long fpscr; } ufp; };

static void on_segv(int sig, siginfo_t *si, void *ctx) {
    ucontext_t *uc = ctx;
    mcontext_t *m = &uc->uc_mcontext;
    u32 pc = m->arm_pc;
    /* a data access, or a jump into the harness's own code/stack: the draft faulted. A jump anywhere
       else (PS2 RAM, or unmapped like 0xbf800000 = -1.0f from a seeded vtable slot) is a call, as the
       PS2 side logs it (2026-12-14: 61 of 76 audit "faults" were such vcalls) */
    if ((uintptr_t)si->si_addr != pc || (pc >= bin_lo && pc < STK_LO + STK_LEN) || in_handler) {
        if (in_handler) { loglen = entry_start; in_handler = 0; }  /* (no half-written entry) */
        status = 1; fault_addr = (u32)(uintptr_t)si->si_addr; fault_pc = pc;
        siglongjmp(jb, 1);
    }
    unsigned long *rs = (unsigned long *)uc->uc_regspace;
    struct vfp_sigframe *v = 0;
    for (int i = 0; i < 64;) {
        if (rs[i] == 0x56465001) { v = (void *)&rs[i]; break; }
        if (!rs[i + 1]) break;
        i += rs[i + 1] / 4;
    }
    if (nlog >= MAX_LOG || call_i >= ncalls + 4) { status = 3; siglongjmp(jb, 1); }
    in_handler = 1;
    entry_start = loglen;
    u32 r[4] = { m->arm_r0, m->arm_r1, m->arm_r2, m->arm_r3 };
    u32 *sp = (u32 *)(uintptr_t)m->arm_sp;
    /* a call to an odd address (a garbage pointer: 1) entered Thumb state: the target is pc|1 */
    u32 target = pc | ((m->arm_cpsr & 0x20) ? 1 : 0);
    lput32(0); lput32(target); lput32(m->arm_lr & ~1u); lput(r, 16); lput(sp, 32);
    u32 s[16] = {0};
    if (v) for (int i = 0; i < 16; i++) s[i] = (u32)(v->ufp.fpregs[i / 2] >> (32 * (i & 1)));
    lput(s, 64);
    for (int i = 0; i < 4; i++) dump(r[i]);
    for (int i = 0; i < 8; i++) dump(sp[i]);
    nlog++;
    u32 rv = 0, fv = 0;
    if (call_i < ncalls) {
        struct call *c = &calls[call_i];
        for (u32 k = 0; k < c->nscr; k++) {
            u32 a = c->scr_addr[k];
            if (a >= 0xF0000000u) {               /* behind argument i, in the caller's frame: only bytes nothing has set (or its cleared first word) */
                u32 i = a >> 16 & 0xFFF, p = (i < 4 ? r[i] : sp[i - 4]) + (a & 0xFFFF), j = 0;
                if (p < STK_LO || p >= STK_LO + STK_LEN - 64) continue;
                while (j < c->scr_len[k] && (((u8 *)(uintptr_t)p)[j] == 0xA5 || !(a & 0xFFFF) && !((u8 *)(uintptr_t)p)[j])) j++;
                if (j < c->scr_len[k]) continue;
                a = p;
            }
            memcpy((void *)(uintptr_t)a, c->scr[k], c->scr_len[k]);
        }
        rv = c->v0; fv = c->f0;
    }
    call_i++;
    m->arm_r0 = rv;
    m->arm_r1 = (rv & 0x80000000u) ? 0xFFFFFFFFu : 0;   /* a 64-bit result's high word: eqcheck's stand-in sign-extends $v0 (func_00414194) */
    if (v) v->ufp.fpregs[0] = (v->ufp.fpregs[0] & ~0xFFFFFFFFull) | fv;
    if (m->arm_lr & 1) { m->arm_pc = m->arm_lr & ~1u; m->arm_cpsr |= 0x20; }    /* back in the caller's state */
    else { m->arm_pc = m->arm_lr; m->arm_cpsr &= ~0x20u; }
    in_handler = 0;
}

static void on_alarm(int sig) { status = 2; siglongjmp(jb, 1); }

/* the port's VU0 hooks (include/m2c_macros.h), on a VU0 state of their own:
 * a microprogram call is logged like eqcheck's vcallms */
void sm2_port_vu0_lqc2(int r, const void *src) { if (r) memcpy(vf[r], src, 16); }
void sm2_port_vu0_sqc2(int r, void *dst) { memcpy(dst, vf[r], 16); }
void sm2_port_vu0_callms(u32 addr) {
    if (nlog >= MAX_LOG) { status = 3; siglongjmp(jb, 1); }
    lput32(1); lput32(addr); lput(vi, 64); lput(vf, 512);
    nlog++;
}

/* Macro-mode instructions run on the port's own interpreter: vu0_port.inc is the VU0 part of
 * port/runtime.c (ee_vu0 and what it uses), cut out by tools/armcheck.py's vu0_inc(). */
typedef float f32;
typedef int s32;
#define FMAX 3.4028234663852886e38f
static struct { f32 (*vf)[4]; u32 *vi; f32 vacc[4], q; u32 vc[32]; } ee = { (f32 (*)[4])vf, vi };
static void (*ee_vcallms_hook)(u32 pc);
static void ee_unimpl(u32 pc, u32 w) { status = 4; fault_pc = w; siglongjmp(jb, 1); }
#include "vu0_port.inc"
void sm2_port_vu0_op(u32 w) { ee_vu0(w); }
u32 sm2_port_vu0_cfc2(int reg) {
    u32 b;
    if (reg < 16) return vi[reg];
    if (reg == 22) { memcpy(&b, &ee.q, 4); return b; }
    return reg == 29 ? 0 : ee.vc[reg & 31];
}
void sm2_port_vu0_ctc2(int reg, u32 x) {
    if (reg > 0 && reg < 16) vi[reg] = x & 0xFFFF;
    else if (reg == 22) memcpy(&ee.q, &x, 4);
    else if (reg >= 16) ee.vc[reg & 31] = x;
}
static u32 clk[2];                            /* the Count timer, as rc_test.clock() */
u32 sm2_port_cycles(void) {
    static const u32 step[4] = {1, 40, 4000, 60000};
    clk[0] = clk[0] * 1103515245u + 12345u;
    u32 r = clk[0] >> 16 & 0x7FFF;
    return clk[1] += r * step[r & 3];
}

static void rd(void *p, size_t n, FILE *f) { if (fread(p, 1, n, f) != n) { fprintf(stderr, "short read\n"); exit(2); } }
static u32 rd32(FILE *f) { u32 v; rd(&v, 4, f); return v; }

static void __attribute__((noinline)) run(const u32 *ints, const u32 *flts, u32 *res) {
    clk[0] = 1; clk[1] = 0x7FF00000;
    memset((void *)STK_LO, 0xA5, STK_LEN);    /* unset locals read 0xA5, as on eqcheck's stack */
    tramp((void *)TARGET, ints, flts, res);
}

int main(int argc, char **argv) {
    if (argc != 4) { fprintf(stderr, "usage: harness BASE SEEDS OUT\n"); return 2; }
    /* FPSCR.FZ (bit 24): flush denormals to zero like the EE's FPU. The port must run
       the same way (docs/verification.md); without it a sum the EE flushes to 0 stays a
       denormal on ARM (func_001C82C0: 0x00000011 vs 0). */
    { unsigned s; __asm__ volatile("vmrs %0, fpscr" : "=r"(s)); s |= 1u << 24; __asm__ volatile("vmsr fpscr, %0" : : "r"(s)); }
    u8 *ram = mmap((void *)RAM_LO, RAM_HI - RAM_LO, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    void *hw = mmap((void *)0x10000000, 0x2000000, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    void *spr = mmap((void *)0x70000000, 0x4000, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    void *stk = mmap((void *)STK_LO, STK_LEN, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
    if (stk != (void *)STK_LO) { fprintf(stderr, "mmap stack\n"); return 2; }
    if (ram != (void *)RAM_LO || hw != (void *)0x10000000 || spr != (void *)0x70000000) { fprintf(stderr, "mmap\n"); return 2; }
    u32 len = RAM_HI - RAM_LO;
    u8 *base = malloc(len), *snap = malloc(len);
    FILE *f = fopen(argv[1], "rb");
    if (!f) { perror(argv[1]); return 2; }
    rd(base, len, f);
    fclose(f);
    logbuf = malloc(MAX_LOG * 12 * (SCRIBBLE + 8) + MAX_LOG * 256);
    FILE *in = fopen(argv[2], "rb");
    out = fopen(argv[3], "wb");
    if (!in || !out) { perror("open"); return 2; }
    struct sigaction sa = {0};
    sa.sa_sigaction = on_segv;
    sa.sa_flags = SA_SIGINFO | SA_NODEFER;
    sigaction(SIGSEGV, &sa, 0);
    sigaction(SIGBUS, &sa, 0);
    signal(SIGALRM, on_alarm);
    u32 nstates = rd32(in);
    for (u32 st = 0; st < nstates; st++) {
        u32 ints[NINTS], flts[16], res[2] = {0, 0};
        rd(ints, 4 * NINTS, in);
        rd(flts, 64, in);
        memcpy(ram, base, len);
        memset(hw, 0, 0x2000000);
        memset(spr, 0, 0x4000);
        u32 np = rd32(in);
        for (u32 k = 0; k < np; k++) {
            u32 a = rd32(in);
            rd(ram + (a - RAM_LO), PAGE, in);
        }
        ncalls = rd32(in);
        calls = calloc(ncalls ? ncalls : 1, sizeof *calls);
        for (u32 k = 0; k < ncalls; k++) {
            struct call *c = &calls[k];
            c->v0 = rd32(in); c->f0 = rd32(in); c->nscr = rd32(in);
            c->scr_addr = calloc(c->nscr + 1, 4); c->scr_len = calloc(c->nscr + 1, 4); c->scr = calloc(c->nscr + 1, sizeof(u8 *));
            for (u32 j = 0; j < c->nscr; j++) {
                c->scr_addr[j] = rd32(in); c->scr_len[j] = rd32(in);
                c->scr[j] = malloc(c->scr_len[j]);
                rd(c->scr[j], c->scr_len[j], in);
            }
        }
        memcpy(snap, ram, len);
        memset(vi, 0, sizeof vi);
        memset(vf, 0, sizeof vf);
        vf[0][3] = 1.0f;
        memset(ee.vacc, 0, sizeof ee.vacc); memset(ee.vc, 0, sizeof ee.vc); ee.q = 0;
        status = fault_addr = fault_pc = 0;
        in_handler = 0;
        call_i = 0; nlog = 0; loglen = 0;
        if (!sigsetjmp(jb, 1)) {
            alarm(20);
            run(ints, flts, res);
            alarm(0);
        }
        alarm(0);
        u32 hdr[5] = { status, fault_addr, fault_pc, res[0], res[1] };
        fwrite(hdr, 4, 5, out);
        fwrite(&nlog, 4, 1, out);
        fwrite(logbuf, 1, loglen, out);
        u32 nchg = 0;
        for (u32 o = 0; o < len; o += PAGE) if (memcmp(ram + o, snap + o, PAGE)) nchg++;
        fwrite(&nchg, 4, 1, out);
        for (u32 o = 0; o < len; o += PAGE)
            if (memcmp(ram + o, snap + o, PAGE)) { u32 a = RAM_LO + o; fwrite(&a, 4, 1, out); fwrite(ram + o, 1, PAGE, out); }
        for (u32 k = 0; k < ncalls; k++) {
            for (u32 j = 0; j < calls[k].nscr; j++) free(calls[k].scr[j]);
            free(calls[k].scr); free(calls[k].scr_addr); free(calls[k].scr_len);
        }
        free(calls);
    }
    fclose(out);
    return 0;
}
