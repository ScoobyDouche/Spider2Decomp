#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004AF624", func_004AF624);

INCLUDE_ASM("asm/nonmatchings/cod/004AF624", func_004AF708);

extern "C" void func_004AF7EC(s32, void *arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
}

extern "C" s32 func_0051473C(s32);

extern "C" void func_004AF804(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x1C) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x18));
}

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004AF830(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004AF85C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004AF85C __asm__("D_006744A0");

extern "C" void func_004AF85C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004AF85C;
    if (temp_5 != 0) {
        func_003C7EF0__004AF85C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004AF88C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004AF88C __asm__("D_006744C8");

extern "C" void func_004AF88C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004AF88C;
    if (temp_5 != 0) {
        func_003C7EF0__004AF88C(arg0, temp_5);
    }
}
