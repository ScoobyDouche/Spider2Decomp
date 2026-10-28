#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E21C8", func_001E21C8);

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E238C(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001E23A8(void) {
    func_001D84B0();
}

/* m2c --context */
extern "C" s32 * func_001D54E8__001E23C4(void *) __asm__("func_001D54E8");
extern "C" s32 D_005E1CB8__001E23C4 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006350D8__001E23C4 __asm__("D_006350D8");

extern "C" s32 *func_001E23C4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_3;
    s32 var_4;
    s8 *var_2_2;
    void *var_2;

    func_001D54E8__001E23C4(arg0);
    var_2 = arg0 + 0xB8;
    var_4 = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006350D8__001E23C4;
    do {
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_4 -= 1;
        M2C_FIELD(var_2, s32 *, 4) = 0;
        M2C_FIELD(var_2, s32 *, 8) = 0;
        M2C_FIELD(var_2, s32 *, 0xC) = 0;
        M2C_FIELD(var_2, s8 *, 0x10) = 0;
        var_2 += 0x14;
    } while (var_4 != -1);
    M2C_FIELD(arg0, s8 *, 0xF0) = 0;
    if (D_005E1CB8__001E23C4 == 0) {
        var_2_2 = arg0 + 0xC8;
        var_3 = 1;
        do {
            *var_2_2 = 0;
            var_3 -= 1;
            var_2_2 += 0x14;
        } while (var_3 >= 0);
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
        M2C_FIELD(arg0, s8 *, 0xF0) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001D564C__001E2464(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_006350D8__001E2464 __asm__("D_006350D8");

extern "C" void func_001E2464(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006350D8__001E2464;
    func_001D564C__001E2464(arg0);
}
