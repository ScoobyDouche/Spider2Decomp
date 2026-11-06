#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__004AF26C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004AF26C __asm__("D_006516F8");

extern "C" void func_004AF26C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004AF26C;
    if (temp_5 != 0) {
        func_003C7EF0__004AF26C(arg0, temp_5);
    }
}

struct E_004AF29C { s32 a, b, c, d, e; };
struct O_004AF29C { s32 a, b; u32 n; E_004AF29C *p; };
extern "C" void func_004AF29C(O_004AF29C *arg0, s32 arg1) {
    for (u32 i = 0; i < arg0->n; i++) {
        arg0->p[i].c += arg1;
    }
}

extern "C" M2C_UNK func_003C7EF0__004AF2E0(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__004AF2E0 __asm__("D_006516F8");

extern "C" void func_004AF2E0(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__004AF2E0;
    if (temp_5 != 0) {
        func_003C7EF0__004AF2E0(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004AF26C", func_004AF310);

extern "C" M2C_UNK func_003C7EF0__004AF5C4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004AF5C4 __asm__("D_006744A0");

extern "C" void func_004AF5C4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004AF5C4;
    if (temp_5 != 0) {
        func_003C7EF0__004AF5C4(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004AF5F4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004AF5F4 __asm__("D_006744C8");

extern "C" void func_004AF5F4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004AF5F4;
    if (temp_5 != 0) {
        func_003C7EF0__004AF5F4(arg0, temp_5);
    }
}
