#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_002097A0);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D50);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D58);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D5C);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D60);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020A900);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020C39C);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020C410);

extern "C" M2C_UNK func_0058BBD4(s32, M2C_UNK, M2C_UNK);

extern "C" void func_0020C440(void *arg0) {
    func_0058BBD4(arg0 + 0x18C, 0, 0x28);
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
}

/* m2c --context */
extern "C" void func_0020C474(void *arg0, s32 arg1) {
    s32 temp_3;

    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x1B4) << 2)), s32 *, 0x18C) = arg1;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x1B4) + 1;
    M2C_FIELD(arg0, s32 *, 0x1B4) = temp_3;
    if (temp_3 >= 0xA) {
        M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020C4A4);

extern "C" M2C_UNK func_001C0B54();
extern "C" M2C_UNK func_00457A7C(void *);
extern "C" M2C_UNK D_0063EAE8;

extern "C" void *func_0020C4D0(void *arg0) {
    func_001C0B54();
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063EAE8;
    func_00457A7C(arg0 + 0x80);
    func_00457A7C(arg0 + 0x8C);
    func_00457A7C(arg0 + 0x98);
    func_00457A7C(arg0 + 0xA4);
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    M2C_FIELD(arg0, s8 *, 0xB1) = 0;
    M2C_FIELD(arg0, s8 *, 0xB2) = 0;
    M2C_FIELD(arg0, s8 *, 0xB3) = 0;
    M2C_FIELD(arg0, s8 *, 0xB4) = 0;
    M2C_FIELD(arg0, s8 *, 0xB5) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020C53C);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020C980);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020CAA4);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DC0);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DD0);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020CC60);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020D210);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020D7E4);

extern "C" u16 func_001C0B54__0020DA48(void *) __asm__("func_001C0B54");
extern "C" u32 func_00457A7C__0020DA48(s32) __asm__("func_00457A7C");
extern "C" s32 D_0063EA20__0020DA48 __asm__("D_0063EA20");
extern "C" void *func_0020DA48(void *arg0)
{
  func_001C0B54__0020DA48(arg0);
  *((M2C_UNK **) (((s8 *) arg0) + 0x10)) = &D_0063EA20__0020DA48;
  func_00457A7C__0020DA48(arg0 + 0x7C);
  *((u32 *) (0x74 + ((s8 *) arg0))) = 0;
  *((s32 *) (((s8 *) arg0) + 0x78)) = 0;
  *((s8 *) (0x8C + ((u8 *) arg0))) = 1;
  *((s8 *) (0x8D + ((s8 *) arg0))) = 1;
  *((u8 *) (((u8 *) arg0) + 0x8E)) = 1;
  *((s8 *) (((s8 *) arg0) + 0x93)) = 1;
  *((s8 *) (((s8 *) arg0) + 0x8F)) = 0;
  *((u8 *) (0x90 + ((u8 *) arg0))) = 0;
  *((s8 *) (0x91 + ((s8 *) arg0))) = 0;
  *((s8 *) (0x92 + ((u8 *) arg0))) = 0;
  return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020DAB0);
