#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__004B30FC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B30FC __asm__("D_006516F8");

extern "C" void func_004B30FC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B30FC;
    if (temp_5 != 0) {
        func_003C7EF0__004B30FC(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B312C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B312C __asm__("D_006516F8");

extern "C" void func_004B312C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B312C;
    if (temp_5 != 0) {
        func_003C7EF0__004B312C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B315C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B315C __asm__("D_006516F8");

extern "C" void func_004B315C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B315C;
    if (temp_5 != 0) {
        func_003C7EF0__004B315C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B318C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B318C __asm__("D_006516F8");

extern "C" void func_004B318C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B318C;
    if (temp_5 != 0) {
        func_003C7EF0__004B318C(arg0, temp_5);
    }
}

extern "C" void func_004B31BC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004B30FC", func_004B31C4);

extern "C" M2C_UNK func_003C7EF0__004B3648(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B3648 __asm__("D_006744A0");

extern "C" void func_004B3648(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B3648;
    if (temp_5 != 0) {
        func_003C7EF0__004B3648(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B3678(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B3678 __asm__("D_006744C8");

extern "C" void func_004B3678(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B3678;
    if (temp_5 != 0) {
        func_003C7EF0__004B3678(arg0, temp_5);
    }
}
