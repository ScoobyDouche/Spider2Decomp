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
} EECtx;

extern EECtx ee;

#define R(n) ee.r[n]
#define SX32(v) ((u64)(s64)(s32)(u32)(v))
#define MEM(T, a) (*(volatile T *)(uintptr_t)(u32)(a))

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
void ee_mmi(u32 w);

#endif /* RECOMP_H */
