#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00397B4C(...);
extern "C" u32 D_005E2574;
extern "C" s32 func_00421BDC__00397B4C(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__00397B4C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00397B4C(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00659C18;
extern "C" void func_00397B4C() {
  s32 lVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  func_00457AB0__00397B4C((s32)(int)auStack_20,((s32)&D_00659C18),-1);
  lVar1 = func_00421BDC__00397B4C(auStack_20,(void *)0x0,0);
  D_005E2574 = (u32)lVar1;
  func_00457DD0__00397B4C((s32)(int)auStack_20,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00397B4C", func_00397B4C);
#endif

extern "C" M2C_UNK func_00313808__00397BA0(void *, s32, s32) __asm__("func_00313808");
extern "C" s32 D_005E1CB8__00397BA0 __asm__("D_005E1CB8");
extern "C" void *D_005E2570__00397BA0 __asm__("D_005E2570");
extern "C" M2C_UNK D_0065D8E0__00397BA0 __asm__("D_0065D8E0");
extern "C" void *func_00397BA0(void *arg0, s32 arg1, s32 arg2)
{
  s32 htmp_0;
  func_00313808__00397BA0(arg0, arg1, arg2);
  *((s32 *) (((s8 *) arg0) + 0xE8)) = -1;
  *((M2C_UNK **) (((s8 *) arg0) + 0)) = &D_0065D8E0__00397BA0;
  htmp_0 = D_005E1CB8__00397BA0;
  *((s32 *) (((s8 *) arg0) + 0xD0)) = 0;
  *((s32 *) (((s8 *) arg0) + 0xD4)) = 0;
  *((s32 *) (((s8 *) arg0) + 0xD8)) = 0;
  *((s32 *) (((s8 *) arg0) + 0xDC)) = 0;
  *((s32 *) (((s8 *) arg0) + 0xE4)) = 0;
  if (htmp_0 == 0)
  {
    D_005E2570__00397BA0 = arg0;
  }
  return arg0;
}

extern "C" void func_00313884__00397C04(void *, s32) __asm__("func_00313884");
extern "C" void func_003C7F94__00397C04(s32) __asm__("func_003C7F94");
extern "C" s32 D_005E1CB8__00397C04 __asm__("D_005E1CB8");
extern "C" s32 D_005E2570__00397C04 __asm__("D_005E2570");
extern "C" M2C_UNK D_0065D8E0__00397C04 __asm__("D_0065D8E0");

extern "C" void func_00397C04(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065D8E0__00397C04;
    func_003C7F94__00397C04(M2C_FIELD(arg0, s32 *, 0xD4));
    func_003C7F94__00397C04(M2C_FIELD(arg0, s32 *, 0xD8));
    func_003C7F94__00397C04(M2C_FIELD(arg0, s32 *, 0xDC));
    if (D_005E1CB8__00397C04 == 0) {
        D_005E2570__00397C04 = 0;
    }
    func_00313884__00397C04(arg0, arg1);
}
