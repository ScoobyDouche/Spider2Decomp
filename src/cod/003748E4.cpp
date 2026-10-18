#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003748E4", func_003748E4);

extern "C" M2C_UNK func_00373F84(s32);

extern "C" void func_00374C0C(s32, s32 arg1) {
    func_00373F84(arg1);
}

extern "C" f32 func_00374C28(void) {
    return 50.0f;
}

extern "C" f32 func_00374C38(void) {
    return 590.0f;
}

extern "C" f32 func_00374C48(void) {
    return 40.0f;
}

extern "C" f32 func_00374C58(void) {
    return 440.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/003748E4", func_00374C68);

/* m2c --context */
extern "C" void func_003C7EF0__00374EF8(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00656DA0__00374EF8 __asm__("D_00656DA0");
extern "C" M2C_UNK D_00657100__00374EF8 __asm__("D_00657100");

struct func_00374EF8_V1B { char pad[76]; };
struct func_00374EF8_V1 : func_00374EF8_V1B { virtual ~func_00374EF8_V1(); };
extern "C" void func_00374EF8(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656DA0__00374EF8;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00374EF8_V1 *)temp_6;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657100__00374EF8;
    if (arg1 & 1) {
        func_003C7EF0__00374EF8((s32) arg0);
    }
}

extern "C" M2C_UNK func_00375A9C();

extern "C" void func_00374F6C(void) {
    func_00375A9C();
}
