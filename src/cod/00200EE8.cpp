#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00200EE8", func_00200EE8);

INCLUDE_ASM("asm/nonmatchings/cod/00200EE8", func_00200FFC);

INCLUDE_ASM("asm/nonmatchings/cod/00200EE8", func_002011F8);

extern "C" M2C_UNK func_001C0A84__00201228(void *) __asm__("func_001C0A84");

extern "C" void func_00201228(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    func_001C0A84__00201228(arg0);
}
