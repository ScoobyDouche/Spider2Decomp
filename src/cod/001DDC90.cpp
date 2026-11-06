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

extern "C" s32 func_001C8A4C__001DEC5C(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001DEC5C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632300__001DEC5C __asm__("D_00632300");

extern "C" s32 func_001DEC5C(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001DEC5C(sp, &D_00632300__001DEC5C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_001C8A4C__001DEC5C(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    *arg2 = M2C_FIELD(arg0, f32 *, 0x80);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DED18);

extern "C" M2C_UNK func_003B2608__001DEDEC(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E60__001DEDEC(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_00632310__001DEDEC __asm__("D_00632310");

extern "C" s32 func_001DEDEC(s32 arg0, s64 *arg1, s32 arg2) {
    s64 sp[4];
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;

    var_16 = arg1;
    func_003B2608__001DEDEC(sp, &D_00632310__001DEDEC, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_7;
    }
    return 0;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    func_00457E60__001DEDEC(arg2, arg0 + 0x58);
    return 1;
}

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
