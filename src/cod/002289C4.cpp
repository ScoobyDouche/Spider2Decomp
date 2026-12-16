#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 29/29 seeds, cover 1.00 */
extern "C" M2C_UNK func_00161018__002289C4(void *, f32) __asm__("func_00161018");
extern "C" M2C_UNK func_001C09C8__002289C4(void *, void *) __asm__("func_001C09C8");
extern "C" void *func_003C7EA0__002289C4(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 func_0058E6C8__002289C4() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_0062DDB8__002289C4 __asm__("D_0062DDB8");

extern "C" void func_002289C4(void *arg0) {
    M2C_UNK *temp_2_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_5_2;

    M2C_FIELD(arg0, s32 *, 0x168) = 3;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) & ~0x4000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0x64)(arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) | 0x200);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5_2, void *(**)(void *, void *), 0x64)(arg0 + M2C_FIELD(temp_5_2, s16 *, 0x60), temp_5_2);
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) | 0x02000000);
    temp_2_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_4, void (**)(void *), 0x1C)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x18));
    temp_2_5 = func_003C7EA0__002289C4(0x38);
    func_001C09C8__002289C4(temp_2_5, arg0);
    M2C_FIELD(temp_2_5, s32 *, 0x34) = 0;
    M2C_FIELD(temp_2_5, M2C_UNK **, 0x10) = &D_0062DDB8__002289C4;
    M2C_FIELD(&D_0062DDB8__002289C4, void (**)(void *, void *, M2C_UNK), 0x94)(temp_2_5 + M2C_FIELD(&D_0062DDB8__002289C4, s16 *, 0x90), arg0, M2C_FIELD(&D_0062DDB8__002289C4, void (**)(void *, void *, M2C_UNK), 0x94));
    temp_2_6 = M2C_FIELD(temp_2_5, M2C_UNK **, 0x10);
    M2C_FIELD(temp_2_6, void (**)(void *), 0xB4)(temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0xB0));
    func_00161018__002289C4(temp_2_5, ((f32) func_0058E6C8__002289C4() * 2.7939677e-9f) + 6.0f);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_3_2, void (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x38), temp_2_5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_002289C4);
#endif

extern "C" M2C_UNK func_00228274();

extern "C" void func_00228B18(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_00228274();
    }
}

extern "C" M2C_UNK func_00228280__00228B40(void *) __asm__("func_00228280");
extern "C" M2C_UNK func_002285CC__00228B40(void *) __asm__("func_002285CC");
extern "C" M2C_UNK func_00228B18__00228B40(void *) __asm__("func_00228B18");
extern "C" void func_00228B40(void *arg0)
{
  s32 temp_3;
  temp_3 = *((s32 *) (((s8 *) arg0) + 0x168));
  switch (temp_3)
  {
    case 1:
      func_00228280__00228B40(arg0);
      return;

    case 2:
      func_002285CC__00228B40(arg0);
      break;

    case 3:
      func_00228B18__00228B40(arg0);
      break;

  }

}

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228BB8);

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228EC8);

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228FE4);
