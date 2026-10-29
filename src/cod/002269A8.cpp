#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00105170__002269A8(s32, s32, f32) __asm__("func_00105170");

struct func_002269A8_V1B { char pad[16]; };
struct func_002269A8_V1 : func_002269A8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
extern "C" void func_002269A8(void *arg0, s32 arg1) {
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    func_00105170__002269A8(((func_002269A8_V1 *)arg0)->f(), arg1, 1.0f);
}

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

extern "C" void func_00138AC0__00226F2C(void *) __asm__("func_00138AC0");
extern "C" M2C_UNK D_0063D7B0__00226F2C __asm__("D_0063D7B0");

extern "C" void *func_00226F2C(void *arg0) {
    func_00138AC0__00226F2C(arg0);
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 8) = -2.55f;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D7B0__00226F2C;
    return arg0;
}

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
