#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0031A730", func_0031A730);

INCLUDE_ASM("asm/nonmatchings/cod/0031A730", func_0031A9B4);

extern "C" void func_00319D44__0031AB4C(void *, s32, s32) __asm__("func_00319D44");
extern "C" void func_0031AC7C__0031AB4C(void *) __asm__("func_0031AC7C");
extern "C" void func_00328B3C__0031AB4C(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__0031AB4C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064C050__0031AB4C __asm__("D_0064C050");

extern "C" void *func_0031AB4C(void *arg0, s32 arg1, s32 arg2) {
    func_00319D44__0031AB4C(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s16 *, 0xDC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064C050__0031AB4C;
    M2C_FIELD(arg0, s8 *, 0xDF) = 0;
    M2C_FIELD(arg0, s8 *, 0xDE) = 0;
    func_0031AC7C__0031AB4C(arg0);
    if (D_005E1CB8__0031AB4C == 0) {
        func_00328B3C__0031AB4C((void *)"dynamic_conglomerate_clone::dynamic_conglomerate_clone(const entity_id &, unsigned int)");
    }
    return arg0;
}
