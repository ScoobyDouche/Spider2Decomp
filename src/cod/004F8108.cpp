#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__004F8108(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_006794B0__004F8108 __asm__("D_006794B0");

extern "C" void func_004F8108(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006794B0__004F8108;
    if (temp_5 != 0) {
        func_004D3514__004F8108(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" void func_004F8138(void *arg0) {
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

extern "C" s32 func_004F815C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

extern "C" void func_004F8168(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_4, void **, 4) = (void *) M2C_FIELD(temp_2, void **, 4);
    }
}

extern "C" s32 func_004F8188(void *arg0) {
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
extern "C" void func_004F81A0(void *arg0) {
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

extern "C" s32 func_004F81C4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

extern "C" void func_004F81D0(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_4, void **, 4) = (void *) M2C_FIELD(temp_2, void **, 4);
    }
}

extern "C" s32 func_004F81F0(void *arg0) {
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
extern "C" void func_004F8208(void *arg0) {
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

extern "C" s32 func_004F822C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

extern "C" void func_004F8238(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_4, void **, 4) = (void *) M2C_FIELD(temp_2, void **, 4);
    }
}

extern "C" s32 func_004F8258(void *arg0) {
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
extern "C" void func_004F8270(void *arg0) {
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

extern "C" s32 func_004F8294(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

extern "C" void func_004F82A0(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_4, void **, 4) = (void *) M2C_FIELD(temp_2, void **, 4);
    }
}

extern "C" s32 func_004F82C0(void *arg0) {
    s32 *temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 **, 8);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = *temp_3;
    }
    return var_2;
}

extern "C" void func_004F82D8(void) {
}

struct H_004F82E0 { s32 a; s32 n; s64 d[1]; };
extern "C" void func_004F82E0(s32, s32 *a) { H_004F82E0 *t = (H_004F82E0 *)((*a + 3) & ~3); *a = (s32)t; *a = (s32)&t->d[t->n]; }

extern "C" void func_004F830C(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F8328(void) {
}

extern "C" void func_004F8330(void) {
}

extern "C" void func_004F8338(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 0x14;
}

extern "C" void func_004F8354(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F8370(s32, s32 *arg1) {
    *arg1 += 1;
}

extern "C" void func_004F8380(void) {
}

extern "C" void func_004F8388(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 8;
}

extern "C" void func_004F83A4(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F83C0(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 0xF) & ~0xF) + 0x20;
}

extern "C" void func_004F83DC(void) {
}

extern "C" void func_004F83E4(void) {
}

extern "C" void func_004F83EC(void) {
}

extern "C" void func_004F83F4(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 0xF) & ~0xF) + 0x20;
}

extern "C" void func_004F8410(void) {
}

extern "C" void func_004F8418(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 8;
}

extern "C" void func_004F8434(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F8450(void) {
}

extern "C" void func_004F8458(void) {
}

extern "C" void func_004F8460(void) {
}

extern "C" void func_004F8468(void) {
}

extern "C" void func_004F8470(void) {
}

extern "C" void func_004F8478(void) {
}

extern "C" void func_004F8480(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F849C(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F84B8(void) {
}

extern "C" void func_004F84C0(void) {
}

extern "C" void func_004F84C8(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F84E4(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F8500(void) {
}

extern "C" void func_004F8508(void) {
}

extern "C" void func_004F8510(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F852C(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F8548(void) {
}

extern "C" void func_004F8550(void) {
}

extern "C" void func_004F8558(void) {
}

extern "C" void func_004F8560(void) {
}

extern "C" void func_004F8568(void) {
}

extern "C" void func_004F8570(void) {
}

extern "C" void func_004F8578(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 0xC;
}

extern "C" void func_004F8594(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F85B0(void) {
}

extern "C" void func_004F85B8(void) {
}

extern "C" void func_004F85C0(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 0xC;
}

extern "C" void func_004F85DC(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F85F8(void) {
}

extern "C" void func_004F8600(void) {
}

extern "C" void func_004F8608(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F8624(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F8640(void) {
}

extern "C" void func_004F8648(void) {
}

extern "C" void func_004F8650(void) {
}

extern "C" void func_004F8658(void) {
}

extern "C" void func_004F8660(void) {
}

extern "C" void func_004F8668(void) {
}

extern "C" void func_004F8670(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 0xC;
}

extern "C" void func_004F868C(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F86A8(void) {
}

extern "C" void func_004F86B0(void) {
}

extern "C" void func_004F86B8(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 0xC;
}

extern "C" void func_004F86D4(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F86F0(void) {
}

extern "C" void func_004F86F8(void) {
}

extern "C" void func_004F8700(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F871C(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F8738(void) {
}

extern "C" void func_004F8740(void) {
}

extern "C" void func_004F8748(void) {
}

extern "C" void func_004F8750(void) {
}

extern "C" void func_004F8758(void) {
}

extern "C" void func_004F8760(void) {
}

extern "C" void func_004F8768(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 8;
}

extern "C" void func_004F8784(void) {
}

extern "C" void func_004F878C(void) {
}

extern "C" void func_004F8794(void) {
}

extern "C" void func_004F879C(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F87B8(s32, s32 *arg1) {
    *arg1 = ((*arg1 + 3) & ~3) + 4;
}

extern "C" void func_004F87D4(void) {
}

extern "C" M2C_UNK func_004D3514__004F87DC(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_00679558__004F87DC __asm__("D_00679558");

extern "C" void func_004F87DC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00679558__004F87DC;
    if (temp_5 != 0) {
        func_004D3514__004F87DC(arg0, temp_5);
    }
}
