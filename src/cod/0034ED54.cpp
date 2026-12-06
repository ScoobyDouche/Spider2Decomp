#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034ED54);

/* m2c --context */
extern "C" s32 func_0038D450__0034EF44(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0034EF44(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__0034EF44(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0034EF44(s32, s32) __asm__("func_00457DD0");
extern "C" void *D_00608314__0034EF44 __asm__("D_00608314");

extern "C" void func_0034EF44(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s64 sp[2];
    M2C_UNK sp10;
    void *temp_2;

    func_00457AB0__0034EF44((s32) sp, func_0038D450__0034EF44(M2C_FIELD(D_00608314__0034EF44, void **, 0x100), arg1), -1);
    func_00457CF8__0034EF44(&sp10, sp);
    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, M2C_UNK *, s32, f32), 0x2B4)(arg0 + M2C_FIELD(temp_2, s16 *, 0x2B0), &sp10, arg2, fparg0);
    func_00457DD0__0034EF44((s32) sp, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034EFE0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0034F194(...);
extern "C" void func_003B2514__0034F194(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_003B2A8C__0034F194(s32, s32, s32) __asm__("func_003B2A8C");
extern "C" void func_00446A60__0034F194(s32, void *) __asm__("func_00446A60");
extern "C" s32 func_00457A7C__0034F194(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__0034F194(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__0034F194(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0034F194(s32, s32) __asm__("func_00457DD0");

extern "C" void func_0034F194(int param_1,s32 param_2) {
  s32 lVar1;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_a0)[12] = *(u8 (*)[12])(_frame + 0x0);
  u32 (&auStack_94)[3] = *(u32 (*)[3])(_frame + 0xC);
  u8 (&auStack_88)[24] = *(u8 (*)[24])(_frame + 0x18);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_60)[32] = *(u8 (*)[32])(_frame + 0x40);
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x60);
  
  func_00457AB0__0034F194(auStack_70,param_2,0xffffffffffffffff);
  func_00457A7C__0034F194(auStack_a0);
  func_00457A7C__0034F194(auStack_94);
  func_00457A7C__0034F194(auStack_88);
  func_00446A60__0034F194(auStack_a0,auStack_70);
  func_00457DD0__0034F194(auStack_70,2);
  func_00457CF8__0034F194(auStack_70,auStack_94);
  func_003B2514__0034F194(auStack_60,auStack_94[0]);
  lVar1 = func_003B2A8C__0034F194(auStack_60,aiStack_40,0);
  if (lVar1 == 0) {
    func_00457DD0__0034F194(auStack_70,2);
    func_00457DD0__0034F194(auStack_88,2);
    func_00457DD0__0034F194(auStack_94,2);
    func_00457DD0__0034F194(auStack_a0,2);
  }
  else {
    *(u8 *)((int)lVar1 + aiStack_40[0]) = 0;
    (**(code__0034F194 **)(*(int *)(param_1 + 0x4c) + 0x2a4))
              (param_1 + *(short *)(*(int *)(param_1 + 0x4c) + 0x2a0),lVar1,aiStack_40[0]);
    func_00457DD0__0034F194(auStack_70,2);
    func_00457DD0__0034F194(auStack_88,2);
    func_00457DD0__0034F194(auStack_94,2);
    func_00457DD0__0034F194(auStack_a0,2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034F194);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034F2D4);
