#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_00191E94);

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_001922C4);

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_0019231C);

extern "C" M2C_UNK func_001C8910();
extern "C" M2C_UNK func_00466C90(s32, s32);
extern "C" M2C_UNK func_00466F38();

extern "C" void func_001923A4(void *arg0) {
    s32 temp_4;

    func_001C8910();
    temp_4 = M2C_FIELD(arg0, s32 *, 0xF8);
    if (temp_4 != -1) {
        func_00466C90(temp_4, M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466F38();
    }
}

extern "C" M2C_UNK func_001C895C(void *, s32);
extern "C" M2C_UNK func_00466C90(s32, s32);
extern "C" M2C_UNK func_00466F38();

extern "C" void func_001923E8(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xFC);
    if (temp_4 != -1) {
        func_00466C90(temp_4, M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466F38();
    }
    func_001C895C(arg0, arg1);
}

extern "C" void func_0019243C(void) {
}

extern "C" M2C_UNK func_00191DD0();
extern "C" M2C_UNK func_001C8BA0(s32);

extern "C" void func_00192444(s32 arg0) {
    func_00191DD0();
    func_001C8BA0(arg0);
}

extern "C" M2C_UNK func_00191D94(s32);
extern "C" M2C_UNK func_00191E94(s32);
extern "C" M2C_UNK func_001C8BCC();
extern "C" M2C_UNK func_002F1808(s32, s32, s32, s32, M2C_UNK);

extern "C" void func_00192470(s32 arg0, s32 arg1, s32, s32, s32 arg4) {
    s32 temp_4;

    func_001C8BCC();
    func_00191D94(arg0);
    temp_4 = arg0 + 0xE0;
    func_002F1808(temp_4, arg1, temp_4, arg4, 0);
    func_00191E94(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_001924D4);

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_00192570);

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_00192604);

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_001926BC);

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_00192750);

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_001927C8);

extern "C" M2C_UNK func_001EBC44__001928D4(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0062D1C0__001928D4 __asm__("D_0062D1C0");

extern "C" void func_001928D4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D1C0__001928D4;
    func_001EBC44__001928D4(arg0);
}
