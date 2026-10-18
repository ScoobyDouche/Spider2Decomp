#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00380884", func_00380884);

/* m2c --context */
extern "C" void func_00350B24__00380DE0(void *, s32) __asm__("func_00350B24");
extern "C" void func_00457DD0__00380DE0(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK D_006576E0__00380DE0 __asm__("D_006576E0");

struct func_00380DE0_V1B { char pad[76]; };
struct func_00380DE0_V1 : func_00380DE0_V1B { virtual ~func_00380DE0_V1(); };
struct func_00380DE0_V2B { char pad[76]; };
struct func_00380DE0_V2 : func_00380DE0_V2B { virtual ~func_00380DE0_V2(); };
struct func_00380DE0_V3B { char pad[76]; };
struct func_00380DE0_V3 : func_00380DE0_V3B { virtual ~func_00380DE0_V3(); };
struct func_00380DE0_V4B { char pad[76]; };
struct func_00380DE0_V4 : func_00380DE0_V4B { virtual ~func_00380DE0_V4(); };
extern "C" void func_00380DE0(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;

    temp_6 = M2C_FIELD(arg0, void **, 0xB4);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_006576E0__00380DE0;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00380DE0_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0xC0);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        delete (func_00380DE0_V2 *)temp_6_2;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0xB8);
    if (temp_6_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
        delete (func_00380DE0_V3 *)temp_6_3;
    }
    temp_6_4 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_6_4 != NULL) {
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        delete (func_00380DE0_V4 *)temp_6_4;
    }
    func_00457DD0__00380DE0((s32) (arg0 + 0xE0), 2);
    func_00457DD0__00380DE0((s32) (arg0 + 0xD4), 2);
    func_00350B24__00380DE0(arg0, arg1);
}
