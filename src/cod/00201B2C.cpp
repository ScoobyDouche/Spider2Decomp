#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void * func_001C09C8__00201B2C(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__00201B2C(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__00201B2C(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00201B2C __asm__("D_006385A0");
extern "C" M2C_UNK D_0063EFA8__00201B2C __asm__("D_0063EFA8");

extern "C" s32 *func_00201B2C(void *arg0, s32 arg1) {
    void *temp_17;

    temp_17 = arg0 + 0x34;
    func_001C09C8__00201B2C(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063EFA8__00201B2C;
    func_00457A7C__00201B2C((s32) temp_17);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_00457E60__00201B2C((s32) temp_17, (s32) &D_006385A0__00201B2C);
    return (s32 *) arg0;
}

extern "C" void func_00201B8C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    if ((arg1 == 0) && (arg2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00201B2C", func_00201BB0);

extern "C" M2C_UNK func_001C0A84__00201CB8(void *) __asm__("func_001C0A84");

extern "C" void func_00201CB8(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 7);
    func_001C0A84__00201CB8(arg0);
}
