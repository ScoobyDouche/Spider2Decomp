#include "common.h"
#include "m2c_macros.h"
#include <stdarg.h>

INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E08F4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" int D_005E2710;
extern "C" s32 func_003E3A60__002E09DC(void *, void *, void *, void *, void *, s32, s32, f32) __asm__("func_003E3A60");
extern "C" f32 func_003FBF60__002E09DC(void *) __asm__("func_003FBF60");

extern "C" f32 func_002E09DC(void *param_1, void *param_2, f32 param_3) {
  f32 a[4];
  f32 b[4];

  if (func_003E3A60__002E09DC(*(void **)(D_005E2710 + 0x1c4), param_1, param_2, a,
                        b, 1, 0, param_3) == 0) {
    return func_003FBF60__002E09DC(param_2);
  }
  return a[1];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E09DC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E0A40);

extern "C" void func_002E1310(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    va_end(ap);
}

extern "C" void func_002E1338(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    va_end(ap);
}

INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E1360);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584D20__002E1494(f32, f32) __asm__("func_00584D20");
extern "C" f32 D_00645110__002E1494 __asm__("D_00645110");

extern "C" f32 func_002E1494(void *arg0) {
    f32 temp_f13;
    f32 var_f1;

    temp_f13 = M2C_FIELD(arg0, f32 *, 0);
    if (temp_f13 != 0.0f) {
        var_f1 = func_00584D20__002E1494(M2C_FIELD(arg0, f32 *, 8), temp_f13);
    } else {
        var_f1 = -1.5707964f;
        if (M2C_FIELD(arg0, f32 *, 8) > 0.0f) {
            var_f1 = D_00645110__002E1494;
        }
    }
    return var_f1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E1494);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002E08F4", D_00645110);

INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E14F8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584030__002E1690(f32) __asm__("func_00584030");
extern "C" f32 func_00584220__002E1690(f32) __asm__("func_00584220");

extern "C" s32 *func_002E1690(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f21_2;

    temp_f20 = fparg0 * func_00584030__002E1690(fparg1);
    spv0.x = temp_f20 * func_00584220__002E1690(fparg2);
    spv0.y = fparg0 * func_00584030__002E1690(fparg2);
    temp_f21 = fparg0 * func_00584220__002E1690(fparg1);
    temp_f21_2 = temp_f21 * func_00584220__002E1690(fparg2);
    M2C_FIELD(arg0, f32 *, 8) = temp_f21_2;
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    spv0.z = temp_f21_2;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E1690);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002E173C(...);
extern "C" float D_0064516C__002E173C __asm__("D_0064516C");

extern "C" s32 func_002E173C(float param_1,s32 param_2,float *param_3,float *param_4) {
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  pfVar1 = (float *)param_2;
  fVar2 = *param_3;
  fVar3 = D_0064516C__002E173C - param_1;
  fVar4 = *param_4;
  fVar6 = param_3[1];
  fVar5 = param_4[1];
  pfVar1[2] = fVar3 * param_3[2] + param_1 * param_4[2];
  pfVar1[1] = fVar3 * fVar6 + param_1 * fVar5;
  *pfVar1 = fVar3 * fVar2 + param_1 * fVar4;
  return param_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E173C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E17D4);

INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E1AB4);

INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E1D94);

INCLUDE_RODATA("asm/nonmatchings/cod/002E08F4", D_006451CC);
