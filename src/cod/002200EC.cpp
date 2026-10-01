#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002200EC", func_002200EC);

INCLUDE_ASM("asm/nonmatchings/cod/002200EC", func_00220380);

INCLUDE_ASM("asm/nonmatchings/cod/002200EC", func_00220428);

extern "C" M2C_UNK func_001C8888(void *, s32);
extern "C" M2C_UNK func_00220BC8();
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063DB10;

extern "C" void func_00220484(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063DB10;
    if (D_005E1CB8 == 0) {
        func_00220BC8();
    }
    func_001C8888(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002200EC", D_00639A40);
