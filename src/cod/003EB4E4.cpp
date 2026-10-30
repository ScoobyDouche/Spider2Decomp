#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EB4E4);

/* m2c --context */
extern "C" s32 func_003EBAB4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x7F0);
}

extern "C" u32 func_003EBAC4(s32 arg0, s32 arg1)
{
  if ((*((s8 *) (((s8 *) (arg1 + arg0)) + 0x810))) == 0)
  {
    return 0;
  }
  return (arg0 + 0x668) + (arg1 * 0x3C);
}

extern "C" s32 func_00421CDC__003EBAEC(M2C_UNK) __asm__("func_00421CDC");
extern "C" s32 func_003EBAEC(void *arg0)
{
  s32 var_2;
  var_2 = 1;
  if (!((*((s32 *) (((s8 *) arg0) + 0x808))) == 0))
  {
    return var_2;
  }
  var_2 = func_00421CDC__003EBAEC(0) != 0;
  return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EBB18);

INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EBB68);

/* m2c --context */
extern "C" s32 func_003EBB68__003EBC10(void *) __asm__("func_003EBB68");
extern "C" s32 func_0055B630__003EBC10(void *) __asm__("func_0055B630");
extern "C" s32 func_003EBC10(s32 arg0) {
    s64 sp[4];
    s32 temp_2;
    s32 var_2;

    temp_2 = func_0055B630__003EBC10(sp);
    if (!((temp_2 != 0) || (var_2 = 1, (((*(u64 *)((u8 *)sp + 0x0)) < func_003EBB68__003EBC10((void *) arg0)) != 0)))) {
        return var_2;
    }
    var_2 = temp_2 == -0xA;
    return var_2;
}

extern "C" int func_003EBC70(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003EB4E4", func_003EBC78);
