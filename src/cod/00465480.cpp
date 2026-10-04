#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00465480", func_00465480);

extern "C" M2C_UNK func_00457E60(M2C_UNK *, M2C_UNK *);
extern "C" M2C_UNK D_00609048;
extern "C" M2C_UNK D_0066AE98;

extern "C" void func_004654C0(void) {
    func_00457E60(&D_00609048, &D_0066AE98);
}

INCLUDE_ASM("asm/nonmatchings/cod/00465480", func_004654E8);

INCLUDE_ASM("asm/nonmatchings/cod/00465480", func_0046566C);

extern "C" M2C_UNK func_00457CF8__00465814(void *, s32) __asm__("func_00457CF8");
extern "C" M2C_UNK func_00457DD0__00465814(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00458194__00465814(void *) __asm__("func_00458194");
extern "C" s32 func_0058C4C0__00465814(s32, s32, M2C_UNK) __asm__("func_0058C4C0");
extern "C" s32 D_00609048__00465814 __asm__("D_00609048");
extern "C" s32 D_00609058__00465814 __asm__("D_00609058");
extern "C" s32 D_00609068__00465814 __asm__("D_00609068");
extern "C" s32 D_00609080__00465814 __asm__("D_00609080");

extern "C" s32 func_00465814(s32 arg0) {
    s64 sp[2];
    func_00457CF8__00465814(sp, arg0);
    func_00458194__00465814(sp);
    if (D_00609080__00465814 == 0) {
        if (func_0058C4C0__00465814(D_00609058__00465814, (*(s32 *)((u8 *)sp + 0x0)), 0x400) == 0) {
            func_00457DD0__00465814(sp, 2);
            return 2;
        }
        if (func_0058C4C0__00465814(D_00609048__00465814, (*(s32 *)((u8 *)sp + 0x0)), 0x400) == 0) {
            func_00457DD0__00465814(sp, 2);
            return 1;
        }
        goto block_7;
    }
    if (func_0058C4C0__00465814(D_00609048__00465814, (*(s32 *)((u8 *)sp + 0x0)), 0x400) == 0) {
        func_00457DD0__00465814(sp, 2);
        return 3;
    }
block_7:
    if (func_0058C4C0__00465814(D_00609068__00465814, (*(s32 *)((u8 *)sp + 0x0)), 0x400) != 0) {
        func_00457DD0__00465814(sp, 2);
        return 0;
    }
    func_00457DD0__00465814(sp, 2);
    return 4;
}
