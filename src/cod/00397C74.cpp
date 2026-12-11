#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" f32 *D_005E2574__00397C74 __asm__("D_005E2574");

extern "C" f32 func_00397C74(void *arg0) {
    return (f32) (((s32) *D_005E2574__00397C74 % 86400) - (M2C_FIELD(arg0, s32 *, 0xE8) * 0x708)) * 0.00055555557f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00397C74", func_00397C74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0039860C__00397CCC(void *, s32, void *) __asm__("func_0039860C");
extern "C" s32 func_003C7F28__00397CCC(s32) __asm__("func_003C7F28");

extern "C" void func_00397CCC(void *arg0) {
    s32 *var_6;
    s32 temp_2_2;
    s32 temp_4;
    u32 var_7;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x354)(arg0 + M2C_FIELD(temp_3, s16 *, 0x350));
    temp_2_2 = func_003C7F28__00397CCC(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2, void **, 0xC), void **, 4), s32 *, 0x40) * 4);
    func_0039860C__00397CCC(arg0, temp_2_2, temp_2);
    var_7 = 0;
    var_6 = M2C_FIELD(arg0, s32 **, 0xD4);
    if (((u32) M2C_FIELD(arg0, u32 *, 0xE4) >> 2) == 0) {
        goto block_3;
    }
loop_2:
    temp_4 = *var_6;
    var_7 += 1;
    *var_6 = ((s32) (((u32) (temp_4 & 0xFF0000) >> 0x10) + 1) >> 1) | (((s32) (((u32) (temp_4 & 0xFF00) >> 8) + 1) >> 1) << 8) | (((s32) ((temp_4 & 0xFF) + 1) >> 1) << 0x10) | (((s32) (((u32) (temp_4 & (0xFF << 0x18)) >> 0x18) + 1) >> 1) << 0x18);
    var_6 += 1;
    if (var_7 < (u32) ((u32) M2C_FIELD(arg0, u32 *, 0xE4) >> 2)) {
        goto loop_2;
    }
block_3:
    M2C_FIELD(arg0, s32 *, 0xE0) = temp_2_2;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00397C74", func_00397CCC);
#endif
