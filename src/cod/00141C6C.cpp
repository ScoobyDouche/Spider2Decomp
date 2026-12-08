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

#ifdef NON_MATCHING
/* equivalent: eq 62/62 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E174__001423C8(void *) __asm__("func_0013E174");
extern "C" s32 func_001423C8(void *arg0, void *arg1, f32 fparg0) {
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;

    if (M2C_FIELD(arg0, s8 *, 0x149) == 0) {
        if ((fparg0 > 0.0f) && (M2C_FIELD(arg0, s8 *, 0x148) == 0)) {
            M2C_FIELD(arg0, f32 *, 0x54) = fparg0;
            temp_17 = arg0 + 0xF4;
            M2C_FIELD(arg0, f32 *, 0xF4) = (f32) M2C_FIELD(arg1, f32 *, 0);
            temp_f1 = M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(temp_17, f32 *, 4) = temp_f1;
            temp_f0 = M2C_FIELD(arg1, f32 *, 8);
            M2C_FIELD(temp_17, f32 *, 8) = temp_f0;
            temp_f3 = M2C_FIELD(arg0, f32 *, 0xF4);
            temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
            if (temp_f0_2 > 9.9999994e-11f) {
                temp_f2 = 1.0f / sqrtf(temp_f0_2);
                M2C_FIELD(arg0, f32 *, 0xF4) = (f32) (temp_f3 * temp_f2);
                M2C_FIELD(temp_17, f32 *, 4) = (f32) (M2C_FIELD(temp_17, f32 *, 4) * temp_f2);
                M2C_FIELD(temp_17, f32 *, 8) = (f32) (M2C_FIELD(temp_17, f32 *, 8) * temp_f2);
            }
            temp_2 = func_0013E174__001423C8(arg0);
            temp_3 = arg0 + 0xE8;
            temp_f0_3 = M2C_FIELD(temp_2, f32 *, 0) + M2C_FIELD(arg1, f32 *, 0);
            sp8 = M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8);
            temp_f1_2 = M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0xE8) = temp_f0_3;
            M2C_FIELD(temp_3, f32 *, 4) = temp_f1_2;
            M2C_FIELD(temp_3, f32 *, 8) = sp8;
            M2C_FIELD(arg0, s8 *, 0x13D) = 1;
            temp_2_2 = M2C_FIELD(arg0, void **, 0x150);
            M2C_FIELD(temp_2_2, void (**)(void *, void *, M2C_UNK, f32, f32), 0x54)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x50), temp_17, 0, temp_f0_3, temp_f1_2);
            M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
            temp_2_3 = func_0013E174__001423C8(arg0);
            temp_4 = arg0 + 0xDC;
            M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(temp_2_3, f32 *, 0);
            M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
            M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
            return 1;
        }
        
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00141C6C", func_001423C8);
#endif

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
