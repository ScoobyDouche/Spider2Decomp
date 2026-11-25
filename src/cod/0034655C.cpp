#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0034655C(...);
extern "C" int D_005E208C__0034655C __asm__("D_005E208C");
extern "C" u32 D_005E2088__0034655C __asm__("D_005E2088");
extern "C" u32 D_006B2560__0034655C __asm__("D_006B2560");
extern "C" u32 D_006B2564__0034655C __asm__("D_006B2564");
extern "C" u32 D_006B2568__0034655C __asm__("D_006B2568");
extern "C" u8 * D_006B256C__0034655C __asm__("D_006B256C");
extern "C" short D_00659428__0034655C __asm__("D_00659428");
extern "C" u8 * D_0065942C__0034655C __asm__("D_0065942C");
extern "C" u32 D_006B2570__0034655C __asm__("D_006B2570");
extern "C" u8 D_00659420__0034655C __asm__("D_00659420");
extern "C" s32 func_003475AC__0034655C(s32, u32) __asm__("func_003475AC");
extern "C" s32 func_0034A690__0034655C(s32, s32) __asm__("func_0034A690");
extern "C" void * func_0034C444__0034655C(void *) __asm__("func_0034C444");
extern "C" s32 func_0034FD54__0034655C(s32, s32, s32, s32, s32, s32) __asm__("func_0034FD54");
extern "C" s32 func_003C7F50__0034655C(s32, s32) __asm__("func_003C7F50");

extern "C" u8 D_00651D58__0034655C __asm__("D_00651D58");
extern "C" void func_0034655C() {
  void *pvVar1;
  s32 uVar2;
  s32 lVar3;
  int iVar4;
  
  if (D_005E208C__0034655C == 0) {
    D_005E2088__0034655C = 1;
    uVar2 = func_003C7F50__0034655C(0x10,0x80);
    lVar3 = func_003475AC__0034655C(uVar2,((s32)&D_00651D58__0034655C));
    iVar4 = (int)lVar3;
    D_006B2560__0034655C = *(u32 *)(iVar4 + 0x4c);
    if (lVar3 != 0) {
      (**(code__0034655C **)(*(int *)(iVar4 + 0x4c) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 0x4c) + 8),3);
    }
    uVar2 = func_003C7F50__0034655C(0x10,0x90);
    lVar3 = func_0034A690__0034655C(uVar2,((s32)&D_00651D58__0034655C));
    iVar4 = (int)lVar3;
    D_006B2564__0034655C = *(u32 *)(iVar4 + 0x4c);
    if (lVar3 != 0) {
      (**(code__0034655C **)(*(int *)(iVar4 + 0x4c) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 0x4c) + 8),3);
    }
    pvVar1 = (void *)func_003C7F50__0034655C(0x10,0xb0);
    pvVar1 = func_0034C444__0034655C(pvVar1);
    D_006B2568__0034655C = *(u32 *)((int)pvVar1 + 0x4c);
    if (pvVar1 != (void *)0x0) {
      (**(code__0034655C **)(*(int *)((int)pvVar1 + 0x4c) + 0xc))
                ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 0x4c) + 8),3);
    }
    lVar3 = func_003C7F50__0034655C(0x10,0xf0);
    pvVar1 = (void *)lVar3;
    func_0034C444__0034655C(pvVar1);
    *(u32 *)((int)pvVar1 + 0xb0) = 0;
    *(u8 *)((int)pvVar1 + 0xe4) = 0;
    *(u8 **)((int)pvVar1 + 0x4c) = &D_00659420__0034655C;
    *(u8 *)((int)pvVar1 + 0xe5) = 0;
    *(u8 *)((int)pvVar1 + 0xe6) = 0;
    *(u32 *)((int)pvVar1 + 0xd0) = 0;
    *(u32 *)((int)pvVar1 + 200) = 0;
    *(u32 *)((int)pvVar1 + 0xcc) = 0;
    D_006B256C__0034655C = &D_00659420__0034655C;
    if (lVar3 != 0) {
      (*(code__0034655C *)D_0065942C__0034655C)((int)pvVar1 + (int)D_00659428__0034655C,3);
    }
    uVar2 = func_003C7F50__0034655C(0x10,0x110);
    lVar3 = func_0034FD54__0034655C(uVar2,7,0,0x20,0x200,0);
    iVar4 = (int)lVar3;
    D_006B2570__0034655C = *(u32 *)(iVar4 + 0x4c);
    if (lVar3 != 0) {
      (**(code__0034655C **)(*(int *)(iVar4 + 0x4c) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 0x4c) + 8),3);
    }
    D_005E208C__0034655C = 1;
    D_005E2088__0034655C = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034655C", func_0034655C);
#endif

extern "C" void func_00346748(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x48) = 1;
}

extern "C" void func_00346754(void) {
}

/* m2c --context */
extern "C" void func_005136D4__0034675C(void *) __asm__("func_005136D4");
extern "C" s32 *func_0034675C(void *arg0) {
    s32 var_2;

    var_2 = 3;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    M2C_FIELD(arg0, s8 *, 0xA4) = 0;
    func_005136D4__0034675C(arg0 + 0x40);
    M2C_FIELD(arg0, s8 *, 0xA4) = 1;
    return (s32 *) arg0;
}
