#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00141C6C);

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142120);

void ai_locomotion::vfunc_08() {
}

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142224);

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_001423C8);

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142554);

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_0014263C);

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
