#include "common.h"
#include "m2c_macros.h"

extern "C" void func_003C7EF0__00305A18(void *) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__00305A18(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_006289A8__00305A18 __asm__("D_006289A8");
extern "C" M2C_UNK D_0064CAF0__00305A18 __asm__("D_0064CAF0");
extern "C" void func_00305A18(void *arg0, s32 arg1)
{
  *((M2C_UNK **) (((s8 *) arg0) + 0)) = &D_0064CAF0__00305A18;
  func_00457DD0__00305A18(arg0 + 0x58, 2);
  func_00457DD0__00305A18(arg0 + 0x4C, 2);
  func_00457DD0__00305A18(arg0 + 0x40, 2);
  func_00457DD0__00305A18(arg0 + 0x34, 2);
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((M2C_UNK **) (((s8 *) arg0) + 0)) = &D_006289A8__00305A18;
  if (arg1 & 1)
  {
    func_003C7EF0__00305A18(arg0);
  }
}
