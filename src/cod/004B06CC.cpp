#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__004B06CC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B06CC __asm__("D_006516F8");

extern "C" void func_004B06CC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B06CC;
    if (temp_5 != 0) {
        func_003C7EF0__004B06CC(arg0, temp_5);
    }
}

struct E_4B06FC { s32 a, b, c, d, e; };
struct S_4B06FC { s32 x; s32 f4; u32 n; E_4B06FC *arr; };
extern "C" void func_004B06FC(S_4B06FC *arg0, s32 arg1) {
    u32 i;
    for (i = 0; i < arg0->n; i++) {
        arg0->arr[i].d += arg1;
    }
}

extern "C" M2C_UNK func_003C7EF0__004B0740(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004B0740 __asm__("D_006516F8");

extern "C" void func_004B0740(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004B0740;
    if (temp_5 != 0) {
        func_003C7EF0__004B0740(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004B06CC", func_004B0770);

extern "C" M2C_UNK func_003C7EF0__004B0A28(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B0A28 __asm__("D_006744A0");

extern "C" void func_004B0A28(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B0A28;
    if (temp_5 != 0) {
        func_003C7EF0__004B0A28(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B0A58(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B0A58 __asm__("D_006744C8");

extern "C" void func_004B0A58(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B0A58;
    if (temp_5 != 0) {
        func_003C7EF0__004B0A58(arg0, temp_5);
    }
}
