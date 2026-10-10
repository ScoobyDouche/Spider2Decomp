#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00200EE8", func_00200EE8);

INCLUDE_ASM("asm/nonmatchings/cod/00200EE8", func_00200FFC);

extern "C" void func_001C0AB0__002011F8(void *) __asm__("func_001C0AB0");

extern "C" void func_002011F8(void *arg0) {
    func_001C0AB0__002011F8(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
}

extern "C" M2C_UNK func_001C0A84__00201228(void *) __asm__("func_001C0A84");

extern "C" void func_00201228(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    func_001C0A84__00201228(arg0);
}
