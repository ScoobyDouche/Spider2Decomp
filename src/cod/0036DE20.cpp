#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036DE20);

extern "C" M2C_UNK func_00328A90(s32);
extern "C" s32 func_00328AAC(s32);
extern "C" M2C_UNK func_0034B09C(s32);
extern "C" M2C_UNK func_0036E264(void *);
extern "C" M2C_UNK func_003C7F78(s32);

extern "C" void func_0036DFAC(void *arg0) {
    func_0034B09C(M2C_FIELD(arg0, s32 *, 8));
    if (func_00328AAC(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_003C7F78(M2C_FIELD(arg0, s32 *, 8));
    } else {
        func_00328A90(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0036E264(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E004);

extern "C" s16 func_0034A764__0036E1D8(s32) __asm__("func_0034A764");
extern "C" void func_0036E1D8(void *arg0)
{
  void (*temp_5)(void *);
  s32 temp_4;
  void *temp_3;
  void *temp_2;
  if ((*((s8 *) (((s8 *) arg0) + 0))) != 0)
  {
    temp_4 = *((s32 *) (((s8 *) arg0) + 8));
    if (temp_4 != 0)
    {
      func_0034A764__0036E1D8(temp_4);
      temp_3 = *((void **) (((s8 *) arg0) + 0x18));
      temp_2 = *((void **) (0x4C + ((u8 *) temp_3)));
      (*((void (**)(void *)) (((s8 *) temp_2) + 0x94)))((*((s16 *) (0x90 + ((s8 *) temp_2)))) + temp_3);
    }
  }
}

extern "C" void func_0036E230(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, f32 *, 0x28) = fparg0;
    temp_f0 = 40.0f / fparg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) -temp_f0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E264);

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E2B8);

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E3A0);

extern "C" M2C_UNK func_0036EAD0__0036E4A8(void *) __asm__("func_0036EAD0");
extern "C" M2C_UNK D_00657028__0036E4A8 __asm__("D_00657028");

extern "C" void *func_0036E4A8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657028__0036E4A8;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    func_0036EAD0__0036E4A8(arg0);
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}
