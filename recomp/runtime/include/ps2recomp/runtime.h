// Helpers the generated code calls. Everything hot is inline; the rest lives
// in runtime/src.
#pragma once
#include <cmath>
#include <cstdint>
#include <cstring>
#include <limits>

#include "context.h"

namespace ps2 {

// ---- services implemented in runtime/src ---------------------------------
void call_address(Context* ctx, uint32_t addr);       // indirect call / tail jump
void syscall(Context* ctx, uint32_t pc);
void breakpoint(Context* ctx, uint32_t pc, uint32_t code);
void unimplemented(Context* ctx, uint32_t pc, const char* what);
void vu0_macro(Context* ctx, uint32_t insn);          // COP2 macro-mode op
uint32_t cop0_read(Context* ctx, int reg);
void cop0_write(Context* ctx, int reg, uint32_t value);
void cop0_op(Context* ctx, uint32_t pc, uint32_t insn); // ERET / EI / DI / TLB ops

uint64_t mmio_read(Context* ctx, uint32_t addr, int size);
void mmio_write(Context* ctx, uint32_t addr, uint64_t value, int size);

// ---- memory ---------------------------------------------------------------
// User/kernel segments all alias the same physical RAM; the scratchpad lives at
// 0x70000000; everything else (hardware registers, GS, BIOS) goes to mmio_*.
inline uint8_t* host_ptr(Context* ctx, uint32_t addr) {
    if ((addr >> 28) == 7) {
        if ((addr & 0x0FFFFFFF) < SPR_SIZE) return ctx->spr + (addr & (SPR_SIZE - 1));
        return nullptr;
    }
    uint32_t phys = addr & 0x1FFFFFFF;
    if (phys < RAM_SIZE) return ctx->ram + phys;
    return nullptr;
}

template <typename T>
inline T read(Context* ctx, uint32_t addr) {
    if (uint8_t* p = host_ptr(ctx, addr)) {
        T v;
        std::memcpy(&v, p, sizeof(T));
        return v;
    }
    return (T)mmio_read(ctx, addr, sizeof(T));
}

template <typename T>
inline void write(Context* ctx, uint32_t addr, T value) {
    if (uint8_t* p = host_ptr(ctx, addr)) {
        std::memcpy(p, &value, sizeof(T));
        return;
    }
    mmio_write(ctx, addr, (uint64_t)value, sizeof(T));
}

inline void read128(Context* ctx, uint32_t addr, void* out) {
    addr &= ~15u;
    if (uint8_t* p = host_ptr(ctx, addr)) {
        std::memcpy(out, p, 16);
        return;
    }
    uint64_t v[2] = {mmio_read(ctx, addr, 8), mmio_read(ctx, addr + 8, 8)};
    std::memcpy(out, v, 16);
}

inline void write128(Context* ctx, uint32_t addr, const void* in) {
    addr &= ~15u;
    if (uint8_t* p = host_ptr(ctx, addr)) {
        std::memcpy(p, in, 16);
        return;
    }
    uint64_t v[2];
    std::memcpy(v, in, 16);
    mmio_write(ctx, addr, v[0], 8);
    mmio_write(ctx, addr + 8, v[1], 8);
}

inline uint64_t sx32(uint32_t v) { return (uint64_t)(int64_t)(int32_t)v; }

// ---- unaligned loads/stores (little-endian semantics) ---------------------
inline uint64_t lwl(Context* ctx, uint32_t addr, uint64_t rt) {
    uint32_t s = (addr & 3) * 8;
    uint32_t w = read<uint32_t>(ctx, addr & ~3u);
    return sx32(((uint32_t)rt & (0x00FFFFFFu >> s)) | (w << (24 - s)));
}
inline uint64_t lwr(Context* ctx, uint32_t addr, uint64_t rt) {
    uint32_t s = (addr & 3) * 8;
    uint32_t w = read<uint32_t>(ctx, addr & ~3u);
    if (s == 0) return sx32(w);
    uint32_t lo = ((uint32_t)rt & (0xFFFFFF00u << (24 - s))) | (w >> s);
    return (rt & 0xFFFFFFFF00000000ull) | lo;
}
inline uint64_t ldl(Context* ctx, uint32_t addr, uint64_t rt) {
    uint32_t s = (addr & 7) * 8;
    uint64_t d = read<uint64_t>(ctx, addr & ~7u);
    return (rt & (0x00FFFFFFFFFFFFFFull >> s)) | (d << (56 - s));
}
inline uint64_t ldr(Context* ctx, uint32_t addr, uint64_t rt) {
    uint32_t s = (addr & 7) * 8;
    uint64_t d = read<uint64_t>(ctx, addr & ~7u);
    return (rt & (0xFFFFFFFFFFFFFF00ull << (56 - s))) | (d >> s);
}
inline void swl(Context* ctx, uint32_t addr, uint64_t rt) {
    uint32_t s = (addr & 3) * 8;
    uint32_t m = read<uint32_t>(ctx, addr & ~3u);
    write<uint32_t>(ctx, addr & ~3u, (m & (0xFFFFFF00u << s)) | ((uint32_t)rt >> (24 - s)));
}
inline void swr(Context* ctx, uint32_t addr, uint64_t rt) {
    uint32_t s = (addr & 3) * 8;
    uint32_t m = read<uint32_t>(ctx, addr & ~3u);
    write<uint32_t>(ctx, addr & ~3u, (m & (0x00FFFFFFu >> (24 - s))) | ((uint32_t)rt << s));
}
inline void sdl(Context* ctx, uint32_t addr, uint64_t rt) {
    uint32_t s = (addr & 7) * 8;
    uint64_t m = read<uint64_t>(ctx, addr & ~7u);
    write<uint64_t>(ctx, addr & ~7u, (m & (0xFFFFFFFFFFFFFF00ull << s)) | (rt >> (56 - s)));
}
inline void sdr(Context* ctx, uint32_t addr, uint64_t rt) {
    uint32_t s = (addr & 7) * 8;
    uint64_t m = read<uint64_t>(ctx, addr & ~7u);
    write<uint64_t>(ctx, addr & ~7u, (m & (0x00FFFFFFFFFFFFFFull >> (56 - s))) | (rt << s));
}

// ---- multiply / divide ----------------------------------------------------
// R5900 MULT/MULTU/MADD also write the low word to rd. `pipe` selects
// HI/LO (0) or HI1/LO1 (1).
inline void set_hilo(Context* ctx, int pipe, uint64_t prod) {
    ctx->lo.u64[pipe] = sx32((uint32_t)prod);
    ctx->hi.u64[pipe] = sx32((uint32_t)(prod >> 32));
}
inline uint64_t hilo(Context* ctx, int pipe) {
    return ((uint64_t)(uint32_t)ctx->hi.u64[pipe] << 32) | (uint32_t)ctx->lo.u64[pipe];
}
inline void mult(Context* ctx, int pipe, uint64_t rs, uint64_t rt) {
    set_hilo(ctx, pipe, (uint64_t)((int64_t)(int32_t)rs * (int64_t)(int32_t)rt));
}
inline void multu(Context* ctx, int pipe, uint64_t rs, uint64_t rt) {
    set_hilo(ctx, pipe, (uint64_t)(uint32_t)rs * (uint32_t)rt);
}
inline void madd(Context* ctx, int pipe, uint64_t rs, uint64_t rt) {
    set_hilo(ctx, pipe, hilo(ctx, pipe) + (uint64_t)((int64_t)(int32_t)rs * (int64_t)(int32_t)rt));
}
inline void maddu(Context* ctx, int pipe, uint64_t rs, uint64_t rt) {
    set_hilo(ctx, pipe, hilo(ctx, pipe) + (uint64_t)(uint32_t)rs * (uint32_t)rt);
}
inline void div(Context* ctx, int pipe, uint64_t rs64, uint64_t rt64) {
    int32_t rs = (int32_t)rs64, rt = (int32_t)rt64;
    if (rt == 0) {
        ctx->lo.u64[pipe] = rs >= 0 ? ~0ull : 1;
        ctx->hi.u64[pipe] = sx32((uint32_t)rs);
    } else if (rs == INT32_MIN && rt == -1) {
        ctx->lo.u64[pipe] = sx32(0x80000000u);
        ctx->hi.u64[pipe] = 0;
    } else {
        ctx->lo.u64[pipe] = sx32((uint32_t)(rs / rt));
        ctx->hi.u64[pipe] = sx32((uint32_t)(rs % rt));
    }
}
inline void divu(Context* ctx, int pipe, uint64_t rs64, uint64_t rt64) {
    uint32_t rs = (uint32_t)rs64, rt = (uint32_t)rt64;
    if (rt == 0) {
        ctx->lo.u64[pipe] = ~0ull;
        ctx->hi.u64[pipe] = sx32(rs);
    } else {
        ctx->lo.u64[pipe] = sx32(rs / rt);
        ctx->hi.u64[pipe] = sx32(rs % rt);
    }
}

// MIPS III 64-bit forms. The EE doesn't have them; they are here so clang-built
// test programs run.
inline void dmult(Context* ctx, uint64_t rs, uint64_t rt) {
    __int128 p = (__int128)(int64_t)rs * (int64_t)rt;
    ctx->lo.u64[0] = (uint64_t)p;
    ctx->hi.u64[0] = (uint64_t)(p >> 64);
}
inline void dmultu(Context* ctx, uint64_t rs, uint64_t rt) {
    unsigned __int128 p = (unsigned __int128)rs * rt;
    ctx->lo.u64[0] = (uint64_t)p;
    ctx->hi.u64[0] = (uint64_t)(p >> 64);
}
inline void ddiv(Context* ctx, uint64_t rs, uint64_t rt) {
    int64_t a = (int64_t)rs, b = (int64_t)rt;
    if (b == 0 || (a == INT64_MIN && b == -1)) { ctx->lo.u64[0] = b ? rs : ~0ull; ctx->hi.u64[0] = b ? 0 : rs; return; }
    ctx->lo.u64[0] = (uint64_t)(a / b);
    ctx->hi.u64[0] = (uint64_t)(a % b);
}
inline void ddivu(Context* ctx, uint64_t rs, uint64_t rt) {
    ctx->lo.u64[0] = rt ? rs / rt : ~0ull;
    ctx->hi.u64[0] = rt ? rs % rt : rs;
}

// ---- FPU (COP1, single precision only) --------------------------------------
// The R5900 FPU has no infinities, NaNs or denormals: results saturate to
// +-FLT_MAX and denormals flush to zero.
inline float fpu_fix(float v) {
    uint32_t b;
    std::memcpy(&b, &v, 4);
    uint32_t e = b & 0x7F800000;
    if (e == 0x7F800000) b = (b & 0x80000000) | 0x7F7FFFFF;
    else if (e == 0) b &= 0x80000000;
    std::memcpy(&v, &b, 4);
    return v;
}
inline float fpu_div(Context* ctx, float a, float b) {
    if (b == 0.0f) {
        ctx->fcr31 |= 0x00008000;  // D flag
        uint32_t s = ((std::signbit(a) ^ std::signbit(b)) ? 0x80000000u : 0) | 0x7F7FFFFF;
        float r;
        std::memcpy(&r, &s, 4);
        return r;
    }
    return fpu_fix(a / b);
}
inline float fpu_sqrt(float a) { return std::sqrt(std::fabs(a)); }
inline float fpu_rsqrt(Context* ctx, float a, float b) { return fpu_div(ctx, a, fpu_sqrt(b)); }
inline int32_t fpu_cvt_w(float v) {
    if (v >= 2147483520.0f) return INT32_MAX;
    if (v <= -2147483648.0f) return INT32_MIN;
    return (int32_t)v;
}
constexpr uint32_t FCR31_C = 1u << 23;
inline void fpu_cond(Context* ctx, bool c) {
    ctx->fcr31 = c ? (ctx->fcr31 | FCR31_C) : (ctx->fcr31 & ~FCR31_C);
}

}  // namespace ps2

// ---- shorthands used by generated code ------------------------------------
#define R64(n) ctx->r[n].u64[0]
#define S64(n) ctx->r[n].s64[0]
#define R32(n) ctx->r[n].u32[0]
#define S32(n) ctx->r[n].s32[0]
#define SX(x) ps2::sx32((uint32_t)(x))
#define FPR(n) ctx->f[n].f
#define FPRU(n) ctx->f[n].u
#define FPRS(n) ctx->f[n].s
#define LOAD(T, a) ps2::read<T>(ctx, (uint32_t)(a))
#define STORE(T, a, v) ps2::write<T>(ctx, (uint32_t)(a), (T)(v))

#include "mmi.h"
