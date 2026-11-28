#include "common.h"
#include "m2c_macros.h"
#include "game/C_006513D8.h"

extern "C" char D_00647638;

extern "C" void* func_00343A04(void) {
    return &D_00647638;
}

extern "C" void func_00343A10(void) {
}

extern "C" char D_00647648;

extern "C" void* func_00343A18(void) {
    return &D_00647648;
}

struct Unk00343A24_0;
struct Unk00343A24_0 {
    char pad0[0x4];
    int f4;
    char f8;
};

extern "C" void func_00343A24(Unk00343A24_0* a4, int, int a6) {
    a4->f4 = a6;
    a4->f8 = 0;
}

extern "C" char D_00647650;

extern "C" void* func_00343A30(void) {
    return &D_00647650;
}

extern "C" char D_00647658;

extern "C" void* func_00343A3C(void) {
    return &D_00647658;
}

extern "C" M2C_UNK func_003C7EF0__00343A48(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00651680__00343A48 __asm__("D_00651680");

extern "C" void func_00343A48(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00651680__00343A48;
    if (temp_5 != 0) {
        func_003C7EF0__00343A48(arg0, temp_5);
    }
}

extern "C" s32 func_00343A78(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54) != 0;
}

struct Unk00343A84_0;
struct Unk00343A84_0 {
    char pad0[0x54];
    int f54;
};

extern "C" int func_00343A84(Unk00343A84_0* a4) {
    return a4->f54;
}

/* m2c --context */
extern "C" void func_00343A8C(void *arg0, s32 arg1, s32 arg2) {

    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) | arg1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) & ~arg1);
}

/* m2c --context */
extern "C" void func_00343AB0(void *arg0, s32 arg1, s32 arg2) {

    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8)) | arg1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8)) & ~arg1);
}

/* m2c --context */
extern "C" void func_00343AD4(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) | 0x2000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) & ~0x2000);
}

/* m2c --context */
extern "C" void func_00343AF8(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) | 0x200);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) & ~0x200);
}

extern "C" int func_00343B1C(void) {
    return 1;
}

extern "C" int func_00343B24(void) {
    return 3;
}

extern "C" int func_00343B2C(void) {
    return 1;
}

extern "C" int func_00343B34(void) {
    return 0;
}

extern "C" int func_00343B3C(void) {
    return 0;
}

extern "C" int func_00343B44(void) {
    return 0;
}

extern "C" int func_00343B4C(void) {
    return 0;
}

extern "C" int func_00343B54(void) {
    return 0;
}

extern "C" int func_00343B5C(void) {
    return 0;
}

extern "C" int func_00343B64(void) {
    return 0;
}

extern "C" int func_00343B6C(void) {
    return 0;
}

extern "C" int func_00343B74(void) {
    return 0;
}

extern "C" int func_00343B7C(void) {
    return 0;
}

extern "C" int func_00343B84(void) {
    return 0;
}

extern "C" int func_00343B8C(void) {
    return 0;
}

extern "C" int func_00343B94(void) {
    return 0;
}

extern "C" int func_00343B9C(void) {
    return 0;
}

extern "C" int func_00343BA4(void) {
    return 0;
}

extern "C" int func_00343BAC(void) {
    return 0;
}

extern "C" int func_00343BB4(void) {
    return 0;
}

extern "C" int func_00343BBC(void) {
    return 0;
}

extern "C" int func_00343BC4(void) {
    return 0;
}

extern "C" int func_00343BCC(void) {
    return 0;
}

extern "C" int func_00343BD4(void) {
    return 0;
}

extern "C" int func_00343BDC(void) {
    return 0;
}

extern "C" int func_00343BE4(void) {
    return 0;
}

extern "C" int func_00343BEC(void) {
    return 0;
}

extern "C" int func_00343BF4(void) {
    return 0;
}

extern "C" int func_00343BFC(void) {
    return 0;
}

extern "C" int func_00343C04(void) {
    return 0;
}

extern "C" int func_00343C0C(void) {
    return 0;
}

extern "C" int func_00343C14(void) {
    return 0;
}

extern "C" int func_00343C1C(void) {
    return 0;
}

extern "C" int func_00343C24(void) {
    return 0;
}

extern "C" int func_00343C2C(void) {
    return 0;
}

extern "C" int func_00343C34(void) {
    return 0;
}

extern "C" int func_00343C3C(void) {
    return 0;
}

extern "C" int func_00343C44(void) {
    return 0;
}

extern "C" int func_00343C4C(void) {
    return 0;
}

extern "C" int func_00343C54(void) {
    return 0;
}

extern "C" int func_00343C5C(void) {
    return 0;
}

extern "C" int func_00343C64(void) {
    return 0;
}

extern "C" int func_00343C6C(void) {
    return 0;
}

extern "C" int func_00343C74(void) {
    return 0;
}

extern "C" int func_00343C7C(void) {
    return 0;
}

extern "C" int func_00343C84(void) {
    return 0;
}

extern "C" int func_00343C8C(void) {
    return 0;
}

extern "C" int func_00343C94(void) {
    return 0;
}

extern "C" int func_00343C9C(void) {
    return 0;
}

extern "C" int func_00343CA4(void) {
    return 0;
}

extern "C" int func_00343CAC(void) {
    return 0;
}

extern "C" int func_00343CB4(void) {
    return 0;
}

extern "C" int func_00343CBC(void) {
    return 0;
}

extern "C" int func_00343CC4(void) {
    return 0;
}

extern "C" int func_00343CCC(void) {
    return 0;
}

extern "C" int func_00343CD4(void) {
    return 0;
}

extern "C" int func_00343CDC(void) {
    return 0;
}

extern "C" int func_00343CE4(void) {
    return 0;
}

extern "C" int func_00343CEC(void) {
    return 0;
}

extern "C" int func_00343CF4(void) {
    return 0;
}

extern "C" int func_00343CFC(void) {
    return 0;
}

extern "C" int func_00343D04(void) {
    return 0;
}

extern "C" int func_00343D0C(void) {
    return 0;
}

extern "C" int func_00343D14(void) {
    return 0;
}

extern "C" int func_00343D1C(void) {
    return 0;
}

extern "C" int func_00343D24(void) {
    return 0;
}

extern "C" int func_00343D2C(void) {
    return 0;
}

int C_006513D8::vfunc_01() {
    return sizeof(C_006513D8);
}
