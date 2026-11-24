#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_003539A4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00353B1C(...);
extern "C" void func_00354D1C__00353B1C(void *, s32, void *, void *, s32) __asm__("func_00354D1C");

extern "C" void func_00353B1C(void *param_1,s32 param_2,s32 param_3) {
  u8 auStack_40 [16];
  u8 auStack_30 [16];
  
  if (param_2 == 0) {
    *(u8 *)((int)param_1 + 0x5e) = 0;
  }
  else {
    *(u8 *)((int)param_1 + 0x5e) = 1;
  }
  if (param_2 != 0) {
    (**(code_00353B1C **)(*(int *)((int)param_1 + 0x3c) + 0x24))
              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x3c) + 0x20),
               *(u32 *)(*(int *)((int)param_1 + 0x40) + (int)param_3 * 4));
    *(int *)((int)param_1 + 0x58) = (int)param_3;
    auStack_40[0] = 0;
    auStack_30[0] = 0;
    func_00354D1C__00353B1C(*(void **)((int)param_1 + 0x50),param_3,auStack_40,auStack_30,
                  (u32)(*(char *)((int)param_1 + 0x5e) != '\0'));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353B1C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003539A4", D_00652348);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353BAC);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353C8C);

extern "C" M2C_UNK func_00351F90();

extern "C" void func_00353E14(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x14) >= 0) && (M2C_FIELD(arg0, s8 *, 0x60) == 0)) {
        func_00351F90();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353E48);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353F5C);

extern "C" void *D_005E20CC;

extern "C" s32 func_003541A4(void *arg0) {
    s32 temp_3;
    s32 var_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x14);
    var_4 = 0;
    if ((temp_3 < 0) || (temp_3 == 2)) {
        var_4 = M2C_FIELD(D_005E20CC, s8 *, 0x1E) == 0;
    }
    return var_4;
}

/* m2c --context */
struct func_003541D4_V1B { char pad[92]; };
struct func_003541D4_V1 : func_003541D4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void f(); };
extern "C" void func_003541D4(void *arg0) {
    void *temp_2;
    void *temp_5;

    M2C_FIELD(arg0, s8 *, 0x63) = 1;
    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x30);
    temp_2 = M2C_FIELD(temp_5, void **, 0x5C);
    ((func_003541D4_V1 *)temp_5)->f();
}

/* ghidra */
typedef void code(...);

extern "C" void func_0035420C(int param_1) {
  int iVar1;
  int iVar2;
  
  *(u8 *)(param_1 + 99) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x30);
  iVar2 = *(int *)(iVar1 + 0x5c);
  (**(code **)(iVar2 + 0x6c))
            (iVar1 + *(short *)(iVar2 + 0x68),
             *(u32 *)(*(int *)(param_1 + 0x14) * 4 + *(int *)(param_1 + 0xc)));
  return;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003539A4", D_00652370);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00354250);

extern "C" M2C_UNK func_003556AC(s32);

extern "C" void func_0035436C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x62) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x62) = 0;
    }
    func_003556AC(M2C_FIELD(arg0, s32 *, 0x50));
}

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_0035439C);

struct func_003544E0_V1B { char pad[76]; };
struct func_003544E0_V1 : func_003544E0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_003544E0(void **arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = *arg0;
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_003544E0_V1 *)temp_3)->f();
}
