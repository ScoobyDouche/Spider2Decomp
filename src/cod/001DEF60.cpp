#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DEF60", func_001DEF60);

INCLUDE_ASM("asm/nonmatchings/cod/001DEF60", func_001DEFC4);

INCLUDE_ASM("asm/nonmatchings/cod/001DEF60", func_001DF0A8);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DF220(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DF23C(void) {
    func_001C8BCC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001DEF60", func_001DF258);

extern "C" M2C_UNK func_001C8888__001DF2B0(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00635958__001DF2B0 __asm__("D_00635958");

extern "C" void func_001DF2B0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635958__001DF2B0;
    func_001C8888__001DF2B0(arg0);
}

extern "C" M2C_UNK func_001C88E0();

extern "C" void func_001DF2D8(void) {
    func_001C88E0();
}
