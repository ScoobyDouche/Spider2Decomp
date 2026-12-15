#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_001D7C90__001DA378(void *, s64 *, s32, f32) __asm__("func_001D7C90");
extern "C" M2C_UNK func_003B2608__001DA378(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632128__001DA378 __asm__("D_00632128");

extern "C" s32 func_001DA378(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001DA378(sp, &D_00632128__001DA378, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_10;
    }
    if ((s32) fparg0 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, s8 *, 0xB8) = 1;
    goto block_9;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    M2C_FIELD(arg0, s8 *, 0xB8) = 0;
block_9:
    return 1;
block_10:
    return func_001D7C90__001DA378(arg0, arg1, arg2, fparg0);
}

extern "C" s32 func_001D8098__001DA448(void *, s64 *, f32 *, s32) __asm__("func_001D8098");
extern "C" M2C_UNK func_003B2608__001DA448(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632128__001DA448 __asm__("D_00632128");

extern "C" s32 func_001DA448(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001DA448(sp, &D_00632128__001DA448, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_10;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_11;
block_6:
    var_f0 = 0.0f;
    if (M2C_FIELD(arg0, s8 *, 0xB8) == 0) {
        goto block_9;
    }
    var_f0 = 1.0f;
block_9:
    *arg2 = var_f0;
    return 1;
block_10:
    var_2 = 0;
    goto block_4;
block_11:
    return func_001D8098__001DA448(arg0, arg1, arg2, arg3);
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001DA514(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001DA530(void *arg0) {
    func_001D84B0();
    M2C_FIELD(arg0, s8 *, 0xB8) = 0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C87AC__001DA558(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001DA558 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00636698__001DA558 __asm__("D_00636698");

extern "C" void *func_001DA558(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001DA558(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    M2C_FIELD(arg0, s8 *, 0x65) = 0;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636698__001DA558;
    if (D_005E1CB8__001DA558 == 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        M2C_FIELD(arg0, s8 *, 0x66) = 0;
        M2C_FIELD(arg0, s8 *, 0x64) = 0;
        M2C_FIELD(arg0, f32 *, 0x60) = 0.35f;
        M2C_FIELD(arg0, f32 *, 0x5C) = -9999.0f;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DA378", func_001DA558);
#endif

extern "C" M2C_UNK func_001C8888__001DA5D4(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00636698__001DA5D4 __asm__("D_00636698");

extern "C" void func_001DA5D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636698__001DA5D4;
    func_001C8888__001DA5D4(arg0, arg1);
}
