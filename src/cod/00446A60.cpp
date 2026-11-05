#include "common.h"
#include "m2c_macros.h"

extern "C" s8 func_00447774__ext(s32) __asm__("func_00447774");

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00446A60);

extern "C" s32 func_003C7F50(M2C_UNK, M2C_UNK);
extern "C" M2C_UNK func_004121FC();
extern "C" M2C_UNK func_00457A7C(s32);

extern "C" void *func_00446C2C(void *arg0) {
    func_004121FC();
    func_00457A7C(arg0 + 0x44);
    M2C_FIELD(arg0, s32 *, 0x50) = func_003C7F50(0x20, 0x800);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return arg0;
}

extern "C" void func_003C7EF0__00446C80(void *) __asm__("func_003C7EF0");
extern "C" void func_003C7F78__00446C80(s32) __asm__("func_003C7F78");
extern "C" void func_004122A4__00446C80(void *, M2C_UNK) __asm__("func_004122A4");
extern "C" void func_00446ED4__00446C80(void *) __asm__("func_00446ED4");
extern "C" s16 func_00447828__00446C80(void *) __asm__("func_00447828");
extern "C" void func_00457DD0__00446C80(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_00446C80(void *arg0, s32 arg1)
{
  if (func_00447828__00446C80(arg0) != 0)
  {
    func_00446ED4__00446C80(arg0);
  }
  if (!((*((u32 *) (((s8 *) arg0) + 0x5C))) != 0))
  {
    func_003C7F78__00446C80(*((u32 *) (((u8 *) arg0) + 0x50)));
  }
  else
  {
    *((u32 *) (0x5C + ((u8 *) arg0))) = 0;
  }
  func_00457DD0__00446C80(0x44 + arg0, 2);
  func_004122A4__00446C80(arg0, 2);
  if (1 & arg1)
  {
    func_003C7EF0__00446C80(arg0);
  }
}

extern "C" int func_00446D08(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00446D10);

extern "C" M2C_UNK func_00412704();

extern "C" void func_00446ED4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        func_00412704();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00446EFC);

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00446FE0);

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447310);

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447374);

extern "C" M2C_UNK func_00447584();
extern "C" s8 func_00447774__ext(s32) __asm__("func_00447774");

extern "C" void func_00447548(s32 arg0, s8 *arg1) {
    func_00447584();
    *arg1 = func_00447774__ext(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447584);

/* m2c --context */
extern "C" s32 func_004127AC__00447718(void *, void *, s32, s32) __asm__("func_004127AC");
extern "C" void func_00447718(void *arg0) {
    s32 temp_2;

    temp_2 = func_004127AC__00447718(arg0, M2C_FIELD(arg0, void **, 0x50), 0x800, 0);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447750);

/* m2c --context */
extern "C" void func_00447718__00447774(void *) __asm__("func_00447718");
extern "C" s32 func_004477F4__00447774(void *) __asm__("func_004477F4");
extern "C" s32 func_00447774(void *arg0) {
    s32 temp_4;
    s32 temp_5;
    s8 var_17;
    s8 var_2;

    if (M2C_FIELD(arg0, s32 *, 0x60) >= 0) {
        var_17 = (s8) M2C_FIELD(arg0, s32 *, 0x60);
        M2C_FIELD(arg0, s32 *, 0x60) = -1;
        goto block_5;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x54);
    temp_5 = temp_4 + 1;
    var_17 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x50) + temp_4);
    M2C_FIELD(arg0, s32 *, 0x54) = temp_5;
    if (temp_5 >= M2C_FIELD(arg0, s32 *, 0x58)) {
        var_2 = var_17;
        if (func_004477F4__00447774(arg0) == 0) {
            func_00447718__00447774(arg0);
            goto block_5;
        }
    } else {
block_5:
        var_2 = var_17;
    }
    return (s32) var_2;
}

extern "C" s32 func_004477F4(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x54) >= M2C_FIELD(arg0, s32 *, 0x58)) && ((M2C_FIELD(arg0, s32 *, 0x14) != 0) || (M2C_FIELD(arg0, s32 *, 0x5C) != 0))) {
        var_5 = 1;
    }
    return var_5;
}

extern "C" s32 func_00447828(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x10) != 0) || (M2C_FIELD(arg0, s32 *, 0x5C) != 0)) {
        var_3 = 1;
    }
    return var_3;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00446A60", D_0066A170);

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_0044784C);

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447924);

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447970);

extern "C" M2C_UNK func_003C7EF0__00447A10(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066A9E8__00447A10 __asm__("D_0066A9E8");

extern "C" void func_00447A10(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066A9E8__00447A10;
    if (temp_5 != 0) {
        func_003C7EF0__00447A10(arg0, temp_5);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00446A60", D_0066A180);
