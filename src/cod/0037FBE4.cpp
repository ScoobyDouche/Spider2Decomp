#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0037FBE4", func_0037FBE4);

extern "C" void func_0037FDEC(void *arg0)
{
  void (*temp_5)(void *);
  void *temp_2;
  void *temp_3;
  if ((*((s8 *) (((s8 *) arg0) + 0))) != 0)
  {
    if (0x1D != (*((s32 *) (((s8 *) arg0) + 0xC))))
    {
      temp_3 = *((void **) (((s8 *) arg0) + 8));
      temp_2 = *((void **) (((s8 *) temp_3) + 0x4C));
      (*((void (**)(void *)) (0x84 + ((s8 *) temp_2))))(temp_3 + (*((s16 *) (((s8 *) temp_2) + 0x80))));
    }
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 0.87 */
/* m2c --context */
extern "C" s32 func_00457AB0__0037FE30(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_005E2128__0037FE30 __asm__("D_005E2128");

extern "C" void func_0037FE30(void *arg0, s32 arg1) {
    s64 sp[2];
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_7;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_3;
    if (temp_3 != 0x1D) {
        func_00457AB0__0037FE30((s32) sp, *((M2C_UNK *)((u8 *)&D_005E2128__0037FE30 + (temp_3 * 4))), -1);
        temp_6 = M2C_FIELD(arg0, void **, 8);
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        M2C_FIELD(temp_2, void (**)(void *, void *, void *), 0xF4)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0xF0), sp, temp_6);
        temp_6_2 = M2C_FIELD(arg0, void **, 8);
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x1E0), 1, temp_6_2);
        temp_7 = M2C_FIELD(arg0, void **, 8);
        temp_2_3 = M2C_FIELD(temp_7, void **, 0x4C);
        M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK, M2C_UNK, void *, f32), 0xE4)((void *)temp_7 + M2C_FIELD(temp_2_3, s16 *, 0xE0), 1, 1, temp_7, 0.5f);
        M2C_FIELD(arg0, s8 *, 0x18) = 0;
        return;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 8);
    temp_2_4 = M2C_FIELD(temp_6_3, void **, 0x4C);
    M2C_FIELD(temp_2_4, void (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_3 + M2C_FIELD(temp_2_4, s16 *, 0x1E0), 0, temp_6_3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0037FBE4", func_0037FE30);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0037FBE4", func_0037FF0C);

INCLUDE_RODATA("asm/nonmatchings/cod/0037FBE4", D_00655ACC);
