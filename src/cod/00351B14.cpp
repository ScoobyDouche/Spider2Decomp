#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351B14);

extern "C" void func_00351C38(void *arg0, s32 arg1) {
    *(s32 *)((M2C_FIELD(arg0, s32 *, 0x1C) * 4) + M2C_FIELD(arg0, s32 *, 0xC)) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351C5C);

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351CE0);

/* ghidra */
typedef void code(...);

extern "C" void func_00351D9C(int param_1) {
  int iVar1;
  int vt;
  if (-1 < *(int *)(param_1 + 0x14)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) * 4 + *(int *)(param_1 + 0xc));
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x5c) + 0x4c))(iVar1 + *(short *)(*(int *)(iVar1 + 0x5c) + 0x48));
    }
  }
  vt = *(int *)(param_1 + 0x3c);
  (**(code **)(vt + 0x34))(param_1 + *(short *)(vt + 0x30));
}

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351E04);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_00352390__00351EF4(s32) __asm__("func_00352390");

extern "C" void func_00351EF4(int param_1) {
  s64 lVar1;
  u8 *puVar2;
  int iVar3;
  
  puVar2 = (u8 *)(param_1 + 0x2c);
  iVar3 = 0;
  do {
    lVar1 = func_00352390__00351EF4(iVar3);
    if (lVar1 == 0) {
      *puVar2 = 0;
    }
    else {
      *puVar2 = 1;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 0xe);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351EF4);
#endif

/* m2c --context */
struct func_00351F50_V1B { char pad[92]; };
struct func_00351F50_V1 : func_00351F50_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual s32 f(); };
extern "C" void func_00351F50(void *arg0) {
    s32 temp_2;
    void *temp_3;
    void *temp_5;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_2 >= 0) {
        temp_5 = *(s32 *)((temp_2 * 4) + M2C_FIELD(arg0, s32 *, 0xC));
        temp_3 = M2C_FIELD(temp_5, void **, 0x5C);
        ((func_00351F50_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_00351F90_V1B { char pad[92]; };
struct func_00351F90_V1 : func_00351F90_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual s32 f(); };
extern "C" void func_00351F90(void *arg0) {
    s32 temp_2;
    void *temp_3;
    void *temp_5;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_2 >= 0) {
        temp_5 = *(s32 *)((temp_2 * 4) + M2C_FIELD(arg0, s32 *, 0xC));
        temp_3 = M2C_FIELD(temp_5, void **, 0x5C);
        ((func_00351F90_V1 *)temp_5)->f();
    }
}
