#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0021C084", func_0021C084);

extern "C" M2C_UNK func_001EBC44(void *, s32);
extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063E090;

extern "C" void func_0021C164(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063E090;
    if (D_005E1CB8 == 0) {
        func_0021C1C8();
    }
    func_00457DD0(arg0 + 0x1AC, 2);
    func_001EBC44(arg0, arg1);
}

extern "C" void func_0021C1C8(void) {
}

extern "C" M2C_UNK func_001EC314();

extern "C" void func_0021C1D0(void) {
    func_001EC314();
}

extern "C" M2C_UNK func_001EC420();

extern "C" void func_0021C1EC(void) {
    func_001EC420();
}
