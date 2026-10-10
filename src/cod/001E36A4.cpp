#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E36A4", func_001E36A4);

INCLUDE_ASM("asm/nonmatchings/cod/001E36A4", func_001E3B28);

extern "C" void func_001C8910__001E3BF4(void *) __asm__("func_001C8910");

extern "C" void func_001E3BF4(void *arg0) {
    func_001C8910__001E3BF4(arg0);
    M2C_FIELD(arg0, f32 *, 0x58) = 0.5f;
}

INCLUDE_ASM("asm/nonmatchings/cod/001E36A4", func_001E3C28);

extern "C" void func_001E3DCC(void) {
}

extern "C" M2C_UNK func_001C89B8();

extern "C" void func_001E3DD4(void) {
    func_001C89B8();
}

extern "C" M2C_UNK func_001C8A4C();

extern "C" void func_001E3DF0(void) {
    func_001C8A4C();
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001E3E0C(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001E3E28(void) {
    func_001C8BCC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001E36A4", func_001E3E44);

extern "C" s32 func_001E3EB4(void *arg0) {
    s32 var_3;
    void *temp_4;

    var_3 = 0;
    if (arg0 != NULL) {
        temp_4 = M2C_FIELD(arg0, void **, 0x4C);
        if ((temp_4 != NULL) && (((s32) M2C_FIELD(temp_4, s32 *, 0x18) >> 3) & 1)) {
            var_3 = M2C_FIELD(temp_4, s32 *, 0x14) == 0xA;
        }
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/001E36A4", func_001E3EF0);

extern "C" M2C_UNK func_001D564C__001E3FC4(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00634D78__001E3FC4 __asm__("D_00634D78");

extern "C" void func_001E3FC4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634D78__001E3FC4;
    func_001D564C__001E3FC4(arg0);
}

extern "C" M2C_UNK func_001D6E20();

extern "C" void func_001E3FEC(void) {
    func_001D6E20();
}
