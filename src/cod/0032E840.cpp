#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0032E840", func_0032E840);

INCLUDE_ASM("asm/nonmatchings/cod/0032E840", func_00330488);

extern "C" s32 func_00331148(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s32 *, 0x14) != 0;
    }
    return var_2;
}
