#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DF2F4", func_001DF2F4);

INCLUDE_ASM("asm/nonmatchings/cod/001DF2F4", func_001DF358);

INCLUDE_ASM("asm/nonmatchings/cod/001DF2F4", func_001DF3E8);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DF470(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DF48C(void) {
    func_001C8BCC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001DF2F4", func_001DF4A8);

extern "C" M2C_UNK func_001C8888__001DF508(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_006357B8__001DF508 __asm__("D_006357B8");

extern "C" void func_001DF508(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006357B8__001DF508;
    func_001C8888__001DF508(arg0);
}
