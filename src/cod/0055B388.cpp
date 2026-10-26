#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0055B388", func_0055B388);

INCLUDE_ASM("asm/nonmatchings/cod/0055B388", func_0055B630);

INCLUDE_ASM("asm/nonmatchings/cod/0055B388", func_0055B7C0);

INCLUDE_ASM("asm/nonmatchings/cod/0055B388", func_0055B890);

/* m2c --context */
extern "C" s32 func_0055A6F4__0055B948(s32, ...) __asm__("func_0055A6F4");
extern "C" s32 func_0055A720__0055B948(s32, void *, void *) __asm__("func_0055A720");
extern "C" void func_0055AB20__0055B948(s32) __asm__("func_0055AB20");
extern "C" void func_0055AD24__0055B948(s32) __asm__("func_0055AD24");
extern "C" s32 func_0055C2A0__0055B948(void) __asm__("func_0055C2A0");
extern "C" M2C_UNK func_0055AB08__0055B948(M2C_UNK) __asm__("func_0055AB08");
extern "C" M2C_UNK func_0055C2AC__0055B948(M2C_UNK) __asm__("func_0055C2AC");
extern "C" s32 D_00619520__0055B948 __asm__("D_00619520");

extern "C" s32 func_0055B948(s32 arg0) {
    s32 sp[1];
    s32 sp4;

    if (func_0055A720__0055B948(D_00619520__0055B948, sp, &sp4) != 0) {
        func_0055A6F4__0055B948((s32) ((void *)"Delete: Deleting file %s from port %d slot %d...\n"), arg0, (*(s32 *)((u8 *)sp + 0x0)), sp4);
        func_0055AD24__0055B948(arg0);
        func_0055AB08__0055B948(3);
        func_0055AB20__0055B948(0xF);
        func_0055C2AC__0055B948(0);
        return 0;
    }
    return func_0055C2A0__0055B948();
}

extern "C" M2C_UNK func_0055A6F4__0055B9C8(M2C_UNK *, s32, s32) __asm__("func_0055A6F4");
extern "C" s32 func_0055A720__0055B9C8(s32, void *, s32 *) __asm__("func_0055A720");
extern "C" M2C_UNK func_0055AB08__0055B9C8(M2C_UNK) __asm__("func_0055AB08");
extern "C" M2C_UNK func_0055AB20__0055B9C8(M2C_UNK) __asm__("func_0055AB20");
extern "C" s32 func_0055C2A0__0055B9C8() __asm__("func_0055C2A0");
extern "C" M2C_UNK func_0055C2AC__0055B9C8(M2C_UNK) __asm__("func_0055C2AC");
extern "C" s32 D_00619520__0055B9C8 __asm__("D_00619520");

extern "C" s32 func_0055B9C8(void) {
    s32 sp[1];
    s32 sp4;

    if (func_0055A720__0055B9C8(D_00619520__0055B9C8, sp, &sp4) != 0) {
        func_0055A6F4__0055B9C8((void *)"Format: Formatting Storage Device on port %d slot %d...\n", (*(s32 *)((u8 *)sp + 0x0)), sp4);
        func_0055AB08__0055B9C8(4);
        func_0055AB20__0055B9C8(0x10);
        func_0055C2AC__0055B9C8(0);
        return 0;
    }
    return func_0055C2A0__0055B9C8();
}

extern "C" M2C_UNK func_0055A6F4__0055BA30(M2C_UNK *) __asm__("func_0055A6F4");
extern "C" M2C_UNK func_0055C2AC__0055BA30(M2C_UNK) __asm__("func_0055C2AC");
extern "C" M2C_UNK func_0055C4C8__0055BA30(M2C_UNK *) __asm__("func_0055C4C8");
extern "C" s32 func_00577618__0055BA30() __asm__("func_00577618");
extern "C" s32 D_00619808__0055BA30 __asm__("D_00619808");
extern "C" M2C_UNK D_0067CAC8__0055BA30 __asm__("D_0067CAC8");

extern "C" s32 func_0055BA30(s32 arg0) {
    func_0055A6F4__0055BA30((void *)"\nMemoryUnitManager: Initialized for PS2...\n");
    D_00619808__0055BA30 = arg0;
    if (func_00577618__0055BA30() == 0) {
        func_0055C4C8__0055BA30(&D_0067CAC8__0055BA30);
        func_0055C2AC__0055BA30(0);
        return 0;
    }
    func_0055C2AC__0055BA30(-1);
    return -1;
}
