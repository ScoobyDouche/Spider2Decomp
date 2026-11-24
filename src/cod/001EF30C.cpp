#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/001EF30C", D_00632800);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001EF30C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code(...);

extern "C" u32 func_001F06EC(int param_1) {
  u32 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_1 + 0xc0) == 4) &&
     (uVar1 = 0, *(char *)(*(int *)(*(int *)(param_1 + 0x100) + 0x32c) + 0x139) != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F06EC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F071C);

extern "C" s32 func_001E9FC8();

extern "C" s32 func_001F1728(s32, s32 arg1) {
    if (arg1 == 7) {
        goto block_4;
    }
    if (arg1 < 7) {
        goto block_5;
    }
    if (arg1 >= 0xE) {
        goto block_5;
    }
    if (arg1 < 9) {
        goto block_5;
    }
block_4:
    return 1;
block_5:
    return func_001E9FC8();
}

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F1770);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F1890);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F1DE4);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F2264);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F235C);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F2458);

extern "C" void func_001F24D8(void) {
}

extern "C" M2C_UNK (*D_005E05A4)();

extern "C" void func_001F24E0(void) {
    D_005E05A4();
}

extern "C" M2C_UNK (*D_005E05A8)();

extern "C" void func_001F2504(void) {
    D_005E05A8();
}

extern "C" M2C_UNK func_001E9D6C();

extern "C" void func_001F2528(void) {
    func_001E9D6C();
}

extern "C" void func_001E9DEC__001F2544(void *) __asm__("func_001E9DEC");

extern "C" void func_001F2544(void *arg0) {
    func_001E9DEC__001F2544(arg0);
    M2C_FIELD(arg0, f32 *, 0x150) = 8.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F2578);

extern "C" M2C_UNK func_001E8910__001F27C0(void *) __asm__("func_001E8910");
extern "C" M2C_UNK D_006333E8__001F27C0 __asm__("D_006333E8");

extern "C" void func_001F27C0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006333E8__001F27C0;
    func_001E8910__001F27C0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F27E8);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F28CC);

/* m2c --context */
extern "C" void func_00144D38__001F2D60(void *, f32) __asm__("func_00144D38");
extern "C" void func_001E89D8__001F2D60(void *, f32) __asm__("func_001E89D8");
extern "C" void func_001F2D60(void *arg0, f32 fparg0) {
    f32 temp_f0;
    void *temp_3;
    void *temp_3_2;

    func_001E89D8__001F2D60(arg0, fparg0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x120) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x120) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x120) = 0.0f;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        if ((M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x44) != 0) && (M2C_FIELD(arg0, s32 *, 0xC) == 0)) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            func_00144D38__001F2D60(M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), void **, 0x44), M2C_FIELD(arg0, f32 *, 0x110));
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F2E10);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F326C);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F3434);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F3614);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F3938);

/* m2c --context */
extern "C" s32 func_001E9FC8__001F50AC(s32, s32) __asm__("func_001E9FC8");
extern "C" s32 func_001F50AC(void *arg0, s32 arg1) {
    s32 var_2;

    if (!((arg1 >= 0xE) || (var_2 = 1, ((arg1 < 0xC) != 0)))) {
        return var_2;
    }
    var_2 = func_001E9FC8__001F50AC((s32) arg0, arg1);
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F50DC);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F5174);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F556C);

INCLUDE_ASM("asm/nonmatchings/cod/001EF30C", func_001F5898);

extern "C" s32 func_001F5C88(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), s32 *, 0xC) == 0;
    }
    return var_3;
}
