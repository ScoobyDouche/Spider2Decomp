#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003F8FB4__0040E810(void *, s32) __asm__("func_003F8FB4");
extern "C" M2C_UNK D_00662478__0040E810 __asm__("D_00662478");

extern "C" void func_0040E810(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00662478__0040E810;
    func_003F8FB4__0040E810(arg0, arg1);
}
