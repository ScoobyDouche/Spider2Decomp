#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_00174E40);

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_00174F98);

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_001750D4);

/* ghidra */
typedef s32 code(...);
extern "C" void * func_00108C30__00175124(void *, s32) __asm__("func_00108C30");
extern "C" s32 func_0040FD8C__00175124(void *) __asm__("func_0040FD8C");

extern "C" void * func_00175124(s32 param_1) {
  void *pvVar1;
  void *pvVar2;
  s32 lVar3;
  int *piVar4;
  u32 auStack_20 [4];
  
  auStack_20[0] = (u32)param_1;
  if (param_1 != 0) {
    lVar3 = func_0040FD8C__00175124(auStack_20);
    s32 sm2_b15 = lVar3 == 0;
    if (sm2_b15) {
      return (void *)0x0;
    }
    piVar4 = (int *)lVar3;
    lVar3 = (**(code **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar3 == 0) {
      return (void *)0x0;
    }
    pvVar1 = (void *)(**(code **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
    pvVar2 = func_00108C30__00175124(pvVar1,0x32);
    pvVar1 = (void *)0x0;
    if ((pvVar2 != (void *)0x0) && (*(int *)((int)pvVar2 + 0x14) == 0x32)) {
      pvVar1 = pvVar2;
    }
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
  }
  return (void *)0x0;
}

extern "C" M2C_UNK func_00175124__ext(s32) __asm__("func_00175124");
extern "C" s32 D_005DF970;

extern "C" void func_001751BC(void) {
    func_00175124__ext(D_005DF970);
}

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_001751DC);

extern "C" s32 func_00175250__00175230(void *, M2C_UNK) __asm__("func_00175250");

extern "C" s32 func_00175230(void *arg0) {
    return func_00175250__00175230(arg0, 1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_00175250);

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_001754CC);

extern "C" M2C_UNK func_00175CD8();
extern "C" M2C_UNK func_0018E9DC(void *, s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0062F8B8;

extern "C" void func_00175648(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F8B8;
    if (D_005E1CB8 == 0) {
        func_00175CD8();
    }
    func_0018E9DC(arg0, arg1);
}

struct Unk001756A0_0;
struct Unk001756A0_0 {
    char pad0[0xB0];
    float fB0;
};

extern "C" void func_001756A0(Unk001756A0_0* a4, float f12) {
    a4->fB0 = f12;
}
