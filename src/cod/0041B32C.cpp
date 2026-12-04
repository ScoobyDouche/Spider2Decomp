#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041B32C);

extern "C" M2C_UNK func_0041C0B0__ext(void *) __asm__("func_0041C0B0");
extern "C" M2C_UNK func_0041C3B8(void *);
extern "C" M2C_UNK D_00668158;

extern "C" void *func_0041BF48(void *arg0, s32, s32 arg2, s8 *arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_00668158;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    if ((arg3 != NULL) && (*arg3 != 0)) {
        M2C_FIELD(arg0, s8 **, 8) = arg3;
    } else {
        M2C_FIELD(arg0, s8 **, 8) = NULL;
    }
    func_0041C0B0__ext(arg0);
    if (arg4 == 0) {
        func_0041C3B8(arg0);
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041BFD0);

extern "C" s32 func_003C7EC8__0041C0B0(s32) __asm__("func_003C7EC8");
extern "C" M2C_UNK func_003C7F0C__0041C0B0(s32) __asm__("func_003C7F0C");
extern "C" M2C_UNK func_00424174__0041C0B0(s32, s32, s32) __asm__("func_00424174");
extern "C" s32 func_0058C1C0__0041C0B0(s32) __asm__("func_0058C1C0");

extern "C" void func_0041C0B0(s32 *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;

    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_003C7F0C__0041C0B0(temp_4);
    }
    temp_16 = func_0058C1C0__0041C0B0(arg1) + 1;
    temp_2 = func_003C7EC8__0041C0B0(temp_16);
    *arg0 = temp_2;
    func_00424174__0041C0B0(temp_2, arg1, temp_16);
}

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C11C);

extern "C" void func_0041C194(void) {
}

extern "C" s32 func_0041C19C(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0xC)[arg1];
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0041C11C__0041C1B0(s32, M2C_UNK **) __asm__("func_0041C11C");
extern "C" M2C_UNK D_00668178__0041C1B0 __asm__("D_00668178");

extern "C" M2C_UNK **func_0041C1B0(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00668178__0041C1B0;
    func_0041C11C__0041C1B0(arg1, arg0);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C1B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_00605D1C;
extern "C" u8 D_00668178;
extern "C" void func_0041C11C__0041C1EC(void *, s32) __asm__("func_0041C11C");

extern "C" s32 func_0041C1EC(s32 param_1) {
  u32 uVar1;
  
  uVar1 = D_00605D1C;
  *(u32 *)param_1 = &D_00668178;
  func_0041C11C__0041C1EC(uVar1,param_1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C1EC);
#endif

extern "C" M2C_UNK func_003C7EF0__0041C22C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00668178__0041C22C __asm__("D_00668178");

extern "C" void func_0041C22C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00668178__0041C22C;
    if (temp_5 != 0) {
        func_003C7EF0__0041C22C(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" void func_00423F04__0041C25C(void) __asm__("func_00423F04");
extern "C" void func_00423FAC__0041C25C(void) __asm__("func_00423FAC");
extern "C" void func_0046E3B4__0041C25C(void) __asm__("func_0046E3B4");
extern "C" void *func_003C7EA0__0041C25C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *D_00605D20__0041C25C __asm__("D_00605D20");

extern "C" void func_0041C25C() {
    int sm2pad[2];
    void *temp_2;

    if (D_00605D20__0041C25C == NULL) {
        temp_2 = func_003C7EA0__0041C25C(0x10);
        D_00605D20__0041C25C = temp_2;
        M2C_FIELD(temp_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_2, s32 *, 0) = 0;
    }
    func_00423F04__0041C25C();
    func_0046E3B4__0041C25C();
    func_00423FAC__0041C25C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C2B8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* ghidra */
typedef void code_0041C3B8(...);
extern "C" int * D_00605D20__0041C3B8 __asm__("D_00605D20");
extern "C" void func_001395AC__0041C3B8(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0041C3B8(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0041C3B8(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0041C3B8(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__0041C3B8(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0041C3B8__def(s32 param_1) __asm__("func_0041C3B8");
extern "C" void func_0041C3B8__def(s32 param_1) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  u32 *puVar6;
  int iVar7;
  u32 uVar8;
  u32 *puVar9;
  int iStack_3c;
  int aiStack_38 [2];
  
  piVar3 = D_00605D20__0041C3B8;
  puVar9 = (u32 *)D_00605D20__0041C3B8[1];
  if (puVar9 == (u32 *)D_00605D20__0041C3B8[3]) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar9 - *D_00605D20__0041C3B8 >> 2;
    piVar4 = aiStack_38;
    if (iStack_3c != 0) {
      piVar4 = &iStack_3c;
    }
    iVar5 = (iStack_3c + *piVar4) * 4;
    uVar8 = (u32)iVar5;
    if (iStack_3c + *piVar4 == 0) {
      puVar6 = (u32 *)0x0;
      iVar5 = 0;
    }
    else if (uVar8 < 0x81) {
      puVar6 = func_00139810__0041C3B8(uVar8);
    }
    else {
      puVar6 = (u32 *)func_003C7EA0__0041C3B8(uVar8);
    }
    puVar1 = (u32 *)*piVar3;
    if (puVar9 == puVar1) {
      puVar9 = puVar6;
    }
    else {
      iVar7 = func_0058BAD8__0041C3B8(puVar6,puVar1,(int)puVar9 - (int)puVar1);
      puVar9 = (u32 *)(iVar7 + ((int)puVar9 - (int)puVar1));
    }
    iVar7 = aiStack_38[0];
    if (aiStack_38[0] == 0) {
      iVar7 = piVar3[3];
    }
    else {
      do {
        iVar7 = iVar7 + -1;
        *puVar9 = (int)param_1;
        puVar9 = puVar9 + 1;
      } while (iVar7 != 0);
      iVar7 = piVar3[3];
    }
    pvVar2 = (void *)*piVar3;
    if ((s32)(int)pvVar2 != 0) {
      uVar8 = (u32)((iVar7 - (int)pvVar2 >> 2) << 2);
      if (uVar8 < 0x81) {
        func_001395AC__0041C3B8(pvVar2,uVar8);
      }
      else {
        func_003C7EF0__0041C3B8((s32)(int)pvVar2);
      }
    }
    *piVar3 = (int)puVar6;
    piVar3[3] = iVar5 + (int)puVar6;
    piVar3[1] = (int)puVar9;
  }
  else {
    if (puVar9 != (u32 *)0x0) {
      *puVar9 = (int)param_1;
    }
    piVar3[1] = piVar3[1] + 4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C3B8);
#endif

extern "C" s32 **D_00605D20;
extern "C" s32 func_0041C534(s32 arg0) { return *(s32 *)((char *) *D_00605D20 + (arg0 << 2)); }
