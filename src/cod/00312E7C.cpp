#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_00312E7C);

extern "C" M2C_UNK func_003C7EF0__0031344C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0031344C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0031344C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0031368C__00313470(void *) __asm__("func_0031368C");

extern "C" void func_00313470(s32 *arg0, s32 arg1) {
    func_0031368C__00313470(arg0);
    *arg0 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_003134A4);

INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_00313610);

INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_0031368C);

INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_003137A8);

INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_00313808);

extern "C" M2C_UNK func_00310028(M2C_UNK **, s32);
extern "C" M2C_UNK func_00313920();
extern "C" M2C_UNK D_00650678;

extern "C" void func_00313884(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00650678;
    func_00313920();
    func_00310028(arg0, arg1);
}

extern "C" M2C_UNK func_00310098(s32);
extern "C" M2C_UNK func_00313920();

extern "C" void func_003138CC(s32 arg0) {
    func_00313920();
    func_00310098(arg0);
}

/* m2c --context */
extern "C" void func_003138F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_00313920);

extern "C" int func_00313A7C(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00312E7C", func_00313A84);

extern "C" int func_00313DF0(void) {
    return 0;
}

extern "C" s32 func_0033E188(s32, void *, s32);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_00313DF8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA0) = func_0033E188(func_003C7EA0(0x1AC), arg0, M2C_FIELD(arg0, s32 *, 0x9C));
}
