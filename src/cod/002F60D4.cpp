#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_002F5E9C(void *);
extern "C" s32 func_003BAB84(void *);
extern "C" M2C_UNK func_003BDA30(s32);
extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_006289A8;
extern "C" M2C_UNK D_0064BFE8;

extern "C" void func_002F60D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064BFE8;
    if (D_005E1CB8 == 0) {
        if (func_003BAB84(arg0 + 0x38) != 0) {
            func_003BDA30(M2C_FIELD(arg0, s32 *, 0x38));
        }
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        func_002F5E9C(arg0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006289A8;
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" void func_002F615C(void *arg0) {
    if (func_003BAB84(arg0 + 0x38) != 0) {
        func_003BDA30(M2C_FIELD(arg0, s32 *, 0x38));
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_002F5E9C(arg0);
}

/* m2c --context */
extern "C" void func_002F5A38__002F61A0(void *, s32) __asm__("func_002F5A38");
extern "C" void func_002F5B10__002F61A0(void *) __asm__("func_002F5B10");
extern "C" s32 * func_0033C73C__002F61A0(void *, void *) __asm__("func_0033C73C");
extern "C" void func_003B23C4__002F61A0(void *, void *) __asm__("func_003B23C4");
extern "C" void func_002F61A0(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_3 != NULL) {
        M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) - 1);
        temp_4 = M2C_FIELD(arg0, void **, 0x3C);
        if (M2C_FIELD(temp_4, s8 *, 0) != 0) {
            if ((M2C_FIELD(temp_4, s32 *, 4) == 0) && (temp_4 != NULL)) {
                func_002F5A38__002F61A0(temp_4, 3);
            }
        } else {
            func_002F5B10__002F61A0(temp_4);
        }
    }
    M2C_FIELD(arg0, void **, 0x3C) = NULL;
    temp_3_2 = M2C_FIELD(arg1, void **, 0x3C);
    if (temp_3_2 != NULL) {
        M2C_FIELD(temp_3_2, s32 *, 4) = (s32) (M2C_FIELD(temp_3_2, s32 *, 4) + 1);
        M2C_FIELD(arg0, void **, 0x3C) = temp_3_2;
        if ((M2C_FIELD(temp_3_2, s8 *, 0xF) != 0) && (M2C_FIELD(temp_3_2, s8 *, 0xE) != 0)) {
            temp_3_3 = M2C_FIELD(temp_3_2, void **, 8);
            M2C_FIELD(temp_3_3, s32 *, -4) = (s32) (M2C_FIELD(temp_3_3, s32 *, -4) + 1);
        }
    }
    func_0033C73C__002F61A0(M2C_FIELD(arg0, void **, 0x58), M2C_FIELD(arg1, void **, 0x58));
    temp_4_2 = arg0 + 0x18;
    temp_5 = arg1 + 0x18;
    if (temp_5 != temp_4_2) {
        func_003B23C4__002F61A0(temp_4_2, temp_5);
    }
}
