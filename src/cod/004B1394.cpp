#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B1394", func_004B1394);

INCLUDE_ASM("asm/nonmatchings/cod/004B1394", func_004B1478);

extern "C" void func_004B155C(s32, void *arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
}

/* m2c --context */
extern "C" void * func_0051473C__004B1574(s32) __asm__("func_0051473C");
extern "C" void func_004B1574(s32 arg0, void *arg1) {
    f32 temp_f1;
    s32 temp_3;
    s32 var_3;
    void *temp_2;
    void *temp_2_2;
    void *var_4;

    temp_2 = func_0051473C__004B1574(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, void **, 0x1C) = temp_2;
    var_4 = temp_2;
    if (M2C_FIELD(var_4, u8 *, 0) == 0xD) {
        var_4 = *M2C_FIELD(var_4, void ***, 0x6C);
    }
    temp_2_2 = M2C_FIELD(var_4, void **, 0xA0);
    var_3 = 0;
    if (temp_2_2 != NULL) {
        var_3 = ({ s32 sm2_b = M2C_FIELD(temp_2_2, s32 *, 8) & 4; sm2_b; }) != 0;
    }
    if (var_3 != 0) {
        temp_f1 = M2C_FIELD(arg1, f32 *, 0x2C);
        M2C_FIELD(arg1, f32 *, 0x2C) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
        temp_3 = M2C_FIELD(arg1, s32 *, 0x20);
        M2C_FIELD(arg1, f32 *, 0x30) = temp_f1;
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
        M2C_FIELD(arg1, s32 *, 0x24) = temp_3;
    }
    if (M2C_FIELD(arg1, s32 *, 0x28) == 1) {
        M2C_FIELD(arg1, s32 *, 0x34) = 0;
    }
}

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B160C(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B1638(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B1638 __asm__("D_006744A0");

extern "C" void func_004B1638(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B1638;
    if (temp_5 != 0) {
        func_003C7EF0__004B1638(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B1668(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B1668 __asm__("D_006744C8");

extern "C" void func_004B1668(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B1668;
    if (temp_5 != 0) {
        func_003C7EF0__004B1668(arg0, temp_5);
    }
}
