#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C0BC4);

/* m2c --context */
extern "C" void func_001C0A84__001C0DE8(void *) __asm__("func_001C0A84");
extern "C" void func_001C0DE8(void *arg0) {
    void (*temp_6)(void *, s32);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, void (**)(void *, s32), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, f32 *, 0x5C) = 1.0f;
    func_001C0A84__001C0DE8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C0E4C);

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C12CC);

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C13EC);

/* m2c --context */
extern "C" void * func_001C09C8__001C156C(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__001C156C(s32) __asm__("func_00457A7C");
extern "C" M2C_UNK D_00634720__001C156C __asm__("D_00634720");

extern "C" s32 *func_001C156C(void *arg0, s32 arg1) {
    s32 var_2;

    func_001C09C8__001C156C(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634720__001C156C;
    func_00457A7C__001C156C((s32) (arg0 + 0x30));
    var_2 = 2;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00457E14(s32);

extern "C" void func_001C15D0(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    func_00457E14(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
}

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C1610);

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C1664(void) {
    func_001C0A84();
}
