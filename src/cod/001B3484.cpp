#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001B3484", func_001B3484);

extern "C" void func_001B34E0(void) {
}

extern "C" void func_001B34E8(void) {
}

extern "C" M2C_UNK func_001B16FC();

extern "C" void func_001B34F0(void) {
    func_001B16FC();
}

extern "C" M2C_UNK func_001B2028();

extern "C" void func_001B350C(void) {
    func_001B2028();
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3484", func_001B3528);

extern "C" M2C_UNK func_001B267C();

extern "C" void func_001B3560(void) {
    func_001B267C();
}

extern "C" M2C_UNK func_001B2A18();

extern "C" void func_001B357C(void) {
    func_001B2A18();
}

extern "C" M2C_UNK func_001B2AE4();

extern "C" void func_001B3598(void) {
    func_001B2AE4();
}

extern "C" M2C_UNK func_001B2C38();

extern "C" void func_001B35B4(void) {
    func_001B2C38();
}

extern "C" M2C_UNK func_001B2DA0();

extern "C" void func_001B35D0(void) {
    func_001B2DA0();
}

extern "C" void func_001B35EC(void) {
}

extern "C" M2C_UNK func_001B33E0(s32);

extern "C" void func_001B35F4(s32 arg0) {
    func_001B34E8();
    func_001B33E0(arg0);
}

extern "C" M2C_UNK func_001B340C__001B3620() __asm__("func_001B340C");
extern "C" M2C_UNK func_001B34E0__001B3620(s32) __asm__("func_001B34E0");
extern "C" void func_001B3620(s32 arg0)
{
  func_001B340C__001B3620();
  func_001B34E0__001B3620(arg0);
}

extern "C" M2C_UNK D_00681F40;
extern "C" M2C_UNK D_00681F60;

extern "C" void *func_001B364C(void *arg0) {
    void *temp_10;
    void *temp_6;
    void *temp_8;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_6 = arg0 + 4;
    temp_8 = arg0 + 0x14;
    temp_10 = arg0 + 0x20;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(&D_00681F60, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_00681F40, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00681F40, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00681F40, f32 *, 8);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3484", func_001B36C0);

INCLUDE_ASM("asm/nonmatchings/cod/001B3484", func_001B36E4);

INCLUDE_ASM("asm/nonmatchings/cod/001B3484", func_001B37C4);
