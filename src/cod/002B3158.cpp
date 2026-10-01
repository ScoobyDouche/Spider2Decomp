#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B3158", func_002B3158);

INCLUDE_ASM("asm/nonmatchings/cod/002B3158", func_002B3460);

INCLUDE_ASM("asm/nonmatchings/cod/002B3158", func_002B35A8);

extern "C" M2C_UNK (*D_005E0E24)();

extern "C" void func_002B3954(void) {
    D_005E0E24();
}

extern "C" M2C_UNK (*D_005E0E28)();

extern "C" void func_002B3978(void) {
    D_005E0E28();
}

extern "C" M2C_UNK func_001C8BA0(void *);
extern "C" s32 func_0040FE40(s32);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);
extern "C" s32 D_005E2710;

extern "C" void func_002B399C(void *arg0) {
    s32 temp_2;

    func_00457DD0(arg0 + 0xB8, 2);
    func_00457DD0(arg0 + 0xC4, 2);
    temp_2 = func_0040FE40(arg0 + 0xAC);
    if (temp_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2);
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    func_001C8BA0(arg0);
}
