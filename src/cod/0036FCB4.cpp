#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036FCB4", func_0036FCB4);

extern "C" void func_0036FD8C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0036FCB4", func_0036FD94);

INCLUDE_ASM("asm/nonmatchings/cod/0036FCB4", func_0036FE38);

/* m2c --context */
extern "C" void func_003C7EF0__0037000C(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00656E60__0037000C __asm__("D_00656E60");
extern "C" M2C_UNK D_00657100__0037000C __asm__("D_00657100");

struct func_0037000C_V1B { char pad[76]; };
struct func_0037000C_V1 : func_0037000C_V1B { virtual ~func_0037000C_V1(); };
struct func_0037000C_V2B { char pad[76]; };
struct func_0037000C_V2 : func_0037000C_V2B { virtual ~func_0037000C_V2(); };
extern "C" void func_0037000C(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    temp_6 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656E60__0037000C;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_0037000C_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        delete (func_0037000C_V2 *)temp_6_2;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657100__0037000C;
    if (arg1 & 1) {
        func_003C7EF0__0037000C((s32) arg0);
    }
}
