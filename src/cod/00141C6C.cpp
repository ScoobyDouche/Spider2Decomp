#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00141C6C);

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142120);

extern "C" void func_0014221C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142224);

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_001423C8);

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142554);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
extern "C" void **func_0013E0E4__0014263C(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00419D04__0014263C(s32 *) __asm__("func_00419D04");

extern "C" s32 func_0014263C(void *arg0) {
    s32 sp[1];
    s32 sp4;
    M2C_UNK (*temp_6)(void *, s32);
    s32 (*temp_7)(void *, M2C_UNK, void *);
    s32 *var_4;
    s32 temp_17;
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_6_2;

    temp_17 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_17 == 3) {
        goto block_5;
    }
    if (temp_17 < 4) {
        goto block_7;
    }
    if (temp_17 != 4) {
        goto block_8;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x150);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x2D4)(arg0 + M2C_FIELD(temp_3, s16 *, 0x2D0)) != 1) {
        goto block_7;
    }
    temp_2 = func_0013E0E4__0014263C(arg0);
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32), 0x48C);
    temp_6(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x488), (M2C_FIELD(arg0, s8 *, 0x13D) != 0) ? temp_17 : 2);
    var_4 = sp;
    goto block_6;
block_5:
    temp_2_2 = func_0013E0E4__0014263C(arg0);
    temp_6_2 = *temp_2_2;
    temp_7 = M2C_FIELD(temp_6_2, s32 (**)(void *, M2C_UNK, void *), 0x48C);
    sp4 = temp_7(temp_2_2 + M2C_FIELD(temp_6_2, s16 *, 0x488), (M2C_FIELD(arg0, s8 *, 0x13D) == 0) ? 2 : 4, temp_6_2);
    var_4 = &sp4;
block_6:
    return func_00419D04__0014263C(var_4) != 0;
block_7:
block_8:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_0014263C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_005DF840__00142728 __asm__("D_005DF840");
extern "C" u32 D_006292FC__00142728 __asm__("D_006292FC");
extern "C" u32 D_00681078__00142728 __asm__("D_00681078");
extern "C" u32 D_00681080__00142728 __asm__("D_00681080");
extern "C" u32 D_0068107C__00142728 __asm__("D_0068107C");

extern "C" u32 * func_00142728() {
  if (D_005DF840__00142728 == 0) {
    D_00681078__00142728 = 0;
    D_00681080__00142728 = 0;
    D_005DF840__00142728 = 1;
    D_0068107C__00142728 = D_006292FC__00142728;
  }
  return &D_00681078__00142728;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142728);
#endif
