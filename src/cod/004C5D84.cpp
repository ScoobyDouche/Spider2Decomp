#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004C5D84", func_004C5D84);

INCLUDE_ASM("asm/nonmatchings/cod/004C5D84", func_004C67F0);

extern "C" void func_002DCC9C__004C927C() __asm__("func_002DCC9C");
extern "C" void func_002DD7FC__004C927C() __asm__("func_002DD7FC");
extern "C" s32 func_004326D8__004C927C(s32, M2C_UNK) __asm__("func_004326D8");
extern "C" void func_00448354__004C927C(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_00448354");
extern "C" void func_004483E4__004C927C(s32) __asm__("func_004483E4");
extern "C" s32 D_00608940__004C927C __asm__("D_00608940");
extern "C" s32 D_00608D28__004C927C __asm__("D_00608D28");

extern "C" void func_004C927C(void) {
    s32 temp_17;

    temp_17 = D_00608D28__004C927C;
    func_004483E4__004C927C(temp_17);
    func_00448354__004C927C(temp_17, 1, 1, 0xA);
    func_00448354__004C927C(temp_17, 2, 1, 0xB);
    func_00448354__004C927C(temp_17, 3, 1, 0xD);
    func_00448354__004C927C(temp_17, 4, 1, 0xE);
    func_00448354__004C927C(temp_17, 5, 1, 3);
    func_00448354__004C927C(temp_17, 6, 1, 2);
    func_00448354__004C927C(temp_17, 5, 1, 8);
    func_00448354__004C927C(temp_17, 6, 1, 7);
    func_00448354__004C927C(temp_17, 1, 9, 1);
    func_00448354__004C927C(temp_17, 1, 9, 0x12);
    func_00448354__004C927C(temp_17, 2, 9, 2);
    func_00448354__004C927C(temp_17, 3, 9, 0x18);
    func_00448354__004C927C(temp_17, 4, 9, 0x19);
    func_00448354__004C927C(temp_17, 9, 1, 3);
    func_00448354__004C927C(temp_17, 0xA, 1, 2);
    func_00448354__004C927C(D_00608D28__004C927C, 0x11, 1, 0x10);
    func_00448354__004C927C(D_00608D28__004C927C, 0x12, 1, 0x11);
    func_00448354__004C927C(D_00608D28__004C927C, 0x1D, 9, 0x4D);
    func_00448354__004C927C(D_00608D28__004C927C, 0x20, 9, 0x4E);
    func_00448354__004C927C(temp_17, 0x21, 1, 7);
    func_00448354__004C927C(D_00608D28__004C927C, 0x93, 9, 0x31);
    func_00448354__004C927C(D_00608D28__004C927C, 0x94, 9, 0x56);
    func_00448354__004C927C(D_00608D28__004C927C, 0x95, 9, 0x55);
    func_00448354__004C927C(D_00608D28__004C927C, 0x96, 9, 0x54);
    func_00448354__004C927C(D_00608D28__004C927C, 0x97, 9, 0x53);
    func_00448354__004C927C(D_00608D28__004C927C, 0x98, 9, 0x2D);
    func_00448354__004C927C(D_00608D28__004C927C, 0x99, 9, 0x2F);
    func_00448354__004C927C(temp_17, 0x42, 9, 0x5C);
    if (func_004326D8__004C927C(D_00608940__004C927C, 0x42) != 0) {
        func_00448354__004C927C(temp_17, 0x4E, 1, 0);
        func_00448354__004C927C(temp_17, 0x4F, 1, 5);
        func_00448354__004C927C(temp_17, 0x50, 1, 5);
        func_00448354__004C927C(temp_17, 0x51, 1, 4);
        func_00448354__004C927C(temp_17, 0x52, 1, 4);
        func_00448354__004C927C(temp_17, 0x53, 1, 1);
        func_00448354__004C927C(temp_17, 0x54, 1, 1);
        func_00448354__004C927C(temp_17, 0x57, 1, 0x11);
        func_00448354__004C927C(temp_17, 0x59, 1, 0x10);
        func_00448354__004C927C(temp_17, 0x55, 1, 8);
        func_00448354__004C927C(temp_17, 0x56, 1, 7);
    }
    func_00448354__004C927C(temp_17, 0x86, 1, 0xA);
    func_00448354__004C927C(temp_17, 0x85, 1, 0x14);
    func_00448354__004C927C(temp_17, 0x85, 1, 0x16);
    func_00448354__004C927C(temp_17, 0x87, 1, 0x16);
    func_00448354__004C927C(temp_17, 0x88, 1, 0xA);
    func_00448354__004C927C(temp_17, 0xCE, 9, 0x33);
    func_00448354__004C927C(temp_17, 0xCF, 9, 0x32);
    func_00448354__004C927C(temp_17, 0xD0, 9, 0x2F);
    func_002DD7FC__004C927C();
    func_002DCC9C__004C927C();
}

INCLUDE_ASM("asm/nonmatchings/cod/004C5D84", func_004C9680);

#ifdef NON_MATCHING
/* 2026-12-14: 64/128-bit pointers stepped by byte counts; fixed to one element (stride lint) */
/* equivalent: eq 64/64 seeds, cover 0.84 */
extern "C" void func_003B2608__004C97AC(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void func_00457E60__004C97AC(s32, s32, u32) __asm__("func_00457E60");
extern "C" s32 D_0060A0A8__004C97AC __asm__("D_0060A0A8");
extern "C" M2C_UNK D_006767C8__004C97AC __asm__("D_006767C8");
extern "C" s64 D_00699660__004C97AC __asm__("D_00699660");

extern "C" s32 func_004C97AC(s32 arg0, s64 *arg1, s32 arg2) {
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    if (D_0060A0A8__004C97AC != 0) {
        goto block_2;
    }
    func_003B2608__004C97AC(&D_00699660__004C97AC, &D_006767C8__004C97AC, 0x33);
    D_0060A0A8__004C97AC = 1;
block_2:
    var_4 = &D_00699660__004C97AC;
    var_5 = arg1;
    var_6 = 0;
loop_3:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_3;
    }
    var_2 = 1;
block_6:
    if (var_2 != 0) {
        goto block_9;
    }
    return 0;
block_8:
    var_2 = 0;
    goto block_6;
block_9:
    func_00457E60__004C97AC(arg2, arg0 + 0x7C8, var_6);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004C5D84", func_004C97AC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004C5D84", func_004C9874);
