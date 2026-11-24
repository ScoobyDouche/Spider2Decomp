#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_004254F4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code_004256D0(...);
extern "C" int D_00697994;
extern "C" u32 D_00697940;
extern "C" void func_0042A3F0__004256D0(void *, f32) __asm__("func_0042A3F0");

extern "C" void func_004256D0(float param_1) {
  void *pvVar1;
  u32 *puVar2;
  u32 *puVar3;
  
  puVar2 = &D_00697940;
  puVar3 = &D_00697940 + D_00697994;
  if (puVar3 != &D_00697940) {
    do {
      pvVar1 = (void *)*puVar2;
      puVar2 = puVar2 + 1;
      func_0042A3F0__004256D0(pvVar1,param_1);
    } while (puVar3 != puVar2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_004256D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code_00425748(...);
extern "C" int D_00697994;
extern "C" u32 D_00697940;
extern "C" void func_0042A7A4__00425748(void *, f32) __asm__("func_0042A7A4");

extern "C" void func_00425748(float param_1) {
  void *pvVar1;
  u32 *puVar2;
  u32 *puVar3;
  
  puVar2 = &D_00697940;
  puVar3 = &D_00697940 + D_00697994;
  if (puVar3 != &D_00697940) {
    do {
      pvVar1 = (void *)*puVar2;
      puVar2 = puVar2 + 1;
      func_0042A7A4__00425748(pvVar1,param_1);
    } while (puVar3 != puVar2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00425748);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_004257C0);

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_004258E4);

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00425C1C);

extern "C" M2C_UNK func_00425C1C__00425E4C(void *, M2C_UNK) __asm__("func_00425C1C");

extern "C" void func_00425E4C(void *arg0) {
    func_00425C1C__00425E4C(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00425E68);

extern "C" M2C_UNK func_00425E68__00426228(void *, M2C_UNK) __asm__("func_00425E68");

extern "C" void func_00426228(void *arg0) {
    func_00425E68__00426228(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426244);

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426714);

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_004267CC);

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426884);

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426984);

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426A80);

INCLUDE_ASM("asm/nonmatchings/cod/004254F4", func_00426C18);
