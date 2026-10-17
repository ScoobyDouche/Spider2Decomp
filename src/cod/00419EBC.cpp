#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003A8C8C__00419EBC(s32, void *) __asm__("func_003A8C8C");
extern "C" s32 D_005E2710__00419EBC __asm__("D_005E2710");
extern "C" M2C_UNK D_00667F70__00419EBC __asm__("D_00667F70");
extern "C" void *func_00419EBC(void *arg0, s32 arg1, s32 arg2)
{
  s32 htmp_0;
  htmp_0 = D_005E2710__00419EBC;
  *((s32 *) (((s8 *) arg0) + 0)) = arg1;
  *((s32 *) (((s8 *) arg0) + 4)) = arg2;
  *((M2C_UNK **) (((s8 *) arg0) + 8)) = &D_00667F70__00419EBC;
  func_003A8C8C__00419EBC(htmp_0, arg0);
  return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00419EBC", func_00419F04);
