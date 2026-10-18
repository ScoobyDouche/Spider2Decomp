#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003ED0A8);

INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003ED3E8);

extern "C" M2C_UNK func_0030AD58__003ED63C(void *) __asm__("func_0030AD58");

extern "C" void func_003ED63C(void *arg0, void *arg1, void *arg2) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    if (arg1 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003ED63C(arg0);
        }
        temp_2 = M2C_FIELD(arg0, void **, 0x30);
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0x20);
        temp_2_2 = temp_2 + 0x20;
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    }
    if (arg2 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003ED63C(arg0);
        }
        temp_2_3 = M2C_FIELD(arg0, void **, 0x30);
        M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(temp_2_3, f32 *, 0x10);
        temp_2_4 = temp_2_3 + 0x10;
        M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
        M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003ED6F4);

INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003ED778);

INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003ED964);

INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003EDA20);

/* m2c --context */
struct func_003EDB38_V1B { char pad[8]; };
struct func_003EDB38_V1 : func_003EDB38_V1B { virtual ~func_003EDB38_V1(); };
extern "C" void func_003EDB38(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xA0);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 8);
        delete (func_003EDB38_V1 *)temp_6;
    }
    M2C_FIELD(arg0, void **, 0xA0) = NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003EDB7C);

INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003EDD10);
