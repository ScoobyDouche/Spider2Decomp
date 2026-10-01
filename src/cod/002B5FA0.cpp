#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B5FA0", func_002B5FA0);

extern "C" M2C_UNK func_00136540(void *, s32);
extern "C" M2C_UNK func_0022D82C(s32, M2C_UNK);
extern "C" M2C_UNK func_00232520(s32, s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_006470C0;

extern "C" void func_002B6118(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_5;

    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006470C0;
    if (D_005E1CB8 == 0) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_5 != 0) {
            func_00232520(M2C_FIELD(arg0, s32 *, 0x14), temp_5);
        }
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        temp_4 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_4 != 0) {
            func_0022D82C(temp_4, 3);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    func_00136540(arg0, arg1);
}
