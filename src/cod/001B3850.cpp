#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_001B1528__001B3850(void *, s32) __asm__("func_001B1528");
extern "C" M2C_UNK func_00328B3C__001B3850(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__001B3850 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006339C0__001B3850 __asm__("D_006339C0");

extern "C" void func_001B3850(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_006339C0__001B3850;
    if (D_005E1CB8__001B3850 == 0) {
        func_00328B3C__001B3850((void *)"ai_locomotion_doc_ock_commander::~ai_locomotion_doc_ock_commander()");
    }
    func_001B1528__001B3850(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3850", func_001B38AC);

INCLUDE_ASM("asm/nonmatchings/cod/001B3850", func_001B3990);
