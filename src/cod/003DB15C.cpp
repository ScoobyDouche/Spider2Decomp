#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DB15C);

extern "C" M2C_UNK func_003DE03C(s32, s32, s32);

extern "C" void func_003DB5D4(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003DE03C(arg1, arg2, arg3);
}

extern "C" s32 func_003E0BF8__003DB5F8(void *, u16) __asm__("func_003E0BF8");
struct S3DB { u8 t; u8 pad[0x47]; u32 v __attribute__((packed)); };

extern "C" s32 func_003DB5F8(S3DB *p, u16 a) {
    if (func_003E0BF8__003DB5F8(p, a) != 0) {
        p->v = 0;
        p->t = 8;
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661200);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661210);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661220);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661230);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661240);

INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DB640);

INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DBA28);
