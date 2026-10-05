// Function dispatch, diagnostics and ELF loading.
#include <algorithm>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <set>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

#include "ps2recomp/log.h"
#include "ps2recomp/runtime.h"

namespace ps2 {

// From the generated function_table.cpp.
struct FunctionEntry {
    uint32_t addr;
    RecompFunc fn;
};
extern const FunctionEntry recomp_functions[];
extern const unsigned recomp_function_count;

namespace {

uint32_t log_mask() {
    static uint32_t mask = [] {
        uint32_t m = LOG_UNIMPL;
        const char* env = std::getenv("PS2RECOMP_LOG");
        if (!env) return m;
        std::string s = env;
        if (s.find("syscall") != std::string::npos) m |= LOG_SYSCALL;
        if (s.find("mmio") != std::string::npos) m |= LOG_MMIO;
        if (s.find("dma") != std::string::npos) m |= LOG_DMA;
        if (s.find("calls") != std::string::npos) m |= LOG_CALLS;
        if (s.find("all") != std::string::npos) m = ~0u;
        if (s.find("quiet") != std::string::npos) m = 0;
        return m;
    }();
    return mask;
}

std::unordered_map<uint32_t, RecompFunc>& overrides() {
    static std::unordered_map<uint32_t, RecompFunc> m;
    return m;
}

}  // namespace

bool log_enabled(LogChannel ch) { return log_mask() & ch; }

void log(LogChannel ch, const char* fmt, ...) {
    if (!log_enabled(ch)) return;
    va_list ap;
    va_start(ap, fmt);
    std::vfprintf(stderr, fmt, ap);
    va_end(ap);
    std::fputc('\n', stderr);
}

void register_function(uint32_t addr, RecompFunc fn) { overrides()[addr] = fn; }

RecompFunc lookup_function(uint32_t addr) {
    auto& ov = overrides();
    if (!ov.empty()) {
        auto it = ov.find(addr);
        if (it != ov.end()) return it->second;
    }
    const FunctionEntry* end = recomp_functions + recomp_function_count;
    const FunctionEntry* it = std::lower_bound(recomp_functions, end, addr,
                                               [](const FunctionEntry& e, uint32_t a) { return e.addr < a; });
    if (it != end && it->addr == addr) return it->fn;
    return nullptr;
}

void call_address(Context* ctx, uint32_t addr) {
    RecompFunc fn = lookup_function(addr);
    if (!fn) {
        std::fprintf(stderr, "fatal: jump to %08X, which is not a known function start (ra=%08X)\n", addr,
                     ctx->r[31].u32[0]);
        throw ExitRequest{-1};
    }
    log(LOG_CALLS, "call %08X", addr);
    fn(ctx);
}

void unimplemented(Context* ctx, uint32_t pc, const char* what) {
    static std::set<std::pair<uint32_t, std::string>> seen;
    if (seen.insert({pc, what}).second) log(LOG_UNIMPL, "unimplemented at %08X: %s", pc, what);
    if (std::getenv("PS2RECOMP_STRICT")) throw ExitRequest{-2};
    (void)ctx;
}

// Load the ELF's PT_LOAD segments into RAM; returns the entry point.
uint32_t load_elf(Context* ctx, const std::string& path) {
    std::ifstream f(path, std::ios::binary);
    if (!f) throw std::runtime_error("cannot open " + path);
    std::vector<uint8_t> elf((std::istreambuf_iterator<char>(f)), std::istreambuf_iterator<char>());
    auto u16 = [&](size_t o) { uint16_t v; if (o + 2 > elf.size()) throw std::runtime_error("truncated ELF"); std::memcpy(&v, elf.data() + o, 2); return v; };
    auto u32 = [&](size_t o) { uint32_t v; if (o + 4 > elf.size()) throw std::runtime_error("truncated ELF"); std::memcpy(&v, elf.data() + o, 4); return v; };
    if (elf.size() < 52 || std::memcmp(elf.data(), "\x7F" "ELF", 4) != 0 || elf[4] != 1 || elf[5] != 1)
        throw std::runtime_error(path + " is not a 32-bit little-endian ELF");
    uint32_t entry = u32(24), phoff = u32(28);
    uint16_t phentsize = u16(42), phnum = u16(44);
    for (unsigned k = 0; k < phnum; k++) {
        size_t ph = phoff + k * phentsize;
        if (u32(ph) != 1) continue;  // PT_LOAD
        uint32_t off = u32(ph + 4), vaddr = u32(ph + 8), filesz = u32(ph + 16), memsz = u32(ph + 20);
        uint8_t* dst = host_ptr(ctx, vaddr);
        if (!dst || (vaddr & 0x1FFFFFFF) + memsz > RAM_SIZE || off + filesz > elf.size())
            throw std::runtime_error("segment outside RAM");
        std::memcpy(dst, elf.data() + off, filesz);
        std::memset(dst + filesz, 0, memsz - filesz);
    }
    return entry;
}

}  // namespace ps2
