#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00376380);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037644C);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00376494);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003764DC);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037652C);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037657C);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003768F8);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00376988);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037773C);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00377FC0);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037801C);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003785C4);

struct Unk003786D8_0;
struct Unk003786D8_1;
struct Unk003786D8_0 {
    char pad0[0x1C0];
    int f1C0;
};
struct Unk003786D8_1 {
    Unk003786D8_0* f0;
};
extern "C" Unk003786D8_1 D_005E2710;

extern "C" int func_003786D8(void) {
    return (&D_005E2710)->f0->f1C0;
}

extern "C" void func_003786E8(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
}

extern "C" M2C_UNK func_0034BE34(s32, s32, M2C_UNK);

extern "C" void func_0037870C(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0) != 0) != arg1) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, s8 *, 0) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
        func_0034BE34(M2C_FIELD(arg0, s32 *, 8), arg1 == 0, 0);
    }
}

extern "C" s32 func_00378754(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 8), s8 *, 0x21) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00378764);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003787D0);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00378914);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00378A1C);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00378BA4);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00378F88);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00379014);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003791E0);

extern "C" M2C_UNK func_00513464__003795F0(s32) __asm__("func_00513464");
extern "C" void func_003795F0(void *arg0)
{
  s32 temp_4;
  void (*temp_5)(void *);
  s32 temp_4_2;
  s32 temp_4_3;
  void *temp_2;
  void *temp_3;
  if ((0 != (*((s8 *) (((s8 *) arg0) + 0x20)))) && ((*((s8 *) (0x21 + ((s8 *) arg0)))) != 0))
  {
    temp_3 = *((void **) (((s8 *) arg0) + 0));
    temp_2 = *((void **) (0x4C + ((s8 *) temp_3)));
    (*((void (**)(void *)) (((s8 *) temp_2) + 0x94)))(temp_3 + (*((s16 *) (((s8 *) temp_2) + 0x90))));
    temp_4 = *((s32 *) (((s8 *) arg0) + 4));
    if (temp_4 != 0)
    {
      func_00513464__003795F0(temp_4);
    }
    temp_4_2 = *((s32 *) (8 + ((s8 *) arg0)));
    if (temp_4_2 != 0)
    {
      func_00513464__003795F0(temp_4_2);
    }
    temp_4_3 = *((s32 *) (((s8 *) arg0) + 0xC));
    if (temp_4_3 != 0)
    {
      func_00513464__003795F0(temp_4_3);
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037967C);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00379730);

extern "C" void func_003797E0(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00376380", D_006554F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00376380", D_00655500);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003797E8);

INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00379A90);
