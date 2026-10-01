#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002EE0A8", func_002EE0A8);

extern "C" s32 func_002EE700(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x11A) != 0;
}

extern "C" void func_002EE70C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x11A) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x11A) = 0;
}

extern "C" int func_002EE724(void) {
    return 1;
}

extern "C" int func_002EE72C(void) {
    return 1;
}

extern "C" int func_002EE734(void) {
    return 0;
}

extern "C" int func_002EE73C(void) {
    return 0;
}

extern "C" int func_002EE744(void) {
    return 1;
}

extern "C" void func_002EE74C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002EE0A8", func_002EE754);

extern "C" int func_002EE7A4(void) {
    return 60;
}

extern "C" M2C_UNK func_001C0A44(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_002EE7AC(s32 arg0, s32 arg1) {
    func_00457DD0(arg0 + 0x50, 2);
    func_001C0A44(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/002EE0A8", func_002EE7F0);

extern "C" M2C_UNK func_001C0A44__002EE840() __asm__("func_001C0A44");
extern "C" void func_002EE840(void)
{
  func_001C0A44__002EE840();
}

INCLUDE_ASM("asm/nonmatchings/cod/002EE0A8", func_002EE85C);

extern "C" int func_002EE8AC(void) {
    return 61;
}

extern "C" M2C_UNK func_001C0A44__002EE8B4() __asm__("func_001C0A44");
extern "C" void func_002EE8B4(void)
{
  func_001C0A44__002EE8B4();
}

INCLUDE_ASM("asm/nonmatchings/cod/002EE0A8", func_002EE8D0);

extern "C" int func_002EE920(void) {
    return 62;
}

extern "C" int func_002EE928(void) {
    return 1;
}

extern "C" int func_002EE930(void) {
    return 22;
}
