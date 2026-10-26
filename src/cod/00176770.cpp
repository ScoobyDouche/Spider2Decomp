#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176770);

INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176A98);

INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176BA4);

extern "C" s32 func_00176D60(void *arg0) {
    s32 temp_3;
    s32 var_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x8C);
    var_4 = 0;
    if ((temp_3 == 1) || (temp_3 == 6)) {
        var_4 = 1;
    }
    return var_4;
}

/* m2c --context */
extern "C" void func_00176E1C__00176D88(void *) __asm__("func_00176E1C");
extern "C" s32 func_0044F0CC__00176D88(void *, s32) __asm__("func_0044F0CC");
extern "C" s32 func_00453D2C__00176D88(void *, s32, s32) __asm__("func_00453D2C");
extern "C" s32 func_00176D88(void *arg0) {
    s32 temp_2;
    s32 temp_5;
    s32 var_2;
    s32 var_3;

    func_00176E1C__00176D88(arg0);
    var_3 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0xF0) != 0) || (M2C_FIELD(arg0, s8 *, 0x96) != 0)) {
        var_3 = 1;
    }
    var_2 = 1;
    if (!(var_3 == 0)) {
        return var_2;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF8) != 0) {
        temp_2 = func_0044F0CC__00176D88(M2C_FIELD(arg0, void **, 0x58), 1);
        temp_5 = M2C_FIELD(arg0, s32 *, 0xF8);
        M2C_FIELD(arg0, s32 *, 0xA0) = temp_2;
        M2C_FIELD(arg0, s32 *, 0x9C) = temp_5;
        if (func_00453D2C__00176D88((void *) temp_2, temp_5, 1) != 0) {
            M2C_FIELD(arg0, s8 *, 0x99) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x99) = 0;
        }
    }
    var_2 = M2C_FIELD(arg0, s8 *, 0x99) != 0;
    return var_2;
}

extern "C" M2C_UNK func_00453F5C(s32, s32, M2C_UNK);

extern "C" void func_00176E1C(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x99) != 0) {
        func_00453F5C(M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(arg0, s32 *, 0x9C), 1);
        M2C_FIELD(arg0, s8 *, 0x99) = 0;
    }
}

extern "C" int func_00176E58(void) {
    return 1;
}

extern "C" void func_00176E60(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00176770", D_0062ACF0);

INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176E68);

/* m2c --context */
extern "C" s32 func_00457E60__00177A38(s32, s32) __asm__("func_00457E60");

extern "C" void func_00177A38(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_3;

    func_00457E60__00177A38(arg2, (s32) ((void *)"ROOF"));
    if (M2C_FIELD(arg0, u8 *, 0xAC) != 0) {
        func_00457E60__00177A38(arg1, (s32) ((void *)"HOOD"));
        func_00457E60__00177A38(arg3, (s32) ((void *)"TRUNK"));
    } else {
        temp_3 = M2C_FIELD(arg0, u8 *, 0xAE);
        switch (temp_3) {
        case 0:
            func_00457E60__00177A38(arg1, (s32) ((void *)"HOOD_A"));
            break;
        case 1:
            func_00457E60__00177A38(arg1, (s32) ((void *)"HOOD_B"));
            break;
        }
        switch ((s32) M2C_FIELD(arg0, u8 *, 0xAF)) {
        case 0:
            func_00457E60__00177A38(arg3, (s32) ((void *)"TRUNK_A"));
            return;
        case 1:
            func_00457E60__00177A38(arg3, (s32) ((void *)"TRUNK_B"));
            break;
        case 2:
            func_00457E60__00177A38(arg3, (s32) ((void *)"TRUNK_C"));
            break;
        }
    }
}

/* m2c --context */
extern "C" s32 func_00457E60__00177B68(s32, s32) __asm__("func_00457E60");

extern "C" void func_00177B68(void *arg0, s32 arg1, s32 arg2) {
    u8 temp_3;

    if (M2C_FIELD(arg0, u8 *, 0xAC) != 0) {
        func_00457E60__00177B68(arg1, (s32) ((void *)"ON_CAR_TRANS_BACK_TO_MID"));
        func_00457E60__00177B68(arg2, (s32) ((void *)"ON_CAR_TRANS_MID_TO_FRONT"));
    } else {
        temp_3 = M2C_FIELD(arg0, u8 *, 0xAE);
        switch (temp_3) {
        case 0:
            func_00457E60__00177B68(arg2, (s32) ((void *)"SM2CARMID2FRONTA"));
            break;
        case 1:
            func_00457E60__00177B68(arg2, (s32) ((void *)"SM2CARMID2FRONTB"));
            break;
        }
        switch ((s32) M2C_FIELD(arg0, u8 *, 0xAF)) {
        case 0:
            func_00457E60__00177B68(arg1, (s32) ((void *)"SM2CARREARA2MID"));
            return;
        case 1:
            func_00457E60__00177B68(arg1, (s32) ((void *)"SM2CARREARB2MID"));
            break;
        case 2:
            func_00457E60__00177B68(arg1, (s32) ((void *)"SM2CARREARC2MID"));
            break;
        }
    }
}
