// Hardware registers (0x10000000 EE registers, 0x12000000 GS privileged
// registers) and COP0. For now they are a plain register file with just enough
// behaviour that the game's startup polling loops finish: DMA completes
// instantly, the SIF handshake reports the IOP as ready, timers count.
#include <chrono>
#include <cstdio>
#include <unordered_map>

#include "ps2recomp/runtime.h"
#include "ps2recomp/log.h"

namespace ps2 {
namespace {

std::unordered_map<uint32_t, uint64_t> regs;
uint32_t timer_ticks = 0;
bool gs_field = false;

bool is_dma_chcr(uint32_t a) {
    switch (a) {
    case 0x10008000: case 0x10009000: case 0x1000A000: case 0x1000B000: case 0x1000B400:
    case 0x1000C000: case 0x1000C400: case 0x1000C800: case 0x1000D000: case 0x1000D400:
        return true;
    }
    return false;
}

uint64_t cycles() {
    using namespace std::chrono;
    static const auto t0 = steady_clock::now();
    // ~294.912 MHz EE clock
    return (uint64_t)(duration_cast<nanoseconds>(steady_clock::now() - t0).count() * 0.294912);
}

}  // namespace

uint64_t mmio_read(Context* ctx, uint32_t addr, int size) {
    uint32_t a = addr & 0x1FFFFFFF;
    switch (a) {
    case 0x10000000: case 0x10000800: case 0x10001000: case 0x10001800:  // Tn_COUNT
        timer_ticks += 64;
        return timer_ticks & 0xFFFF;
    case 0x1000F230:  // SBUS SMFLG: SIF and SIF-CMD initialised by the IOP
        return 0x00060000;
    case 0x12001000: {  // GS CSR: report vsync, flip the field each read
        gs_field = !gs_field;
        return (regs[a] & ~0x200Full) | 0x8 | (gs_field ? 0x2000 : 0);
    }
    }
    if (a >= 0x1FC00000 && a < 0x20000000) return 0;  // BIOS ROM
    auto it = regs.find(a);
    uint64_t v = it == regs.end() ? 0 : it->second;
    if (log_enabled(LOG_MMIO)) log(LOG_MMIO, "read%d  %08X -> %llX (pc %08X)", size * 8, addr, (unsigned long long)v, ctx->pc);
    return v;
}

void mmio_write(Context* ctx, uint32_t addr, uint64_t value, int size) {
    uint32_t a = addr & 0x1FFFFFFF;
    if (log_enabled(LOG_MMIO)) log(LOG_MMIO, "write%d %08X <- %llX", size * 8, addr, (unsigned long long)value);
    if (is_dma_chcr(a) && (value & 0x100)) {
        log(LOG_DMA, "DMA kick %08X chcr=%08llX madr=%08llX qwc=%llX", a, (unsigned long long)value,
            (unsigned long long)regs[a + 0x10], (unsigned long long)regs[a + 0x20]);
        value &= ~0x100ull;  // transfer "finished" immediately
        uint32_t ch_bit = 0;
        switch (a) {
        case 0x10008000: ch_bit = 0; break; case 0x10009000: ch_bit = 1; break;
        case 0x1000A000: ch_bit = 2; break; case 0x1000B000: ch_bit = 3; break;
        case 0x1000B400: ch_bit = 4; break; case 0x1000C000: ch_bit = 5; break;
        case 0x1000C400: ch_bit = 6; break; case 0x1000C800: ch_bit = 7; break;
        case 0x1000D000: ch_bit = 8; break; case 0x1000D400: ch_bit = 9; break;
        }
        regs[0x1000E010] |= 1ull << ch_bit;  // D_STAT channel interrupt status
    }
    if (a == 0x1000E010 || a == 0x1000F000) {  // D_STAT / INTC_STAT: write 1 to clear
        uint64_t cur = regs[a];
        if (a == 0x1000E010) value = (cur & ~(value & 0xFFFF)) ^ (value & 0xFFFF0000);
        else value = cur & ~value;
    } else if (a == 0x1000F010) {  // INTC_MASK: write 1 to toggle
        value = regs[a] ^ value;
    }
    regs[a] = value;
}

uint32_t cop0_read(Context* ctx, int reg) {
    if (reg == 9) return (uint32_t)cycles();  // Count
    return ctx->cop0[reg];
}

void cop0_write(Context* ctx, int reg, uint32_t value) { ctx->cop0[reg] = value; }

void cop0_op(Context* ctx, uint32_t pc, uint32_t insn) {
    switch (insn & 63) {
    case 56: ctx->cop0[12] |= 0x10000; return;   // EI
    case 57: ctx->cop0[12] &= ~0x10000u; return; // DI
    }
    unimplemented(ctx, pc, "cop0 op (eret/tlb)");
}

}  // namespace ps2
