#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/001D1530", D_00631D60);

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D1530);

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D2C8C);

extern "C" void func_001D307C(void) {
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D3084(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001D30A0(void *arg0) {
    func_001C8BCC();
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D30C8);

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D3390);

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D35B0);

extern "C" M2C_UNK func_001C895C();

extern "C" void func_001D3638(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x58) = 3;
    func_001C895C();
}

extern "C" void func_001D3658(void) {
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D3660(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001D367C(void) {
    func_001C8BCC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D3698);

extern "C" M2C_UNK func_001C8888__001D3708(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637280__001D3708 __asm__("D_00637280");

extern "C" void func_001D3708(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637280__001D3708;
    func_001C8888__001D3708(arg0);
}
