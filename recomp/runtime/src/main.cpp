// Entry point: load the game's ELF into emulated RAM and run the recompiled
// code from its entry point.
//
//   spiderman2 baserom/SLUS_207.76
//   PS2RECOMP_LOG=syscall,dma spiderman2 baserom/SLUS_207.76
#include <cstdio>
#include <cstdlib>
#include <memory>
#include <stdexcept>
#include <string>

#include "ps2recomp/log.h"
#include "ps2recomp/runtime.h"

namespace ps2 {
extern const uint32_t recomp_entry;
uint32_t load_elf(Context* ctx, const std::string& path);
}  // namespace ps2

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: %s <path to SLUS_207.76>\n", argv[0]);
        return 2;
    }
    auto ram = std::make_unique<uint8_t[]>(ps2::RAM_SIZE);
    auto spr = std::make_unique<uint8_t[]>(ps2::SPR_SIZE);
    auto ctx = std::make_unique<ps2::Context>();
    ctx->ram = ram.get();
    ctx->spr = spr.get();

    try {
        uint32_t entry = ps2::load_elf(ctx.get(), argv[1]);
        if (entry != ps2::recomp_entry) {
            std::fprintf(stderr, "error: %s has entry %08X, but this build was recompiled from an ELF with entry %08X\n",
                         argv[1], entry, ps2::recomp_entry);
            return 2;
        }
        ctx->r[29].u64[0] = ps2::RAM_SIZE - 16;  // until SetupThread gives us a real stack
        ps2::call_address(ctx.get(), entry);
        std::fprintf(stderr, "entry function returned\n");
        return 0;
    } catch (const ps2::ExitRequest& e) {
        std::fprintf(stderr, "exit(%d)\n", e.code);
        std::printf("%d\n", e.code);
        return e.code < 0 ? 1 : 0;
    } catch (const std::exception& e) {
        std::fprintf(stderr, "error: %s\n", e.what());
        return 1;
    }
}
