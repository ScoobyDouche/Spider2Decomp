#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/005A15A0", func_005A15A0);

INCLUDE_ASM("asm/nonmatchings/cod/005A15A0", func_005A1938);

INCLUDE_ASM("asm/nonmatchings/cod/005A15A0", func_005A1960);

#ifdef NON_MATCHING
/* equivalent: eq 273/273 seeds, cover 0.96; arm 24/24 states, cover 0.29 */
extern "C" u8 *func_005A13B0__005A19D8(u32) __asm__("func_005A13B0");
extern "C" u8 *func_005A1498__005A19D8(void *, void *) __asm__("func_005A1498");
extern "C" void func_0058BBD4__005A19D8(void *, s32, u32) __asm__("func_0058BBD4");
extern "C" u8 *func_005A15A0__005A19D8(void *, void *, void *, void *) __asm__("func_005A15A0");
extern "C" u8 *func_005A0DA0__005A19D8(void *, u32 *) __asm__("func_005A0DA0");

extern "C" void *func_005A19D8(u32 a0, u64 *a1) {
    u8 cie_info[0x20];
    u64 state_q[0x2F8 / 8];
    u8 *state = (u8 *)state_q;
    u32 aug_len;
    u32 pc_loc;
    u8 *fde = func_005A13B0__005A19D8(a0);
    if (fde == 0) {
        return 0;
    }
    u8 *insn = func_005A1498__005A19D8(fde, cie_info);
    if (insn == 0) {
        return 0;
    }
    func_0058BBD4__005A19D8(state, 0, 0x2F8);
    *(u16 *)(state + 0x29A) = *(u16 *)(cie_info + 0x10);
    *(u32 *)(state + 0x4) = *(u32 *)(cie_info + 0x4);
    u8 *cie = fde - (*(u32 *)(fde + 4) - 4u);
    u8 *cie_end = cie + *(u32 *)cie + 4u;
    while (insn < cie_end) {
        insn = func_005A15A0__005A19D8(insn, state, cie_info, 0);
    }
    u8 *aug = *(u8 **)cie_info;
    insn = fde + 0x10;
    if (*(s8 *)aug == 0x7A) {
        u8 *p = func_005A0DA0__005A19D8(insn, &aug_len);
        insn = p + aug_len;
    }
    u8 *fde_end = fde + *(u32 *)fde + 4u;
    pc_loc = *(u32 *)(fde + 8);
    if (insn < fde_end && a0 >= pc_loc) {
        do {
            insn = func_005A15A0__005A19D8(insn, state, cie_info, &pc_loc);
        } while (insn < fde_end && a0 >= pc_loc);
    }
    for (s32 i = 0; i < (0x2F0 / 8); i++) {
        a1[i] = state_q[i];
    }
    return a1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005A15A0", func_005A19D8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/005A15A0", func_005A1BB0);

INCLUDE_ASM("asm/nonmatchings/cod/005A15A0", func_005A1D24);

INCLUDE_ASM("asm/nonmatchings/cod/005A15A0", func_005A1D3C);
