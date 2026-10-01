#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B7870", func_002B7870);

struct Unk002B801C_0;
struct Unk002B801C_0 {
    char pad0[0xCC];
    int fCC;
    char padD0[0x20];
    char fF0;
    char fF1;
};

extern "C" void func_002B801C(Unk002B801C_0* a4) {
    a4->fCC = 0;
    a4->fF1 = 0;
    a4->fF0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002B7870", func_002B802C);

extern "C" M2C_UNK func_001C8BA0(void *);
extern "C" s32 func_0040FD8C(void *);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_002B8090(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = func_0040FD8C(arg0 + 0x5C);
    if (temp_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2);
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    temp_2_2 = func_0040FD8C(arg0 + 0x60);
    if (temp_2_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    func_001C8BA0(arg0);
}
