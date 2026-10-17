#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__005214D4(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0067AEB8__005214D4 __asm__("D_0067AEB8");

extern "C" void func_005214D4(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067AEB8__005214D4;
    if (temp_5 != 0) {
        func_004D3514__005214D4(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__00521504(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0067AF28__00521504 __asm__("D_0067AF28");

extern "C" void func_00521504(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067AF28__00521504;
    if (temp_5 != 0) {
        func_004D3514__00521504(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" void func_00521534(void *arg0) {
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 8);
    arg0 = (u8 *)arg0 + 4;
    if (temp_2 != NULL) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_2, s32 *, 4);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern "C" s32 func_00521558(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

extern "C" void func_00521564(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_4, void **, 4) = (void *) M2C_FIELD(temp_2, void **, 4);
    }
}

extern "C" s32 func_00521584(void *arg0) {
    s32 *temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 **, 8);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = *temp_3;
    }
    return var_2;
}

/* m2c --context */
extern "C" void func_0052159C(void *arg0) {
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 8);
    arg0 = (u8 *)arg0 + 4;
    if (temp_2 != NULL) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_2, s32 *, 4);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern "C" s32 func_005215C0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

extern "C" void func_005215CC(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_4, void **, 4) = (void *) M2C_FIELD(temp_2, void **, 4);
    }
}

extern "C" s32 func_005215EC(void *arg0) {
    s32 *temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 **, 8);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = *temp_3;
    }
    return var_2;
}

/* m2c --context */
extern "C" void func_00521604(void *arg0) {
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 8);
    arg0 = (u8 *)arg0 + 4;
    if (temp_2 != NULL) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_2, s32 *, 4);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern "C" s32 func_00521628(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

extern "C" void func_00521634(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_4, void **, 4) = (void *) M2C_FIELD(temp_2, void **, 4);
    }
}

extern "C" s32 func_00521654(void *arg0) {
    s32 *temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 **, 8);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = *temp_3;
    }
    return var_2;
}

extern "C" M2C_UNK func_004D3514__0052166C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0067AF28__0052166C __asm__("D_0067AF28");

extern "C" void func_0052166C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067AF28__0052166C;
    if (temp_5 != 0) {
        func_004D3514__0052166C(arg0, temp_5);
    }
}
