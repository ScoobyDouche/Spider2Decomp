#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CC688", func_003CC688);

extern "C" M2C_UNK func_00310028();

extern "C" void func_003CC718(void) {
    func_00310028();
}

extern "C" int func_003CC734(void) {
    return 1;
}

extern "C" int func_003CC73C(void) {
    return 6;
}

extern "C" int func_003CC744(void) {
    return 160;
}

INCLUDE_ASM("asm/nonmatchings/cod/003CC688", func_003CC74C);

extern "C" void func_003CC898(void) {
}

extern "C" int func_003CC8A0(void) {
    return 0;
}

extern "C" int func_003CC8A8(void) {
    return 1;
}

extern "C" int func_003CC8B0(void) {
    return 0;
}

extern "C" int func_003CC8B8(void) {
    return 0;
}

extern "C" int func_003CC8C0(void) {
    return 0;
}

extern "C" int func_003CC8C8(void) {
    return 112;
}

extern "C" void func_003CC8D0(void) {
}

extern "C" int func_003CC8D8(void) {
    return 2;
}

extern "C" M2C_UNK func_003A4014();

extern "C" void func_003CC8E0(void) {
    func_003A4014();
}

extern "C" int func_003CC8FC(void) {
    return 1;
}

extern "C" int func_003CC904(void) {
    return 128;
}

extern "C" M2C_UNK func_003A4014();

extern "C" void func_003CC90C(void) {
    func_003A4014();
}

extern "C" int func_003CC928(void) {
    return 1;
}

extern "C" int func_003CC930(void) {
    return 264;
}

extern "C" M2C_UNK func_003A4014();

extern "C" void func_003CC938(void) {
    func_003A4014();
}

extern "C" int func_003CC954(void) {
    return 1;
}

extern "C" int func_003CC95C(void) {
    return 128;
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CC964(void) {
    func_003D8F14();
}

INCLUDE_ASM("asm/nonmatchings/cod/003CC688", func_003CC980);

struct Unk003CC9E4_0;
struct Unk003CC9E4_0 {
    char f0;
};

extern "C" void func_003CC9E4(Unk003CC9E4_0* a4) {
    a4->f0 = 0;
}

extern "C" void func_003CC9EC(s8 *arg0) {
    *arg0 = 1;
}

extern "C" void func_003CC9F8(void) {
}

extern "C" int func_003CCA00(void) {
    return 0;
}

extern "C" int func_003CCA08(void) {
    return 1;
}

extern "C" int func_003CCA10(void) {
    return 0;
}

extern "C" int func_003CCA18(void) {
    return 0;
}

extern "C" int func_003CCA20(void) {
    return 0;
}

extern "C" M2C_UNK func_003C7EF0__003CCA28(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660D70__003CCA28 __asm__("D_00660D70");

extern "C" void func_003CCA28(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00660D70__003CCA28;
    if (temp_5 != 0) {
        func_003C7EF0__003CCA28(arg0, temp_5);
    }
}

extern "C" int func_003CCA58(void) {
    return 1;
}
