#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0022D32C", func_0022D32C);

INCLUDE_ASM("asm/nonmatchings/cod/0022D32C", func_0022D550);

INCLUDE_ASM("asm/nonmatchings/cod/0022D32C", func_0022D5AC);

/* m2c --context */
extern "C" void func_002B2E6C__0022D61C(void *) __asm__("func_002B2E6C");
extern "C" void func_0022D61C(void *arg0) {
    void *temp_2;

    func_002B2E6C__0022D61C(arg0);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0x1A4)(arg0 + M2C_FIELD(temp_2, s16 *, 0x1A0));
}

extern "C" M2C_UNK func_002B0E08__0022D654(void *) __asm__("func_002B0E08");
extern "C" M2C_UNK D_0063C930__0022D654 __asm__("D_0063C930");

extern "C" void *func_0022D654(void *arg0) {
    func_002B0E08__0022D654(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C930__0022D654;
    return arg0;
}
