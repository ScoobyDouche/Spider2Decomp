#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002411E4);

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_00241558);

extern "C" M2C_UNK func_001C8CAC__002415A0(void *) __asm__("func_001C8CAC");
extern "C" M2C_UNK D_0063B7E8__002415A0 __asm__("D_0063B7E8");

extern "C" void func_002415A0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B7E8__002415A0;
    func_001C8CAC__002415A0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002415C8);

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002416A4);

extern "C" M2C_UNK func_001C9C50();
extern "C" M2C_UNK func_0023850C(s32);

extern "C" void func_002416E0(void *arg0) {
    s32 temp_4;

    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    func_001C9C50();
    temp_4 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_4 != 0) {
        func_0023850C(temp_4);
    }
}
