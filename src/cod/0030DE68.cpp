#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 * func_00139810__0030DE68(s32, s32) __asm__("func_00139810");
extern "C" M2C_UNK D_00651318__0030DE68 __asm__("D_00651318");

extern "C" s32 *func_0030DE68(void *arg0, s32 arg1) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;

    temp_17 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_00651318__0030DE68;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__0030DE68(0xC, arg1);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001395AC__0030DED8(s32, s8) __asm__("func_001395AC");
extern "C" u8 func_0030E6CC__0030DED8(void *) __asm__("func_0030E6CC");
extern "C" u16 func_0030FC74__0030DED8(s32, void *) __asm__("func_0030FC74");
extern "C" u32 func_0033CEEC__0030DED8(void *) __asm__("func_0033CEEC");
extern "C" M2C_UNK func_0033CF54__0030DED8(void *) __asm__("func_0033CF54");
extern "C" M2C_UNK func_003C7EF0__0030DED8(void *) __asm__("func_003C7EF0");
extern "C" u32 D_005E1AC0__0030DED8 __asm__("D_005E1AC0");
extern "C" M2C_UNK D_00651318__0030DED8 __asm__("D_00651318");
extern "C" void func_0030DED8(void *arg0, u32 arg1)
{
  s16 var_2;
  void *temp_16;
  s32 temp_4;
  u32 temp_4_2;
  void *temp_16_2;
  temp_16 = *((void **) (((s8 *) arg0) + 8));
  *((s32 **) (((u8 *) arg0) + 0x14)) = &D_00651318__0030DED8;
  if (temp_16 != NULL)
  {
    func_0033CF54__0030DED8(temp_16);
    temp_4 = *((s32 *) (4 + ((u8 *) temp_16)));
    if (temp_4 != 0)
    {
      func_001395AC__0030DED8(temp_4, 0xC);
    }
    func_003C7EF0__0030DED8(temp_16);
    *((void **) (8 + ((s8 *) arg0))) = NULL;
  }
  func_0030FC74__0030DED8(D_005E1AC0__0030DED8, arg0);
  temp_16_2 = 0xC + arg0;
  func_0030E6CC__0030DED8(arg0);
  func_0033CEEC__0030DED8(temp_16_2);
  temp_4_2 = *((s32 *) (4 + ((s8 *) temp_16_2)));
  if (temp_4_2 != 0)
  {
    func_001395AC__0030DED8(temp_4_2, 0xC);
    var_2 = 1 & arg1;
  }
  var_2 = arg1 & 1;
  if (0 != var_2)
  {
    func_003C7EF0__0030DED8(arg0);
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030DF94);

extern "C" M2C_UNK func_001395AC(s32, M2C_UNK);
extern "C" M2C_UNK func_0033CF54(void *);
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_0030E078(void *arg0) {
    s32 temp_4;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 8);
    if (temp_16 != NULL) {
        func_0033CF54(temp_16);
        temp_4 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_4 != 0) {
            func_001395AC(temp_4, 0xC);
        }
        func_003C7EF0(temp_16);
        M2C_FIELD(arg0, void **, 8) = NULL;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E0D4);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E184);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E234);

extern "C" M2C_UNK func_0030FAFC(s32, s32 *);
extern "C" s32 D_005E1AC0;

extern "C" void func_0030E2E8(s32 *arg0) {
    s32 temp_3;

    temp_3 = *arg0;
    if (!(temp_3 & 2)) {
        *arg0 = temp_3 | 2;
        func_0030FAFC(D_005E1AC0, arg0);
    }
}

extern "C" M2C_UNK func_0030E234__0030E324(void *, s32) __asm__("func_0030E234");

extern "C" void func_0030E324(void *arg0, s32, s32 arg2) {
    func_0030E234__0030E324(arg0, arg2);
}

extern "C" void func_0030E340(s32 *arg0) {
    *arg0 &= 0xFFFFFFFC;
}

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E358);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E51C);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E600);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E6CC);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E750);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E82C);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030E938);

INCLUDE_ASM("asm/nonmatchings/cod/0030DE68", func_0030EA38);
