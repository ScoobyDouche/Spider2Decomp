#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_0015026C);

/* m2c --context */
extern "C" void func_0014BD7C__001503B0(void *, void *, s32, s32, f32) __asm__("func_0014BD7C");
extern "C" void func_001503B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    func_0014BD7C__001503B0(arg0, (void *) arg1, arg4, arg5, fparg0);
    M2C_FIELD(arg0, s32 *, 0x84) = arg2;
    M2C_FIELD(arg0, s32 *, 0x88) = arg3;
}

/* m2c --context */
extern "C" void func_0014BCC8__001503FC(void *) __asm__("func_0014BCC8");
extern "C" void func_001503FC(void *arg0, s32 arg1, s32 arg2) {
    func_0014BCC8__001503FC(arg0);
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0;
    M2C_FIELD(arg0, s8 *, 0x8E) = 0;
    M2C_FIELD(arg0, s8 *, 0x81) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
}

extern "C" M2C_UNK func_0014BD54();

extern "C" void func_00150438(void) {
    func_0014BD54();
}

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_00150454);

extern "C" f32 func_00150E54(void *arg0) { f32 b = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), f32 *, 0x50); f32 a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 0xC); return a * b; }

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_00150E6C);

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_001511DC);

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_001514D0);
