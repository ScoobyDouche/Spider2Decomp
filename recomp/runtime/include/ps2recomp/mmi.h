// R5900 multimedia (MMI) instructions: 128-bit SIMD on the GPRs.
// Each takes register numbers; operands are copied first so rd may alias.
#pragma once
#include <algorithm>
#include <cstdint>

#include "context.h"

namespace ps2::mmi {

#define MMI_OPS GPR s = ctx->r[rs], t = ctx->r[rt], d{}; (void)s; (void)t;
#define MMI_DONE if (rd) ctx->r[rd] = d;

template <typename T> inline T sat(int64_t v) {
    if (v > (int64_t)std::numeric_limits<T>::max()) return std::numeric_limits<T>::max();
    if (v < (int64_t)std::numeric_limits<T>::min()) return std::numeric_limits<T>::min();
    return (T)v;
}

// ---- lane arithmetic --------------------------------------------------------
#define LANE_OP(name, field, n, expr) \
    inline void name(Context* ctx, int rd, int rs, int rt) { \
        MMI_OPS for (int i = 0; i < n; i++) { auto a = s.field[i]; auto b = t.field[i]; (void)a; (void)b; d.field[i] = (expr); } MMI_DONE }

LANE_OP(PADDW, u32, 4, a + b)
LANE_OP(PSUBW, u32, 4, a - b)
LANE_OP(PADDH, u16, 8, (uint16_t)(a + b))
LANE_OP(PSUBH, u16, 8, (uint16_t)(a - b))
LANE_OP(PADDB, u8, 16, (uint8_t)(a + b))
LANE_OP(PSUBB, u8, 16, (uint8_t)(a - b))
LANE_OP(PCGTW, s32, 4, a > b ? -1 : 0)
LANE_OP(PCGTH, s16, 8, (int16_t)(a > b ? -1 : 0))
LANE_OP(PCGTB, s8, 16, (int8_t)(a > b ? -1 : 0))
LANE_OP(PCEQW, u32, 4, a == b ? ~0u : 0u)
LANE_OP(PCEQH, u16, 8, (uint16_t)(a == b ? 0xFFFF : 0))
LANE_OP(PCEQB, u8, 16, (uint8_t)(a == b ? 0xFF : 0))
LANE_OP(PMAXW, s32, 4, std::max(a, b))
LANE_OP(PMINW, s32, 4, std::min(a, b))
LANE_OP(PMAXH, s16, 8, std::max(a, b))
LANE_OP(PMINH, s16, 8, std::min(a, b))
LANE_OP(PADDSW, s32, 4, sat<int32_t>((int64_t)a + b))
LANE_OP(PSUBSW, s32, 4, sat<int32_t>((int64_t)a - b))
LANE_OP(PADDSH, s16, 8, sat<int16_t>((int64_t)a + b))
LANE_OP(PSUBSH, s16, 8, sat<int16_t>((int64_t)a - b))
LANE_OP(PADDSB, s8, 16, sat<int8_t>((int64_t)a + b))
LANE_OP(PSUBSB, s8, 16, sat<int8_t>((int64_t)a - b))
LANE_OP(PADDUW, u32, 4, sat<uint32_t>((int64_t)a + b))
LANE_OP(PSUBUW, u32, 4, sat<uint32_t>((int64_t)a - b))
LANE_OP(PADDUH, u16, 8, sat<uint16_t>((int64_t)a + b))
LANE_OP(PSUBUH, u16, 8, sat<uint16_t>((int64_t)a - b))
LANE_OP(PADDUB, u8, 16, sat<uint8_t>((int64_t)a + b))
LANE_OP(PSUBUB, u8, 16, sat<uint8_t>((int64_t)a - b))
#undef LANE_OP

inline void PABSW(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS for (int i = 0; i < 4; i++) d.s32[i] = t.s32[i] == INT32_MIN ? INT32_MAX : (t.s32[i] < 0 ? -t.s32[i] : t.s32[i]);
    MMI_DONE
}
inline void PABSH(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS for (int i = 0; i < 8; i++) d.s16[i] = t.s16[i] == INT16_MIN ? INT16_MAX : (int16_t)(t.s16[i] < 0 ? -t.s16[i] : t.s16[i]);
    MMI_DONE
}

// ---- logic --------------------------------------------------------------------
inline void PAND(Context* ctx, int rd, int rs, int rt) { MMI_OPS d.u64[0] = s.u64[0] & t.u64[0]; d.u64[1] = s.u64[1] & t.u64[1]; MMI_DONE }
inline void POR(Context* ctx, int rd, int rs, int rt) { MMI_OPS d.u64[0] = s.u64[0] | t.u64[0]; d.u64[1] = s.u64[1] | t.u64[1]; MMI_DONE }
inline void PXOR(Context* ctx, int rd, int rs, int rt) { MMI_OPS d.u64[0] = s.u64[0] ^ t.u64[0]; d.u64[1] = s.u64[1] ^ t.u64[1]; MMI_DONE }
inline void PNOR(Context* ctx, int rd, int rs, int rt) { MMI_OPS d.u64[0] = ~(s.u64[0] | t.u64[0]); d.u64[1] = ~(s.u64[1] | t.u64[1]); MMI_DONE }

// ---- shifts (sa is the immediate) ---------------------------------------------
inline void PSLLH(Context* ctx, int rd, int rt, int sa) { int rs = 0; MMI_OPS for (int i = 0; i < 8; i++) d.u16[i] = (uint16_t)(t.u16[i] << (sa & 15)); MMI_DONE }
inline void PSRLH(Context* ctx, int rd, int rt, int sa) { int rs = 0; MMI_OPS for (int i = 0; i < 8; i++) d.u16[i] = (uint16_t)(t.u16[i] >> (sa & 15)); MMI_DONE }
inline void PSRAH(Context* ctx, int rd, int rt, int sa) { int rs = 0; MMI_OPS for (int i = 0; i < 8; i++) d.s16[i] = (int16_t)(t.s16[i] >> (sa & 15)); MMI_DONE }
inline void PSLLW(Context* ctx, int rd, int rt, int sa) { int rs = 0; MMI_OPS for (int i = 0; i < 4; i++) d.u32[i] = t.u32[i] << sa; MMI_DONE }
inline void PSRLW(Context* ctx, int rd, int rt, int sa) { int rs = 0; MMI_OPS for (int i = 0; i < 4; i++) d.u32[i] = t.u32[i] >> sa; MMI_DONE }
inline void PSRAW(Context* ctx, int rd, int rt, int sa) { int rs = 0; MMI_OPS for (int i = 0; i < 4; i++) d.s32[i] = t.s32[i] >> sa; MMI_DONE }
inline void PSLLVW(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS for (int i = 0; i < 2; i++) d.u64[i] = sx32(t.u32[i * 2] << (s.u32[i * 2] & 31));
    MMI_DONE
}
inline void PSRLVW(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS for (int i = 0; i < 2; i++) d.u64[i] = sx32(t.u32[i * 2] >> (s.u32[i * 2] & 31));
    MMI_DONE
}
inline void PSRAVW(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS for (int i = 0; i < 2; i++) d.u64[i] = sx32((uint32_t)(t.s32[i * 2] >> (s.u32[i * 2] & 31)));
    MMI_DONE
}

// ---- pack / extend / interleave -----------------------------------------------
inline void PEXTLW(Context* ctx, int rd, int rs, int rt) { MMI_OPS d.u32[0] = t.u32[0]; d.u32[1] = s.u32[0]; d.u32[2] = t.u32[1]; d.u32[3] = s.u32[1]; MMI_DONE }
inline void PEXTUW(Context* ctx, int rd, int rs, int rt) { MMI_OPS d.u32[0] = t.u32[2]; d.u32[1] = s.u32[2]; d.u32[2] = t.u32[3]; d.u32[3] = s.u32[3]; MMI_DONE }
inline void PEXTLH(Context* ctx, int rd, int rs, int rt) { MMI_OPS for (int i = 0; i < 4; i++) { d.u16[i * 2] = t.u16[i]; d.u16[i * 2 + 1] = s.u16[i]; } MMI_DONE }
inline void PEXTUH(Context* ctx, int rd, int rs, int rt) { MMI_OPS for (int i = 0; i < 4; i++) { d.u16[i * 2] = t.u16[i + 4]; d.u16[i * 2 + 1] = s.u16[i + 4]; } MMI_DONE }
inline void PEXTLB(Context* ctx, int rd, int rs, int rt) { MMI_OPS for (int i = 0; i < 8; i++) { d.u8[i * 2] = t.u8[i]; d.u8[i * 2 + 1] = s.u8[i]; } MMI_DONE }
inline void PEXTUB(Context* ctx, int rd, int rs, int rt) { MMI_OPS for (int i = 0; i < 8; i++) { d.u8[i * 2] = t.u8[i + 8]; d.u8[i * 2 + 1] = s.u8[i + 8]; } MMI_DONE }
inline void PPACW(Context* ctx, int rd, int rs, int rt) { MMI_OPS d.u32[0] = t.u32[0]; d.u32[1] = t.u32[2]; d.u32[2] = s.u32[0]; d.u32[3] = s.u32[2]; MMI_DONE }
inline void PPACH(Context* ctx, int rd, int rs, int rt) { MMI_OPS for (int i = 0; i < 4; i++) { d.u16[i] = t.u16[i * 2]; d.u16[i + 4] = s.u16[i * 2]; } MMI_DONE }
inline void PPACB(Context* ctx, int rd, int rs, int rt) { MMI_OPS for (int i = 0; i < 8; i++) { d.u8[i] = t.u8[i * 2]; d.u8[i + 8] = s.u8[i * 2]; } MMI_DONE }
inline void PCPYLD(Context* ctx, int rd, int rs, int rt) { MMI_OPS d.u64[0] = t.u64[0]; d.u64[1] = s.u64[0]; MMI_DONE }
inline void PCPYUD(Context* ctx, int rd, int rs, int rt) { MMI_OPS d.u64[0] = s.u64[1]; d.u64[1] = t.u64[1]; MMI_DONE }
inline void PCPYH(Context* ctx, int rd, int, int rt) {
    int rs = 0; MMI_OPS for (int i = 0; i < 4; i++) { d.u16[i] = t.u16[0]; d.u16[i + 4] = t.u16[4]; } MMI_DONE
}
inline void PINTH(Context* ctx, int rd, int rs, int rt) { MMI_OPS for (int i = 0; i < 4; i++) { d.u16[i * 2] = t.u16[i]; d.u16[i * 2 + 1] = s.u16[i + 4]; } MMI_DONE }
inline void PINTEH(Context* ctx, int rd, int rs, int rt) { MMI_OPS for (int i = 0; i < 4; i++) { d.u16[i * 2] = t.u16[i * 2]; d.u16[i * 2 + 1] = s.u16[i * 2]; } MMI_DONE }
inline void PEXCW(Context* ctx, int rd, int, int rt) { int rs = 0; MMI_OPS d.u32[0] = t.u32[0]; d.u32[1] = t.u32[2]; d.u32[2] = t.u32[1]; d.u32[3] = t.u32[3]; MMI_DONE }
inline void PEXCH(Context* ctx, int rd, int, int rt) {
    int rs = 0; MMI_OPS
    static const int m[8] = {0, 2, 1, 3, 4, 6, 5, 7};
    for (int i = 0; i < 8; i++) d.u16[i] = t.u16[m[i]];
    MMI_DONE
}
inline void PEXEW(Context* ctx, int rd, int, int rt) { int rs = 0; MMI_OPS d.u32[0] = t.u32[2]; d.u32[1] = t.u32[1]; d.u32[2] = t.u32[0]; d.u32[3] = t.u32[3]; MMI_DONE }
inline void PEXEH(Context* ctx, int rd, int, int rt) {
    int rs = 0; MMI_OPS
    static const int m[8] = {2, 1, 0, 3, 6, 5, 4, 7};
    for (int i = 0; i < 8; i++) d.u16[i] = t.u16[m[i]];
    MMI_DONE
}
inline void PREVH(Context* ctx, int rd, int, int rt) {
    int rs = 0; MMI_OPS
    static const int m[8] = {3, 2, 1, 0, 7, 6, 5, 4};
    for (int i = 0; i < 8; i++) d.u16[i] = t.u16[m[i]];
    MMI_DONE
}
inline void PROT3W(Context* ctx, int rd, int, int rt) { int rs = 0; MMI_OPS d.u32[0] = t.u32[1]; d.u32[1] = t.u32[2]; d.u32[2] = t.u32[0]; d.u32[3] = t.u32[3]; MMI_DONE }
inline void PLZCW(Context* ctx, int rd, int rs, int) {
    int rt = 0; MMI_OPS
    for (int i = 0; i < 2; i++) {
        uint32_t v = s.u32[i];
        if (v & 0x80000000) v = ~v;
        int n = 0;
        while (n < 32 && !(v & (0x80000000u >> n))) n++;
        d.u32[i] = n - 1;
    }
    if (rd) { ctx->r[rd].u32[0] = d.u32[0]; ctx->r[rd].u32[1] = d.u32[1]; }
}
inline void QFSRV(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS
    unsigned sh = (unsigned)(ctx->sa & 0x7F);  // bits
    // 256-bit value s:t shifted right by sh, low 128 bits kept.
    uint64_t w[4] = {t.u64[0], t.u64[1], s.u64[0], s.u64[1]};
    for (int i = 0; i < 2; i++) {
        unsigned bit = sh + i * 64, idx = bit / 64, off = bit % 64;
        uint64_t lo = w[idx], hi = idx + 1 < 4 ? w[idx + 1] : 0;
        d.u64[i] = off ? (lo >> off) | (hi << (64 - off)) : lo;
    }
    MMI_DONE
}

// ---- HI/LO --------------------------------------------------------------------
inline void PMFHI(Context* ctx, int rd, int, int) { if (rd) ctx->r[rd] = ctx->hi; }
inline void PMFLO(Context* ctx, int rd, int, int) { if (rd) ctx->r[rd] = ctx->lo; }
inline void PMTHI(Context* ctx, int, int rs, int) { ctx->hi = ctx->r[rs]; }
inline void PMTLO(Context* ctx, int, int rs, int) { ctx->lo = ctx->r[rs]; }
inline void PMFHL(Context* ctx, int rd, int fmt) {
    GPR d{};
    GPR& h = ctx->hi; GPR& l = ctx->lo;
    switch (fmt) {
    case 0:  // LW
        d.u32[0] = l.u32[0]; d.u32[1] = h.u32[0]; d.u32[2] = l.u32[2]; d.u32[3] = h.u32[2]; break;
    case 1:  // UW
        d.u32[0] = l.u32[1]; d.u32[1] = h.u32[1]; d.u32[2] = l.u32[3]; d.u32[3] = h.u32[3]; break;
    case 2:  // SLW
        for (int i = 0; i < 2; i++) {
            int64_t v = (int64_t)(((uint64_t)h.u32[i * 2] << 32) | l.u32[i * 2]);
            d.u64[i] = sx32((uint32_t)sat<int32_t>(v));
        }
        break;
    case 3:  // LH
        for (int i = 0; i < 2; i++) {
            d.u16[i * 4 + 0] = l.u16[i * 4 + 0]; d.u16[i * 4 + 1] = l.u16[i * 4 + 2];
            d.u16[i * 4 + 2] = h.u16[i * 4 + 0]; d.u16[i * 4 + 3] = h.u16[i * 4 + 2];
        }
        break;
    case 4:  // SH
        for (int i = 0; i < 4; i++) {
            d.s16[i] = sat<int16_t>(l.s32[i]);
            d.s16[i + 4] = sat<int16_t>(h.s32[i]);
        }
        break;
    }
    if (rd) ctx->r[rd] = d;
}
inline void PMTHL(Context* ctx, int rs) {  // only LW form exists
    GPR s = ctx->r[rs];
    ctx->lo.u32[0] = s.u32[0]; ctx->hi.u32[0] = s.u32[1];
    ctx->lo.u32[2] = s.u32[2]; ctx->hi.u32[2] = s.u32[3];
}

// ---- multiplies -----------------------------------------------------------------
inline void PMULTW(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS
    for (int i = 0; i < 2; i++) {
        int64_t p = (int64_t)s.s32[i * 2] * t.s32[i * 2];
        d.u64[i] = (uint64_t)p;
        ctx->lo.u64[i] = sx32((uint32_t)p);
        ctx->hi.u64[i] = sx32((uint32_t)((uint64_t)p >> 32));
    }
    MMI_DONE
}
inline void PMULTUW(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS
    for (int i = 0; i < 2; i++) {
        uint64_t p = (uint64_t)s.u32[i * 2] * t.u32[i * 2];
        d.u64[i] = p;
        ctx->lo.u64[i] = sx32((uint32_t)p);
        ctx->hi.u64[i] = sx32((uint32_t)(p >> 32));
    }
    MMI_DONE
}
inline void PMADDW(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS
    for (int i = 0; i < 2; i++) {
        uint64_t acc = ((uint64_t)ctx->hi.u32[i * 2] << 32) | ctx->lo.u32[i * 2];
        uint64_t p = acc + (uint64_t)((int64_t)s.s32[i * 2] * t.s32[i * 2]);
        d.u64[i] = p;
        ctx->lo.u64[i] = sx32((uint32_t)p);
        ctx->hi.u64[i] = sx32((uint32_t)(p >> 32));
    }
    MMI_DONE
}
inline void PMULTH(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS
    int32_t p[8];
    for (int i = 0; i < 8; i++) p[i] = (int32_t)s.s16[i] * t.s16[i];
    ctx->lo.s32[0] = p[0]; ctx->lo.s32[1] = p[1]; ctx->hi.s32[0] = p[2]; ctx->hi.s32[1] = p[3];
    ctx->lo.s32[2] = p[4]; ctx->lo.s32[3] = p[5]; ctx->hi.s32[2] = p[6]; ctx->hi.s32[3] = p[7];
    d.s32[0] = p[0]; d.s32[1] = p[2]; d.s32[2] = p[4]; d.s32[3] = p[6];
    MMI_DONE
}
inline void PMADDH(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS
    int32_t* slot[8] = {&ctx->lo.s32[0], &ctx->lo.s32[1], &ctx->hi.s32[0], &ctx->hi.s32[1],
                        &ctx->lo.s32[2], &ctx->lo.s32[3], &ctx->hi.s32[2], &ctx->hi.s32[3]};
    for (int i = 0; i < 8; i++) *slot[i] = (int32_t)((uint32_t)*slot[i] + (uint32_t)((int32_t)s.s16[i] * t.s16[i]));
    d.s32[0] = *slot[0]; d.s32[1] = *slot[2]; d.s32[2] = *slot[4]; d.s32[3] = *slot[6];
    MMI_DONE
}
inline void PHMADH(Context* ctx, int rd, int rs, int rt) {
    MMI_OPS
    for (int i = 0; i < 4; i++) {
        int32_t v = (int32_t)s.s16[i * 2 + 1] * t.s16[i * 2 + 1] + (int32_t)s.s16[i * 2] * t.s16[i * 2];
        d.s32[i] = v;
    }
    ctx->lo.s32[0] = d.s32[0]; ctx->hi.s32[0] = d.s32[1]; ctx->lo.s32[2] = d.s32[2]; ctx->hi.s32[2] = d.s32[3];
    MMI_DONE
}
inline void PDIVW(Context* ctx, int, int rs, int rt) {
    GPR s = ctx->r[rs], t = ctx->r[rt];
    for (int i = 0; i < 2; i++) {
        int32_t a = s.s32[i * 2], b = t.s32[i * 2];
        int32_t q, r;
        if (b == 0) { q = a >= 0 ? -1 : 1; r = a; }
        else if (a == INT32_MIN && b == -1) { q = INT32_MIN; r = 0; }
        else { q = a / b; r = a % b; }
        ctx->lo.u64[i] = sx32((uint32_t)q);
        ctx->hi.u64[i] = sx32((uint32_t)r);
    }
}
inline void PDIVUW(Context* ctx, int, int rs, int rt) {
    GPR s = ctx->r[rs], t = ctx->r[rt];
    for (int i = 0; i < 2; i++) {
        uint32_t a = s.u32[i * 2], b = t.u32[i * 2];
        ctx->lo.u64[i] = b ? sx32(a / b) : ~0ull;
        ctx->hi.u64[i] = sx32(b ? a % b : a);
    }
}

#undef MMI_OPS
#undef MMI_DONE

}  // namespace ps2::mmi
