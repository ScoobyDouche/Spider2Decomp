#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DC73C", func_001DC73C);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DC900(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DC91C(void) {
    func_001C8BCC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001DC73C", func_001DC938);

INCLUDE_ASM("asm/nonmatchings/cod/001DC73C", func_001DC978);

extern "C" f32 func_001DC9A0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x4C) * M2C_FIELD(arg0, f32 *, 0x50);
}

INCLUDE_ASM("asm/nonmatchings/cod/001DC73C", func_001DC9B0);
