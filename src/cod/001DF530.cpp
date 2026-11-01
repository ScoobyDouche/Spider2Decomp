#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001DF530);

INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001DF8F8);

INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001DFB50);

INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001E0924);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001E09FC(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001E0A18(void) {
    func_001C8BCC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001DF530", func_001E0A34);

/* m2c --context */
extern "C" void func_001395AC__001E0AA0(void *, s32) __asm__("func_001395AC");
extern "C" void func_001C8888__001E0AA0(void *, s32) __asm__("func_001C8888");
extern "C" void func_003C7EF0__001E0AA0(s32) __asm__("func_003C7EF0");
extern "C" s32 D_005E0568__001E0AA0 __asm__("D_005E0568");
extern "C" void *D_005E056C__001E0AA0 __asm__("D_005E056C");
extern "C" s32 D_005E1CB8__001E0AA0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00635618__001E0AA0 __asm__("D_00635618");

extern "C" void func_001E0AA0(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_4;
    u32 temp_5;
    void *temp_16;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635618__001E0AA0;
    if (D_005E1CB8__001E0AA0 == 0) {
        temp_2 = D_005E0568__001E0AA0 - 1;
        D_005E0568__001E0AA0 = temp_2;
        if (temp_2 <= 0) {
            temp_16 = D_005E056C__001E0AA0;
            if (temp_16 != NULL) {
                temp_4 = M2C_FIELD(temp_16, s32 *, 0);
                if (temp_4 != 0) {
                    temp_5 = ((s32) (M2C_FIELD(temp_16, s32 *, 0xC) - temp_4) >> 2) * 4;
                    if (temp_5 >= 0x81U) {
                        func_003C7EF0__001E0AA0(temp_4);
                    } else {
                        func_001395AC__001E0AA0((void *) temp_4, (s32) temp_5);
                    }
                }
                func_003C7EF0__001E0AA0((s32) temp_16);
                D_005E056C__001E0AA0 = NULL;
            }
        }
    }
    func_001C8888__001E0AA0(arg0, arg1);
}
