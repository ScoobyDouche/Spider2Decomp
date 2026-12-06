#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00478B50", func_00478B50);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478C64(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00478C80(...);
extern "C" u32 D_00698C50__00478C80 __asm__("D_00698C50");
extern "C" s32 func_002F8A14__00478C80(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_003B2608__00478C80(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__00478C80(void *) __asm__("func_0040FCB8");

extern "C" u8 D_0066AE98__00478C80 __asm__("D_0066AE98");
extern "C" s32 func_00478C80(s32 param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  int *piVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0x14);
  lVar3 = func_0040FCB8__00478C80((void *)(iVar1 + -0x14));
  if (lVar3 != 0) {
    piVar4 = (int *)lVar3;
    lVar3 = (**(code_00478C80 **)(*piVar4 + 0x21c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x218));
    if (lVar3 != 0) {
      pvVar2 = (void *)(**(code_00478C80 **)(*piVar4 + 0x224))
                                 ((int)piVar4 + (int)*(short *)(*piVar4 + 0x220));
      func_003B2608__00478C80(auStack_50,((s32)&D_0066AE98__00478C80),1);
      func_002F8A14__00478C80(pvVar2,(void *)0x0,(s32)(int)*(float *)(iVar1 + -0x10),2,&D_00698C50__00478C80,
                    (void *)(iVar1 + -0xc),0,auStack_50,&D_00698C50__00478C80);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478B50", func_00478C80);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478D58(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/00478B50", func_00478D74);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478F08(void) {
    func_0041C22C();
}
