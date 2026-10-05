// Emotion Engine (MIPS R5900) state shared by the runtime and the generated code.
#pragma once
#include <cstdint>
#include <cstring>

namespace ps2 {

// 128-bit general purpose register. Ordinary MIPS instructions use the low
// 64 bits; MMI (multimedia) instructions use all 128.
union GPR {
    uint64_t u64[2];
    int64_t s64[2];
    uint32_t u32[4];
    int32_t s32[4];
    uint16_t u16[8];
    int16_t s16[8];
    uint8_t u8[16];
    int8_t s8[16];
};
static_assert(sizeof(GPR) == 16, "GPR must be 128 bits");

union FPR {
    float f;
    uint32_t u;
    int32_t s;
};

union VFReg {
    float f[4];
    uint32_t u[4];
    int32_t s[4];
};

struct VU0 {
    VFReg vf[32];
    VFReg acc;
    uint32_t vi[32];  // 0-15 integer regs, 16+ control regs (CFC2/CTC2 numbering)
    float q = 0, p = 0, i = 0;
};

// CFC2/CTC2 numbering of the VU0 control registers.
enum VU0Ctrl : uint32_t {
    VI_STATUS = 16, VI_MAC = 17, VI_CLIP = 18, VI_R = 20, VI_I = 21, VI_Q = 22,
    VI_TPC = 26, VI_CMSAR0 = 27, VI_FBRST = 28, VI_VPU_STAT = 29, VI_CMSAR1 = 31,
};

constexpr uint32_t RAM_SIZE = 32 * 1024 * 1024;
constexpr uint32_t SPR_SIZE = 16 * 1024;
constexpr uint32_t SPR_BASE = 0x70000000;

struct Context {
    GPR r[32];
    GPR hi, lo;          // u64[0] = HI/LO, u64[1] = HI1/LO1 (pipeline 1)
    uint64_t sa = 0;     // shift amount register (QFSRV)
    FPR f[32];
    float fpu_acc = 0;
    uint32_t fcr31 = 0;  // bit 23: condition
    uint32_t cop0[32];
    VU0 vu0;

    uint8_t* ram = nullptr;  // 32 MB main RAM
    uint8_t* spr = nullptr;  // 16 KB scratchpad

    uint32_t pc = 0;         // only kept up to date for diagnostics
    bool exit_requested = false;
    int exit_code = 0;

    Context() {
        std::memset(r, 0, sizeof r);
        std::memset(&hi, 0, sizeof hi);
        std::memset(&lo, 0, sizeof lo);
        std::memset(f, 0, sizeof f);
        std::memset(cop0, 0, sizeof cop0);
        std::memset(&vu0, 0, sizeof vu0);
        vu0.vf[0].f[3] = 1.0f;
        cop0[15] = 0x2E20;  // PRId: R5900
    }
};

using RecompFunc = void (*)(Context*);

}  // namespace ps2
