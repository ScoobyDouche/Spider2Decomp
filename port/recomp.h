/* Register context and helpers for recompiled EE code (tools/recomp.py).
 * Needs a 32-bit host: guest addresses are host addresses. */
#ifndef RECOMP_H
#define RECOMP_H

#include <stdint.h>
#include <math.h>

typedef int8_t s8;
typedef uint8_t u8;
typedef int16_t s16;
typedef uint16_t u16;
typedef int32_t s32;
typedef uint32_t u32;
typedef int64_t s64;
typedef uint64_t u64;
typedef float f32;

typedef union { f32 f; u32 u; } FReg;

typedef struct {
    u64 r[32];          /* GPRs, low 64 bits */
    u64 rh[32];         /* high 64 bits (lq/sq, MMI) */
    u64 hi, lo, hi1, lo1;
    u32 sa;
    FReg f[32];
    f32 acc;            /* FPU accumulator (mula/madda) */
    int fcc;
    f32 vf[32][4];      /* VU0 */
    u32 vi[16];
    f32 vacc[4];
    f32 q;
    u32 vc[32];         /* COP2 control registers 16-31 (status, MAC, clip, R, I, CMSAR0, ...) */
} EECtx;

extern EECtx ee;

#define R(n) ee.r[n]
#define SX32(v) ((u64)(s64)(s32)(u32)(v))
/* Guest addresses stay 32-bit EE addresses everywhere (registers, data,
 * pointers in game structures); an access finds host memory through a table
 * of 16 MB regions: RAM and its uncached mirrors, scratchpad, registers. */
extern u8 *ee_lut[256];
#define HOST(a) ((void *)(ee_lut[(u32)(a) >> 24] + ((u32)(a) & 0xFFFFFFu)))
#define MEM(T, a) (*(volatile T *)HOST(a))

/* Symbols: host addresses. HI/LO split them the way lui/addiu do, so the
 * pair adds back to the address wherever the linker put it. */
#define SYM(s) ((u32)(uintptr_t)(s))
#define HI(a) (((u32)(a) + 0x8000u) & 0xFFFF0000u)
#define LO(a) ((s32)(s16)(u16)((u32)(a) & 0xFFFFu))

typedef struct { u32 addr; void (*fn)(void); } RcEntry;
extern const RcEntry rc_table[];
extern const int rc_table_len;

#ifndef CALL
#define CALL(f) rc_##f()
#endif

void ee_dispatch(u32 target, u32 from);
void ee_bad_jump(u32 target, u32 from);
void ee_unimpl(u32 addr, u32 word);
void ee_unimpl_fn(const char *name, const char *why);
void ee_syscall(u32 addr);
extern void (*ee_syscall_hook)(u32 addr);   /* EE kernel calls: number in $v1 */
void ee_break(u32 addr, u32 word);
u32 ee_mfc0(int reg);
extern u32 ee_cop0_status;        /* EIE = 0x10000: interrupts enabled */

void ee_lq(int rt, u32 a);
void ee_sq(int rt, u32 a);
void ee_lwl(int rt, u32 a);
void ee_lwr(int rt, u32 a);
void ee_swl(int rt, u32 a);
void ee_swr(int rt, u32 a);
void ee_ldl(int rt, u32 a);
void ee_ldr(int rt, u32 a);
void ee_sdl(int rt, u32 a);
void ee_sdr(int rt, u32 a);

f32 ee_divs(f32 a, f32 b);
f32 ee_rsqrts(f32 a, f32 b);
s32 ee_cvtws(f32 a);

void ee_lqc2(int ft, u32 a);
void ee_sqc2(int ft, u32 a);
void ee_qmfc2(int rt, int fs);
void ee_qmtc2(int rt, int fs);
u64 ee_cfc2(int reg);
void ee_ctc2(int reg, u32 v);
void ee_vu0(u32 w);

/* Interrupts: the platform layer raises ee_irq_pending (timer, DMA done);
 * recompiled loops check it at every back-edge. */
extern volatile int ee_irq_pending;
extern void (*ee_irq_hook)(void);
void ee_irq_poll(void);
/* VCALLMS/VCALLMSR: run VU0 micro code from instruction PC (platform layer). */
extern void (*ee_vcallms_hook)(u32 pc);
#define EE_POLL() do { if (ee_irq_pending) ee_irq_poll(); } while (0)

/* Loads/stores in functions that address hardware registers: plain memory
 * unless the platform layer claims the address (ee_hw_hook returns 1). */
extern int (*ee_hw_hook)(u32 addr, u64 *val, int size, int write);
static inline u64 ee_hw_load(u32 a, int size) {
    u64 v;
    if (ee_hw_hook && ee_hw_hook(a, &v, size, 0)) return v;
    return size == 8 ? MEM(u64, a) : MEM(u32, a);
}
static inline void ee_hw_store(u32 a, u64 v, int size) {
    if (ee_hw_hook && ee_hw_hook(a, &v, size, 1)) return;
    if (size == 8) MEM(u64, a) = v; else MEM(u32, a) = (u32)v;
}
void ee_mmi(u32 w);

#endif /* RECOMP_H */
