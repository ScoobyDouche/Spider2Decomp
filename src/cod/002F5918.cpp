#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5918);

INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5A38);

extern "C" void func_002EF9F8__002F5B10(s32) __asm__("func_002EF9F8");
extern "C" void func_002F5B4C__002F5B10(void *) __asm__("func_002F5B4C");

extern "C" void func_002F5B10(void *arg0) {
    func_002EF9F8__002F5B10(arg0 + 8);
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_002F5B4C__002F5B10(arg0);
    }
}

extern "C" void func_001395AC__002F5B4C(void *, M2C_UNK) __asm__("func_001395AC");
extern "C" void func_0033C3D8__002F5B4C(void *, s32) __asm__("func_0033C3D8");
extern "C" void func_003C7EF0__002F5B4C(void *) __asm__("func_003C7EF0");

extern "C" void func_002F5B4C(void *arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_16 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) != 0) {
            func_0033C3D8__002F5B4C(temp_16, M2C_FIELD(M2C_FIELD(temp_16, void **, 4), s32 *, 4));
            temp_2 = M2C_FIELD(temp_16, void **, 4);
            M2C_FIELD(temp_2, void **, 8) = temp_2;
            M2C_FIELD(M2C_FIELD(temp_16, void **, 4), s32 *, 4) = 0;
            temp_2_2 = M2C_FIELD(temp_16, void **, 4);
            M2C_FIELD(temp_2_2, void **, 0xC) = temp_2_2;
            M2C_FIELD(temp_16, s32 *, 8) = 0;
        }
        temp_4 = M2C_FIELD(temp_16, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__002F5B4C(temp_4, 0x38);
        }
        func_003C7EF0__002F5B4C(temp_16);
    }
    M2C_FIELD(arg0, void **, 0x10) = NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5BD4);

INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5C4C);

INCLUDE_ASM("asm/nonmatchings/cod/002F5918", func_002F5D64);
