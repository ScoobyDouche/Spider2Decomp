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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" u32 D_005E2710;
extern "C" u8 D_00667F70;
struct O { s32 a, b; u8 *vt; };
extern "C" void func_003A8E04__00419F04(u32, O *) __asm__("func_003A8E04");
extern "C" void func_003C7EF0__00419F04(O *) __asm__("func_003C7EF0");
extern "C" void func_00419F04(O *o, u32 fl) { o->vt = &D_00667F70; func_003A8E04__00419F04(D_005E2710, o); if (fl & 1) func_003C7EF0__00419F04(o); }
#else
INCLUDE_ASM("asm/nonmatchings/cod/00419EBC", func_00419F04);
#endif
