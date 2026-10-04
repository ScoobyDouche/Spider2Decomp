#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002290A0", func_002290A0);

INCLUDE_ASM("asm/nonmatchings/cod/002290A0", func_00229708);

extern "C" void func_002297B4(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/002290A0", func_002297C8);

extern "C" M2C_UNK func_001F2528();

extern "C" void func_002298E0(void) {
    func_001F2528();
}

INCLUDE_ASM("asm/nonmatchings/cod/002290A0", func_002298FC);

INCLUDE_ASM("asm/nonmatchings/cod/002290A0", func_00229A18);

extern "C" M2C_UNK func_001EBC44__00229A68(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0063CAF0__00229A68 __asm__("D_0063CAF0");

extern "C" void func_00229A68(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063CAF0__00229A68;
    func_001EBC44__00229A68(arg0);
}

extern "C" M2C_UNK func_001E9FF4();

extern "C" void func_00229A90(void) {
    func_001E9FF4();
}

extern "C" M2C_UNK func_001EA068();

extern "C" void func_00229AAC(void) {
    func_001EA068();
}

extern "C" M2C_UNK func_001EA0C4();

extern "C" void func_00229AC8(void) {
    func_001EA0C4();
}

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A440);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A450);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A460);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A470);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A480);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A498);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A4A8);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A4B8);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A4D0);

INCLUDE_RODATA("asm/nonmatchings/cod/002290A0", D_0063A4E8);
