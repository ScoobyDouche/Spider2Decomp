#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0055B388", func_0055B388);

/* m2c --context */
extern "C" s32 func_0055A6F4__0055B630(s32, ...) __asm__("func_0055A6F4");
extern "C" s32 func_0055A720__0055B630(s32, void *, void *) __asm__("func_0055A720");
extern "C" s32 func_0055AA04__0055B630(s32) __asm__("func_0055AA04");
extern "C" s32 func_0055AA50__0055B630(void) __asm__("func_0055AA50");
extern "C" s32 func_0055AAA4__0055B630(void) __asm__("func_0055AAA4");
extern "C" s64 func_0055C248__0055B630(s32) __asm__("func_0055C248");
extern "C" s32 func_0055C2A0__0055B630(void) __asm__("func_0055C2A0");
extern "C" M2C_UNK func_0055C2AC__0055B630(s32) __asm__("func_0055C2AC");
extern "C" s32 func_00577ED8__0055B630(s32, s32, s32 *, s32 *, s32 *) __asm__("func_00577ED8");
extern "C" M2C_UNK func_0058BBD4__0055B630(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 D_00619520__0055B630 __asm__("D_00619520");

extern "C" s32 func_0055B630(void *arg0) {
    s32 sp[1];
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 temp_2;
    s64 temp_2_2;

    func_0058BBD4__0055B630(arg0, 0, 0x20);
    if (func_0055A720__0055B630(D_00619520__0055B630, sp, &sp4) == 0) {
        goto block_4;
    }
    if (func_0055AAA4__0055B630() == 0) {
        goto block_4;
    }
    func_0055A6F4__0055B630((s32) ((void *)"GetMemoryUnitInfo: Getting Storage Device Information for port %d slot %d..."), (*(s32 *)((u8 *)sp + 0x0)), sp4);
    func_0055AA50__0055B630();
    temp_2 = func_00577ED8__0055B630((*(s32 *)((u8 *)sp + 0x0)), sp4, &sp8, &spC, &sp10);
    if (temp_2 >= 0) {
        goto block_5;
    }
    func_0055C2AC__0055B630(func_0055AA04__0055B630(temp_2));
block_4:
    return func_0055C2A0__0055B630();
block_5:
    if ((u32) (func_0055AA50__0055B630() + 2) >= 3U) {
        goto block_20;
    }
    if (sp8 == 2) {
        goto block_17;
    }
    if (sp8 >= 3) {
        goto block_12;
    }
    if (sp8 != 1) {
        goto block_10;
    }
    goto block_16;
block_10:
    goto block_19;
block_12:
    if (sp8 != 3) {
        goto block_14;
    }
    goto block_18;
block_14:
    goto block_19;
block_16:
    func_0055A6F4__0055B630((s32) ((void *)"PS1 "));
    goto block_19;
block_17:
    func_0055A6F4__0055B630((s32) ((void *)"PS2 "));
    goto block_19;
block_18:
    func_0055A6F4__0055B630((s32) ((void *)"Pocket Station "));
block_19:
    func_0055A6F4__0055B630((s32) ((void *)"Card Found!\n"));
    temp_2_2 = func_0055C248__0055B630(spC);
    M2C_FIELD(arg0, s32 *, 0x10) = spC;
    M2C_FIELD(arg0, s64 *, 0) = temp_2_2;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x1F3E;
    M2C_FIELD(arg0, s64 *, 8) = func_0055C248__0055B630(0x1F3E);
    M2C_FIELD(arg0, s32 *, 0x18) = sp10;
    func_0055C2AC__0055B630(0);
    return 0;
block_20:
    func_0055A6F4__0055B630((s32) ((void *)"No Card Found!\n"));
    func_0055C2AC__0055B630(-0xA);
    return -0xA;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0055A6F4__0055B7C0(s32, ...) __asm__("func_0055A6F4");
extern "C" s32 func_0055A720__0055B7C0(s32, void *, void *) __asm__("func_0055A720");
extern "C" void func_0055AB20__0055B7C0(s32) __asm__("func_0055AB20");
extern "C" s32 func_0055AC80__0055B7C0(void) __asm__("func_0055AC80");
extern "C" void func_0055AD24__0055B7C0(s32) __asm__("func_0055AD24");
extern "C" s32 func_0055C2A0__0055B7C0(void) __asm__("func_0055C2A0");
extern "C" M2C_UNK func_0055AB08__0055B7C0(M2C_UNK) __asm__("func_0055AB08");
extern "C" M2C_UNK func_0055C2AC__0055B7C0(M2C_UNK) __asm__("func_0055C2AC");
extern "C" s32 D_00619520__0055B7C0 __asm__("D_00619520");
extern "C" s32 D_00619568__0055B7C0 __asm__("D_00619568");
extern "C" s32 D_0061956C__0055B7C0 __asm__("D_0061956C");
extern "C" M2C_UNK D_0067C858__0055B7C0 __asm__("D_0067C858");

extern "C" s32 func_0055B7C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[1];
    s32 sp4[3];

    if (func_0055A720__0055B7C0(D_00619520__0055B7C0, sp, sp4) != 0) {
        if (func_0055AC80__0055B7C0() == 0) {
            D_0061956C__0055B7C0 = arg2;
            D_00619568__0055B7C0 = arg1;
            func_0055A6F4__0055B7C0((s32) &D_0067C858__0055B7C0, arg0, (*(s32 *)((u8 *)sp + 0x0)), sp4[0]);
            func_0055AD24__0055B7C0(arg0);
            func_0055AB08__0055B7C0(2);
            func_0055AB20__0055B7C0(2);
            func_0055AB20__0055B7C0(6);
            func_0055AB20__0055B7C0(3);
            func_0055C2AC__0055B7C0(0);
            return 0;
        }
        func_0055C2AC__0055B7C0(-0x11);
        goto block_4;
    }
block_4:
    return func_0055C2A0__0055B7C0();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055B388", func_0055B7C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0055A6F4__0055B890(s32, ...) __asm__("func_0055A6F4");
extern "C" s32 func_0055A720__0055B890(s32, void *, void *) __asm__("func_0055A720");
extern "C" void func_0055AB20__0055B890(s32) __asm__("func_0055AB20");
extern "C" void func_0055AD24__0055B890(s32) __asm__("func_0055AD24");
extern "C" s32 func_0055C2A0__0055B890(void) __asm__("func_0055C2A0");
extern "C" M2C_UNK func_0055AB08__0055B890(M2C_UNK) __asm__("func_0055AB08");
extern "C" M2C_UNK func_0055C2AC__0055B890(M2C_UNK) __asm__("func_0055C2AC");
extern "C" s32 D_00619520__0055B890 __asm__("D_00619520");
extern "C" s32 D_00619568__0055B890 __asm__("D_00619568");
extern "C" s32 D_0061956C__0055B890 __asm__("D_0061956C");
extern "C" M2C_UNK D_0067C888__0055B890 __asm__("D_0067C888");

extern "C" s32 func_0055B890(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[1];
    s32 sp4[3];

    if (func_0055A720__0055B890(D_00619520__0055B890, sp, sp4) != 0) {
        D_0061956C__0055B890 = arg2;
        D_00619568__0055B890 = arg1;
        func_0055A6F4__0055B890((s32) &D_0067C888__0055B890, arg0, (*(s32 *)((u8 *)sp + 0x0)), sp4[0]);
        func_0055AD24__0055B890(arg0);
        func_0055AB08__0055B890(1);
        func_0055AB20__0055B890(2);
        func_0055AB20__0055B890(5);
        func_0055AB20__0055B890(3);
        func_0055C2AC__0055B890(0);
        return 0;
    }
    return func_0055C2A0__0055B890();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055B388", func_0055B890);
#endif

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

extern "C" M2C_UNK func_0055A6F4__0055BA30(M2C_UNK *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0055A6F4");
extern "C" M2C_UNK func_0055C2AC__0055BA30(M2C_UNK) __asm__("func_0055C2AC");
extern "C" M2C_UNK func_0055C4C8__0055BA30(M2C_UNK *) __asm__("func_0055C4C8");
extern "C" s32 func_00577618__0055BA30() __asm__("func_00577618");
extern "C" s32 D_00619808__0055BA30 __asm__("D_00619808");
extern "C" M2C_UNK D_0067CAC8__0055BA30 __asm__("D_0067CAC8");

extern "C" s32 func_0055BA30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0055A6F4__0055BA30((void *)"\nMemoryUnitManager: Initialized for PS2...\n", arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    D_00619808__0055BA30 = arg0;
    if (func_00577618__0055BA30() == 0) {
        func_0055C4C8__0055BA30(&D_0067CAC8__0055BA30);
        func_0055C2AC__0055BA30(0);
        return 0;
    }
    func_0055C2AC__0055BA30(-1);
    return -1;
}
