#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003588AC", func_003588AC);

/* m2c --context */
extern "C" void func_00350B24__00358994(void *, s32) __asm__("func_00350B24");
extern "C" M2C_UNK D_006585F8__00358994 __asm__("D_006585F8");

struct func_00358994_V1B { char pad[76]; };
struct func_00358994_V1 : func_00358994_V1B { virtual ~func_00358994_V1(); };
struct func_00358994_V2B { char pad[76]; };
struct func_00358994_V2 : func_00358994_V2B { virtual ~func_00358994_V2(); };
struct func_00358994_V3B { char pad[76]; };
struct func_00358994_V3 : func_00358994_V3B { virtual ~func_00358994_V3(); };
struct func_00358994_V4B { char pad[76]; };
struct func_00358994_V4 : func_00358994_V4B { virtual ~func_00358994_V4(); };
struct func_00358994_V5B { char pad[76]; };
struct func_00358994_V5 : func_00358994_V5B { virtual ~func_00358994_V5(); };
struct func_00358994_V6B { char pad[76]; };
struct func_00358994_V6 : func_00358994_V6B { virtual ~func_00358994_V6(); };
struct func_00358994_V7B { char pad[76]; };
struct func_00358994_V7 : func_00358994_V7B { virtual ~func_00358994_V7(); };
extern "C" void func_00358994(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;

    temp_6 = M2C_FIELD(arg0, void **, 0x7C);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_006585F8__00358994;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00358994_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x80);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        delete (func_00358994_V2 *)temp_6_2;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0x84);
    if (temp_6_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
        delete (func_00358994_V3 *)temp_6_3;
    }
    temp_6_4 = M2C_FIELD(arg0, void **, 0x88);
    if (temp_6_4 != NULL) {
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        delete (func_00358994_V4 *)temp_6_4;
    }
    temp_6_5 = M2C_FIELD(arg0, void **, 0xA8);
    if (temp_6_5 != NULL) {
        temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
        delete (func_00358994_V5 *)temp_6_5;
    }
    temp_6_6 = M2C_FIELD(arg0, void **, 0xAC);
    if (temp_6_6 != NULL) {
        temp_2_6 = M2C_FIELD(temp_6_6, void **, 0x4C);
        delete (func_00358994_V6 *)temp_6_6;
    }
    temp_6_7 = M2C_FIELD(arg0, void **, 0xB0);
    if (temp_6_7 != NULL) {
        temp_2_7 = M2C_FIELD(temp_6_7, void **, 0x4C);
        delete (func_00358994_V7 *)temp_6_7;
    }
    func_00350B24__00358994(arg0, arg1);
}
