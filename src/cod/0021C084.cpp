#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1, arg2, arg3 on to func_001EB8D0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0021C084(...);
extern "C" int D_005E1CB8__0021C084 __asm__("D_005E1CB8");
extern "C" u32 D_00639710__0021C084 __asm__("D_00639710");
extern "C" u32 D_00639714__0021C084 __asm__("D_00639714");
extern "C" u32 D_00639718__0021C084 __asm__("D_00639718");
extern "C" u8 D_0063E090__0021C084 __asm__("D_0063E090");
extern "C" s32 func_001EB8D0__0021C084(s32, s32, s32, s32) __asm__("func_001EB8D0");
extern "C" void func_0021ED38__0021C084(void *) __asm__("func_0021ED38");
extern "C" s32 func_00457A7C__0021C084(s32) __asm__("func_00457A7C");

extern "C" s32 func_0021C084(s32 param_1, s32 arg1, s32 arg2, s32 arg3) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  
  func_001EB8D0__0021C084(param_1, arg1, arg2, arg3);
  iVar3 = (int)param_1;
  *(u8 **)(iVar3 + 0x10) = &D_0063E090__0021C084;
  func_00457A7C__0021C084(iVar3 + 0x1ac);
  *(u32 *)(iVar3 + 0x1d4) = 0;
  if (D_005E1CB8__0021C084 == 0) {
    *(u32 *)(*(int *)(iVar3 + 0xe8) + 0x18) = 0;
    *(u32 *)(iVar3 + 0x110) = D_00639710__0021C084;
    uVar2 = D_00639718__0021C084;
    uVar1 = D_00639714__0021C084;
    *(u32 *)(*(int *)(iVar3 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar3 + 0x100) + 0x50) & 0xfffffffb;
    *(u32 *)(*(int *)(iVar3 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar3 + 0x100) + 0x50) & 0xfffffffe;
    *(u32 *)(*(int *)(iVar3 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar3 + 0x100) + 0x50) & 0xfffffffd;
    *(u32 *)(*(int *)(iVar3 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar3 + 0x100) + 0x50) & 0xffffffdf;
    *(u32 *)(iVar3 + 0x11c) = uVar1;
    *(u32 *)(iVar3 + 0x120) = uVar2;
    func_0021ED38__0021C084(param_1);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021C084", func_0021C084);
#endif

extern "C" M2C_UNK func_001EBC44(void *, s32);
extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063E090;

extern "C" void func_0021C1C8(void);

extern "C" void func_0021C164(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063E090;
    if (D_005E1CB8 == 0) {
        func_0021C1C8();
    }
    func_00457DD0(arg0 + 0x1AC, 2);
    func_001EBC44(arg0, arg1);
}

extern "C" void func_0021C1C8(void) {
}

extern "C" M2C_UNK func_001EC314();

extern "C" void func_0021C1D0(void) {
    func_001EC314();
}

extern "C" M2C_UNK func_001EC420();

extern "C" void func_0021C1EC(void) {
    func_001EC420();
}
