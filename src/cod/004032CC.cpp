#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004032CC(...);
extern "C" u8 D_00661648__004032CC[] __asm__("D_00661648");
extern "C" u32 D_005E5B08;
extern "C" u32 D_005E5BA0;
extern "C" u32 D_005E5BA4;
extern "C" void func_003B2608__004032CC(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003B366C__004032CC(s32) __asm__("func_003B366C");
extern "C" s32 func_003B5B00__004032CC(void *, s32, void *, s32) __asm__("func_003B5B00");
extern "C" s32 func_0040B640__004032CC(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0040B640");
extern "C" s32 func_0040B6BC__004032CC(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0040B6BC");

extern "C" void func_004032CC() {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x20);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x40);
  
  D_005E5B08 = 1;
  lVar2 = func_003B366C__004032CC(6);
  iVar1 = **(int **)((int)lVar2 + 4);
  func_003B2608__004032CC(auStack_70,(int)D_00661648__004032CC,0x20);
  lVar2 = func_003B5B00__004032CC(*(void **)(iVar1 + 0x30),(s32)(int)auStack_70,auStack_30,0);
  func_0040B640__004032CC(&D_005E5BA0,lVar2,0,0,0,0,0,0);
  func_003B2608__004032CC(auStack_50,(int)D_00661648__004032CC,0x1f);
  lVar2 = func_003B5B00__004032CC(*(void **)(iVar1 + 0x30),(s32)(int)auStack_50,auStack_30,0);
  func_0040B6BC__004032CC(&D_005E5BA4,lVar2,0,0,0,0,0,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004032CC", func_004032CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_005E5BA4;
extern "C" u32 D_005E5BA0;
extern "C" int D_005E5BD8;
extern "C" u32 D_005E5B08;
extern "C" void func_0051724C__004033B8(s32) __asm__("func_0051724C");

extern "C" void func_004033B8() {
  D_005E5BA4 = 0;
  D_005E5BA0 = 0;
  if ((s32)D_005E5BD8 != 0) {
    func_0051724C__004033B8((s32)D_005E5BD8);
    D_005E5BD8 = 0;
  }
  D_005E5B08 = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004032CC", func_004033B8);
#endif
