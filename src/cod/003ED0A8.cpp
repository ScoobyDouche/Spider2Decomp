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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0030AD58__003ED6F4(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_00584C20__003ED6F4(f32) __asm__("func_00584C20");

extern "C" void func_003ED6F4(void *arg0) {
    f32 var_f0;
    f32 var_f12;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003ED6F4(arg0);
    }
    var_f12 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), f32 *, 0x24);
    var_f0 = -1.0f;
    if ((var_f12 < -1.0f) || (var_f0 = 1.0f, (var_f12 > 1.0f))) {
        var_f12 = var_f0;
    }
    func_00584C20__003ED6F4(var_f12);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003ED6F4);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003ED0A8__003EDD10(void *, void *) __asm__("func_003ED0A8");
extern "C" M2C_UNK D_006865E0__003EDD10 __asm__("D_006865E0");

extern "C" void func_003EDD10(void *arg0, s32 arg1) {
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x400000)) {
        func_003ED0A8__003EDD10(arg0, (void *) arg1);
        M2C_FIELD(arg0, s8 *, 0x180) = 0;
        M2C_FIELD(arg0, s8 *, 0x169) = 0;
        temp_4 = arg0 + 0xE0;
        temp_6 = &D_006865E0__003EDD10 + 0x10;
        temp_5 = arg0 + 0xF0;
        temp_7 = arg0 + 0x100;
        temp_8 = &D_006865E0__003EDD10 + 0x30;
        M2C_FIELD(arg0, f32 *, 0xE0) = (f32) M2C_FIELD(&D_006865E0__003EDD10, f32 *, 0);
        temp_3 = &D_006865E0__003EDD10 + 0x20;
        temp_9 = arg0 + 0x110;
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&D_006865E0__003EDD10, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&D_006865E0__003EDD10, f32 *, 8);
        M2C_FIELD(temp_4, f32 *, 0xC) = (f32) M2C_FIELD(&D_006865E0__003EDD10, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(&D_006865E0__003EDD10, f32 *, 0x10);
        M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
        M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
        M2C_FIELD(temp_5, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0x100) = (f32) M2C_FIELD(&D_006865E0__003EDD10, f32 *, 0x20);
        M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
        M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
        M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(&D_006865E0__003EDD10, f32 *, 0x30);
        M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
        M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
        M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003ED0A8", func_003EDD10);
#endif
