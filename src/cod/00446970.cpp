#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 186/186 seeds, cover 1.00; arm 24/24 states, cover 0.83 (2026-12-20) */
extern "C" u32 D_00608CA8__00446970 __asm__("D_00608CA8");
extern "C" s8 D_006B6E80__00446970[] __asm__("D_006B6E80");
extern "C" s8 D_0066A070__00446970[] __asm__("D_0066A070");

extern "C" s8 *func_00446970(const u64 *arg0) {
    u32 outLen = 0;
    if (arg0[0] != 0 || arg0[1] != 0 || arg0[2] != 0 || arg0[3] != 0) {
        s32 slotOff = (s32)D_00608CA8__00446970 * 0x29;
        for (u32 w = 0; w < 4; w++) {
            s8 *dst = D_006B6E80__00446970 + slotOff + outLen;
            for (s32 shift = 0x3A; shift >= 4; shift -= 6) {
                s8 ch = D_0066A070__00446970[(arg0[w] >> shift) & 0x3F];
                *dst = ch;
                if (ch == 0) {
                    break;
                }
                dst++;
                outLen++;
            }
        }
    }
    u32 idx = D_00608CA8__00446970;
    s8 *base = D_006B6E80__00446970 + idx * 0x29;
    base[outLen] = 0;
    idx++;
    D_00608CA8__00446970 = (idx < 0xC) ? idx : 0;
    return base;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446970", func_00446970);
#endif
