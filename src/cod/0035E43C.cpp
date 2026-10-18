#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 func_00352E78__0035E43C(s32, f32) __asm__("func_00352E78");
extern "C" void func_0035F6E8__0035E43C(void *, s32) __asm__("func_0035F6E8");
extern "C" M2C_UNK D_00652348__0035E43C __asm__("D_00652348");

struct func_0035E43C_V1B { char pad[60]; };
struct func_0035E43C_V1 : func_0035E43C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0035E43C(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    func_00352E78__0035E43C((s32) &D_00652348__0035E43C, 1.0f);
    func_0035F6E8__0035E43C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), void **, 0x14), arg1 + 1);
    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
    ((func_0035E43C_V1 *)temp_6)->f(5);
}

INCLUDE_ASM("asm/nonmatchings/cod/0035E43C", func_0035E4B0);
