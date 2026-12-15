#include "common.h"
#include "m2c_macros.h"

extern "C" u8 D_0063F6D0__00236150 __asm__("D_0063F6D0");
extern "C" void func_00235864__00236150(s32, s32) __asm__("func_00235864");
extern "C" s32 func_00236150(s32 param_1, s32 arg1) {
  int pad[4];
  func_00235864__00236150(param_1, arg1);
  int iVar1 = (int)param_1;
  *(u32 *)(iVar1 + 0x30) = 0;
  *(u32 *)(iVar1 + 0x34) = 0;
  *(u32 *)(iVar1 + 0x3c) = 0;
  *(u8 **)(iVar1 + 0x18) = &D_0063F6D0__00236150;
  return param_1;
}

#ifdef NON_MATCHING
/* equivalent: eq 24/24 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__00236190(void *, s32) __asm__("func_001395AC");
extern "C" void func_002358A8__00236190(void *, s32) __asm__("func_002358A8");
extern "C" void func_003C7EF0__00236190(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0063F6D0__00236190 __asm__("D_0063F6D0");

extern "C" void func_00236190(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_6;
    s32 var_2;
    u32 temp_5;
    void *temp_4;

    temp_4 = arg0 + 0x30;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F6D0__00236190;
    temp_2 = M2C_FIELD(arg0, s32 *, 0x30);
    temp_3 = M2C_FIELD(temp_4, s32 *, 4);
    if (temp_2 != temp_3) {
        var_2 = temp_2;
        do {
            var_2 += 0xC;
        } while (var_2 != temp_3);
    }
    temp_6 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_6 != 0) {
        temp_5 = ((s32) ((M2C_FIELD(temp_4, s32 *, 0xC) - temp_6) * 0xAAAAAAAB) >> 2) * 0xC;
        if (temp_5 >= 0x81U) {
            func_003C7EF0__00236190(temp_6);
        } else {
            func_001395AC__00236190((void *) temp_6, (s32) temp_5);
        }
    }
    func_002358A8__00236190(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00236150", func_00236190);
#endif
