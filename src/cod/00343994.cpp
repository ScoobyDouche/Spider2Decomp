#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__00343994(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00651738__00343994 __asm__("D_00651738");

extern "C" void func_00343994(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00651738__00343994;
    if (temp_5 != 0) {
        func_003C7EF0__00343994(arg0, temp_5);
    }
}
