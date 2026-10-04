#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030DDB4", func_0030DDB4);

extern "C" M2C_UNK func_003C7EF0__0030DE08(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006513A8__0030DE08 __asm__("D_006513A8");

extern "C" void func_0030DE08(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_006513A8__0030DE08;
    if (temp_5 != 0) {
        func_003C7EF0__0030DE08(arg0, temp_5);
    }
}

extern "C" void func_0030DE38(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) >= 0) {
        M2C_FIELD(arg0, M2C_UNK (**)(s32, s32), 0x10)(arg1, M2C_FIELD(arg0, s32 *, 0));
    }
}
