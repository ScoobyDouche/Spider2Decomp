#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__0040D95C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00665A00__0040D95C __asm__("D_00665A00");

extern "C" void func_0040D95C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00665A00__0040D95C;
    if (temp_5 != 0) {
        func_003C7EF0__0040D95C(arg0, temp_5);
    }
}

extern "C" s32 func_0040D98C(s8 *arg0) {
    return *arg0 != 0;
}

extern "C" void func_0040D998(s8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        *arg0 = 1;
        return;
    }
    *arg0 = 0;
}

extern "C" M2C_UNK func_003C7EF0__0040D9B0(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00665A00__0040D9B0 __asm__("D_00665A00");

extern "C" void func_0040D9B0(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00665A00__0040D9B0;
    if (temp_5 != 0) {
        func_003C7EF0__0040D9B0(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__0040D9E0(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00665A00__0040D9E0 __asm__("D_00665A00");

extern "C" void func_0040D9E0(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00665A00__0040D9E0;
    if (temp_5 != 0) {
        func_003C7EF0__0040D9E0(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__0040DA10(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00665A00__0040DA10 __asm__("D_00665A00");

extern "C" void func_0040DA10(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00665A00__0040DA10;
    if (temp_5 != 0) {
        func_003C7EF0__0040DA10(arg0, temp_5);
    }
}

extern "C" int func_0040DA40(void) {
    return 1;
}

extern "C" int func_0040DA48(void) {
    return 2;
}

extern "C" int func_0040DA50(void) {
    return 216;
}
