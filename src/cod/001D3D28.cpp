#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D3D28", func_001D3D28);

INCLUDE_ASM("asm/nonmatchings/cod/001D3D28", func_001D416C);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D41FC(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001D4218(void *arg0) {
    func_001C8BCC();
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001D3D28", func_001D4240);

extern "C" M2C_UNK func_001C8888__001D42B4(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00636F38__001D42B4 __asm__("D_00636F38");

extern "C" void func_001D42B4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636F38__001D42B4;
    func_001C8888__001D42B4(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001D3D28", func_001D42DC);
