#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350984);

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350B24);

/* m2c --context */
struct func_00350BB8_V1B { char pad[64]; };
struct func_00350BB8_V1 : func_00350BB8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void f(s32, s32); };
struct func_00350BB8_V2B { char pad[64]; };
struct func_00350BB8_V2 : func_00350BB8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void f(s32, s32); };
extern "C" void func_00350BB8(void *arg0, void *arg1, s32 arg2) {
    void *temp_2;
    void *temp_2_2;
    void *temp_7;

    temp_7 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_7 != NULL) {
        temp_2 = M2C_FIELD(temp_7, void **, 0x40);
        ((func_00350BB8_V1 *)temp_7)->f(0, 1);
    }
    temp_2_2 = M2C_FIELD(arg1, void **, 0x40);
    ((func_00350BB8_V2 *)arg1)->f(1, arg2);
    M2C_FIELD(arg0, void **, 0xC) = arg1;
}

extern "C" void func_00350C34(void *arg0, M2C_UNK *arg1)
{
  M2C_UNK *temp_2;
  M2C_UNK *temp_3;
  temp_2 = *((M2C_UNK **) (0 + ((s32 *) arg0)));
  if (!(temp_2 == NULL))
  {
    temp_3 = *((M2C_UNK **) (((u8 *) temp_2) + 4));
    if (!(temp_3 == NULL))
    {
      *temp_3 = arg1;
      *((M2C_UNK **) (((s8 *) arg1) + 4)) = (M2C_UNK *) (*((u16 **) (((s8 *) (*((u32 **) (0 + ((s8 *) arg0))))) + 4)));
    }
    else
    {
      *((s32 **) (((u8 *) temp_2) + 0)) = arg1;
      *((M2C_UNK **) (((u8 *) arg1) + 4)) = (s32 *) (*((s16 **) (((s32 *) arg0) + 0)));
    }
    *((M2C_UNK **) (((s8 *) (*((M2C_UNK **) (((s8 *) arg0) + 0)))) + 4)) = arg1;
  }
  else
  {
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = arg1;
    *((M2C_UNK **) (((u8 *) arg1) + 4)) = NULL;
  }
  *((s16 **) (((s8 *) arg1) + 0)) = NULL;
  *((s32 *) (0x1C + ((s8 *) arg1))) = (s32) (*((s32 *) (((s8 *) arg0) + 0x38)));
  *((s32 *) (0x38 + ((s8 *) arg0))) = (s32) (1 + (*((u32 *) (((s8 *) arg0) + 0x38))));
}

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350C94);

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350E08);

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00350F88);

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00351104);

INCLUDE_ASM("asm/nonmatchings/cod/00350984", func_00351328);
