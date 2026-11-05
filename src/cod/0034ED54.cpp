#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034ED54);

/* m2c --context */
extern "C" s32 func_0038D450__0034EF44(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0034EF44(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__0034EF44(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0034EF44(s32, s32) __asm__("func_00457DD0");
extern "C" void *D_00608314__0034EF44 __asm__("D_00608314");

extern "C" void func_0034EF44(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s64 sp[2];
    M2C_UNK sp10;
    void *temp_2;

    func_00457AB0__0034EF44((s32) sp, func_0038D450__0034EF44(M2C_FIELD(D_00608314__0034EF44, void **, 0x100), arg1), -1);
    func_00457CF8__0034EF44(&sp10, sp);
    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, M2C_UNK *, s32, f32), 0x2B4)(arg0 + M2C_FIELD(temp_2, s16 *, 0x2B0), &sp10, arg2, fparg0);
    func_00457DD0__0034EF44((s32) sp, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034EFE0);

INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034F194);

INCLUDE_ASM("asm/nonmatchings/cod/0034ED54", func_0034F2D4);
