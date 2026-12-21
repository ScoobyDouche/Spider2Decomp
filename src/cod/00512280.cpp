#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00512280", func_00512280);

#ifdef NON_MATCHING
/* equivalent: eq 206/206 seeds, cover 0.98; arm 24/24 states, cover 0.80 (2026-12-20) */
extern "C" s32 func_00512280__005133AC(void *, void *) __asm__("func_00512280");

extern "C" void func_005133AC(u8 *arg0, u32 **arg1) {
    u32 *base = *arg1;
    *arg1 = base + 4;
    base[4] = 0x11000000U;
    *arg1 = base + 5;
    if (func_00512280__005133AC(arg1, arg0 + 8) == 0) {
        *arg1 = base;
        return;
    }
    while (((u32)*arg1 & 0xF) != 0) {
        u32 *cur = *arg1;
        *cur = 0;
        *arg1 = cur + 1;
    }
    u32 qwc = (((u32)*arg1 - (u32)base) >> 4) - 1;
    if (qwc == 0) {
        *arg1 = base;
        return;
    }
    *(u64 *)(base + 2) = 0;
    *(u64 *)base = (u64)0x10000000U | (u64)qwc;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00512280", func_005133AC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00512280", func_00513464);
