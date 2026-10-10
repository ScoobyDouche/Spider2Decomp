#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_001492D0);

extern "C" M2C_UNK func_00149FC4();

extern "C" void func_00149340(void) {
    func_00149FC4();
}

extern "C" void func_0014935C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_00149364);

INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_001493E0);

INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_00149AE0);

INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_00149B78);

extern "C" M2C_UNK func_00149FC4();

extern "C" void func_00149D8C(void) {
    func_00149FC4();
}

extern "C" M2C_UNK func_001B128C();

extern "C" void func_00149DA8(void) {
    func_001B128C();
}

extern "C" void func_001281B4__00149DC4(s32, M2C_UNK, M2C_UNK) __asm__("func_001281B4");
extern "C" void func_001B1294__00149DC4(void *) __asm__("func_001B1294");

extern "C" void func_00149DC4(void *arg0) {
    func_001B1294__00149DC4(arg0);
    func_001281B4__00149DC4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x20), s32 *, 0x34), 0x80000000, 1);
    M2C_FIELD(arg0, s8 *, 0x8C) = 1;
}

extern "C" M2C_UNK func_001281B4(s32, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK func_001B12B4(void **, s32, s32);

extern "C" void func_00149E08(void **arg0, s32 arg1, s32 arg2) {
    func_001281B4(M2C_FIELD(M2C_FIELD(*arg0, void **, 0x20), s32 *, 0x34), 0x80000000, 0);
    func_00149FC4(arg0);
    func_001B12B4(arg0, arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_00149E70);

INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_00149EB4);

INCLUDE_ASM("asm/nonmatchings/cod/001492D0", func_00149FC4);

INCLUDE_RODATA("asm/nonmatchings/cod/001492D0", D_006299B0);
