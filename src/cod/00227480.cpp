#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00227480", func_00227480);

extern "C" void func_0022725C__002275B4(void *) __asm__("func_0022725C");
extern "C" M2C_UNK D_0063D6E0__002275B4 __asm__("D_0063D6E0");
extern "C" M2C_UNK D_006829A0__002275B4 __asm__("D_006829A0");

extern "C" void *func_002275B4(void *arg0) {
    void *temp_5;
    void *temp_6;

    func_0022725C__002275B4(arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D6E0__002275B4;
    temp_5 = arg0 + 0x10;
    temp_6 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 0);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__002275B4, f32 *, 8);
    return arg0;
}

extern "C" M2C_UNK func_002272AC__00227630(void *, s32) __asm__("func_002272AC");
extern "C" M2C_UNK D_0063D6E0__00227630 __asm__("D_0063D6E0");

extern "C" void func_00227630(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D6E0__00227630;
    func_002272AC__00227630(arg0, arg1);
}

extern "C" M2C_UNK func_002272D4();

extern "C" void func_00227658(void) {
    func_002272D4();
}

extern "C" M2C_UNK func_002272F0();

extern "C" void func_00227674(void) {
    func_002272F0();
}

/* m2c --context */
extern "C" void func_0022730C__00227690(void *, void *) __asm__("func_0022730C");
extern "C" void func_00227690(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;

    func_0022730C__00227690(arg0, arg1);
    temp_2 = arg1 + 0x10;
    temp_3 = arg0 + 0x10;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg1, f32 *, 0x28);
    temp_5 = arg1 + 0x1C;
    temp_4 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg1, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
}

extern "C" void func_00227710(void) {
}
