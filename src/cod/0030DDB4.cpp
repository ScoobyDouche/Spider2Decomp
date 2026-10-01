#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030DDB4", func_0030DDB4);

INCLUDE_ASM("asm/nonmatchings/cod/0030DDB4", func_0030DE08);

extern "C" void func_0030DE38(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) >= 0) {
        M2C_FIELD(arg0, M2C_UNK (**)(s32, s32), 0x10)(arg1, M2C_FIELD(arg0, s32 *, 0));
    }
}
