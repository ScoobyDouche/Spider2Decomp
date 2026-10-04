#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00313808__0033C2E4(void *) __asm__("func_00313808");
extern "C" M2C_UNK D_0064A210__0033C2E4 __asm__("D_0064A210");

extern "C" M2C_UNK **func_0033C2E4(M2C_UNK **arg0) {
    func_00313808__0033C2E4(arg0);
    *arg0 = &D_0064A210__0033C2E4;
    return arg0;
}

extern "C" M2C_UNK func_00313884__0033C318(void *) __asm__("func_00313884");
extern "C" M2C_UNK D_0064A210__0033C318 __asm__("D_0064A210");

extern "C" void func_0033C318(M2C_UNK **arg0) {
    *arg0 = &D_0064A210__0033C318;
    func_00313884__0033C318(arg0);
}

extern "C" int func_0033C340(void) {
    return 0;
}

extern "C" int func_0033C348(void) {
    return 0;
}

extern "C" M2C_UNK func_00319248();

extern "C" void func_0033C350(void) {
    func_00319248();
}

extern "C" M2C_UNK func_003138CC();

extern "C" void func_0033C36C(void) {
    func_003138CC();
}

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C388);

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0033C3D8(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0033C3D8(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x38);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C43C);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C5B8);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C73C);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033C990);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CB38);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CBA0);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CC08);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CD50);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CE20);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CEEC);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CF54);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033CFBC);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D018);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D180);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D2E8);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D360);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D49C);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D5B8);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D620);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033D9C0);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033DBD4);

INCLUDE_ASM("asm/nonmatchings/cod/0033C2E4", func_0033DDE8);
