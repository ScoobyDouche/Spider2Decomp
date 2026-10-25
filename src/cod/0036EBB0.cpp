#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036EBB0", func_0036EBB0);

extern "C" void func_00328A90__0036EC54(s32) __asm__("func_00328A90");
extern "C" s32 func_00328AAC__0036EC54(s32) __asm__("func_00328AAC");
extern "C" void func_0034B09C__0036EC54(s32) __asm__("func_0034B09C");
extern "C" void func_0036EDC0__0036EC54(void *) __asm__("func_0036EDC0");
extern "C" void func_0036FB98__0036EC54(s32) __asm__("func_0036FB98");
extern "C" void func_003C7F78__0036EC54(s32) __asm__("func_003C7F78");
extern "C" void *D_005E20C0__0036EC54 __asm__("D_005E20C0");

extern "C" void func_0036EC54(void *arg0) {
    func_0034B09C__0036EC54(M2C_FIELD(arg0, s32 *, 8));
    if (func_00328AAC__0036EC54(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_003C7F78__0036EC54(M2C_FIELD(arg0, s32 *, 8));
    } else {
        func_00328A90__0036EC54(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0036EDC0__0036EC54(arg0);
    func_0036FB98__0036EC54(M2C_FIELD(D_005E20C0__0036EC54, s32 *, 0x1C));
}

INCLUDE_RODATA("asm/nonmatchings/cod/0036EBB0", D_006547F8);

INCLUDE_ASM("asm/nonmatchings/cod/0036EBB0", func_0036ECBC);

extern "C" void func_0036EDC0(void *arg0)
{
  void *var_2;
  s32 var_3;
  var_3 = 4;
  *((u32 *) (((s8 *) arg0) + 8)) = 0;
  *((u32 *) (((u8 *) arg0) + 0xC)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x38)) = 0;
  var_2 = arg0 + 0x24;
  do
  {
    *((s32 *) ((-0x14) + ((u8 *) var_2))) = 0;
    var_3 -= 1;
    *((u32 *) (((s32 *) var_2) + 0)) = 0;
    var_2 += 4;
  }
  while (var_3 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0036EBB0", func_0036EDF8);

INCLUDE_ASM("asm/nonmatchings/cod/0036EBB0", func_0036EE88);

INCLUDE_ASM("asm/nonmatchings/cod/0036EBB0", func_0036EF3C);

INCLUDE_ASM("asm/nonmatchings/cod/0036EBB0", func_0036EFCC);

extern "C" void func_0034BE34__0036EFFC(s32, M2C_UNK, M2C_UNK) __asm__("func_0034BE34");

extern "C" void func_0036EFFC(void *arg0) {
    if ((M2C_FIELD(arg0, s8 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        func_0034BE34__0036EFFC(M2C_FIELD(arg0, s32 *, 0x38), 1, 0);
        M2C_FIELD(arg0, s8 *, 0x44) = 1;
    }
}

extern "C" M2C_UNK D_00656FA8;

extern "C" void *func_0036F048(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656FA8;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    return arg0;
}
