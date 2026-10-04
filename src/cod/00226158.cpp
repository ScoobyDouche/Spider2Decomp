#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00226158", func_00226158);

extern "C" M2C_UNK func_00105170__002266D4(s32, s32, f32) __asm__("func_00105170");

extern "C" void func_002266D4(void *arg0, s32 arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00105170__002266D4(M2C_FIELD(temp_3, s32 (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), arg1, 3.0f);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0xA;
}
