#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00323924(void *arg0) {
    s32 var_5;
    s8 *var_2;

    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    var_5 = 2;
    M2C_FIELD(arg0, f32 *, 0x118) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x11C) = 3;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 4);
    M2C_FIELD(arg0, f32 *, 0x114) = -1.0f;
    var_2 = arg0 + 0x122;
    do {
        *var_2 = 0;
        var_5 -= 1;
        var_2 -= 1;
    } while (var_5 >= 0);
    M2C_FIELD(arg0, s8 *, 0x123) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323924", func_00323924);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef void code__00323984(...);
extern "C" int D_005E1CB8__00323984 __asm__("D_005E1CB8");
extern "C" u8 D_0064EF48__00323984 __asm__("D_0064EF48");
extern "C" void func_00313884__00323984(void *, s32) __asm__("func_00313884");
extern "C" void func_00323804__00323984(void *) __asm__("func_00323804");
extern "C" void func_00328B3C__00323984(s32) __asm__("func_00328B3C");
extern "C" void func_003C7EF0__00323984(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00323984(s32) __asm__("func_003C7F0C");
extern "C" void func_003F6CB8__00323984(void *) __asm__("func_003F6CB8");

extern "C" u8 D_006492F8__00323984 __asm__("D_006492F8");
extern "C" void func_00323984(u32 *param_1,s32 param_2) {
  int iVar1;
  void *pvVar2;
  char cVar3;
  int *piVar4;
  
  *param_1 = &D_0064EF48__00323984;
  if (param_1[0x49] != 0) {
    func_00323804__00323984(param_1);
  }
  if (D_005E1CB8__00323984 == 0) {
    func_00328B3C__00323984(((s32)&D_006492F8__00323984));
    piVar4 = (int *)param_1[0x42];
  }
  else {
    piVar4 = (int *)param_1[0x42];
  }
  if (piVar4 == (int *)0x0) {
    cVar3 = *(char *)((int)param_1 + 0x107);
  }
  else {
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      pvVar2 = (void *)param_1[0x42];
      if ((s32)(int)pvVar2 == 0) {
        cVar3 = *(char *)((int)param_1 + 0x107);
        goto LAB_00323a18;
      }
      func_003F6CB8__00323984(pvVar2);
      func_003C7EF0__00323984((s32)(int)pvVar2);
    }
    cVar3 = *(char *)((int)param_1 + 0x107);
  }
LAB_00323a18:
  if (cVar3 == '\0') {
    if ((s32)(int)param_1[0x40] != 0) {
      func_003C7F0C__00323984((s32)(int)param_1[0x40]);
      goto LAB_00323a34;
    }
    *(u16 *)(param_1 + 0x41) = 0;
  }
  else {
LAB_00323a34:
    *(u16 *)(param_1 + 0x41) = 0;
  }
  param_1[0x40] = 0;
  if (*(char *)((int)param_1 + 0xff) == '\0') {
    if ((s32)(int)param_1[0x3e] != 0) {
      func_003C7F0C__00323984((s32)(int)param_1[0x3e]);
      goto LAB_00323a5c;
    }
    *(u16 *)(param_1 + 0x3f) = 0;
  }
  else {
LAB_00323a5c:
    *(u16 *)(param_1 + 0x3f) = 0;
  }
  param_1[0x3e] = 0;
  if (*(char *)((int)param_1 + 0xf7) == '\0') {
    if ((s32)(int)param_1[0x3c] != 0) {
      func_003C7F0C__00323984((s32)(int)param_1[0x3c]);
      goto LAB_00323a84;
    }
    *(u16 *)(param_1 + 0x3d) = 0;
  }
  else {
LAB_00323a84:
    *(u16 *)(param_1 + 0x3d) = 0;
  }
  param_1[0x3c] = 0;
  if (*(char *)((int)param_1 + 0xef) == '\0') {
    if ((s32)(int)param_1[0x3a] != 0) {
      func_003C7F0C__00323984((s32)(int)param_1[0x3a]);
      goto LAB_00323aac;
    }
    *(u16 *)(param_1 + 0x3b) = 0;
  }
  else {
LAB_00323aac:
    *(u16 *)(param_1 + 0x3b) = 0;
  }
  param_1[0x3a] = 0;
  if (*(char *)((int)param_1 + 0xe7) == '\0') {
    if ((s32)(int)param_1[0x38] != 0) {
      func_003C7F0C__00323984((s32)(int)param_1[0x38]);
      goto LAB_00323ad4;
    }
    *(u16 *)(param_1 + 0x39) = 0;
  }
  else {
LAB_00323ad4:
    *(u16 *)(param_1 + 0x39) = 0;
  }
  param_1[0x38] = 0;
  if (*(char *)((int)param_1 + 0xdf) == '\0') {
    if ((s32)(int)param_1[0x36] != 0) {
      func_003C7F0C__00323984((s32)(int)param_1[0x36]);
      goto LAB_00323afc;
    }
    *(u16 *)(param_1 + 0x37) = 0;
  }
  else {
LAB_00323afc:
    *(u16 *)(param_1 + 0x37) = 0;
  }
  param_1[0x36] = 0;
  if (*(char *)((int)param_1 + 0xd7) == '\0') {
    if ((s32)(int)param_1[0x34] == 0) {
      *(u16 *)(param_1 + 0x35) = 0;
      goto LAB_00323b28;
    }
    func_003C7F0C__00323984((s32)(int)param_1[0x34]);
  }
  *(u16 *)(param_1 + 0x35) = 0;
LAB_00323b28:
  param_1[0x34] = 0;
  func_00313884__00323984(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00323924", func_00323984);
#endif
