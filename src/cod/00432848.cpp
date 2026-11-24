#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432848);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0058B930__00432BAC(s8) __asm__("func_0058B930");
extern "C" s32 func_0058C1C0__00432BAC() __asm__("func_0058C1C0");

extern "C" void func_00432BAC(s32 arg0) {
    s32 var_17;
    s8 *var_16;

    var_17 = func_0058C1C0__00432BAC() - 1;
    var_16 = var_17 + arg0;
loop_2:
    if (var_17 < 0) {
        return;
    }
    if (func_0058B930__00432BAC(*var_16) == 0) {
        return;
    }
    *var_16 = 0;
    var_16 -= 1;
    var_17 -= 1;
    goto loop_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432BAC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432C08);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432E1C);

extern "C" s8 D_00608B50;

extern "C" void func_00432ECC(void) {
    D_00608B50 = 1;
}

extern "C" s32 D_00608B48;
extern "C" s32 D_00608B4C;

extern "C" void func_00432EDC(s32 arg0) {
    D_00608B4C = arg0;
    D_00608B48 = 0;
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00697D70;

extern "C" void func_00432EF0(void) {
    func_00457DD0(&D_00697D70, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00432F14(...);
extern "C" int D_00608B54__00432F14 __asm__("D_00608B54");
extern "C" s32 func_00432734__00432F14(s32, s32) __asm__("func_00432734");
extern "C" s32 func_00457AB0__00432F14(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457E14__00432F14(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_0058C9F8__00432F14(u32) __asm__("func_0058C9F8");

extern "C" u8 D_00697D70__00432F14 __asm__("D_00697D70");
extern "C" u8 D_00669710__00432F14 __asm__("D_00669710");
extern "C" void func_00432EF0__p00432F14() __asm__("func_00432EF0");
extern "C" s32 func_00432F14(s32 param_1) {
  s32 uVar1;
  
  if (D_00608B54__00432F14 == 0) {
    func_00457AB0__00432F14(((s32)&D_00697D70__00432F14),((s32)&D_00669710__00432F14),0xffffffffffffffff);
    D_00608B54__00432F14 = 1;
    func_0058C9F8__00432F14(((s32)func_00432EF0__p00432F14));
  }
  uVar1 = func_00432734__00432F14(param_1,2);
  func_00457E14__00432F14(((s32)&D_00697D70__00432F14),uVar1);
  return ((s32)&D_00697D70__00432F14);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432F14);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432F9C);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433304);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004333DC);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004334B0);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_0043388C);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433940);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433A68);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433B98);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433DA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00432848", D_0066974C);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00434048);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00434234);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004344AC);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004346D0);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004348F4);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004349A0);
