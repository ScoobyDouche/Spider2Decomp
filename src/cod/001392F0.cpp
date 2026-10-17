#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_001392F0);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139324);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139374);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139414);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139474);

extern "C" M2C_UNK D_005DF738__001395AC __asm__("D_005DF738");

extern "C" void func_001395AC(M2C_UNK *arg0, s32 arg1) {
    char sm2_pad[4];
    M2C_UNK **temp_5;

    temp_5 = (M2C_UNK **) ((M2C_UNK *)((u8 *)&D_005DF738__001395AC + (((u32) (arg1 - 1) >> 3) * 4)));
    *arg0 = *temp_5;
    *temp_5 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_001395DC);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013976C);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139810);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139864);

extern "C" M2C_UNK func_001395AC__ext(void *, M2C_UNK) __asm__("func_001395AC");

extern "C" void func_001398FC(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_001398FC(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC__ext(var_16, 0x18);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139960);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_001399C8);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139C98);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_00139E28);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A000);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A1F8);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A3D0);

extern "C" void func_0013A438(void *arg0, void **arg1)
{
  void *temp_2;
  void *temp_3;
  void *temp_6;
  temp_6 = *((void **) (0xC + ((u8 *) arg0)));
  *((void **) (0xC + ((s8 *) arg0))) = (void *) (*((void **) (((u8 *) temp_6) + 8)));
  temp_2 = *((void **) (((u8 *) temp_6) + 8));
  if (NULL != temp_2)
  {
    *((void **) (((u8 *) temp_2) + 4)) = arg0;
  }
  *((void **) (4 + ((s8 *) temp_6))) = (void *) (*((void **) (4 + ((s8 *) arg0))));
  if (!(arg0 != (*arg1)))
  {
    *arg1 = temp_6;
  }
  else
  {
    temp_3 = *((void **) (((s8 *) arg0) + 4));
    if (!(arg0 != (*((void **) (((s8 *) temp_3) + 8)))))
    {
      *((void **) (((s8 *) temp_3) + 8)) = temp_6;
    }
    else
    {
      *((void **) (0xC + ((u8 *) temp_3))) = temp_6;
    }
  }
  *((void **) (((u8 *) temp_6) + 8)) = arg0;
  *((void **) (((u8 *) arg0) + 4)) = temp_6;
}

extern "C" void func_0013A488(void *arg0, void **arg1)
{
  void *temp_2;
  void *temp_3;
  void *temp_6;
  temp_6 = *((void **) (8 + ((u8 *) arg0)));
  *((void **) (((s8 *) arg0) + 8)) = (void *) (*((void **) (((u8 *) temp_6) + 0xC)));
  temp_2 = *((void **) (((s8 *) temp_6) + 0xC));
  if (temp_2 != NULL)
  {
    *((void **) (4 + ((u8 *) temp_2))) = arg0;
  }
  *((void **) (4 + ((u8 *) temp_6))) = (void *) (*((void **) (((s8 *) arg0) + 4)));
  if (!(arg0 != (*arg1)))
  {
    *arg1 = temp_6;
  }
  else
  {
    temp_3 = *((void **) (((u8 *) arg0) + 4));
    if (!(arg0 != (*((void **) (((u8 *) temp_3) + 0xC)))))
    {
      *((void **) (0xC + ((s8 *) temp_3))) = temp_6;
    }
    else
    {
      *((void **) (((s8 *) temp_3) + 8)) = temp_6;
    }
  }
  *((void **) (((s8 *) temp_6) + 0xC)) = arg0;
  *((void **) (((s8 *) arg0) + 4)) = temp_6;
}

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A4D8);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A640);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A6CC);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A734);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A79C);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A804);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A86C);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A8D4);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013A93C);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013AAA4);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013AB0C);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013AB74);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013ABDC);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013AC44);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013ACAC);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013AE14);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013AFFC);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B144);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B3A8);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B504);

INCLUDE_ASM("asm/nonmatchings/cod/001392F0", func_0013B660);
