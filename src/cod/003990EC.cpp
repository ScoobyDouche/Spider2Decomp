#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_003990EC);

/* m2c --context */
extern "C" void func_003138CC__0039923C(s32) __asm__("func_003138CC");
extern "C" void func_003C7F94__0039923C(s32) __asm__("func_003C7F94");
extern "C" s32 D_005E2570__0039923C __asm__("D_005E2570");

extern "C" void func_0039923C(void *arg0) {
    D_005E2570__0039923C = 0;
    func_003C7F94__0039923C(M2C_SFIELD(arg0, s32 *, 0xE0));
    M2C_SFIELD(arg0, s32 *, 0xE0) = 0;
    M2C_SFIELD(arg0, s32 *, 0xD0) = 0;
    M2C_SFIELD(arg0, s32 *, 0xD4) = 0;
    M2C_SFIELD(arg0, s32 *, 0xD8) = 0;
    M2C_SFIELD(arg0, s32 *, 0xDC) = 0;
    M2C_SFIELD(arg0, s32 *, 0xE4) = 0;
    func_003138CC__0039923C((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_0039928C);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399410);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399498);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_003994F4);

/* m2c --context */
extern "C" s32 * func_00139810__003996FC(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__003996FC(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_003996FC(void *arg0) {
    int sm2pad[8];
    s32 *temp_2_2;
    void *temp_2;

    temp_2 = func_003C7EA0__003996FC(8);
    M2C_FIELD(temp_2, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__003996FC(0xC);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(arg0, void **, 0x24) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_0039974C);

extern "C" M2C_UNK func_002EFFC8(s32);
extern "C" void func_00399838(void *arg0);

extern "C" void func_00399808(s32 arg0) {
    func_002EFFC8(arg0 + 0x28);
    func_00399838(arg0);
}

extern "C" M2C_UNK func_001395AC(s32, M2C_UNK);
extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C80E4(void *);
extern "C" void func_00399838(void *arg0)
{
  s32 temp_4;
  void *temp_16;
  temp_16 = *((void **) (((s8 *) arg0) + 0x24));
  if (temp_16 != NULL)
  {
    func_003C80E4(temp_16);
    temp_4 = *((s32 *) (((s8 *) temp_16) + 4));
    if (temp_4 != 0)
    {
      func_001395AC(temp_4, 0xC);
    }
    func_003C7EF0(temp_16);
  }
  *((void **) (((s8 *) arg0) + 0x24)) = NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399894);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399968);

extern "C" s32 func_00399B54(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0x2C))) {
        return M2C_FIELD(arg0, s32 *, 0x28) + ((arg1 & 0xFFFF) * 0x30);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399B88);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399C4C);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399D14);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399D50);

INCLUDE_RODATA("asm/nonmatchings/cod/003990EC", D_0065A190);
