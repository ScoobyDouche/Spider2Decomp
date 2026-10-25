#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00447B7C);

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00447C78);

struct func_00447DC4_V1B { char pad[4]; };
struct func_00447DC4_V1 : func_00447DC4_V1B { virtual void v0(); virtual void v1(); virtual s32 f(); };
extern "C" void *func_00447DC4(void *arg0, s32 arg1) {
    s32 temp_17;
    void **var_16;
    void *temp_3;
    void *temp_5;

    temp_17 = M2C_FIELD(arg0, s32 *, 0xC);
    var_16 = M2C_FIELD(arg0, void ***, 8);
    if ((s32) (var_16) == (s32) (temp_17)) {
        goto block_9;
    }
loop_1:
    temp_5 = *var_16;
    if (temp_5 != NULL) {
        goto block_3;
    }
    var_16 += 1;
    goto block_8;
block_3:
    temp_3 = M2C_FIELD(temp_5, void **, 4);
    if (((func_00447DC4_V1 *)temp_5)->f() == arg1) {
        goto block_6;
    }
    var_16 += 1;
    goto block_8;
block_6:
    return *var_16;
block_8:
    if ((s32) (var_16) != (s32) (temp_17)) {
        goto loop_1;
    }
block_9:
    return NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00447E3C);

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00448128);

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00448280);

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00448354);

INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_004483E4);

/* ghidra */
typedef void code(...);

extern "C" void func_00448494(int param_1) {
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 != piVar1) {
    iVar2 = *piVar3;
    while( true ) {
      piVar3 = piVar3 + 1;
      (**(code **)(*(int *)(iVar2 + 4) + 0x4c))(iVar2 + *(short *)(*(int *)(iVar2 + 4) + 0x48));
      if (piVar3 == piVar1) break;
      iVar2 = *piVar3;
    }
  }
  return;
}
