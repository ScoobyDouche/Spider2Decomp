#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_004D34D4__00516180(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK D_0067A4E0__00516180 __asm__("D_0067A4E0");

extern "C" void *func_00516180(s32 arg0) {
    void *temp_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_004D34D4__00516180(0xC, 4, 0);
    temp_16 = arg0 + 4;
    M2C_SFIELD(temp_2, void **, 4) = temp_16;
    M2C_SFIELD(temp_2, M2C_UNK **, 0) = &D_0067A4E0__00516180;
    temp_2_2 = M2C_SFIELD(temp_16, void **, 8);
    temp_4 = temp_2 + 4;
    if (temp_2_2 != NULL) {
        M2C_SFIELD(temp_4, s32 *, 4) = (s32) M2C_SFIELD(temp_2_2, s32 *, 4);
    } else {
        M2C_SFIELD(temp_4, s32 *, 4) = 0;
    }
    return temp_2;
}

extern "C" M2C_UNK func_004D3514__005161E8(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0067A550__005161E8 __asm__("D_0067A550");

extern "C" void func_005161E8(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067A550__005161E8;
    if (temp_5 != 0) {
        func_004D3514__005161E8(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__00516218(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0067A600__00516218 __asm__("D_0067A600");

extern "C" void func_00516218(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067A600__00516218;
    if (temp_5 != 0) {
        func_004D3514__00516218(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__00516248(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0067A638__00516248 __asm__("D_0067A638");

extern "C" void func_00516248(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067A638__00516248;
    if (temp_5 != 0) {
        func_004D3514__00516248(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" void func_00516278(void *arg0) {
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

extern "C" s32 func_0051629C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

extern "C" void func_005162A8(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_4, void **, 4) = (void *) M2C_FIELD(temp_2, void **, 4);
    }
}

extern "C" s32 func_005162C8(void *arg0) {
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
extern "C" void func_005162E0(void *arg0) {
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

extern "C" s32 func_00516304(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

extern "C" void func_00516310(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_4, void **, 4) = (void *) M2C_FIELD(temp_2, void **, 4);
    }
}

extern "C" s32 func_00516330(void *arg0) {
    s32 *temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 **, 8);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = *temp_3;
    }
    return var_2;
}

extern "C" M2C_UNK func_004D3514__00516348(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0067A638__00516348 __asm__("D_0067A638");

extern "C" void func_00516348(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067A638__00516348;
    if (temp_5 != 0) {
        func_004D3514__00516348(arg0, temp_5);
    }
}
