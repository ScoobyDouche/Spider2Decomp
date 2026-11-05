#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F1D4);

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F54C);

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F66C);

/* m2c --context */
extern "C" void func_0018FD70__0018F794(void *) __asm__("func_0018FD70");
extern "C" void func_0018F794(void *arg0) {
    func_0018FD70__0018F794(arg0);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}

extern "C" f32 func_0018F7C8(void) {
    return 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F7D8);

/* ghidra */
typedef s32 code(...);
extern "C" void func_0013EE44__0018FD70(void *) __asm__("func_0013EE44");
extern "C" void func_0018E864__0018FD70(void *, s32) __asm__("func_0018E864");
extern "C" void func_00191030__0018FD70(void *) __asm__("func_00191030");
extern "C" s32 func_0044EE30__0018FD70(void *, s32) __asm__("func_0044EE30");
extern "C" void func_0044EE78__0018FD70(void *, s32) __asm__("func_0044EE78");
extern "C" s32 func_0044F0CC__0018FD70(void *, s32) __asm__("func_0044F0CC");
extern "C" s32 func_004538E0__0018FD70(void *, s32) __asm__("func_004538E0");

extern "C" void func_0018FD70(s32 param_1) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x58) != 0) &&
     (lVar3 = func_0044EE30__0018FD70(*(int *)(iVar2 + 0x58),*(u32 *)(iVar2 + 0x60)), lVar3 != 0)) {
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x10) + 0x6c))
                      (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0x68));
    func_0044EE78__0018FD70(*(u32 *)(iVar2 + 0x58),*(u32 *)(iVar1 + 0x38));
    lVar3 = func_0044F0CC__0018FD70(*(u32 *)(iVar2 + 0x58),1);
    iVar1 = *(int *)(iVar2 + 0x10);
    if (lVar3 != 0) {
      iVar1 = (**(code **)(iVar1 + 0x6c))(iVar2 + *(short *)(iVar1 + 0x68));
      func_004538E0__0018FD70(lVar3,*(u32 *)(iVar1 + 0x38));
      iVar1 = *(int *)(iVar2 + 0x10);
    }
    iVar2 = (**(code **)(iVar1 + 100))(iVar2 + *(short *)(iVar1 + 0x60));
    func_0013EE44__0018FD70(*(u32 *)(iVar2 + 0x44));
    func_00191030__0018FD70(param_1);
  }
  func_0018E864__0018FD70(param_1,0);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018FE38);

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018FF10);

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190A3C);

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190AA4);

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190BB8);

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190EC8);

extern "C" void func_00191018(void) {
}

extern "C" void func_00191020(void) {
}

extern "C" void func_00191028(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00191030);

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00191108);

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00191550);

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00191584);

extern "C" M2C_UNK func_0018F7D8__001915F8(void *, s32) __asm__("func_0018F7D8");
extern "C" s32 func_0018FE38__001915F8(void *) __asm__("func_0018FE38");
extern "C" s8 D_005DFAD0__001915F8 __asm__("D_005DFAD0");

extern "C" void func_001915F8(void *arg0) {
    s32 temp_2;
    void *temp_3;

    D_005DFAD0__001915F8 = 1;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x1E4)(arg0 + M2C_FIELD(temp_3, s16 *, 0x1E0)) != 0) && (D_005DFAD0__001915F8 != 0) && (M2C_FIELD(arg0, s8 *, 0x97) != 0)) {
        D_005DFAD0__001915F8 = 0;
        temp_2 = func_0018FE38__001915F8(arg0);
        if (temp_2 != 0) {
            func_0018F7D8__001915F8(arg0, temp_2);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00191678);

/* m2c --context */
extern "C" void func_001917CC(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
}

/* m2c --context */
extern "C" void func_001C8910__00191810(void *, s32) __asm__("func_001C8910");
extern "C" void func_00191810(void *arg0, s32 arg1) {
    void *temp_2;

    func_001C8910__00191810(arg0, arg1);
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2, void (**)(void *), 0x204)(arg0 + M2C_FIELD(temp_2, s16 *, 0x200));
    }
}

extern "C" M2C_UNK func_001C895C();

extern "C" void func_00191854(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x97) = 0;
    func_001C895C();
}

extern "C" void func_00191870(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00191878);

INCLUDE_RODATA("asm/nonmatchings/cod/0018F1D4", D_0062B840);

INCLUDE_RODATA("asm/nonmatchings/cod/0018F1D4", D_0062B858);

INCLUDE_RODATA("asm/nonmatchings/cod/0018F1D4", D_0062B870);
