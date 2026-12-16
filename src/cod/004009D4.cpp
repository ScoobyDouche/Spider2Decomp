#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_004009D4);

#ifdef NON_MATCHING
/* equivalent: eq 71/71 seeds, cover 1.00 */
/* ghidra */
typedef void code_00401250(...);
extern "C" float D_006091FC__00401250 __asm__("D_006091FC");
extern "C" float D_006091C0__00401250 __asm__("D_006091C0");
extern "C" float D_006621C0__00401250 __asm__("D_006621C0");
extern "C" float D_006091D0__00401250 __asm__("D_006091D0");
extern "C" float D_006091DC__00401250 __asm__("D_006091DC");
extern "C" float D_006091D4__00401250 __asm__("D_006091D4");
extern "C" float D_006091C4__00401250 __asm__("D_006091C4");
extern "C" float D_006091CC__00401250 __asm__("D_006091CC");
extern "C" float D_006091C8__00401250 __asm__("D_006091C8");
extern "C" float D_006091D8__00401250 __asm__("D_006091D8");
extern "C" float D_0060920C__00401250 __asm__("D_0060920C");
extern "C" float D_006091E0__00401250 __asm__("D_006091E0");
extern "C" float D_006091EC__00401250 __asm__("D_006091EC");
extern "C" float D_006091E4__00401250 __asm__("D_006091E4");
extern "C" float D_006091E8__00401250 __asm__("D_006091E8");

extern "C" void func_00401250(float param_1,s32 param_2,float *param_3) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_1 < 0.0f) {
    param_1 = 0.0f;
  }
  if (param_1 < D_006091FC__00401250) {
    param_1 = EE_DIV(param_1, D_006091FC__00401250);
    fVar1 = D_006621C0__00401250 - param_1;
    fVar3 = D_006091DC__00401250 * param_1;
    fVar8 = D_006091C8__00401250 * fVar1;
    fVar2 = D_006091D0__00401250 * param_1;
    fVar5 = D_006091CC__00401250 * fVar1;
    fVar4 = D_006091D8__00401250 * param_1;
    fVar6 = D_006091C0__00401250 * fVar1;
    param_3[1] = D_006091D4__00401250 * param_1 + D_006091C4__00401250 * fVar1;
    param_3[3] = fVar3 + fVar5;
    param_3[2] = fVar4 + fVar8;
    *param_3 = fVar2 + fVar6;
  }
  else {
    fVar8 = EE_DIV((param_1 - D_006091FC__00401250), D_0060920C__00401250);
    if (D_006621C0__00401250 < fVar8) {
      fVar8 = D_006621C0__00401250;
    }
    fVar7 = D_006621C0__00401250 - fVar8;
    fVar1 = D_006091D4__00401250 * fVar7;
    fVar2 = D_006091D8__00401250 * fVar7;
    fVar3 = D_006091E0__00401250 * fVar8;
    fVar5 = D_006091E4__00401250 * fVar8;
    fVar4 = D_006091E8__00401250 * fVar8;
    fVar6 = D_006091D0__00401250 * fVar7;
    param_3[3] = D_006091EC__00401250 * fVar8 + D_006091DC__00401250 * fVar7;
    param_3[1] = fVar5 + fVar1;
    param_3[2] = fVar4 + fVar2;
    *param_3 = fVar3 + fVar6;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00401250);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00401408);

extern "C" M2C_UNK func_00402494();

extern "C" void func_00402478(void) {
    func_00402494();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_00402494__def(void *arg0, s32 arg1, s32 arg2, void *arg3) __asm__("func_00402494");
extern "C" void func_00402494__def(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;

    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 0x10 - (temp_5 & 0xF);
    if (temp_2 < 0x10U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_4 & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + 0xC00;
    temp_2_3 = 4 - (temp_4_2 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_2_3 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_4_3 = M2C_FIELD(arg3, s32 *, 4) + 0xC00;
    temp_2_4 = 4 - (temp_4_3 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_3;
    if (temp_2_4 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_3 + temp_2_4);
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0x300);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402494);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004009D4", D_006621E8);

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402548);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584F88__00402C4C(f32, f32) __asm__("func_00584F88");

extern "C" f32 func_00402C4C(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    f32 var_f0;

    if (fparg0 < 0.0f) {
        var_f0 = -func_00584F88__00402C4C(-fparg0 * M2C_FIELD(arg0, f32 *, 0xC), M2C_FIELD(arg0, f32 *, 0x18));
    } else {
        var_f0 = func_00584F88__00402C4C(fparg0 * M2C_FIELD(arg0, f32 *, 0xC), M2C_FIELD(arg0, f32 *, 0x18));
    }
    return (var_f0 * M2C_FIELD(arg0, f32 *, 0x14)) + M2C_FIELD(arg0, f32 *, 0x10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402C4C);
#endif

extern "C" f32 func_00584F88__00402CC0(f32, f32) __asm__("func_00584F88");
extern "C" f32 func_00402CC0(f32 x, void *p) {
    return func_00584F88__00402CC0(x, *(f32 *)((char *)p + 0x1C));
}

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402CDC);

INCLUDE_RODATA("asm/nonmatchings/cod/004009D4", D_00662228);
