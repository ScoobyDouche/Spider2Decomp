#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE2F4);

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE39C);

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE3F8);

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE51C);

INCLUDE_ASM("asm/nonmatchings/cod/001AE2F4", func_001AE598);

extern "C" M2C_UNK func_001AE28C();
extern "C" s32 func_001AE2F4(void *, M2C_UNK *);
extern "C" M2C_UNK D_00682398;

extern "C" void func_001AE614(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x20E) == 0) {
        func_001AE28C();
        if (func_001AE2F4(arg0, &D_00682398) != 0) {
            M2C_FIELD(arg0, s8 *, 0x20E) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x20E) = 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
}

/* m2c --context */
extern "C" void func_001AE39C__001AE670(void *) __asm__("func_001AE39C");
extern "C" s32 func_001AE3F8__001AE670(void *, s32) __asm__("func_001AE3F8");
extern "C" M2C_UNK D_006822B8__001AE670 __asm__("D_006822B8");

extern "C" void func_001AE670(void *arg0) {
    func_001AE39C__001AE670(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x209) == 0) {
        if (func_001AE3F8__001AE670(arg0, (s32) &D_006822B8__001AE670) != 0) {
            M2C_FIELD(arg0, s8 *, 0x209) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x209) = 1;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x204) = 0;
    M2C_FIELD(arg0, s8 *, 0x205) = 0;
    M2C_FIELD(arg0, s8 *, 0x206) = 0;
    M2C_FIELD(arg0, s8 *, 0x207) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
}

/* m2c --context */
extern "C" void func_001AE39C__001AE6D8(void *) __asm__("func_001AE39C");
extern "C" s32 func_001AE3F8__001AE6D8(void *, s32) __asm__("func_001AE3F8");
extern "C" M2C_UNK D_00682298__001AE6D8 __asm__("D_00682298");

extern "C" void func_001AE6D8(void *arg0) {
    func_001AE39C__001AE6D8(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x208) == 0) {
        if (func_001AE3F8__001AE6D8(arg0, (s32) &D_00682298__001AE6D8) != 0) {
            M2C_FIELD(arg0, s8 *, 0x208) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x208) = 1;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x204) = 0;
    M2C_FIELD(arg0, s8 *, 0x205) = 0;
    M2C_FIELD(arg0, s8 *, 0x206) = 0;
    M2C_FIELD(arg0, s8 *, 0x207) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
}

/* m2c --context */
extern "C" void func_001AE39C__001AE740(void *) __asm__("func_001AE39C");
extern "C" s32 func_001AE3F8__001AE740(void *, s32) __asm__("func_001AE3F8");
extern "C" M2C_UNK D_00682318__001AE740 __asm__("D_00682318");

extern "C" void func_001AE740(void *arg0) {
    func_001AE39C__001AE740(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x20A) == 0) {
        if (func_001AE3F8__001AE740(arg0, (s32) &D_00682318__001AE740) != 0) {
            M2C_FIELD(arg0, s8 *, 0x20A) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x20A) = 1;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x204) = 0;
    M2C_FIELD(arg0, s8 *, 0x205) = 0;
    M2C_FIELD(arg0, s8 *, 0x206) = 0;
    M2C_FIELD(arg0, s8 *, 0x207) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
}

extern "C" M2C_UNK func_001A9990__001AE7A8(void *) __asm__("func_001A9990");
extern "C" M2C_UNK D_00637D58__001AE7A8 __asm__("D_00637D58");

extern "C" void func_001AE7A8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x150) = &D_00637D58__001AE7A8;
    func_001A9990__001AE7A8(arg0);
}

extern "C" M2C_UNK func_001AE6D8__ext() __asm__("func_001AE6D8");

extern "C" void func_001AE7D0(void) {
    func_001AE6D8__ext();
}

extern "C" s32 func_001A9AFC();

extern "C" s32 func_001AE7EC(void) {
    return func_001A9AFC() != 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001AE2F4", D_00630CAC);
