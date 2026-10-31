#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_00191E94);

extern "C" M2C_UNK func_00191E94__001922C4(void *) __asm__("func_00191E94");
extern "C" M2C_UNK func_00466C90__001922C4(s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466E1C__001922C4(f32) __asm__("func_00466E1C");
extern "C" M2C_UNK func_00466F38__001922C4() __asm__("func_00466F38");

extern "C" void func_001922C4(void *arg0, f32 fparg0) {
    s32 temp_4;

    func_00191E94__001922C4(arg0);
    temp_4 = M2C_FIELD(arg0, s32 *, 0xF4);
    if (temp_4 != -1) {
        func_00466C90__001922C4(temp_4, M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466E1C__001922C4(fparg0);
        func_00466F38__001922C4();
    }
}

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

extern "C" s32 func_001C89B8__001924D4(void *) __asm__("func_001C89B8");
extern "C" M2C_UNK func_00457AB0__001924D4(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__001924D4(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00466C90__001924D4(s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466DBC__001924D4(void *) __asm__("func_00466DBC");
extern "C" M2C_UNK func_00466E1C__001924D4(f32) __asm__("func_00466E1C");
extern "C" M2C_UNK func_00466F38__001924D4() __asm__("func_00466F38");

extern "C" s32 func_001924D4(void *arg0, s32 arg1, f32 fparg0) {
    s64 sp[2];
    if (func_001C89B8__001924D4(arg0) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x100) == -1) {
            return 0;
        }
        func_00457AB0__001924D4(sp, arg1, -1);
        func_00466C90__001924D4(M2C_FIELD(arg0, s32 *, 0x100), M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466DBC__001924D4(sp);
        func_00466E1C__001924D4(fparg0);
        func_00466F38__001924D4();
        func_00457DD0__001924D4(sp, 2);
        
        return 1;
    }
    return 1;
}

extern "C" s32 func_001C8A4C__00192570(void *) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_00457AB0__00192570(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__00192570(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00466C90__00192570(s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466DBC__00192570(void *) __asm__("func_00466DBC");
extern "C" M2C_UNK func_00466FA0__00192570(s32) __asm__("func_00466FA0");

extern "C" s32 func_00192570(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    if (func_001C8A4C__00192570(arg0) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x104) == -1) {
            return 0;
        }
        func_00457AB0__00192570(sp, arg1, -1);
        func_00466C90__00192570(M2C_FIELD(arg0, s32 *, 0x104), M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466DBC__00192570(sp);
        func_00466FA0__00192570(arg2);
        func_00457DD0__00192570(sp, 2);
        
        return 1;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_00192604);

extern "C" s32 func_001C8B68__001926BC(void *) __asm__("func_001C8B68");
extern "C" M2C_UNK func_00457AB0__001926BC(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__001926BC(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00466C90__001926BC(s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466DBC__001926BC(void *) __asm__("func_00466DBC");
extern "C" M2C_UNK func_00467090__001926BC(s32) __asm__("func_00467090");

extern "C" s32 func_001926BC(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    if (func_001C8B68__001926BC(arg0) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x10C) == -1) {
            return 0;
        }
        func_00457AB0__001926BC(sp, arg1, -1);
        func_00466C90__001926BC(M2C_FIELD(arg0, s32 *, 0x10C), M2C_FIELD(arg0, s32 *, 0xDC));
        func_00466DBC__001926BC(sp);
        func_00467090__001926BC(arg2);
        func_00457DD0__001926BC(sp, 2);
        
        return 1;
    }
    return 1;
}

/* m2c --context */
extern "C" void func_003B2608__00192750(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__00192750(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00192750(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__00192750(void *, s32, s32) __asm__("func_004583F4");

extern "C" void func_00192750(s32 arg0) {
    s64 sp[2];
    M2C_UNK sp10;

    func_00457AB0__00192750((s32) &sp10, (s32) ((void *)"SCRIPTED_"), -1);
    func_004583F4__00192750(sp, (s32) &sp10, arg0 + 0x58);
    func_003B2608__00192750(arg0 + 0x20, (*(s32 *)((u8 *)sp + 0x0)), 0x2F);
    func_00457DD0__00192750((s32) sp, 2);
    func_00457DD0__00192750((s32) &sp10, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00191E94", func_001927C8);

extern "C" M2C_UNK func_001EBC44__001928D4(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0062D1C0__001928D4 __asm__("D_0062D1C0");

extern "C" void func_001928D4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D1C0__001928D4;
    func_001EBC44__001928D4(arg0);
}
