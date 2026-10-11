#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00226734", func_00226734);

INCLUDE_ASM("asm/nonmatchings/cod/00226734", func_0022683C);

extern "C" void func_00226894(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00226734", func_0022689C);

extern "C" M2C_UNK func_0021C164__00226900(void *) __asm__("func_0021C164");
extern "C" M2C_UNK D_0063D0A0__00226900 __asm__("D_0063D0A0");

extern "C" void func_00226900(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063D0A0__00226900;
    func_0021C164__00226900(arg0);
}

extern "C" M2C_UNK func_0021C208();

extern "C" void func_00226928(void) {
    func_0021C208();
}

extern "C" M2C_UNK func_0021C878();

extern "C" void func_00226944(void) {
    func_0021C878();
}

extern "C" M2C_UNK func_0021C904();

extern "C" void func_00226960(void) {
    func_0021C904();
}

/* m2c --context */
extern "C" void func_0021DBA0__0022697C(void *, s32) __asm__("func_0021DBA0");
extern "C" void func_0022697C(void *arg0, s32 arg1) {
    func_0021DBA0__0022697C(arg0, ((arg1 ^ 3) == 0) ? 4 : arg1);
}

extern "C" void func_002269A0(void) {
}
