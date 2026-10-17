#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_00352E78__0038D214(s32, f32) __asm__("func_00352E78");
extern "C" void func_0038D320__0038D214(void *, s32) __asm__("func_0038D320");
extern "C" void func_0035686C__0038D214(s32, M2C_UNK) __asm__("func_0035686C");
extern "C" s32 D_005E20C8__0038D214 __asm__("D_005E20C8");
extern "C" void *D_00608314__0038D214 __asm__("D_00608314");
extern "C" M2C_UNK D_00652348__0038D214 __asm__("D_00652348");

extern "C" void func_0038D214(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(D_00608314__0038D214, void **, 0x138), s32 *, 0x770) = (s32) (arg1 == 1);
    func_0038D320__0038D214(arg0, 0);
    func_0035686C__0038D214(D_005E20C8__0038D214, -1);
    func_00352E78__0038D214((s32) &D_00652348__0038D214, 1.0f);
}

INCLUDE_ASM("asm/nonmatchings/cod/0038D214", func_0038D270);

INCLUDE_ASM("asm/nonmatchings/cod/0038D214", func_0038D320);

INCLUDE_ASM("asm/nonmatchings/cod/0038D214", func_0038D3F0);

extern "C" s32 func_0038D450(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0)[arg1];
}

extern "C" s32 func_0038D464(s32 *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 4) + *arg0), s32 *, 0x284);
}

extern "C" s32 func_0038D478(s32 *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 4) + *arg0), s32 *, 0x358);
}

INCLUDE_ASM("asm/nonmatchings/cod/0038D214", func_0038D48C);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_006565D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_006565F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_00656608);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_00656620);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_00656638);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D214", D_00656650);
