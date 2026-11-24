#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" f32 func_002B9FFC(void *arg0, f32 fparg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, f32 *, 0x588) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x588) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x588) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x588) = 1.0f;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x588) + M2C_FIELD(arg0, f32 *, 0x58C);
    M2C_FIELD(arg0, f32 *, 0x590) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x590) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 1.0f;
    }
    return M2C_FIELD(arg0, f32 *, 0x590);
}

/* m2c --context */
extern "C" f32 func_002BA070(void *arg0, f32 fparg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, f32 *, 0x58C) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x58C) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x58C) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x58C) = 1.0f;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x588) + M2C_FIELD(arg0, f32 *, 0x58C);
    M2C_FIELD(arg0, f32 *, 0x590) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x590) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 1.0f;
    }
    return M2C_FIELD(arg0, f32 *, 0x590);
}

INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA0E4);

INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA55C);

extern "C" void *func_002BA624(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0xE4) != 0) {
        return arg0 + 0xB8;
    }
    if (M2C_FIELD(arg0, s8 *, 0x11C) == 0) {
        return arg0 + 0x128;
    }
    return arg0 + 0xF0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_002BA650(int param_1) {
  if (*(char *)(param_1 + 0xe4) != '\0') {
    *(u8 *)(param_1 + 0xe4) = 0;
  }
  if (*(char *)(param_1 + 0x11c) != '\0') {
    *(u8 *)(param_1 + 0x11c) = 0;
  }
  if (*(char *)(param_1 + 0x154) != '\0') {
    *(u8 *)(param_1 + 0x154) = 0;
  }
  *(u32 *)(param_1 + 0xbc) = 0;
  *(u32 *)(param_1 + 0xf4) = 0;
  *(u32 *)(param_1 + 300) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA650);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA6A4);

INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA80C);

INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA8E4);

INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BF470);

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006839B0;

extern "C" void func_002BF754(void) {
    func_00457DD0(&D_006839B0, 2);
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006839C0;

extern "C" void func_002BF778(void) {
    func_00457DD0(&D_006839C0, 2);
}
