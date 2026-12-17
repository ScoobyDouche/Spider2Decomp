#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code_00431AF0(...);
extern "C" u32 D_00698540__00431AF0 __asm__("D_00698540");
extern "C" s32 * func_0030A308__00431AF0(s32, s32, s32) __asm__("func_0030A308");
extern "C" void func_003B239C__00431AF0(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00431AF0(void *, void *) __asm__("func_003B23C4");
extern "C" s32 * func_0042FB9C__00431AF0(s32, void *, s32, void *, s32, s32, void *) __asm__("func_0042FB9C");
extern "C" s32 func_00457AB0__00431AF0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00431AF0(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_006684D8__00431AF0 __asm__("D_006684D8");
extern "C" s32 func_00431AF0(s32 param_1,void *param_2,s32 param_3) {
  int iVar1;
  s32 *plVar2;
  s32 lVar3;
  u8 *puVar4;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x30);
  
  plVar2 = func_0030A308__00431AF0(param_1, (s32)(int)param_2, param_3);
  func_003B239C__00431AF0(auStack_70);
  if ((s32)(int)plVar2 == (s32)(int)auStack_70) {
    iVar1 = *(int *)param_2;
  }
  else {
    func_003B23C4__00431AF0(auStack_70,plVar2);
    iVar1 = *(int *)param_2;
  }
  puVar4 = auStack_50;
  func_00457AB0__00431AF0((s32)(int)puVar4,(s32)iVar1,-1);
  lVar3 = (s32)(int)auStack_40;
  func_00457AB0__00431AF0(lVar3,((s32)&D_006684D8__00431AF0),-1);
  plVar2 = func_0042FB9C__00431AF0(param_1,puVar4,(s32)(int)auStack_70,&D_00698540__00431AF0,lVar3,param_3,
                         (void *)0x0);
  func_00457DD0__00431AF0(lVar3,2);
  func_00457DD0__00431AF0((s32)(int)puVar4,2);
  return (s32)(int)plVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00431AF0", func_00431AF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__00431BD0(...);
extern "C" u8 D_006684D8__00431BD0[] __asm__("D_006684D8");
extern "C" u8 D_00698540__00431BD0[] __asm__("D_00698540");
extern "C" void func_003B239C__00431BD0(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00431BD0(void *, void *) __asm__("func_003B23C4");
extern "C" s32 * func_0042FB9C__00431BD0(s32, void *, s32, void *, s32, s32, void *) __asm__("func_0042FB9C");
extern "C" s32 func_00457AB0__00431BD0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00431BD0(s32, s32) __asm__("func_00457DD0");

extern "C" s32 func_00431BD0(s32 param_1,u32 *param_2,u8 *param_3,s32 param_4) {
  u32 uVar1;
  s32 uVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x30);
  
  func_003B239C__00431BD0(auStack_70);
  if (param_3 == auStack_70) {
    uVar1 = *param_2;
  }
  else {
    func_003B23C4__00431BD0(auStack_70,param_3);
    uVar1 = *param_2;
  }
  func_00457AB0__00431BD0(auStack_50,uVar1,0xffffffffffffffff);
  func_00457AB0__00431BD0(auStack_40,(int)D_006684D8__00431BD0,0xffffffffffffffff);
  uVar2 = func_0042FB9C__00431BD0(param_1,auStack_50,auStack_70,(int)D_00698540__00431BD0,auStack_40,param_4,0);
  func_00457DD0__00431BD0(auStack_40,2);
  func_00457DD0__00431BD0(auStack_50,2);
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00431AF0", func_00431BD0);
#endif

extern "C" s32 func_0030A308();
extern "C" M2C_UNK func_0043058C(s32, M2C_UNK, s32, s32);

extern "C" void func_00431CAC(s32 arg0, s32 arg1) {
    func_0043058C(arg0, 0, func_0030A308(), arg1);
}

extern "C" M2C_UNK func_00430ACC();

extern "C" void func_00431CF0(void) {
    func_00430ACC();
}

/* m2c --context */
extern "C" M2C_UNK D_00608310__00431D0C __asm__("D_00608310");

extern "C" s32 func_00431D0C(s32 arg0, s32 arg1) {
    return *((M2C_UNK *)((u8 *)&D_00608310__00431D0C + (arg1 * 4)));
}
