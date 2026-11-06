#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00226734", func_00226734);

/* m2c --context */
extern "C" void func_0022683C(void *arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x6C) != 0) {
        M2C_FIELD(arg0, f32 *, 0x4C) = 1.5f;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
}

extern "C" void func_00226894(void) {
}

/* m2c --context */
extern "C" s32 * func_0021C084__0022689C(void *, s32, s32, s32) __asm__("func_0021C084");
extern "C" s32 D_005E1CB8__0022689C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063D0A0__0022689C __asm__("D_0063D0A0");

extern "C" s32 *func_0022689C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0021C084__0022689C(arg0, arg1, arg2, arg3);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063D0A0__0022689C;
    if (D_005E1CB8__0022689C == 0) {
        M2C_SFIELD(M2C_SFIELD(arg0, void **, 0xE8), s32 *, 0x34) = 0;
        M2C_SFIELD(M2C_SFIELD(arg0, void **, 0xF4), s32 *, 0x34) = 0;
        M2C_SFIELD(M2C_SFIELD(arg0, void **, 0xF0), s32 *, 0x34) = 0;
        M2C_SFIELD(M2C_SFIELD(arg0, void **, 0xF8), s32 *, 0x34) = 0;
        M2C_SFIELD(arg0, s32 *, 0x298) = 0;
    }
    return (s32 *) arg0;
}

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
