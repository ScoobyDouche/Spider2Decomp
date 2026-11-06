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

/* ghidra */
typedef s32 code_0018FE38(...);
extern "C" int * D_005DFA60;
extern "C" s32 * func_0018FF10__0018FE38(void *, s32, void *, void *, void *, s32, s32, s32) __asm__("func_0018FF10");
extern "C" s32 func_0058E6C8__0018FE38() __asm__("func_0058E6C8");

struct func_0018FE38_GV1B { char pad[16]; };
struct func_0018FE38_GV1 : func_0018FE38_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void f(); };
extern "C" s32 *func_0018FE38(void *param_1) {
  int iVar1;
  s64 lVar2;
  s64 lVar3;
  
  if (D_005DFA60[1] - *D_005DFA60 >> 4 != 0) {
    lVar2 = (**(code_0018FE38 **)(*(int *)((int)param_1 + 0x10) + 0x1cc))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x1c8));
    lVar3 = (**(code_0018FE38 **)(*(int *)((int)param_1 + 0x10) + 0x1dc))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x1d8));
    if (lVar2 < lVar3) {
      func_0058E6C8__0018FE38();
      iVar1 = *(int *)((int)param_1 + 0x10);
    }
    else {
      func_0058E6C8__0018FE38();
      iVar1 = *(int *)((int)param_1 + 0x10);
    }
    ((func_0018FE38_GV1 *)(param_1))->f();
    return func_0018FF10__0018FE38(param_1,(s64)*(int *)((int)param_1 + 0x80),(void *)((int)param_1 + 0x74),
                  (void *)((int)param_1 + 0x60),(void *)((int)param_1 + 100),0,0,1);
  }
  return 0;
}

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

extern "C" s32 func_0017ECF4__00191550(s32) __asm__("func_0017ECF4");
extern "C" s8 D_005DFAC8__00191550 __asm__("D_005DFAC8");
extern "C" void func_00191550(void *arg0) {
s32 r = func_0017ECF4__00191550((s32) arg0); s8 *p = &D_005DFAC8__00191550; if (r != 0) *p = 1; else *p = 0;
}

extern "C" void func_0018A938__00191584(s32, s32) __asm__("func_0018A938");
extern "C" s8 D_005DFAC0__00191584 __asm__("D_005DFAC0");
extern "C" void func_00191584(s32 arg0) {
    if (arg0 != 0) {
        if (D_005DFAC0__00191584 == 0) goto doit;
    } else {
        if (D_005DFAC0__00191584 != 0) goto doit;
    }
    return;
doit:
    func_0018A938__00191584(arg0, 0);
    if (arg0 != 0) {
        D_005DFAC0__00191584 = 1;
        return;
    }
    D_005DFAC0__00191584 = 0;
}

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
