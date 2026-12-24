#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 145/145 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" void func_00526B30__00527470(u32) __asm__("func_00526B30");
extern "C" u8 D_0067C098__00527470[] __asm__("D_0067C098");
extern "C" u32 D_0061237C__00527470 __asm__("D_0061237C");
extern "C" u8 *D_00612370__00527470 __asm__("D_00612370");

extern "C" void *func_00527470(u8 *a0) {
    *(void **)a0 = (void *)D_0067C098__00527470;
    u32 v = D_0061237C__00527470 + *(u32 *)(a0 + 0xC);
    *(u32 *)(a0 + 0xC) = v;
    u8 *mgr = D_00612370__00527470;
    u8 *vt = *(u8 **)mgr;
    s16 adj = *(s16 *)(vt + 0x18);
    u32 (*fn)(void *, u32, u32) = *(u32 (**)(void *, u32, u32))(vt + 0x1C);
    u32 res = fn(mgr + adj, 0x41504650, v);
    u32 saved = D_0061237C__00527470;
    D_0061237C__00527470 = res;
    func_00526B30__00527470(res);
    D_0061237C__00527470 = saved;
    *(u32 *)(a0 + 0x10) = res;
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00527470", func_00527470);
#endif
