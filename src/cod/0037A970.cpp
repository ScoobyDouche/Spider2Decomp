#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037A970);

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D364);

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D728);

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D8F4);

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D974);

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037D9F4);

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037DA74);

INCLUDE_ASM("asm/nonmatchings/cod/0037A970", func_0037DABC);

/* m2c --context */
extern "C" s32 func_004326D8__0037DB00(s32, s32) __asm__("func_004326D8");
extern "C" void *D_00608314__0037DB00 __asm__("D_00608314");
extern "C" s32 D_00608940__0037DB00 __asm__("D_00608940");

extern "C" s32 func_0037DB00() {
    if (!(func_004326D8__0037DB00(D_00608940__0037DB00, 0x83) != 0)) {
        return M2C_FIELD(M2C_FIELD(D_00608314__0037DB00, void **, 0x138), s32 *, 0x774);
    }
    return 1;
    return M2C_FIELD(M2C_FIELD(D_00608314__0037DB00, void **, 0x138), s32 *, 0x774);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0037A970", D_00655630);
