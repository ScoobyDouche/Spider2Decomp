#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00226734(...);
extern "C" void func_001665BC__00226734(s32, s32, s32) __asm__("func_001665BC");
extern "C" s32 func_0016D42C__00226734(s32, s32) __asm__("func_0016D42C");
extern "C" s32 func_0016D5D0__00226734(s32) __asm__("func_0016D5D0");
extern "C" s32 func_00302E54__00226734(void *) __asm__("func_00302E54");
extern "C" void func_003B2514__00226734(s32, s32) __asm__("func_003B2514");
extern "C" s32 func_003C7EA0__00226734(s32) __asm__("func_003C7EA0");

extern "C" u8 D_00638B70;
extern "C" u8 D_00639F10;
extern "C" void func_00226734(s32 param_1) {
  int *piVar1;
  u32 uVar2;
  s32 uVar3;
  s32 lVar4;
  int iVar5;
  int iVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  iVar6 = (int)param_1;
  piVar1 = (int *)(**(code_00226734 **)(*(int *)(iVar6 + 0x10) + 0x6c))
                            (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x68));
  uVar3 = (**(code_00226734 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
  lVar4 = func_00302E54__00226734(uVar3);
  if (lVar4 == 0) {
    uVar3 = func_003C7EA0__00226734(0x188);
    uVar3 = func_0016D42C__00226734(uVar3,param_1);
    iVar5 = (int)uVar3;
    (**(code_00226734 **)(*(int *)(iVar5 + 0x10) + 0x94))
              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x90),param_1);
    (**(code_00226734 **)(*(int *)(iVar5 + 0x10) + 0xb4))(iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0xb0));
    func_0016D5D0__00226734(uVar3);
    func_003B2514__00226734(auStack_40,((s32)&D_00638B70));
    func_001665BC__00226734(uVar3,1,auStack_40);
    func_003B2514__00226734(auStack_40,((s32)&D_00639F10));
    func_001665BC__00226734(uVar3,3,auStack_40);
    uVar2 = (**(code_00226734 **)(*(int *)(iVar6 + 0x10) + 0x3c))
                      (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x38),uVar3);
    *(u32 *)(iVar6 + 0xd0) = uVar2;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00226734", func_00226734);
#endif

/* m2c --context */
extern "C" void func_0022683C(void *arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x6C) != 0) {
        M2C_FIELD(arg0, f32 *, 0x4C) = 1.5f;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
}

extern "C" void func_00226894(void) {
}

/* m2c --context */
extern "C" s32 * func_0021C084__0022689C(void *, s32, s32, s32) __asm__("func_0021C084");
extern "C" s32 D_005E1CB8__0022689C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063D0A0__0022689C __asm__("D_0063D0A0");

extern "C" s32 *func_0022689C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0021C084__0022689C(arg0, arg1, arg2, arg3);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063D0A0__0022689C;
    if (D_005E1CB8__0022689C == 0) {
        M2C_SFIELD(M2C_SFIELD(arg0, void **, 0xE8), s32 *, 0x34) = 0;
        M2C_SFIELD(M2C_SFIELD(arg0, void **, 0xF4), s32 *, 0x34) = 0;
        M2C_SFIELD(M2C_SFIELD(arg0, void **, 0xF0), s32 *, 0x34) = 0;
        M2C_SFIELD(M2C_SFIELD(arg0, void **, 0xF8), s32 *, 0x34) = 0;
        M2C_SFIELD(arg0, s32 *, 0x298) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_0021C164__00226900(void *, s32) __asm__("func_0021C164");
extern "C" M2C_UNK D_0063D0A0__00226900 __asm__("D_0063D0A0");

extern "C" void func_00226900(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063D0A0__00226900;
    func_0021C164__00226900(arg0, arg1);
}

extern "C" M2C_UNK func_0021C208();

extern "C" void func_00226928(void) {
    func_0021C208();
}

extern "C" M2C_UNK func_0021C878();

extern "C" void func_00226944(void) {
    func_0021C878();
}

extern "C" M2C_UNK func_0021C904();

extern "C" void func_00226960(void) {
    func_0021C904();
}

/* m2c --context */
extern "C" void func_0021DBA0__0022697C(void *, s32) __asm__("func_0021DBA0");
extern "C" void func_0022697C(void *arg0, s32 arg1) {
    func_0021DBA0__0022697C(arg0, ((arg1 ^ 3) == 0) ? 4 : arg1);
}

extern "C" void func_002269A0(void) {
}
