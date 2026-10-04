#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DDC90);

extern "C" M2C_UNK func_001C8888__001DDD5C(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00635C98__001DDD5C __asm__("D_00635C98");

extern "C" void func_001DDD5C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635C98__001DDD5C;
    func_001C8888__001DDD5C(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DDD84);

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DE1E4);

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DE6F4);

extern "C" M2C_UNK func_001096AC(s32);
extern "C" M2C_UNK func_001C895C(void *, s32);

extern "C" void func_001DEB48(void *arg0, s32 arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_001096AC(M2C_FIELD(temp_3, s32 (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)));
    func_001C895C(arg0, arg1);
}

extern "C" void func_001DEB9C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DEBA4);

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DEC5C);

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DED18);

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DEDEC);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DEE88(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DEEA4(void) {
    func_001C8BCC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DEEC0);

extern "C" M2C_UNK func_001C8888__001DEF1C(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00635AF8__001DEF1C __asm__("D_00635AF8");

extern "C" void func_001DEF1C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635AF8__001DEF1C;
    func_001C8888__001DEF1C(arg0);
}

extern "C" M2C_UNK func_001C88E0();

extern "C" void func_001DEF44(void) {
    func_001C88E0();
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DDC90", D_00632300);

INCLUDE_RODATA("asm/nonmatchings/cod/001DDC90", D_00632310);
