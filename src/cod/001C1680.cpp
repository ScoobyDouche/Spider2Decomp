#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* ghidra */
typedef void code_001C1680(...);
extern "C" int D_006090E0__001C1680 __asm__("D_006090E0");
extern "C" void func_001C0AB0__001C1680(void *) __asm__("func_001C0AB0");
extern "C" s32 func_00466C58__001C1680(s32, s32, s32) __asm__("func_00466C58");
extern "C" int func_00466C90__001C1680(s32, int) __asm__("func_00466C90");
extern "C" bool func_00466D4C__001C1680(s32) __asm__("func_00466D4C");
extern "C" s32 func_00466E1C__001C1680(f32) __asm__("func_00466E1C");
extern "C" bool func_00466E78__001C1680(s32) __asm__("func_00466E78");
extern "C" s32 func_00466ED0__001C1680(s32) __asm__("func_00466ED0");

extern "C" void func_001C1680(void *param_1) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  
  iVar2 = D_006090E0__001C1680;
  lVar3 = func_00466C58__001C1680((int)param_1 + 0x30,*(u32 *)(D_006090E0__001C1680 + 0x20),0);
  if (lVar3 < 0) {
    lVar3 = 0;
    *(u32 *)((int)param_1 + 0x78) = 0;
  }
  else {
    lVar3 = func_00466C90__001C1680(lVar3,iVar2);
    *(int *)((int)param_1 + 0x78) = (int)lVar3;
  }
  if (lVar3 == 0) goto LAB_001c17e4;
  *(u32 *)((int)param_1 + 0x7c) = *(u32 *)((int)lVar3 + 0x13c);
  switch(*(u32 *)((int)param_1 + 0x2c)) {
  case 1:
    func_00466D4C__001C1680(*(u32 *)((int)param_1 + 0x3c));
    break;
  case 2:
    goto switchD_001c16fc_caseD_2;
  case 4:
    func_00466D4C__001C1680(*(u32 *)((int)param_1 + 0x3c));
    func_00466D4C__001C1680(*(u32 *)((int)param_1 + 0x40));
    break;
  case 5:
    func_00466D4C__001C1680(*(u32 *)((int)param_1 + 0x3c));
    func_00466D4C__001C1680(*(u32 *)((int)param_1 + 0x40));
    func_00466D4C__001C1680(*(u32 *)((int)param_1 + 0x44));
    break;
  case 6:
    uVar1 = *(u32 *)((int)param_1 + 0x3c);
    goto LAB_001c1760;
  case 7:
    func_00466D4C__001C1680(*(u32 *)((int)param_1 + 0x3c));
    uVar1 = *(u32 *)((int)param_1 + 0x40);
LAB_001c1760:
    func_00466D4C__001C1680(uVar1);
switchD_001c16fc_caseD_2:
    func_00466E1C__001C1680(*(float *)((int)param_1 + 0x48));
    break;
  case 8:
    func_00466D4C__001C1680(*(u32 *)((int)param_1 + 0x3c));
  case 3:
    func_00466E78__001C1680((int)param_1 + 0x54);
    break;
  case 9:
    uVar1 = *(u32 *)((int)param_1 + 0x3c);
    goto LAB_001c17a4;
  case 10:
    func_00466D4C__001C1680(*(u32 *)((int)param_1 + 0x3c));
    uVar1 = *(u32 *)((int)param_1 + 0x40);
LAB_001c17a4:
    func_00466D4C__001C1680(uVar1);
    func_00466E78__001C1680((int)param_1 + 0x54);
    func_00466E78__001C1680((int)param_1 + 0x60);
    break;
  case 0xb:
    func_00466D4C__001C1680(*(u32 *)((int)param_1 + 0x3c));
    func_00466E78__001C1680((int)param_1 + 0x54);
    func_00466E1C__001C1680(*(float *)((int)param_1 + 0x48));
  }
  func_00466ED0__001C1680(0);
LAB_001c17e4:
  func_001C0AB0__001C1680(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C1680", func_001C1680);
#endif

extern "C" M2C_UNK func_001C09C8__001C1800(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00634658__001C1800 __asm__("D_00634658");

extern "C" void *func_001C1800(void *arg0, s32 arg1) {
    func_001C09C8__001C1800(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634658__001C1800;
    return arg0;
}
