#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D9BE4", func_001D9BE4);

INCLUDE_ASM("asm/nonmatchings/cod/001D9BE4", func_001D9E48);

extern "C" void func_001D9F24(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = 2.1f;
}

INCLUDE_ASM("asm/nonmatchings/cod/001D9BE4", func_001D9F38);

INCLUDE_ASM("asm/nonmatchings/cod/001D9BE4", func_001D9FCC);

extern "C" void func_001DA074(void) {
}

extern "C" M2C_UNK func_001D7C90();

extern "C" void func_001DA07C(void) {
    func_001D7C90();
}

extern "C" M2C_UNK func_001D8098();

extern "C" void func_001DA098(void) {
    func_001D8098();
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001DA0B4(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001DA0D0(void) {
    func_001D84B0();
}

INCLUDE_ASM("asm/nonmatchings/cod/001D9BE4", func_001DA0EC);

extern "C" M2C_UNK func_001D564C__001DA134(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00636838__001DA134 __asm__("D_00636838");

extern "C" void func_001DA134(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636838__001DA134;
    func_001D564C__001DA134(arg0);
}

extern "C" M2C_UNK func_001D6E20();

extern "C" void func_001DA15C(void) {
    func_001D6E20();
}
