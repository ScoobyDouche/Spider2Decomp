#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code__0015026C(...);
extern "C" int D_005DF894__0015026C __asm__("D_005DF894");
extern "C" s64 D_006812C8__0015026C __asm__("D_006812C8");
extern "C" void func_003B239C__0015026C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0015026C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0015026C(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629588__0015026C __asm__("D_00629588");
extern "C" u32 func_0015026C(int param_1,s64 param_2) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u32 uVar6;
  s64 alStack_70 [4];
  s64 alStack_50 [4];
  
  plVar3 = alStack_70;
  if (D_005DF894__0015026C == 0) {
    func_003B239C__0015026C(((s32)&D_006812C8__0015026C));
    func_003B2608__0015026C(((s32)&D_006812C8__0015026C),((s32)&D_00629588__0015026C),0x2f);
    D_005DF894__0015026C = 1;
  }
  uVar6 = 0;
  if (param_2 != 0) {
    plVar5 = (s64 *)((int)param_2 + 0x18);
    func_003B239C__0015026C(alStack_70);
    if (plVar5 != alStack_70) {
      func_003B23C4__0015026C(alStack_70,plVar5);
    }
    plVar2 = (s64 *)(param_1 + 0x18);
    uVar4 = 0;
    do {
      bVar1 = false;
      if (*plVar3 != *plVar2) goto LAB_00150324;
      uVar4 = uVar4 + 1;
      plVar2 = plVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00150324:
    if (bVar1) {
      uVar6 = 1;
    }
    else {
      plVar3 = alStack_50;
      func_003B239C__0015026C(plVar3);
      if (plVar5 != plVar3) {
        func_003B23C4__0015026C(plVar3,plVar5);
      }
      plVar5 = &D_006812C8__0015026C;
      uVar4 = 0;
      do {
        bVar1 = false;
        if (*plVar3 != *plVar5) goto LAB_00150380;
        uVar4 = uVar4 + 1;
        plVar5 = plVar5 + 1;
        plVar3 = plVar3 + 1;
      } while (uVar4 < 4);
      bVar1 = true;
LAB_00150380:
      if (!bVar1) {
        return 0;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_0015026C);
#endif

/* m2c --context */
extern "C" void func_0014BD7C__001503B0(void *, void *, s32, s32, f32) __asm__("func_0014BD7C");
extern "C" void func_001503B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    func_0014BD7C__001503B0(arg0, (void *) arg1, arg4, arg5, fparg0);
    M2C_FIELD(arg0, s32 *, 0x84) = arg2;
    M2C_FIELD(arg0, s32 *, 0x88) = arg3;
}

/* m2c --context */
extern "C" void func_0014BCC8__001503FC(void *) __asm__("func_0014BCC8");
extern "C" void func_001503FC(void *arg0, s32 arg1, s32 arg2) {
    func_0014BCC8__001503FC(arg0);
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0;
    M2C_FIELD(arg0, s8 *, 0x8E) = 0;
    M2C_FIELD(arg0, s8 *, 0x81) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
}

extern "C" M2C_UNK func_0014BD54();

extern "C" void func_00150438(void) {
    func_0014BD54();
}

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_00150454);

extern "C" f32 func_00150E54(void *arg0) { f32 b = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), f32 *, 0x50); f32 a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 0xC); return a * b; }

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_00150E6C);

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_001511DC);

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_001514D0);
