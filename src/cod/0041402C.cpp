#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__0041402C(M2C_UNK **) __asm__("func_003C7EF0");
extern "C" s32 D_005F2C60__0041402C __asm__("D_005F2C60");
extern "C" M2C_UNK D_00651C90__0041402C __asm__("D_00651C90");
extern "C" M2C_UNK D_00667EC0__0041402C __asm__("D_00667EC0");

extern "C" void func_0041402C(M2C_UNK **arg0, s32 arg1) {
    s32 var_17;
    void **var_16;
    void *temp_2;
    void *temp_6;

    var_17 = 1;
    var_16 = (void **) (arg0 + 1);
    *arg0 = &D_00667EC0__0041402C;
    do {
        temp_6 = *var_16;
        if (temp_6 != NULL) {
            temp_2 = M2C_FIELD(temp_6, void **, 4);
            void (*fn)(void *, s32) = M2C_FIELD(temp_2, void (**)(void *, s32), 0x5C);
            fn((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x58), 3);
        }
        var_17 -= 1;
        var_16 += 1;
    } while (var_17 >= 0);
    D_005F2C60__0041402C = 0;
    *arg0 = &D_00651C90__0041402C;
    if (arg1 & 1) {
        func_003C7EF0__0041402C(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* ghidra */
typedef s32 code__004140CC(...);
extern "C" int D_005F2C60__004140CC __asm__("D_005F2C60");
extern "C" int D_005F2C58__004140CC __asm__("D_005F2C58");
extern "C" int D_00608314__004140CC __asm__("D_00608314");
extern "C" void func_00447E3C__004140CC(int, int) __asm__("func_00447E3C");

extern "C" void func_004140CC(s32 param_1) {
  int iVar1;
  int iVar2;
  
  if (D_005F2C60__004140CC == 0) {
    iVar2 = 0;
    D_005F2C60__004140CC = 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      **(int **)(D_005F2C58__004140CC + iVar1 + 4) = iVar2;
      func_00447E3C__004140CC(param_1,*(u32 *)(D_005F2C58__004140CC + iVar1 + 4));
    } while (iVar2 < 2);
  }
  if ((D_00608314__004140CC != 0) && (iVar2 = *(int *)(D_005F2C58__004140CC + 4), *(int *)(iVar2 + 0x68) != 0)) {
    (**(code__004140CC **)(*(int *)(iVar2 + 4) + 100))(iVar2 + *(short *)(*(int *)(iVar2 + 4) + 0x60));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041402C", func_004140CC);
#endif
