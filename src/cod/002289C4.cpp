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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_0032205C__00228EC8(s32, M2C_UNK) __asm__("func_0032205C");
extern "C" f32 func_003225EC__00228EC8(s32, M2C_UNK) __asm__("func_003225EC");
extern "C" s32 func_003226F0__00228EC8(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003226F0");

extern "C" void func_00228EC8(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    f32 temp_f20;
    s32 var_17;
    s32 var_17_2;
    void *temp_2;
    void *temp_2_2;

    var_17 = 0;
    if (fabsf(func_003225EC__00228EC8(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0)) < 0.7853982f) {
        var_17 = func_003226F0__00228EC8(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0x21, 0, 0) != 0;
    }
    *arg2 = var_17;
    var_17_2 = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_f20 = func_0032205C__00228EC8(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
    if (M2C_FIELD(temp_2, f32 (**)(void *, s32), 0x214)(arg0 + M2C_FIELD(temp_2, s16 *, 0x210), arg1) <= temp_f20) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_f20 <= (M2C_FIELD(temp_2_2, f32 (**)(void *, s32), 0x21C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x218), arg1) * 1.25f)) {
            var_17_2 = 1;
        }
    }
    *arg3 = var_17_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228EC8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228FE4);
