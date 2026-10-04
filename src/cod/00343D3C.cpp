#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__00343D3C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006513A8__00343D3C __asm__("D_006513A8");

extern "C" void func_00343D3C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_006513A8__00343D3C;
    if (temp_5 != 0) {
        func_003C7EF0__00343D3C(arg0, temp_5);
    }
}

extern "C" int func_00343D6C(void) {
    return 0;
}

extern "C" int func_00343D74(void) {
    return 0;
}

extern "C" int func_00343D7C(void) {
    return 1;
}

extern "C" int func_00343D84(void) {
    return 1;
}

extern "C" int func_00343D8C(void) {
    return 0;
}

extern "C" int func_00343D94(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00343D3C", func_00343D9C);

extern "C" int func_00343EB8(void) {
    return 1;
}

extern "C" int func_00343EC0(void) {
    return 112;
}

extern "C" int func_00343EC8(void) {
    return 1;
}

extern "C" int func_00343ED0(void) {
    return 0;
}

extern "C" int func_00343ED8(void) {
    return 0;
}
