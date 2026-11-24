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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0058E6C8__002B802C() __asm__("func_0058E6C8");

extern "C" void func_002B802C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xCC) = (f32) (M2C_FIELD(arg0, f32 *, 0xD0) + (M2C_FIELD((arg0 + 0xD0), f32 *, 4) * (((f32) func_0058E6C8__002B802C() * 9.313226e-10f) - 1.0f)));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B7870", func_002B802C);
#endif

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
