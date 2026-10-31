#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034655C", func_0034655C);

extern "C" void func_00346748(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x48) = 1;
}

extern "C" void func_00346754(void) {
}

/* m2c --context */
extern "C" void func_005136D4__0034675C(void *) __asm__("func_005136D4");
extern "C" s32 *func_0034675C(void *arg0) {
    s32 var_2;

    var_2 = 3;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    M2C_FIELD(arg0, s8 *, 0xA4) = 0;
    func_005136D4__0034675C(arg0 + 0x40);
    M2C_FIELD(arg0, s8 *, 0xA4) = 1;
    return (s32 *) arg0;
}
