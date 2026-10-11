#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EA9EC);

extern "C" M2C_UNK func_003EA9EC__003EACB0(void *, M2C_UNK) __asm__("func_003EA9EC");
extern "C" M2C_UNK func_0055BDE8__003EACB0(s32) __asm__("func_0055BDE8");

extern "C" void func_003EACB0(s32 arg0) {
    func_003EA9EC__003EACB0(arg0, 1);
    func_0055BDE8__003EACB0(arg0 + 4);
}

extern "C" int func_003EACE0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EACE8);

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EAD40);

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EAEEC);

extern "C" s32 func_003EAD40(s32, s32);
extern "C" s32 func_003EAEEC();

extern "C" s32 func_003EAFB8(s32 arg0) {
    s32 temp_2;

    temp_2 = func_003EAEEC();
    if (temp_2 < 0) {
        return -0xA;
    }
    return func_003EAD40(arg0, temp_2);
}

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EAFF4);

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EB110);

/* m2c --context */
extern "C" void func_003EACE8__003EB198(void *) __asm__("func_003EACE8");
extern "C" void func_003EC050__003EB198(void *) __asm__("func_003EC050");
extern "C" void func_00421CDC__003EB198(s32) __asm__("func_00421CDC");
extern "C" void func_003EB198(s32 arg0, s32 arg1) {
    func_003EC050__003EB198((void *) arg0);
    func_003EACE8__003EB198((void *) arg0);
    func_00421CDC__003EB198(M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x7E8));
}

INCLUDE_RODATA("asm/nonmatchings/cod/003EA9EC", D_00661990);

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EB1E0);

extern "C" M2C_UNK func_003EACE8();
extern "C" M2C_UNK func_00421CDC(s32);

extern "C" void func_003EB408(void *arg0) {
    func_003EACE8();
    func_00421CDC(M2C_FIELD(arg0, s32 *, 0x7E8));
    func_00421CDC(M2C_FIELD(arg0, s32 *, 0x7EC));
}

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EB43C);

extern "C" void func_003EB4B8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x808) = func_00421CDC(0);
}
