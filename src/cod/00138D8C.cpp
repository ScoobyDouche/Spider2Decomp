#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00138D8C", func_00138D8C);

INCLUDE_ASM("asm/nonmatchings/cod/00138D8C", func_00138EA0);

extern "C" M2C_UNK func_00138CE0__00138F00(void *) __asm__("func_00138CE0");
extern "C" M2C_UNK D_006276B0__00138F00 __asm__("D_006276B0");

extern "C" void *func_00138F00(void *arg0) {
    func_00138CE0__00138F00(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006276B0__00138F00;
    return arg0;
}

extern "C" M2C_UNK func_00138D14__00138F34(void *) __asm__("func_00138D14");
extern "C" M2C_UNK D_006276B0__00138F34 __asm__("D_006276B0");

extern "C" void func_00138F34(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006276B0__00138F34;
    func_00138D14__00138F34(arg0);
}

extern "C" M2C_UNK func_00138D44();

extern "C" void func_00138F5C(void) {
    func_00138D44();
}

extern "C" M2C_UNK func_00138D60();

extern "C" void func_00138F78(void) {
    func_00138D60();
}

extern "C" M2C_UNK func_00138D7C();

extern "C" void func_00138F94(void) {
    func_00138D7C();
}

extern "C" void func_00138FB0(void) {
}
