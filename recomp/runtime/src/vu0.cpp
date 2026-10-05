// VU0 macro mode: the COP2 instructions the EE issues directly.
// Status/MAC/clip flags are not tracked yet.
#include <cmath>
#include <cstdio>

#include "ps2recomp/runtime.h"

namespace ps2 {
namespace {

struct Fields {
    uint32_t insn;
    int dest() const { return (insn >> 21) & 15; }  // bit 3 = x ... bit 0 = w
    int ft() const { return (insn >> 16) & 31; }
    int fs() const { return (insn >> 11) & 31; }
    int fd() const { return (insn >> 6) & 31; }
    int bc() const { return insn & 3; }
    bool has(int lane) const { return dest() & (8 >> lane); }
};

float vf_fix(float v) { return fpu_fix(v); }

void write_vf(Context* ctx, const Fields& f, int reg, const float r[4]) {
    if (reg == 0) return;
    for (int c = 0; c < 4; c++)
        if (f.has(c)) ctx->vu0.vf[reg].f[c] = vf_fix(r[c]);
}

void write_acc(Context* ctx, const Fields& f, const float r[4]) {
    for (int c = 0; c < 4; c++)
        if (f.has(c)) ctx->vu0.acc.f[c] = vf_fix(r[c]);
}

enum class Src { Vec, Bc, Q, I };
enum class Kind { Add, Sub, Mul, Madd, Msub, Max, Min };

void arith(Context* ctx, const Fields& f, Kind k, Src src, bool to_acc) {
    VU0& vu = ctx->vu0;
    const float* s = vu.vf[f.fs()].f;
    float t[4];
    for (int c = 0; c < 4; c++) {
        switch (src) {
        case Src::Vec: t[c] = vu.vf[f.ft()].f[c]; break;
        case Src::Bc: t[c] = vu.vf[f.ft()].f[f.bc()]; break;
        case Src::Q: t[c] = vu.q; break;
        case Src::I: t[c] = vu.i; break;
        }
    }
    float r[4];
    for (int c = 0; c < 4; c++) {
        switch (k) {
        case Kind::Add: r[c] = s[c] + t[c]; break;
        case Kind::Sub: r[c] = s[c] - t[c]; break;
        case Kind::Mul: r[c] = s[c] * t[c]; break;
        case Kind::Madd: r[c] = vu.acc.f[c] + s[c] * t[c]; break;
        case Kind::Msub: r[c] = vu.acc.f[c] - s[c] * t[c]; break;
        case Kind::Max: r[c] = std::fmax(s[c], t[c]); break;
        case Kind::Min: r[c] = std::fmin(s[c], t[c]); break;
        }
    }
    if (to_acc) write_acc(ctx, f, r);
    else write_vf(ctx, f, f.fd(), r);
}

void ftoi(Context* ctx, const Fields& f, int frac) {
    VFReg r = ctx->vu0.vf[f.fs()];
    float scale = (float)(1 << frac);
    for (int c = 0; c < 4; c++) r.s[c] = fpu_cvt_w(r.f[c] * scale);
    if (f.ft())
        for (int c = 0; c < 4; c++)
            if (f.has(c)) ctx->vu0.vf[f.ft()].s[c] = r.s[c];
}

void itof(Context* ctx, const Fields& f, int frac) {
    VFReg r = ctx->vu0.vf[f.fs()];
    float scale = 1.0f / (float)(1 << frac);
    if (f.ft())
        for (int c = 0; c < 4; c++)
            if (f.has(c)) ctx->vu0.vf[f.ft()].f[c] = (float)r.s[c] * scale;
}

int16_t imm5(uint32_t insn) {
    int v = (insn >> 6) & 31;
    return (int16_t)(v & 16 ? v - 32 : v);
}

void set_vi(Context* ctx, int reg, uint32_t v) {
    if (reg) ctx->vu0.vi[reg] = v & 0xFFFF;
}

// Special2 table: index = ((insn >> 6) & 31) << 2 | (insn & 3)
bool special2(Context* ctx, const Fields& f) {
    VU0& vu = ctx->vu0;
    int idx = (((f.insn >> 6) & 31) << 2) | (f.insn & 3);
    if (idx < 0x10) {
        static const Kind kinds[4] = {Kind::Add, Kind::Sub, Kind::Madd, Kind::Msub};
        arith(ctx, f, kinds[idx >> 2], Src::Bc, true);
        return true;
    }
    switch (idx) {
    case 0x10: itof(ctx, f, 0); return true;
    case 0x11: itof(ctx, f, 4); return true;
    case 0x12: itof(ctx, f, 12); return true;
    case 0x13: itof(ctx, f, 15); return true;
    case 0x14: ftoi(ctx, f, 0); return true;
    case 0x15: ftoi(ctx, f, 4); return true;
    case 0x16: ftoi(ctx, f, 12); return true;
    case 0x17: ftoi(ctx, f, 15); return true;
    case 0x18: case 0x19: case 0x1A: case 0x1B: arith(ctx, f, Kind::Mul, Src::Bc, true); return true;
    case 0x1C: arith(ctx, f, Kind::Mul, Src::Q, true); return true;
    case 0x1D: {  // VABS
        float r[4];
        for (int c = 0; c < 4; c++) r[c] = std::fabs(vu.vf[f.fs()].f[c]);
        write_vf(ctx, f, f.ft(), r);
        return true;
    }
    case 0x1E: arith(ctx, f, Kind::Mul, Src::I, true); return true;
    case 0x1F: {  // VCLIPw
        float w = std::fabs(vu.vf[f.ft()].f[3]);
        const float* s = vu.vf[f.fs()].f;
        uint32_t flags = 0;
        if (s[0] > w) flags |= 1;
        if (s[0] < -w) flags |= 2;
        if (s[1] > w) flags |= 4;
        if (s[1] < -w) flags |= 8;
        if (s[2] > w) flags |= 16;
        if (s[2] < -w) flags |= 32;
        vu.vi[VI_CLIP] = ((vu.vi[VI_CLIP] << 6) | flags) & 0xFFFFFF;
        return true;
    }
    case 0x20: arith(ctx, f, Kind::Add, Src::Q, true); return true;
    case 0x21: arith(ctx, f, Kind::Madd, Src::Q, true); return true;
    case 0x22: arith(ctx, f, Kind::Add, Src::I, true); return true;
    case 0x23: arith(ctx, f, Kind::Madd, Src::I, true); return true;
    case 0x24: arith(ctx, f, Kind::Sub, Src::Q, true); return true;
    case 0x25: arith(ctx, f, Kind::Msub, Src::Q, true); return true;
    case 0x26: arith(ctx, f, Kind::Sub, Src::I, true); return true;
    case 0x27: arith(ctx, f, Kind::Msub, Src::I, true); return true;
    case 0x28: arith(ctx, f, Kind::Add, Src::Vec, true); return true;
    case 0x29: arith(ctx, f, Kind::Madd, Src::Vec, true); return true;
    case 0x2A: arith(ctx, f, Kind::Mul, Src::Vec, true); return true;
    case 0x2C: arith(ctx, f, Kind::Sub, Src::Vec, true); return true;
    case 0x2D: arith(ctx, f, Kind::Msub, Src::Vec, true); return true;
    case 0x2E: {  // VOPMULA (xyz only)
        const float* s = vu.vf[f.fs()].f;
        const float* t = vu.vf[f.ft()].f;
        float r[4] = {s[1] * t[2], s[2] * t[0], s[0] * t[1], 0};
        Fields xyz{(f.insn & ~(15u << 21)) | (14u << 21)};
        write_acc(ctx, xyz, r);
        return true;
    }
    case 0x2F: return true;  // VNOP
    case 0x30: {  // VMOVE
        if (f.ft())
            for (int c = 0; c < 4; c++)
                if (f.has(c)) vu.vf[f.ft()].u[c] = vu.vf[f.fs()].u[c];
        return true;
    }
    case 0x31: {  // VMR32
        VFReg s = vu.vf[f.fs()];
        uint32_t r[4] = {s.u[1], s.u[2], s.u[3], s.u[0]};
        if (f.ft())
            for (int c = 0; c < 4; c++)
                if (f.has(c)) vu.vf[f.ft()].u[c] = r[c];
        return true;
    }
    case 0x38: {  // VDIV Q = fs.fsf / ft.ftf
        int fsf = (f.insn >> 21) & 3, ftf = (f.insn >> 23) & 3;
        vu.q = fpu_div(ctx, vu.vf[f.fs()].f[fsf], vu.vf[f.ft()].f[ftf]);
        return true;
    }
    case 0x39: {  // VSQRT Q = sqrt(ft.ftf)
        int ftf = (f.insn >> 23) & 3;
        vu.q = fpu_sqrt(vu.vf[f.ft()].f[ftf]);
        return true;
    }
    case 0x3A: {  // VRSQRT
        int fsf = (f.insn >> 21) & 3, ftf = (f.insn >> 23) & 3;
        vu.q = fpu_div(ctx, vu.vf[f.fs()].f[fsf], fpu_sqrt(vu.vf[f.ft()].f[ftf]));
        return true;
    }
    case 0x3B: return true;  // VWAITQ: Q is always ready here
    case 0x3C: {             // VMTIR it, fs.fsf
        int fsf = (f.insn >> 21) & 3;
        set_vi(ctx, f.ft(), vu.vf[f.fs()].u[fsf]);
        return true;
    }
    case 0x3D: {  // VMFIR ft, is
        if (f.ft())
            for (int c = 0; c < 4; c++)
                if (f.has(c)) vu.vf[f.ft()].s[c] = (int16_t)vu.vi[f.fs() & 15];
        return true;
    }
    default:
        return false;
    }
}

}  // namespace

void vu0_macro(Context* ctx, uint32_t insn) {
    Fields f{insn};
    int funct = insn & 63;
    VU0& vu = ctx->vu0;
    if (funct >= 0x3C) {
        if (special2(ctx, f)) return;
    } else if (funct < 0x1C) {
        static const Kind kinds[7] = {Kind::Add, Kind::Sub, Kind::Madd, Kind::Msub, Kind::Max, Kind::Min, Kind::Mul};
        arith(ctx, f, kinds[funct >> 2], Src::Bc, false);
        return;
    } else {
        switch (funct) {
        case 0x1C: arith(ctx, f, Kind::Mul, Src::Q, false); return;
        case 0x1D: arith(ctx, f, Kind::Max, Src::I, false); return;
        case 0x1E: arith(ctx, f, Kind::Mul, Src::I, false); return;
        case 0x1F: arith(ctx, f, Kind::Min, Src::I, false); return;
        case 0x20: arith(ctx, f, Kind::Add, Src::Q, false); return;
        case 0x21: arith(ctx, f, Kind::Madd, Src::Q, false); return;
        case 0x22: arith(ctx, f, Kind::Add, Src::I, false); return;
        case 0x23: arith(ctx, f, Kind::Madd, Src::I, false); return;
        case 0x24: arith(ctx, f, Kind::Sub, Src::Q, false); return;
        case 0x25: arith(ctx, f, Kind::Msub, Src::Q, false); return;
        case 0x26: arith(ctx, f, Kind::Sub, Src::I, false); return;
        case 0x27: arith(ctx, f, Kind::Msub, Src::I, false); return;
        case 0x28: arith(ctx, f, Kind::Add, Src::Vec, false); return;
        case 0x29: arith(ctx, f, Kind::Madd, Src::Vec, false); return;
        case 0x2A: arith(ctx, f, Kind::Mul, Src::Vec, false); return;
        case 0x2B: arith(ctx, f, Kind::Max, Src::Vec, false); return;
        case 0x2C: arith(ctx, f, Kind::Sub, Src::Vec, false); return;
        case 0x2D: arith(ctx, f, Kind::Msub, Src::Vec, false); return;
        case 0x2E: {  // VOPMSUB (xyz)
            const float* s = vu.vf[f.fs()].f;
            const float* t = vu.vf[f.ft()].f;
            float r[4] = {vu.acc.f[0] - s[1] * t[2], vu.acc.f[1] - s[2] * t[0], vu.acc.f[2] - s[0] * t[1], 0};
            Fields xyz{(insn & ~(15u << 21)) | (14u << 21)};
            write_vf(ctx, xyz, f.fd(), r);
            return;
        }
        case 0x2F: arith(ctx, f, Kind::Min, Src::Vec, false); return;
        case 0x30: set_vi(ctx, f.fd() & 15, vu.vi[f.fs() & 15] + vu.vi[f.ft() & 15]); return;  // VIADD
        case 0x31: set_vi(ctx, f.fd() & 15, vu.vi[f.fs() & 15] - vu.vi[f.ft() & 15]); return;  // VISUB
        case 0x32: set_vi(ctx, f.ft() & 15, vu.vi[f.fs() & 15] + imm5(insn)); return;          // VIADDI
        case 0x34: set_vi(ctx, f.fd() & 15, vu.vi[f.fs() & 15] & vu.vi[f.ft() & 15]); return;  // VIAND
        case 0x35: set_vi(ctx, f.fd() & 15, vu.vi[f.fs() & 15] | vu.vi[f.ft() & 15]); return;  // VIOR
        default: break;
        }
    }
    char what[48];
    std::snprintf(what, sizeof what, "vu0 macro op 0x%08X", insn);
    unimplemented(ctx, 0, what);
}

}  // namespace ps2
