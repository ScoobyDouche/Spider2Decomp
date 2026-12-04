#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_00375A9C);

INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_00375D88);

INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_00375F1C);

INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_003760CC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00376220(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, s32), 0x9C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x98), arg1 != 2);
    if (arg1 == 1) {
        goto block_4;
    }
    if (arg1 == 3) {
        goto block_3;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
    goto block_5;
block_3:
block_4:
    temp_2_3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2_3, void (**)(void *, f32), 0x104)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x100), 0.5f);
    return;
block_5:
    M2C_FIELD(temp_2_2, void (**)(void *, f32), 0x104)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x100), 1.0f);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_00376220);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* ghidra */
typedef void code_003762C0(...);

extern "C" void func_003762C0(s32 param_1) {
  if (param_1 == 5) {
    return;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_003762C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00656D18__003762F4 __asm__("D_00656D18");

extern "C" s32 *func_003762F4(void *arg0) {
    s32 *var_2_2;
    s32 *var_3_2;
    s32 var_2;
    s32 var_3;
    s32 var_5;

    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656D18__003762F4;
    var_3 = 3;
    do {
        var_3 -= 1;
        var_2 = 2;
loop_2:
        var_2 -= 1;
        if (var_2 != -1) {
            goto loop_2;
        }
    } while (var_3 != -1);
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    var_3_2 = arg0 + 0xC;
    var_2_2 = arg0 + 8;
    var_5 = 3;
    do {
        *var_2_2 = 0;
        var_5 -= 1;
        *var_3_2 = 0;
        var_2_2 += 2;
        var_3_2 += 2;
    } while (var_5 >= 0);
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00375A9C", func_003762F4);
#endif
