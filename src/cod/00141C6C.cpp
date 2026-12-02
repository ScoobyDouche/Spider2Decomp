#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00141C6C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00142120(s32 arg0, void *arg1, void *arg2, void *arg3, s32 arg4, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f5;
    s32 var_2;

    if (fparg0 < 0.0f) {
        return 0;
    }
    temp_f2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0);
    temp_f5 = temp_f1 - M2C_FIELD(arg2, f32 *, 4);
    spv0.z = temp_f2 - M2C_FIELD(arg2, f32 *, 8);
    spv10.z = temp_f2 - M2C_FIELD(arg3, f32 *, 8);
    spv0.x = temp_f3 - M2C_FIELD(arg2, f32 *, 0);
    spv0.y = temp_f5;
    spv10.x = temp_f3 - M2C_FIELD(arg3, f32 *, 0);
    spv10.y = temp_f1 - M2C_FIELD(arg3, f32 *, 4);
    if ((arg4 != 0) || (fabsf(temp_f5) < 1.0f)) {
        spv0.y = 0.0f;
        spv10.y = 0.0f;
    }
    var_2 = 0;
    if ((((spv0.x * spv0.x) + (spv0.y * spv0.y) + (spv0.z * spv0.z)) <= (fparg0 * fparg0)) || (((spv0.x * spv10.x) + (spv0.y * spv10.y) + (spv0.z * spv10.z)) < 0.0f)) {
        var_2 = 1;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_00142120);
#endif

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
