#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D8098", func_001D8098);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D8494(void) {
    func_001C8BA0();
}

/* m2c --context */
extern "C" void func_001C8BCC__001D84B0(void *, s32, s32) __asm__("func_001C8BCC");
extern "C" void func_001D84B0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;

    func_001C8BCC__001D84B0(arg0, arg1, arg2);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(temp_2, void (**)(void *), 0x1AC)(arg0 + M2C_FIELD(temp_2, s16 *, 0x1A8));
}

INCLUDE_ASM("asm/nonmatchings/cod/001D8098", func_001D84F4);

extern "C" M2C_UNK func_001D564C__001D8598(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_006369F8__001D8598 __asm__("D_006369F8");

extern "C" void func_001D8598(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006369F8__001D8598;
    func_001D564C__001D8598(arg0);
}
