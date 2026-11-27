#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA0E8);

extern "C" void func_002DA330(void);

extern "C" void func_002DA314(void) {
    func_002DA330();
}

extern "C" void func_002DA330(void) {
}

extern "C" void func_002DA338(void) {
}

extern "C" M2C_UNK func_004141F0__002DA340(void *, f32 *) __asm__("func_004141F0");

extern "C" void func_002DA340(void *arg0) {
    s32 sp[1];
    f32 sp4;

    func_004141F0__002DA340(sp, &sp4);
    M2C_FIELD(arg0, f32 *, 0x608) = sp4;
}

extern "C" M2C_UNK (*D_005E0F7C)();

extern "C" void func_002DA374(void) {
    D_005E0F7C();
}

extern "C" M2C_UNK (*D_005E0F80)();

extern "C" void func_002DA398(void) {
    D_005E0F80();
}

INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA3BC);

INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA4B0);

INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DA744);

INCLUDE_ASM("asm/nonmatchings/cod/002DA0E8", func_002DBFFC);

extern "C" void func_002DC494(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5B0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, s32 *, 0x1CE4) = 0;
    }
}

extern "C" M2C_UNK func_003FC1B4(void *);

extern "C" void func_002DC4A8(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5B0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x1CD8) != 0)) {
        func_003FC1B4(arg0 + 0x614);
    }
}
