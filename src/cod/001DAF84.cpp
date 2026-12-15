#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
extern "C" s32 func_001C89B8__001DAF84(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001DAF84(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631A08__001DAF84 __asm__("D_00631A08");

extern "C" s32 func_001DAF84(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001DAF84(sp, &D_00631A08__001DAF84, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_9;
    }
    return func_001C89B8__001DAF84(arg0, arg1, arg2, fparg0);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DAF84", func_001DAF84);
#endif

extern "C" s32 func_001C8A4C__001DB03C(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001DB03C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631A08__001DB03C __asm__("D_00631A08");

extern "C" s32 func_001DB03C(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001DB03C(sp, &D_00631A08__001DB03C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_001C8A4C__001DB03C(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    *arg2 = M2C_FIELD(arg0, f32 *, 0x60);
    return 1;
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DB0F8(void) {
    func_001C8BA0();
}

extern "C" s32 func_001C8BCC__001DB114(void *, s32, s32) __asm__("func_001C8BCC");
extern "C" void func_001DB114(void *arg0, s32 arg1, s32 arg2)
{
  func_001C8BCC__001DB114(arg0, arg1, arg2);
  *((u8 *) (0x64 + ((s8 *) arg0))) = 0;
  *((u32 *) (((u8 *) arg0) + 0x58)) = 0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C87AC__001DB140(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001DB140 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006364F8__001DB140 __asm__("D_006364F8");

extern "C" void *func_001DB140(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001DB140(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x61) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006364F8__001DB140;
    if (D_005E1CB8__001DB140 == 0) {
        M2C_FIELD(arg0, s8 *, 0x60) = 0;
        M2C_FIELD(arg0, s8 *, 0x61) = 0;
        M2C_FIELD(arg0, f32 *, 0x58) = 100.0f;
        M2C_FIELD(arg0, f32 *, 0x5C) = 50.0f;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DAF84", func_001DB140);
#endif

extern "C" M2C_UNK func_001C8888__001DB1B4(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_006364F8__001DB1B4 __asm__("D_006364F8");

extern "C" void func_001DB1B4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006364F8__001DB1B4;
    func_001C8888__001DB1B4(arg0, arg1);
}

extern "C" M2C_UNK func_001C88E0();

extern "C" void func_001DB1DC(void) {
    func_001C88E0();
}
