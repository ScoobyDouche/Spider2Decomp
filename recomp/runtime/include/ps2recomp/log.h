#pragma once
#include <cstdint>

namespace ps2 {

enum LogChannel : uint32_t {
    LOG_SYSCALL = 1 << 0,
    LOG_MMIO = 1 << 1,
    LOG_DMA = 1 << 2,
    LOG_CALLS = 1 << 3,
    LOG_UNIMPL = 1 << 4,
};

// Channels come from PS2RECOMP_LOG (e.g. "syscall,dma"); unimplemented is on by default.
bool log_enabled(LogChannel ch);
void log(LogChannel ch, const char* fmt, ...)
#if defined(__GNUC__) || defined(__clang__)
    __attribute__((format(printf, 2, 3)))
#endif
    ;

// Thrown by the Exit syscall (and fatal errors) to unwind out of game code.
struct ExitRequest {
    int code;
};

}  // namespace ps2
