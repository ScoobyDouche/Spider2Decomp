#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0021FBEC", func_0021FBEC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0021FD00(...);
extern "C" s32 func_0044AB7C__0021FD00(s32, s32) __asm__("func_0044AB7C");
extern "C" s32 func_00457AD8__0021FD00(s32, ...) __asm__("func_00457AD8");
extern "C" void * func_00457CF8__0021FD00(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0021FD00(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00639960__0021FD00 __asm__("D_00639960");
extern "C" s32 func_0021FD00(s32 param_1,void *param_2,s32 param_3,s32 param_4) {
  u8 *puVar1;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  func_0044AB7C__0021FD00((s32)(int)auStack_50,param_4);
  puVar1 = auStack_40;
  func_00457AD8__0021FD00((s32)(int)puVar1,0,((s32)&D_00639960__0021FD00),auStack_50[0],*(u32 *)((int)param_2 + 0x10),
                param_3,auStack_50[0],*(u32 *)((int)param_2 + 0x14));
  func_00457CF8__0021FD00((void *)param_1,puVar1);
  func_00457DD0__0021FD00((s32)(int)puVar1,2);
  func_00457DD0__0021FD00((s32)(int)auStack_50,2);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021FBEC", func_0021FD00);
#endif
