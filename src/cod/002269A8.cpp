#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002269A8", func_002269A8);

extern "C" void func_002269F4(void) {
}

extern "C" M2C_UNK func_0021D8D8();

extern "C" void func_002269FC(void) {
    func_0021D8D8();
}

extern "C" s32 func_001EF30C();

extern "C" s32 func_00226A18(s32, s32 arg1) {
    if (arg1 != 0xD) {
        return func_001EF30C();
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002269A8", func_00226A48);

INCLUDE_ASM("asm/nonmatchings/cod/002269A8", func_00226ABC);

extern "C" void func_00226B50(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/002269A8", func_00226B58);

INCLUDE_ASM("asm/nonmatchings/cod/002269A8", func_00226C14);

INCLUDE_RODATA("asm/nonmatchings/cod/002269A8", D_00639F78);

INCLUDE_ASM("asm/nonmatchings/cod/002269A8", func_00226CD0);

extern "C" M2C_UNK func_0021ECC0();

extern "C" void func_00226EF4(void) {
    func_0021ECC0();
}

extern "C" M2C_UNK func_0021ECF8();

extern "C" void func_00226F10(void) {
    func_0021ECF8();
}

INCLUDE_ASM("asm/nonmatchings/cod/002269A8", func_00226F2C);

extern "C" M2C_UNK func_00138AF4__00226F74(void *) __asm__("func_00138AF4");
extern "C" M2C_UNK D_0063D7B0__00226F74 __asm__("D_0063D7B0");

extern "C" void func_00226F74(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D7B0__00226F74;
    func_00138AF4__00226F74(arg0);
}

extern "C" M2C_UNK func_00138B24();

extern "C" void func_00226F9C(void) {
    func_00138B24();
}

extern "C" M2C_UNK func_00138B40();

extern "C" void func_00226FB8(void) {
    func_00138B40();
}

extern "C" M2C_UNK func_00138B5C();

extern "C" void func_00226FD4(void *arg0, void *arg1) {
    u8 temp_3;

    func_00138B5C();
    temp_3 = M2C_FIELD(arg1, u8 *, 0xC);
    if (temp_3 != M2C_FIELD(arg0, u8 *, 0xC)) {
        M2C_FIELD(arg0, u8 *, 0xC) = temp_3;
    }
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

extern "C" void func_0022701C(void) {
}
