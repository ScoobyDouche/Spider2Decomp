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

extern "C" M2C_UNK func_001D54E8__001DC938(void *) __asm__("func_001D54E8");
extern "C" M2C_UNK D_00636198__001DC938 __asm__("D_00636198");

extern "C" void *func_001DC938(void *arg0) {
    func_001D54E8__001DC938(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636198__001DC938;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 1);
    return arg0;
}

extern "C" M2C_UNK func_001D564C__001DC978(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00636198__001DC978 __asm__("D_00636198");

extern "C" void func_001DC978(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636198__001DC978;
    func_001D564C__001DC978(arg0);
}

extern "C" f32 func_001DC9A0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x4C) * M2C_FIELD(arg0, f32 *, 0x50);
}

INCLUDE_ASM("asm/nonmatchings/cod/001DC73C", func_001DC9B0);
