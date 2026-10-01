#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_002289C4);

extern "C" M2C_UNK func_00228274();

extern "C" void func_00228B18(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_00228274();
    }
}

extern "C" M2C_UNK func_00228280__00228B40() __asm__("func_00228280");
extern "C" M2C_UNK func_002285CC__00228B40() __asm__("func_002285CC");
extern "C" M2C_UNK func_00228B18__00228B40() __asm__("func_00228B18");
extern "C" void func_00228B40(void *arg0)
{
  s32 temp_3;
  temp_3 = *((s32 *) (((s8 *) arg0) + 0x168));
  switch (temp_3)
  {
    case 1:
      func_00228280__00228B40();
      return;

    case 2:
      func_002285CC__00228B40();
      break;

    case 3:
      func_00228B18__00228B40();
      break;

  }

}

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228BB8);

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228EC8);

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228FE4);
